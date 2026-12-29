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
#if USE(LIBWEBRTC) && PLATFORM(COCOA) && ENABLE(GPU_PROCESS)
#include "LibWebRTCCodecsProxy.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "IPCSemaphore.h" // NOLINT
#include "LibWebRTCCodecsProxyMessages.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include "SharedVideoFrame.h" // NOLINT
#include "VideoDecoderIdentifier.h" // NOLINT
#include "VideoEncoderIdentifier.h" // NOLINT
#include <WebCore/PlatformVideoColorSpace.h> // NOLINT
#include <WebCore/SharedMemory.h> // NOLINT
#include <WebCore/VideoCodecType.h> // NOLINT
#include <WebCore/VideoEncoderScalabilityMode.h> // NOLINT
#include <optional> // NOLINT
#include <span> // NOLINT
#include <utility> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void LibWebRTCCodecsProxy::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !(sharedPreferences->webCodecsVideoEnabled || sharedPreferences->peerConnectionEnabled)) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver LibWebRTCCodecsProxy", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::CreateDecoder::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::CreateDecoder>(connection, decoder, this, &LibWebRTCCodecsProxy::createDecoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::ReleaseDecoder::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::ReleaseDecoder>(connection, decoder, this, &LibWebRTCCodecsProxy::releaseDecoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::FlushDecoder::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::FlushDecoder>(connection, decoder, this, &LibWebRTCCodecsProxy::flushDecoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetDecoderFormatDescription::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetDecoderFormatDescription>(connection, decoder, this, &LibWebRTCCodecsProxy::setDecoderFormatDescription);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetDecoderColorSpaceOverride::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetDecoderColorSpaceOverride>(connection, decoder, this, &LibWebRTCCodecsProxy::setDecoderColorSpaceOverride);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::DecodeFrame::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::DecodeFrame>(connection, decoder, this, &LibWebRTCCodecsProxy::decodeFrame);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetFrameSize::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetFrameSize>(connection, decoder, this, &LibWebRTCCodecsProxy::setFrameSize);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::CreateEncoder::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::CreateEncoder>(connection, decoder, this, &LibWebRTCCodecsProxy::createEncoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::ReleaseEncoder::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::ReleaseEncoder>(connection, decoder, this, &LibWebRTCCodecsProxy::releaseEncoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::InitializeEncoder::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::InitializeEncoder>(connection, decoder, this, &LibWebRTCCodecsProxy::initializeEncoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::EncodeFrame::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::EncodeFrame>(connection, decoder, this, &LibWebRTCCodecsProxy::encodeFrame);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::FlushEncoder::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::FlushEncoder>(connection, decoder, this, &LibWebRTCCodecsProxy::flushEncoder);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetEncodeRates::name()) {
        IPC::handleMessageAsync<Messages::LibWebRTCCodecsProxy::SetEncodeRates>(connection, decoder, this, &LibWebRTCCodecsProxy::setEncodeRates);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameSemaphore::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameSemaphore>(connection, decoder, this, &LibWebRTCCodecsProxy::setSharedVideoFrameSemaphore);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameMemory::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameMemory>(connection, decoder, this, &LibWebRTCCodecsProxy::setSharedVideoFrameMemory);
        return;
    }
    if (decoder.messageName() == Messages::LibWebRTCCodecsProxy::SetRTCLoggingLevel::name()) {
        IPC::handleMessage<Messages::LibWebRTCCodecsProxy::SetRTCLoggingLevel>(connection, decoder, this, &LibWebRTCCodecsProxy::setRTCLoggingLevel);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_CreateDecoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateDecoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_CreateDecoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateDecoder::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_ReleaseDecoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::ReleaseDecoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_FlushDecoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushDecoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_FlushDecoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushDecoder::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetDecoderFormatDescription>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetDecoderFormatDescription::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetDecoderColorSpaceOverride>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetDecoderColorSpaceOverride::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_DecodeFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::DecodeFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_DecodeFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::DecodeFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetFrameSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetFrameSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_CreateEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateEncoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_CreateEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateEncoder::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_ReleaseEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::ReleaseEncoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_InitializeEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::InitializeEncoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_EncodeFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::EncodeFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_EncodeFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::EncodeFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_FlushEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushEncoder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_FlushEncoder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushEncoder::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetEncodeRates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetEncodeRates::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::LibWebRTCCodecsProxy_SetEncodeRates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetEncodeRates::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetSharedVideoFrameSemaphore>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameSemaphore::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetSharedVideoFrameMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetSharedVideoFrameMemory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetRTCLoggingLevel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetRTCLoggingLevel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_CreateDecoderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateDecoderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_FlushDecoderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushDecoderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_DecodeFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::DecodeFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_CreateEncoderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::CreateEncoderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_EncodeFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::EncodeFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_FlushEncoderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::FlushEncoderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::LibWebRTCCodecsProxy_SetEncodeRatesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::LibWebRTCCodecsProxy::SetEncodeRatesReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // USE(LIBWEBRTC) && PLATFORM(COCOA) && ENABLE(GPU_PROCESS)
