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
#if ENABLE(GPU_PROCESS)
#include "GPUProcessProxy.h"

#if ENABLE(MEDIA_STREAM)
#include "ArgumentCoders.h" // NOLINT
#endif
#include "Decoder.h" // NOLINT
#include "GPUProcessMediaCodecCapabilities.h" // NOLINT
#include "GPUProcessProxyMessages.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
#include "LayerHostingContext.h" // NOLINT
#endif
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
#include "WebPageProxyIdentifier.h" // NOLINT
#endif
#if ENABLE(MEDIA_STREAM) || HAVE(VISIBILITY_PROPAGATION_VIEW)
#include <WebCore/PageIdentifier.h> // NOLINT
#endif
#include <WebCore/ProcessIdentifier.h> // NOLINT
#if ENABLE(MEDIA_STREAM)
#include <wtf/text/WTFString.h> // NOLINT
#endif

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void GPUProcessProxy::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    if (decoder.messageName() == Messages::GPUProcessProxy::DidCreateContextForVisibilityPropagation::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::DidCreateContextForVisibilityPropagation>(connection, decoder, this, &GPUProcessProxy::didCreateContextForVisibilityPropagation);
        return;
    }
#endif
    if (decoder.messageName() == Messages::GPUProcessProxy::SetMediaCodecCapabilities::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::SetMediaCodecCapabilities>(connection, decoder, this, &GPUProcessProxy::setMediaCodecCapabilities);
        return;
    }
#if ENABLE(MEDIA_STREAM)
    if (decoder.messageName() == Messages::GPUProcessProxy::VoiceActivityDetected::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::VoiceActivityDetected>(connection, decoder, this, &GPUProcessProxy::voiceActivityDetected);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcessProxy::StartMonitoringCaptureDeviceRotation::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::StartMonitoringCaptureDeviceRotation>(connection, decoder, this, &GPUProcessProxy::startMonitoringCaptureDeviceRotation);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcessProxy::StopMonitoringCaptureDeviceRotation::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::StopMonitoringCaptureDeviceRotation>(connection, decoder, this, &GPUProcessProxy::stopMonitoringCaptureDeviceRotation);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcessProxy::MicrophoneMuteStatusChanged::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::MicrophoneMuteStatusChanged>(connection, decoder, this, &GPUProcessProxy::microphoneMuteStatusChanged);
        return;
    }
#endif
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
    if (decoder.messageName() == Messages::GPUProcessProxy::StatusBarWasTapped::name()) {
        IPC::handleMessageAsync<Messages::GPUProcessProxy::StatusBarWasTapped>(connection, decoder, this, &GPUProcessProxy::statusBarWasTapped);
        return;
    }
#endif
    if (decoder.messageName() == Messages::GPUProcessProxy::ProcessIsReadyToExit::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::ProcessIsReadyToExit>(connection, decoder, this, &GPUProcessProxy::processIsReadyToExit);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcessProxy::TerminateWebProcess::name()) {
        IPC::handleMessage<Messages::GPUProcessProxy::TerminateWebProcess>(connection, decoder, this, &GPUProcessProxy::terminateWebProcess);
        return;
    }
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
#endif
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

#if HAVE(VISIBILITY_PROPAGATION_VIEW)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_DidCreateContextForVisibilityPropagation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::DidCreateContextForVisibilityPropagation::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_SetMediaCodecCapabilities>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::SetMediaCodecCapabilities::Arguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_STREAM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_VoiceActivityDetected>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::VoiceActivityDetected::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_StartMonitoringCaptureDeviceRotation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::StartMonitoringCaptureDeviceRotation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_StopMonitoringCaptureDeviceRotation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::StopMonitoringCaptureDeviceRotation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_MicrophoneMuteStatusChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::MicrophoneMuteStatusChanged::Arguments>(globalObject, decoder);
}
#endif
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_StatusBarWasTapped>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::StatusBarWasTapped::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcessProxy_StatusBarWasTapped>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::StatusBarWasTapped::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_ProcessIsReadyToExit>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::ProcessIsReadyToExit::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_TerminateWebProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::TerminateWebProcess::Arguments>(globalObject, decoder);
}
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcessProxy_StatusBarWasTappedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcessProxy::StatusBarWasTappedReply::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS)
