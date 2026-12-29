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
#include "GPUProcess.h"

#include "ArgumentCoders.h" // NOLINT
#include "ConnectionHandle.h" // NOLINT
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE)) || HAVE(AUDIT_TOKEN)
#include "CoreIPCAuditToken.h" // NOLINT
#endif
#include "Decoder.h" // NOLINT
#include "GPUProcessConnectionParameters.h" // NOLINT
#include "GPUProcessCreationParameters.h" // NOLINT
#include "GPUProcessMessages.h" // NOLINT
#include "GPUProcessPreferences.h" // NOLINT
#include "GPUProcessSessionParameters.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteSnapshotIdentifier.h" // NOLINT
#include "SandboxExtension.h" // NOLINT
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
#include "SharedBufferReference.h" // NOLINT
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
#include "SharedFileHandle.h" // NOLINT
#endif
#include "SharedPreferencesForWebProcess.h" // NOLINT
#if HAVE(SCREEN_CAPTURE_KIT)
#include <WebCore/CaptureDevice.h> // NOLINT
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
#include <WebCore/DisplayCapturePromptType.h> // NOLINT
#endif
#include <WebCore/FloatSize.h> // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#if ENABLE(MEDIA_STREAM)
#include <WebCore/IntDegrees.h> // NOLINT
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MockMediaDevice.h> // NOLINT
#endif
#if HAVE(AUDIT_TOKEN)
#include <WebCore/PageIdentifier.h> // NOLINT
#endif
#include <WebCore/ProcessIdentifier.h> // NOLINT
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN)) || ENABLE(WEBXR)
#include <WebCore/ProcessIdentity.h> // NOLINT
#endif
#if PLATFORM(MAC)
#include <WebCore/ScreenProperties.h> // NOLINT
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/SecurityOriginData.h> // NOLINT
#endif
#include <WebCore/ShareableBitmapHandle.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/SharedBuffer.h> // NOLINT
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/VideoFrame.h> // NOLINT
#endif
#include <optional> // NOLINT
#include <pal/SessionID.h> // NOLINT
#if USE(EXTENSIONKIT)
#include <span> // NOLINT
#endif
#include <wtf/MonotonicTime.h> // NOLINT
#if PLATFORM(COCOA)
#include <wtf/RefCounted.h> // NOLINT
#endif
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void GPUProcess::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::GPUProcess::InitializeGPUProcess::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::InitializeGPUProcess>(connection, decoder, this, &GPUProcess::initializeGPUProcess);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::CreateGPUConnectionToWebProcess::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::CreateGPUConnectionToWebProcess>(connection, decoder, this, &GPUProcess::createGPUConnectionToWebProcess);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::SharedPreferencesForWebProcessDidChange::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::SharedPreferencesForWebProcessDidChange>(connection, decoder, this, &GPUProcess::sharedPreferencesForWebProcessDidChange);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::UpdateGPUProcessPreferences::name()) {
        IPC::handleMessage<Messages::GPUProcess::UpdateGPUProcessPreferences>(connection, decoder, this, &GPUProcess::updateGPUProcessPreferences);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::UpdateSandboxAccess::name()) {
        IPC::handleMessage<Messages::GPUProcess::UpdateSandboxAccess>(connection, decoder, this, &GPUProcess::updateSandboxAccess);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::PrepareToSuspend::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::PrepareToSuspend>(connection, decoder, this, &GPUProcess::prepareToSuspend);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::ProcessDidResume::name()) {
        IPC::handleMessage<Messages::GPUProcess::ProcessDidResume>(connection, decoder, this, &GPUProcess::processDidResume);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::AddSession::name()) {
        IPC::handleMessage<Messages::GPUProcess::AddSession>(connection, decoder, this, &GPUProcess::addSession);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::RemoveSession::name()) {
        IPC::handleMessage<Messages::GPUProcess::RemoveSession>(connection, decoder, this, &GPUProcess::removeSession);
        return;
    }
