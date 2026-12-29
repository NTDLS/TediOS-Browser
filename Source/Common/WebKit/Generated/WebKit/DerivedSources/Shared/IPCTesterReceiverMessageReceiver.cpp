/*
 * Copyright (C) 2021-2023 Apple Inc. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1.  Redistributions of source code must retain the above copyright
 *     notice, this list of conditions and the following disclaimer.
 * 2.  Redistributions in binary form must reproduce the above copyright
 *     notice, this list of conditions and the following disclaimer in the
 *     documentation and/or other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY APPLE INC. AND ITS CONTRIBUTORS ``AS IS'' AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL APPLE INC. OR ITS CONTRIBUTORS BE LIABLE FOR
 * ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include "config.h"
#if ENABLE(IPC_TESTING_API)
#if ENABLE(IPC_TESTING_SWIFT)
#include "Shared/WebKit-Swift.h" // NOLINT
#else // ENABLE(IPC_TESTING_SWIFT)
#include "IPCTesterReceiver.h"

#endif // ENABLE(IPC_TESTING_SWIFT)
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "IPCTesterReceiverMessages.h" // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

#if ENABLE(IPC_TESTING_SWIFT)
void IPCTesterReceiverMessageForwarder::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
#else // ENABLE(IPC_TESTING_SWIFT)
void IPCTesterReceiver::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
#endif // ENABLE(IPC_TESTING_SWIFT)
{
#if ENABLE(IPC_TESTING_SWIFT)
    auto target = getMessageTarget();
    if (!target) {
        FATAL("Something is keeping a reference to the message forwarder");
        decoder.markInvalid();
        return;
    }
#endif // ENABLE(IPC_TESTING_SWIFT)
    if (decoder.messageName() == Messages::IPCTesterReceiver::AsyncMessage::name()) {
#if ENABLE(IPC_TESTING_SWIFT)
        IPC::handleMessageAsync<Messages::IPCTesterReceiver::AsyncMessage>(connection, decoder, target.get(), &IPCTesterReceiver::asyncMessage);
#else // ENABLE(IPC_TESTING_SWIFT)
        IPC::handleMessageAsync<Messages::IPCTesterReceiver::AsyncMessage>(connection, decoder, this, &IPCTesterReceiver::asyncMessage);
#endif // ENABLE(IPC_TESTING_SWIFT)
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}
#if ENABLE(IPC_TESTING_SWIFT)

static std::unique_ptr<IPCTesterReceiverWeakRef> makeIPCTesterReceiverWeakRefUniquePtr(IPCTesterReceiverWeakRef* _Nonnull handler)
{
    auto newRef = _impl::_impl_IPCTesterReceiverWeakRef::makeRetained(handler);
    return WTF::makeUniqueWithoutFastMallocCheck<IPCTesterReceiverWeakRef>(newRef);
}

IPCTesterReceiverMessageForwarder::IPCTesterReceiverMessageForwarder(IPCTesterReceiverWeakRef* _Nonnull target)
    : m_handler(makeIPCTesterReceiverWeakRefUniquePtr(target))
{
}

std::unique_ptr<IPCTesterReceiver> IPCTesterReceiverMessageForwarder::getMessageTarget()
{
    auto target = m_handler->getMessageTarget();
    if (target)
        return WTF::makeUniqueWithoutFastMallocCheck<IPCTesterReceiver>(target.get());
    return nullptr;
}

IPCTesterReceiverMessageForwarder::~IPCTesterReceiverMessageForwarder()
{
}

#endif // ENABLE(IPC_TESTING_SWIFT)

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::IPCTesterReceiver_AsyncMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::IPCTesterReceiver::AsyncMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::IPCTesterReceiver_AsyncMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::IPCTesterReceiver::AsyncMessage::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::IPCTesterReceiver_AsyncMessageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::IPCTesterReceiver::AsyncMessageReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(IPC_TESTING_API)
