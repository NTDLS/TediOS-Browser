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
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "RemoteAudioVideoRendererProxyManager.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteAudioVideoRendererIdentifier.h" // NOLINT
#include "RemoteAudioVideoRendererProxyManagerMessages.h" // NOLINT
#if ENABLE(ENCRYPTED_MEDIA)
#include "RemoteCDMInstanceIdentifier.h" // NOLINT
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
#include "RemoteLegacyCDMSessionIdentifier.h" // NOLINT
#endif
#include "RemoteVideoFrameProxyProperties.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include <WebCore/AudioVideoRenderer.h> // NOLINT
#if ENABLE(VIDEO_PRESENTATION_MODE)
#include <WebCore/FloatRect.h> // NOLINT
#endif
#if PLATFORM(COCOA)
#include <WebCore/FloatSize.h> // NOLINT
#endif
#include <WebCore/HostingContext.h> // NOLINT
#include <WebCore/IntSize.h> // NOLINT
#include <WebCore/LayoutRect.h> // NOLINT
#include <WebCore/MediaPlayerClientIdentifier.h> // NOLINT
#include <WebCore/MediaPlayerEnums.h> // NOLINT
#include <WebCore/MediaPlayerIdentifier.h> // NOLINT
#include <WebCore/MediaSamplesBlock.h> // NOLINT
#include <WebCore/PlatformDynamicRangeLimit.h> // NOLINT
#include <WebCore/PlatformMediaError.h> // NOLINT
#include <WebCore/ProcessIdentity.h> // NOLINT
#include <WebCore/ShareableBitmapHandle.h> // NOLINT
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/SharedBuffer.h> // NOLINT
#endif
#include <WebCore/SharedTimebaseHandle.h> // NOLINT
#include <WebCore/TrackInfo.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/Expected.h> // NOLINT
#if PLATFORM(COCOA)
#include <wtf/MachSendRightAnnotated.h> // NOLINT
#endif
#include <wtf/MediaTime.h> // NOLINT
#include <wtf/MonotonicTime.h> // NOLINT
#include <wtf/NativePromise.h> // NOLINT
#include <wtf/OptionSet.h> // NOLINT
#include <wtf/Ref.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteAudioVideoRendererProxyManager::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Create::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::Create>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::create);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Shutdown::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::Shutdown>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::shutdown);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetPreferences::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetPreferences>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setPreferences);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetHasProtectedVideoContent::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetHasProtectedVideoContent>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setHasProtectedVideoContent);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::RemoveTrack::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::RemoveTrack>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::removeTrack);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::NewTrackInfoForTrack::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::NewTrackInfoForTrack>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::newTrackInfoForTrack);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::EnqueueSample::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::EnqueueSample>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::enqueueSample);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::RequestMediaDataWhenReady::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::RequestMediaDataWhenReady>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::requestMediaDataWhenReady);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::NotifyTimeReachedAndStall::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::NotifyTimeReachedAndStall>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::notifyTimeReachedAndStall);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::CancelTimeReachedAction::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::CancelTimeReachedAction>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::cancelTimeReachedAction);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::PerformTaskAtTime::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::PerformTaskAtTime>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::performTaskAtTime);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Flush::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::Flush>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::flush);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::FlushTrack::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::FlushTrack>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::flushTrack);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::ApplicationWillResignActive::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::ApplicationWillResignActive>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::applicationWillResignActive);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetSpatialTrackingInfo::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetSpatialTrackingInfo>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setSpatialTrackingInfo);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Play::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::Play>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::play);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Pause::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::Pause>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::pause);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetRate::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetRate>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setRate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::Stall::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::Stall>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::stall);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::PrepareToSeek::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::PrepareToSeek>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::prepareToSeek);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::FinishSeek::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::FinishSeek>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::finishSeek);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetScreenReserved::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetScreenReserved>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setScreenReserved);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetVolume::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetVolume>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setVolume);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetMuted::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetMuted>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setMuted);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetPreservesPitchAndCorrectionAlgorithm::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetPreservesPitchAndCorrectionAlgorithm>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setPreservesPitchAndCorrectionAlgorithm);
        return;
    }