#if ENABLE(MEDIA_STREAM)
    if (decoder.messageName() == Messages::GPUProcess::SetMockCaptureDevicesEnabled::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetMockCaptureDevicesEnabled>(connection, decoder, this, &GPUProcess::setMockCaptureDevicesEnabled);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::SetOrientationForMediaCapture::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetOrientationForMediaCapture>(connection, decoder, this, &GPUProcess::setOrientationForMediaCapture);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::RotationAngleForCaptureDeviceChanged::name()) {
        IPC::handleMessage<Messages::GPUProcess::RotationAngleForCaptureDeviceChanged>(connection, decoder, this, &GPUProcess::rotationAngleForCaptureDeviceChanged);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::UpdateCaptureAccess::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::UpdateCaptureAccess>(connection, decoder, this, &GPUProcess::updateCaptureAccess);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::UpdateCaptureOrigin::name()) {
        IPC::handleMessage<Messages::GPUProcess::UpdateCaptureOrigin>(connection, decoder, this, &GPUProcess::updateCaptureOrigin);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::AddMockMediaDevice::name()) {
        IPC::handleMessage<Messages::GPUProcess::AddMockMediaDevice>(connection, decoder, this, &GPUProcess::addMockMediaDevice);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::ClearMockMediaDevices::name()) {
        IPC::handleMessage<Messages::GPUProcess::ClearMockMediaDevices>(connection, decoder, this, &GPUProcess::clearMockMediaDevices);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::RemoveMockMediaDevice::name()) {
        IPC::handleMessage<Messages::GPUProcess::RemoveMockMediaDevice>(connection, decoder, this, &GPUProcess::removeMockMediaDevice);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::SetMockMediaDeviceIsEphemeral::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetMockMediaDeviceIsEphemeral>(connection, decoder, this, &GPUProcess::setMockMediaDeviceIsEphemeral);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::ResetMockMediaDevices::name()) {
        IPC::handleMessage<Messages::GPUProcess::ResetMockMediaDevices>(connection, decoder, this, &GPUProcess::resetMockMediaDevices);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::SetMockCaptureDevicesInterrupted::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetMockCaptureDevicesInterrupted>(connection, decoder, this, &GPUProcess::setMockCaptureDevicesInterrupted);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::TriggerMockCaptureConfigurationChange::name()) {
        IPC::handleMessage<Messages::GPUProcess::TriggerMockCaptureConfigurationChange>(connection, decoder, this, &GPUProcess::triggerMockCaptureConfigurationChange);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::SetShouldListenToVoiceActivity::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetShouldListenToVoiceActivity>(connection, decoder, this, &GPUProcess::setShouldListenToVoiceActivity);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::EnableMicrophoneMuteStatusAPI::name()) {
        IPC::handleMessage<Messages::GPUProcess::EnableMicrophoneMuteStatusAPI>(connection, decoder, this, &GPUProcess::enableMicrophoneMuteStatusAPI);
        return;
    }
#endif
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::GPUProcess::SetScreenProperties::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetScreenProperties>(connection, decoder, this, &GPUProcess::setScreenProperties);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::GPUProcess::SinkCompletedSnapshotToPDF::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::SinkCompletedSnapshotToPDF>(connection, decoder, this, &GPUProcess::sinkCompletedSnapshotToPDF);
        return;
    }
#endif
    if (decoder.messageName() == Messages::GPUProcess::SinkCompletedSnapshotToBitmap::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::SinkCompletedSnapshotToBitmap>(connection, decoder, this, &GPUProcess::sinkCompletedSnapshotToBitmap);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::ReleaseSnapshot::name()) {
        IPC::handleMessage<Messages::GPUProcess::ReleaseSnapshot>(connection, decoder, this, &GPUProcess::releaseSnapshot);
        return;
    }
#if HAVE(SCREEN_CAPTURE_KIT)
    if (decoder.messageName() == Messages::GPUProcess::PromptForGetDisplayMedia::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::PromptForGetDisplayMedia>(connection, decoder, this, &GPUProcess::promptForGetDisplayMedia);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::CancelGetDisplayMediaPrompt::name()) {
        IPC::handleMessage<Messages::GPUProcess::CancelGetDisplayMediaPrompt>(connection, decoder, this, &GPUProcess::cancelGetDisplayMediaPrompt);
        return;
    }
#endif
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::GPUProcess::OpenDirectoryCacheInvalidated::name()) {
        IPC::handleMessage<Messages::GPUProcess::OpenDirectoryCacheInvalidated>(connection, decoder, this, &GPUProcess::openDirectoryCacheInvalidated);
        return;
    }
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
    if (decoder.messageName() == Messages::GPUProcess::ConsumeAudioComponentRegistrations::name()) {
        IPC::handleMessage<Messages::GPUProcess::ConsumeAudioComponentRegistrations>(connection, decoder, this, &GPUProcess::consumeAudioComponentRegistrations);
        return;
    }
#endif
#if HAVE(POWERLOG_TASK_MODE_QUERY)
    if (decoder.messageName() == Messages::GPUProcess::EnablePowerLogging::name()) {
        IPC::handleMessage<Messages::GPUProcess::EnablePowerLogging>(connection, decoder, this, &GPUProcess::enablePowerLogging);
        return;
    }
