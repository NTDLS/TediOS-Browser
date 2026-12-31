/*
 * TightOS: a Connection is one end of a channel of the kernel. A thread waits for what comes, and hands it to the queue of the connection.
 */

#include "config.h"
#include "Connection.h"

#include "Decoder.h"
#include "Encoder.h"
#include <API/Channel.h>
#include <API/SharedMemory.h>
#include <wtf/Threading.h>

namespace IPC {

namespace {

// What every message of the channel starts with. The body follows it, or is in shared memory if it does not fit: then
// the first handle of the message is that memory.
struct MessageHeader {
    uint64_t present; // A bit for each attachment that is not empty. Only those have a handle in the message.
    uint32_t bodySize;
    uint8_t attachmentCount;
    uint8_t outOfLine;
};

constexpr size_t maxInlineBodySize = CHANNEL_MAX_BYTES - sizeof(MessageHeader);
constexpr size_t maxAttachments = CHANNEL_MAX_HANDLES - 1;

}

void Connection::platformInitialize(Identifier&& identifier)
{
    m_channel = WTF::move(identifier.handle);
}

void Connection::platformOpen()
{
    m_isConnected = true;

    // The number stays valid to ask with after the channel is closed: the kernel does not use it again. That ends the thread.
    unsigned channel = m_channel.value();
    Thread::create("IPC Reader"_s, [this, protectedThis = Ref { *this }, channel] {
        Vector<uint8_t> buffer(CHANNEL_MAX_BYTES);
        while (true) {
            std::array<uint, CHANNEL_MAX_HANDLES> handles;
            uint size = buffer.size();
            uint handleCount = handles.size();
            if (Channel::Receive(channel, buffer.mutableSpan().data(), &size, handles.data(), &handleCount) != CHANNEL_OK)
                break;

            Vector<TightOSHandle> received;
            for (uint i = 0; i < handleCount; ++i)
                received.append(TightOSHandle::adopt(handles[i]));

            m_connectionQueue->dispatch([this, protectedThis = Ref { *this }, message = Vector<uint8_t>(buffer.span().first(size)), received = WTF::move(received)]() mutable {
                receivedMessage(message.span(), WTF::move(received));
            });
        }
        m_connectionQueue->dispatch([this, protectedThis = Ref { *this }] {
            connectionDidClose();
        });
    })->detach();
}

// The other process may be compromised: all that it says is checked.
void Connection::receivedMessage(std::span<const uint8_t> message, Vector<TightOSHandle>&& handles)
{
    MessageHeader header;
    if (!m_channel || message.size() < sizeof(header))
        return;
    memcpy(&header, message.data(), sizeof(header));
    auto body = message.subspan(sizeof(header));
    if (header.attachmentCount > maxAttachments)
        return;

    size_t next = 0;
    void* mapping = nullptr;
    size_t mappingSize = 0;
    if (header.outOfLine) {
        if (handles.isEmpty())
            return;
        auto memory = WTF::move(handles[next++]);
        mappingSize = ::SharedMemory::Size(memory.value());
        if (!header.bodySize || header.bodySize > mappingSize)
            return;
        mapping = ::SharedMemory::Map(memory.value(), MEMORYACCESS_READ);
        if (!mapping)
            return;
        body = { static_cast<const uint8_t*>(mapping), header.bodySize };
    } else if (header.bodySize != body.size())
        return;

    // The decoder takes the last one first.
    Vector<Attachment> attachments(header.attachmentCount);
    for (size_t i = 0; i < header.attachmentCount; ++i) {
        if (!(header.present & (1ull << i)))
            continue;
        if (next >= handles.size())
            break;
        attachments[header.attachmentCount - i - 1] = WTF::move(handles[next++]);
    }

    // Decoder::create() copies the body.
    auto decoder = Decoder::create(body, WTF::move(attachments));
    if (mapping)
        ::SharedMemory::Unmap(mapping, mappingSize);
    if (decoder)
        processIncomingMessage(makeUniqueRefFromNonNullUniquePtr(WTF::move(decoder)));
}

bool Connection::platformCanSendOutgoingMessages() const
{
    return true;
}

bool Connection::sendOutgoingMessage(UniqueRef<Encoder>&& encoder)
{
    auto attachments = encoder->releaseAttachments();
    auto body = encoder->span();
    if (!m_channel || attachments.size() > maxAttachments)
        return false;

    MessageHeader header { 0, static_cast<uint32_t>(body.size()), static_cast<uint8_t>(attachments.size()), body.size() > maxInlineBodySize };
    Vector<uint, 8> handles;
    TightOSHandle memory;
    if (header.outOfLine) {
        memory = TightOSHandle::adopt(::SharedMemory::Create(body.size()));
        void* mapping = memory ? ::SharedMemory::Map(memory.value()) : nullptr;
        if (!mapping)
            return false;
        memcpy(mapping, body.data(), body.size());
        ::SharedMemory::Unmap(mapping, ::SharedMemory::Size(memory.value()));
        handles.append(memory.value());
    }
    for (size_t i = 0; i < attachments.size(); ++i) {
        if (!attachments[i])
            continue;
        header.present |= 1ull << i;
        handles.append(attachments[i].value());
    }

    Vector<uint8_t> message;
    message.append(std::span { reinterpret_cast<const uint8_t*>(&header), sizeof(header) });
    if (!header.outOfLine)
        message.append(body);

    // Channel ends move with the message. Shared memory stays here too, and is closed with the objects.
    auto result = Channel::Send(m_channel.value(), message.span().data(), message.size(), handles.span().data(), handles.size());
    if (result == CHANNEL_CLOSED) {
        connectionDidClose();
        return false;
    }
    return result == CHANNEL_OK;
}

void Connection::platformInvalidate()
{
    if (!m_channel)
        return;

    m_isConnected = false;
    Channel::Close(m_channel.leak());
}

std::optional<Connection::ConnectionIdentifierPair> Connection::createConnectionIdentifierPair()
{
    uint first = 0;
    uint second = 0;
    if (!Channel::Create(&first, &second))
        return std::nullopt;

    return ConnectionIdentifierPair { Identifier { TightOSHandle::adopt(first) }, ConnectionHandle { TightOSHandle::adopt(second) } };
}

} // namespace IPC