#if HAVE(AUDIO_OUTPUT_DEVICE_UNIQUE_ID)
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetOutputDeviceId::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetOutputDeviceId>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setOutputDeviceId);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetIsVisible::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetIsVisible>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setIsVisible);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetPresentationSize::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetPresentationSize>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setPresentationSize);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetShouldMaintainAspectRatio::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetShouldMaintainAspectRatio>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setShouldMaintainAspectRatio);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::RenderingCanBeAcceleratedChanged::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::RenderingCanBeAcceleratedChanged>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::renderingCanBeAcceleratedChanged);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::ContentBoxRectChanged::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::ContentBoxRectChanged>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::contentBoxRectChanged);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::NotifyWhenHasAvailableVideoFrame::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::NotifyWhenHasAvailableVideoFrame>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::notifyWhenHasAvailableVideoFrame);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::ExpectMinimumUpcomingPresentationTime::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::ExpectMinimumUpcomingPresentationTime>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::expectMinimumUpcomingPresentationTime);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetShouldDisableHDR::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetShouldDisableHDR>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setShouldDisableHDR);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetPlatformDynamicRangeLimit::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetPlatformDynamicRangeLimit>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setPlatformDynamicRangeLimit);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetResourceOwner::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetResourceOwner>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setResourceOwner);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetVideoPlaybackMetricsUpdateInterval::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetVideoPlaybackMetricsUpdateInterval>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setVideoPlaybackMetricsUpdateInterval);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::FlushAndRemoveImage::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::FlushAndRemoveImage>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::flushAndRemoveImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::CurrentBitmapImage::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::CurrentBitmapImage>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::currentBitmapImage);
        return;
    }
