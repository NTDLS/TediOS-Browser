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
#if ENABLE(WEBXR)
#include "PlatformXRSystem.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "PlatformXRSystemMessages.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include "XRDeviceInfo.h" // NOLINT
#if ENABLE(WEBXR_HIT_TEST)
#include <WebCore/ExceptionData.h> // NOLINT
#endif
#if ENABLE(WEBXR_LAYERS)
#include <WebCore/IntSize.h> // NOLINT
#endif
#include <WebCore/PlatformXR.h> // NOLINT
#include <WebCore/SecurityOriginData.h> // NOLINT
#include <WebCore/WebGPUTextureFormat.h> // NOLINT
#include <optional> // NOLINT
#if ENABLE(WEBXR_HIT_TEST)
#include <wtf/Expected.h> // NOLINT
#endif
#include <wtf/Vector.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void PlatformXRSystem::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess(connection);
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !sharedPreferences->webXREnabled) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver PlatformXRSystem", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::EnumerateImmersiveXRDevices::name()) {
        IPC::handleMessageAsync<Messages::PlatformXRSystem::EnumerateImmersiveXRDevices>(connection, decoder, this, &PlatformXRSystem::enumerateImmersiveXRDevices);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::RequestPermissionOnSessionFeatures::name()) {
        IPC::handleMessageAsync<Messages::PlatformXRSystem::RequestPermissionOnSessionFeatures>(connection, decoder, this, &PlatformXRSystem::requestPermissionOnSessionFeatures);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::InitializeTrackingAndRendering::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::InitializeTrackingAndRendering>(connection, decoder, this, &PlatformXRSystem::initializeTrackingAndRendering);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::ShutDownTrackingAndRendering::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::ShutDownTrackingAndRendering>(connection, decoder, this, &PlatformXRSystem::shutDownTrackingAndRendering);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::RequestFrame::name()) {
        IPC::handleMessageAsync<Messages::PlatformXRSystem::RequestFrame>(connection, decoder, this, &PlatformXRSystem::requestFrame);
        return;
    }
#if USE(OPENXR)
    if (decoder.messageName() == Messages::PlatformXRSystem::SubmitFrame::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::SubmitFrame>(connection, decoder, this, &PlatformXRSystem::submitFrame);
        return;
    }
#endif
#if ENABLE(WEBXR_LAYERS)
    if (decoder.messageName() == Messages::PlatformXRSystem::DeleteLayer::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::DeleteLayer>(connection, decoder, this, &PlatformXRSystem::deleteLayer);
        return;
    }
#endif
#if !USE(OPENXR)
    if (decoder.messageName() == Messages::PlatformXRSystem::SubmitFrame::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::SubmitFrame>(connection, decoder, this, &PlatformXRSystem::submitFrame);
        return;
    }
#endif
#if ENABLE(WEBXR_HIT_TEST)
    if (decoder.messageName() == Messages::PlatformXRSystem::RequestHitTestSource::name()) {
        IPC::handleMessageAsync<Messages::PlatformXRSystem::RequestHitTestSource>(connection, decoder, this, &PlatformXRSystem::requestHitTestSource);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::DeleteHitTestSource::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::DeleteHitTestSource>(connection, decoder, this, &PlatformXRSystem::deleteHitTestSource);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::RequestTransientInputHitTestSource::name()) {
        IPC::handleMessageAsync<Messages::PlatformXRSystem::RequestTransientInputHitTestSource>(connection, decoder, this, &PlatformXRSystem::requestTransientInputHitTestSource);
        return;
    }
    if (decoder.messageName() == Messages::PlatformXRSystem::DeleteTransientInputHitTestSource::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::DeleteTransientInputHitTestSource>(connection, decoder, this, &PlatformXRSystem::deleteTransientInputHitTestSource);
        return;
    }
#endif
    if (decoder.messageName() == Messages::PlatformXRSystem::DidCompleteShutdownTriggeredBySystem::name()) {
        IPC::handleMessage<Messages::PlatformXRSystem::DidCompleteShutdownTriggeredBySystem>(connection, decoder, this, &PlatformXRSystem::didCompleteShutdownTriggeredBySystem);
        return;
    }
#if ENABLE(WEBXR_HIT_TEST)
#endif
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

void PlatformXRSystem::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
{
    ASSERT(!isInAuxiliaryProcess());
    auto sharedPreferences = sharedPreferencesForWebProcess(connection);
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !sharedPreferences->webXREnabled) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver PlatformXRSystem", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
#if USE(OPENXR)
    if (decoder.messageName() == Messages::PlatformXRSystem::CreateLayerProjection::name()) {
        IPC::handleMessageSynchronous<Messages::PlatformXRSystem::CreateLayerProjection>(connection, decoder, replyEncoder, this, &PlatformXRSystem::createLayerProjection);
        return;
    }
#endif
#if ENABLE(WEBXR_LAYERS)
    if (decoder.messageName() == Messages::PlatformXRSystem::CreateCompositionLayer::name()) {
        IPC::handleMessageSynchronous<Messages::PlatformXRSystem::CreateCompositionLayer>(connection, decoder, replyEncoder, this, &PlatformXRSystem::createCompositionLayer);
        return;
    }
#endif
    UNUSED_PARAM(connection);
    UNUSED_PARAM(replyEncoder);
    RELEASE_LOG_ERROR(IPC, "Unhandled synchronous message %s to %" PRIu64, description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_EnumerateImmersiveXRDevices>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::EnumerateImmersiveXRDevices::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_EnumerateImmersiveXRDevices>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::EnumerateImmersiveXRDevices::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestPermissionOnSessionFeatures>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestPermissionOnSessionFeatures::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_RequestPermissionOnSessionFeatures>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestPermissionOnSessionFeatures::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_InitializeTrackingAndRendering>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::InitializeTrackingAndRendering::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_ShutDownTrackingAndRendering>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::ShutDownTrackingAndRendering::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_RequestFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestFrame::ReplyArguments>(globalObject, decoder);
}
#if USE(OPENXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_CreateLayerProjection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::CreateLayerProjection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_CreateLayerProjection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::CreateLayerProjection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_SubmitFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::SubmitFrame::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WEBXR_LAYERS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_CreateCompositionLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::CreateCompositionLayer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_CreateCompositionLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::CreateCompositionLayer::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_DeleteLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::DeleteLayer::Arguments>(globalObject, decoder);
}
#endif
#if !USE(OPENXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_SubmitFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::SubmitFrame::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WEBXR_HIT_TEST)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestHitTestSource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_RequestHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestHitTestSource::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_DeleteHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::DeleteHitTestSource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestTransientInputHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestTransientInputHitTestSource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PlatformXRSystem_RequestTransientInputHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestTransientInputHitTestSource::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_DeleteTransientInputHitTestSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::DeleteTransientInputHitTestSource::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_DidCompleteShutdownTriggeredBySystem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::DidCompleteShutdownTriggeredBySystem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_EnumerateImmersiveXRDevicesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::EnumerateImmersiveXRDevicesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestPermissionOnSessionFeaturesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestPermissionOnSessionFeaturesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestFrameReply::Arguments>(globalObject, decoder);
}
#if ENABLE(WEBXR_HIT_TEST)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestHitTestSourceReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestHitTestSourceReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PlatformXRSystem_RequestTransientInputHitTestSourceReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PlatformXRSystem::RequestTransientInputHitTestSourceReply::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(WEBXR)
