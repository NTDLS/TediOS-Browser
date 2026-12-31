/*
 * TightOS: a semaphore is a channel. A signal is a message.
 */

#include "config.h"
#include "IPCSemaphore.h"

#include <API/Channel.h>

namespace IPC {

Semaphore::Semaphore()
{
    uint send = 0;
    uint receive = 0;
    if (Channel::Create(&send, &receive)) {
        m_send = TightOSHandle::adopt(send);
        m_receive = TightOSHandle::adopt(receive);
    }
}

Semaphore::Semaphore(TightOSHandle&& send)
    : m_send(WTF::move(send))
{
}

Semaphore::Semaphore(Semaphore&&) = default;
Semaphore& Semaphore::operator=(Semaphore&&) = default;
Semaphore::~Semaphore() = default;

void Semaphore::signal()
{
    char byte = 0;
    Channel::Send(m_send.value(), &byte, 1);
}

bool Semaphore::wait()
{
    char byte;
    uint size = 1;
    return Channel::Receive(m_receive.value(), &byte, &size) == CHANNEL_OK;
}

bool Semaphore::waitFor(Timeout timeout)
{
    auto remaining = timeout.secondsUntilDeadline();
    uint milliseconds = remaining.isInfinity() ? WAIT_FOREVER : static_cast<uint>(std::max(0.0, remaining.milliseconds()));
    char byte;
    uint size = 1;
    return Channel::Receive(m_receive.value(), &byte, &size, nullptr, nullptr, milliseconds) == CHANNEL_OK;
}

} // namespace IPC