#if ENABLE(VIDEO_PRESENTATION_MODE)
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetVideoFullscreenFrame::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetVideoFullscreenFrame>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setVideoFullscreenFrame);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::IsInFullscreenOrPictureInPictureChanged::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::IsInFullscreenOrPictureInPictureChanged>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::isInFullscreenOrPictureInPictureChanged);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SyncTextTrackBounds::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SyncTextTrackBounds>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::syncTextTrackBounds);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::RequestHostingContext::name()) {
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::RequestHostingContext>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::requestHostingContext);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSize::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSize>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setVideoLayerSize);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSizeFenced::name()) {
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSizeFenced>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setVideoLayerSizeFenced);
        return;
    }
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetLegacyCDMSession::name()) {
        if (!(sharedPreferences && sharedPreferences->legacyEncryptedMediaAPIEnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetLegacyCDMSession>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setLegacyCDMSession);
        return;
    }
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetCDMInstance::name()) {
        if (!(sharedPreferences && sharedPreferences->encryptedMediaAPIEnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::SetCDMInstance>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setCDMInstance);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::SetInitData::name()) {
        if (!(sharedPreferences && sharedPreferences->encryptedMediaAPIEnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessageAsync<Messages::RemoteAudioVideoRendererProxyManager::SetInitData>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::setInitData);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::AttemptToDecrypt::name()) {
        if (!(sharedPreferences && sharedPreferences->encryptedMediaAPIEnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteAudioVideoRendererProxyManager::AttemptToDecrypt>(connection, decoder, this, &RemoteAudioVideoRendererProxyManager::attemptToDecrypt);
        return;
    }
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#endif
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

void RemoteAudioVideoRendererProxyManager::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
{
    ASSERT(isInGPUProcess());
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::AddTrack::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteAudioVideoRendererProxyManager::AddTrack>(connection, decoder, replyEncoder, this, &RemoteAudioVideoRendererProxyManager::addTrack);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioVideoRendererProxyManager::CurrentVideoFrame::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteAudioVideoRendererProxyManager::CurrentVideoFrame>(connection, decoder, replyEncoder, this, &RemoteAudioVideoRendererProxyManager::currentVideoFrame);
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

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Create>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Create::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_Create>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Create::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Shutdown>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Shutdown::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetPreferences>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetPreferences::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetHasProtectedVideoContent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetHasProtectedVideoContent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_AddTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::AddTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_AddTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::AddTrack::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_RemoveTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RemoveTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_NewTrackInfoForTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::NewTrackInfoForTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_EnqueueSample>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::EnqueueSample::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_EnqueueSample>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::EnqueueSample::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_RequestMediaDataWhenReady>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RequestMediaDataWhenReady::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStall>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::NotifyTimeReachedAndStall::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStall>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::NotifyTimeReachedAndStall::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_CancelTimeReachedAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CancelTimeReachedAction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_PerformTaskAtTime>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::PerformTaskAtTime::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Flush>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Flush::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_FlushTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FlushTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_FlushTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FlushTrack::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_ApplicationWillResignActive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::ApplicationWillResignActive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetSpatialTrackingInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetSpatialTrackingInfo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Play>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Play::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Pause>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Pause::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetRate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetRate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_Stall>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::Stall::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_PrepareToSeek>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::PrepareToSeek::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_PrepareToSeek>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::PrepareToSeek::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_FinishSeek>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FinishSeek::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_FinishSeek>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FinishSeek::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetScreenReserved>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetScreenReserved::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetVolume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetVolume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetMuted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetMuted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetPreservesPitchAndCorrectionAlgorithm>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetPreservesPitchAndCorrectionAlgorithm::Arguments>(globalObject, decoder);
}
#if HAVE(AUDIO_OUTPUT_DEVICE_UNIQUE_ID)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetOutputDeviceId>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetOutputDeviceId::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetIsVisible>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetIsVisible::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetPresentationSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetPresentationSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetShouldMaintainAspectRatio>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetShouldMaintainAspectRatio::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_RenderingCanBeAcceleratedChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RenderingCanBeAcceleratedChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_ContentBoxRectChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::ContentBoxRectChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_NotifyWhenHasAvailableVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::NotifyWhenHasAvailableVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_ExpectMinimumUpcomingPresentationTime>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::ExpectMinimumUpcomingPresentationTime::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetShouldDisableHDR>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetShouldDisableHDR::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetPlatformDynamicRangeLimit>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetPlatformDynamicRangeLimit::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetResourceOwner>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetResourceOwner::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetVideoPlaybackMetricsUpdateInterval>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetVideoPlaybackMetricsUpdateInterval::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_FlushAndRemoveImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FlushAndRemoveImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_CurrentVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CurrentVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_CurrentVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CurrentVideoFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_CurrentBitmapImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CurrentBitmapImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_CurrentBitmapImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CurrentBitmapImage::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(VIDEO_PRESENTATION_MODE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetVideoFullscreenFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetVideoFullscreenFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_IsInFullscreenOrPictureInPictureChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::IsInFullscreenOrPictureInPictureChanged::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SyncTextTrackBounds>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SyncTextTrackBounds::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_RequestHostingContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RequestHostingContext::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_RequestHostingContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RequestHostingContext::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetVideoLayerSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetVideoLayerSizeFenced>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetVideoLayerSizeFenced::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetLegacyCDMSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetLegacyCDMSession::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetCDMInstance>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetCDMInstance::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetInitData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetInitData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteAudioVideoRendererProxyManager_SetInitData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetInitData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_AttemptToDecrypt>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::AttemptToDecrypt::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_CreateReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CreateReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_EnqueueSampleReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::EnqueueSampleReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStallReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::NotifyTimeReachedAndStallReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_FlushTrackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FlushTrackReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_PrepareToSeekReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::PrepareToSeekReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_FinishSeekReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::FinishSeekReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_CurrentBitmapImageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::CurrentBitmapImageReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_RequestHostingContextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::RequestHostingContextReply::Arguments>(globalObject, decoder);
}
#if ENABLE(ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioVideoRendererProxyManager_SetInitDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioVideoRendererProxyManager::SetInitDataReply::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