#endif
    if (decoder.messageName() == Messages::GPUProcess::UserPreferredLanguagesChanged::name()) {
        IPC::handleMessage<Messages::GPUProcess::UserPreferredLanguagesChanged>(connection, decoder, this, &GPUProcess::userPreferredLanguagesChanged);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::WebProcessConnectionCountForTesting::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::WebProcessConnectionCountForTesting>(connection, decoder, this, &GPUProcess::webProcessConnectionCountForTesting);
        return;
    }
#if USE(EXTENSIONKIT)
    if (decoder.messageName() == Messages::GPUProcess::ResolveBookmarkDataForCacheDirectory::name()) {
        IPC::handleMessage<Messages::GPUProcess::ResolveBookmarkDataForCacheDirectory>(connection, decoder, this, &GPUProcess::resolveBookmarkDataForCacheDirectory);
        return;
    }
#endif
#if ENABLE(WEBXR)
    if (decoder.messageName() == Messages::GPUProcess::WebXRPromptAccepted::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::WebXRPromptAccepted>(connection, decoder, this, &GPUProcess::webXRPromptAccepted);
        return;
    }
#endif
#if HAVE(AUDIT_TOKEN)
    if (decoder.messageName() == Messages::GPUProcess::SetPresentingApplicationAuditToken::name()) {
        IPC::handleMessage<Messages::GPUProcess::SetPresentingApplicationAuditToken>(connection, decoder, this, &GPUProcess::setPresentingApplicationAuditToken);
        return;
    }
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
    if (decoder.messageName() == Messages::GPUProcess::RequestSharedSimulationConnection::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::RequestSharedSimulationConnection>(connection, decoder, this, &GPUProcess::requestSharedSimulationConnection);
        return;
    }
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
    if (decoder.messageName() == Messages::GPUProcess::CreateMemoryAttributionIDForTask::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::CreateMemoryAttributionIDForTask>(connection, decoder, this, &GPUProcess::createMemoryAttributionIDForTask);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::UnregisterMemoryAttributionID::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::UnregisterMemoryAttributionID>(connection, decoder, this, &GPUProcess::unregisterMemoryAttributionID);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::GPUProcess::PostWillTakeSnapshotNotification::name()) {
        IPC::handleMessageAsync<Messages::GPUProcess::PostWillTakeSnapshotNotification>(connection, decoder, this, &GPUProcess::postWillTakeSnapshotNotification);
        return;
    }
    if (decoder.messageName() == Messages::GPUProcess::RegisterFonts::name()) {
        IPC::handleMessage<Messages::GPUProcess::RegisterFonts>(connection, decoder, this, &GPUProcess::registerFonts);
        return;
    }
