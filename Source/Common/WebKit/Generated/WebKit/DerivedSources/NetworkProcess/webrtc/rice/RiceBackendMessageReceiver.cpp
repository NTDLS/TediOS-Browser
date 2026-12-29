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
#if USE(LIBRICE)
#include "RiceBackend.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RiceBackendMessages.h" // NOLINT
#include <WebCore/ExceptionData.h> // NOLINT
#include <WebCore/ProcessQualified.h> // NOLINT
#include <WebCore/RTCIceProtocol.h> // NOLINT
#include <WebCore/RiceGatherResult.h> // NOLINT
#include <WebCore/ScriptExecutionContextIdentifier.h> // NOLINT
#include <WebCore/SharedMemory.h> // NOLINT
#include <wtf/Expected.h> // NOLINT
#include <wtf/ObjectIdentifier.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RiceBackend::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::RiceBackend::SendData::name()) {
        IPC::handleMessage<Messages::RiceBackend::SendData>(connection, decoder, this, &RiceBackend::sendData);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::FinalizeStream::name()) {
        IPC::handleMessage<Messages::RiceBackend::FinalizeStream>(connection, decoder, this, &RiceBackend::finalizeStream);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::ResolveAddress::name()) {
        IPC::handleMessageAsync<Messages::RiceBackend::ResolveAddress>(connection, decoder, this, &RiceBackend::resolveAddress);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::SetSocketTypeOfService::name()) {
        IPC::handleMessage<Messages::RiceBackend::SetSocketTypeOfService>(connection, decoder, this, &RiceBackend::setSocketTypeOfService);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::AllocateSocket::name()) {
        IPC::handleMessage<Messages::RiceBackend::AllocateSocket>(connection, decoder, this, &RiceBackend::allocateSocket);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::RemoveSocket::name()) {
        IPC::handleMessage<Messages::RiceBackend::RemoveSocket>(connection, decoder, this, &RiceBackend::removeSocket);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

void RiceBackend::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
{
    ASSERT(isInNetworkProcess());
    if (decoder.messageName() == Messages::RiceBackend::GatherSocketAddresses::name()) {
        IPC::handleMessageSynchronous<Messages::RiceBackend::GatherSocketAddresses>(connection, decoder, replyEncoder, this, &RiceBackend::gatherSocketAddresses);
        return;
    }
    if (decoder.messageName() == Messages::RiceBackend::ResolveAddressSync::name()) {
        IPC::handleMessageSynchronous<Messages::RiceBackend::ResolveAddressSync>(connection, decoder, replyEncoder, this, &RiceBackend::resolveAddressSync);
        return;
    }
    UNUSED_PARAM(connection);
    UNUSED_PARAM(replyEncoder);
    RELEASE_LOG_ERROR(IPC, "Unhandled synchronous message %s to %" PRIu64, description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_GatherSocketAddresses>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::GatherSocketAddresses::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RiceBackend_GatherSocketAddresses>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::GatherSocketAddresses::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_SendData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::SendData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_FinalizeStream>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::FinalizeStream::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_ResolveAddress>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::ResolveAddress::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RiceBackend_ResolveAddress>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::ResolveAddress::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_ResolveAddressSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::ResolveAddressSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RiceBackend_ResolveAddressSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::ResolveAddressSync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_SetSocketTypeOfService>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::SetSocketTypeOfService::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_AllocateSocket>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::AllocateSocket::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_RemoveSocket>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::RemoveSocket::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RiceBackend_ResolveAddressReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RiceBackend::ResolveAddressReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // USE(LIBRICE)