#endif
#if ENABLE(MEDIA_STREAM)
#endif
#if PLATFORM(COCOA)
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
#endif
#if ENABLE(WEBXR)
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
#endif
#if PLATFORM(COCOA)
#endif
    AuxiliaryProcess::didReceiveMessage(connection, decoder);
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_InitializeGPUProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::InitializeGPUProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_InitializeGPUProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::InitializeGPUProcess::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_CreateGPUConnectionToWebProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateGPUConnectionToWebProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_CreateGPUConnectionToWebProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateGPUConnectionToWebProcess::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SharedPreferencesForWebProcessDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SharedPreferencesForWebProcessDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_SharedPreferencesForWebProcessDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SharedPreferencesForWebProcessDidChange::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UpdateGPUProcessPreferences>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateGPUProcessPreferences::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UpdateSandboxAccess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateSandboxAccess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PrepareToSuspend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PrepareToSuspend::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_PrepareToSuspend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PrepareToSuspend::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ProcessDidResume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ProcessDidResume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_AddSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::AddSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RemoveSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RemoveSession::Arguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_STREAM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetMockCaptureDevicesEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetMockCaptureDevicesEnabled::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetOrientationForMediaCapture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetOrientationForMediaCapture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RotationAngleForCaptureDeviceChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RotationAngleForCaptureDeviceChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UpdateCaptureAccess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateCaptureAccess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_UpdateCaptureAccess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateCaptureAccess::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UpdateCaptureOrigin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateCaptureOrigin::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_AddMockMediaDevice>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::AddMockMediaDevice::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ClearMockMediaDevices>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ClearMockMediaDevices::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RemoveMockMediaDevice>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RemoveMockMediaDevice::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetMockMediaDeviceIsEphemeral>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetMockMediaDeviceIsEphemeral::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ResetMockMediaDevices>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ResetMockMediaDevices::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetMockCaptureDevicesInterrupted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetMockCaptureDevicesInterrupted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_TriggerMockCaptureConfigurationChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::TriggerMockCaptureConfigurationChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetShouldListenToVoiceActivity>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetShouldListenToVoiceActivity::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_EnableMicrophoneMuteStatusAPI>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::EnableMicrophoneMuteStatusAPI::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetScreenProperties>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetScreenProperties::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SinkCompletedSnapshotToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToPDF::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_SinkCompletedSnapshotToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToPDF::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SinkCompletedSnapshotToBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToBitmap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_SinkCompletedSnapshotToBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToBitmap::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ReleaseSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ReleaseSnapshot::Arguments>(globalObject, decoder);
}
#if HAVE(SCREEN_CAPTURE_KIT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PromptForGetDisplayMedia>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PromptForGetDisplayMedia::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_PromptForGetDisplayMedia>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PromptForGetDisplayMedia::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_CancelGetDisplayMediaPrompt>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CancelGetDisplayMediaPrompt::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_OpenDirectoryCacheInvalidated>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::OpenDirectoryCacheInvalidated::Arguments>(globalObject, decoder);
}
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ConsumeAudioComponentRegistrations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ConsumeAudioComponentRegistrations::Arguments>(globalObject, decoder);
}
#endif
#if HAVE(POWERLOG_TASK_MODE_QUERY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_EnablePowerLogging>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::EnablePowerLogging::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UserPreferredLanguagesChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UserPreferredLanguagesChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_WebProcessConnectionCountForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebProcessConnectionCountForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_WebProcessConnectionCountForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebProcessConnectionCountForTesting::ReplyArguments>(globalObject, decoder);
}
#if USE(EXTENSIONKIT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_ResolveBookmarkDataForCacheDirectory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::ResolveBookmarkDataForCacheDirectory::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WEBXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_WebXRPromptAccepted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebXRPromptAccepted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_WebXRPromptAccepted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebXRPromptAccepted::ReplyArguments>(globalObject, decoder);
}
#endif
#if HAVE(AUDIT_TOKEN)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SetPresentingApplicationAuditToken>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SetPresentingApplicationAuditToken::Arguments>(globalObject, decoder);
}
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RequestSharedSimulationConnection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RequestSharedSimulationConnection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_RequestSharedSimulationConnection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RequestSharedSimulationConnection::ReplyArguments>(globalObject, decoder);
}
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_CreateMemoryAttributionIDForTask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateMemoryAttributionIDForTask::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_CreateMemoryAttributionIDForTask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateMemoryAttributionIDForTask::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UnregisterMemoryAttributionID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UnregisterMemoryAttributionID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_UnregisterMemoryAttributionID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UnregisterMemoryAttributionID::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PostWillTakeSnapshotNotification>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PostWillTakeSnapshotNotification::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::GPUProcess_PostWillTakeSnapshotNotification>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PostWillTakeSnapshotNotification::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RegisterFonts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RegisterFonts::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_InitializeGPUProcessReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::InitializeGPUProcessReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_CreateGPUConnectionToWebProcessReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateGPUConnectionToWebProcessReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SharedPreferencesForWebProcessDidChangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SharedPreferencesForWebProcessDidChangeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PrepareToSuspendReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PrepareToSuspendReply::Arguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_STREAM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UpdateCaptureAccessReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UpdateCaptureAccessReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SinkCompletedSnapshotToPDFReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToPDFReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_SinkCompletedSnapshotToBitmapReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::SinkCompletedSnapshotToBitmapReply::Arguments>(globalObject, decoder);
}
#if HAVE(SCREEN_CAPTURE_KIT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PromptForGetDisplayMediaReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PromptForGetDisplayMediaReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_WebProcessConnectionCountForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebProcessConnectionCountForTestingReply::Arguments>(globalObject, decoder);
}
#if ENABLE(WEBXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_WebXRPromptAcceptedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::WebXRPromptAcceptedReply::Arguments>(globalObject, decoder);
}
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_RequestSharedSimulationConnectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::RequestSharedSimulationConnectionReply::Arguments>(globalObject, decoder);
}
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_CreateMemoryAttributionIDForTaskReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::CreateMemoryAttributionIDForTaskReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_UnregisterMemoryAttributionIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::UnregisterMemoryAttributionIDReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::GPUProcess_PostWillTakeSnapshotNotificationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::GPUProcess::PostWillTakeSnapshotNotificationReply::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS)
