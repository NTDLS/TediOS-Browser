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
#include "MediaPlayerPrivateRemote.h"

#include "ArgumentCoders.h" // NOLINT
#include "AudioTrackPrivateRemoteConfiguration.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "MediaPlayerPrivateRemoteMessages.h" // NOLINT
#include "RemoteMediaPlayerState.h" // NOLINT
#include "RemoteMediaResourceLoaderIdentifier.h" // NOLINT
#if PLATFORM(COCOA)
#include "RemoteVideoFrameProxyProperties.h" // NOLINT
#endif
#include "TextTrackPrivateRemoteConfiguration.h" // NOLINT
#include "VideoTrackPrivateRemoteConfiguration.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include <WebCore/Cookie.h> // NOLINT
#endif
#include <WebCore/FloatSize.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/HostingContext.h> // NOLINT
#endif
#include <WebCore/ISOVTTCue.h> // NOLINT
#include <WebCore/InbandGenericCue.h> // NOLINT
#include <WebCore/MediaPlayerEnums.h> // NOLINT
#include <WebCore/MediaTimeUpdateData.h> // NOLINT
#include <WebCore/MessageForTesting.h> // NOLINT
#if ENABLE(DATACUE_VALUE)
#include <WebCore/SerializedPlatformDataCueValue.h> // NOLINT
#endif
#include <WebCore/TrackBase.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/VideoFrameMetadata.h> // NOLINT
#endif
#include <WebCore/VideoPlaybackQualityMetrics.h> // NOLINT
#include <span> // NOLINT
#include <wtf/MediaTime.h> // NOLINT
#if PLATFORM(IOS_FAMILY)
#include <wtf/URLHash.h> // NOLINT
#endif
#if PLATFORM(IOS_FAMILY)
#include <wtf/Vector.h> // NOLINT
#endif
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void MediaPlayerPrivateRemote::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::NetworkStateChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::NetworkStateChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::networkStateChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ReadyStateChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ReadyStateChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::readyStateChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::FirstVideoFrameAvailable::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::FirstVideoFrameAvailable>(connection, decoder, this, &MediaPlayerPrivateRemote::firstVideoFrameAvailable);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::VolumeChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::VolumeChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::volumeChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::MuteChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::MuteChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::muteChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::TimeChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::TimeChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::timeChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::DurationChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::DurationChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::durationChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RateChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RateChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::rateChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::PlaybackStateChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::PlaybackStateChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::playbackStateChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::EngineFailedToLoad::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::EngineFailedToLoad>(connection, decoder, this, &MediaPlayerPrivateRemote::engineFailedToLoad);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::UpdateCachedState::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::UpdateCachedState>(connection, decoder, this, &MediaPlayerPrivateRemote::updateCachedState);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::UpdatePlaybackQualityMetrics::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::UpdatePlaybackQualityMetrics>(connection, decoder, this, &MediaPlayerPrivateRemote::updatePlaybackQualityMetrics);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::CharacteristicChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::CharacteristicChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::characteristicChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::SizeChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::SizeChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::sizeChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RenderingModeChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RenderingModeChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::renderingModeChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::CurrentTimeChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::CurrentTimeChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::currentTimeChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddRemoteAudioTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddRemoteAudioTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::addRemoteAudioTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoveRemoteAudioTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoveRemoteAudioTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::removeRemoteAudioTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoteAudioTrackConfigurationChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoteAudioTrackConfigurationChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::remoteAudioTrackConfigurationChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddRemoteVideoTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddRemoteVideoTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::addRemoteVideoTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoveRemoteVideoTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoveRemoteVideoTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::removeRemoteVideoTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoteVideoTrackConfigurationChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoteVideoTrackConfigurationChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::remoteVideoTrackConfigurationChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddRemoteTextTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddRemoteTextTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::addRemoteTextTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoveRemoteTextTrack::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoveRemoteTextTrack>(connection, decoder, this, &MediaPlayerPrivateRemote::removeRemoteTextTrack);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoteTextTrackConfigurationChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoteTextTrackConfigurationChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::remoteTextTrackConfigurationChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ParseWebVTTFileHeader::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ParseWebVTTFileHeader>(connection, decoder, this, &MediaPlayerPrivateRemote::parseWebVTTFileHeader);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ParseWebVTTCueData::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ParseWebVTTCueData>(connection, decoder, this, &MediaPlayerPrivateRemote::parseWebVTTCueData);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ParseWebVTTCueDataStruct::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ParseWebVTTCueDataStruct>(connection, decoder, this, &MediaPlayerPrivateRemote::parseWebVTTCueDataStruct);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddDataCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddDataCue>(connection, decoder, this, &MediaPlayerPrivateRemote::addDataCue);
        return;
    }
#if ENABLE(DATACUE_VALUE)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddDataCueWithType::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddDataCueWithType>(connection, decoder, this, &MediaPlayerPrivateRemote::addDataCueWithType);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::UpdateDataCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::UpdateDataCue>(connection, decoder, this, &MediaPlayerPrivateRemote::updateDataCue);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoveDataCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoveDataCue>(connection, decoder, this, &MediaPlayerPrivateRemote::removeDataCue);
        return;
    }
#endif
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::AddGenericCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::AddGenericCue>(connection, decoder, this, &MediaPlayerPrivateRemote::addGenericCue);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::UpdateGenericCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::UpdateGenericCue>(connection, decoder, this, &MediaPlayerPrivateRemote::updateGenericCue);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::RemoveGenericCue::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::RemoveGenericCue>(connection, decoder, this, &MediaPlayerPrivateRemote::removeGenericCue);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ResourceNotSupported::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ResourceNotSupported>(connection, decoder, this, &MediaPlayerPrivateRemote::resourceNotSupported);
        return;
    }
#if ENABLE(ENCRYPTED_MEDIA)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::WaitingForKeyChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::WaitingForKeyChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::waitingForKeyChanged);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::InitializationDataEncountered::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::InitializationDataEncountered>(connection, decoder, this, &MediaPlayerPrivateRemote::initializationDataEncountered);
        return;
    }
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::MediaPlayerKeyNeeded::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::MediaPlayerKeyNeeded>(connection, decoder, this, &MediaPlayerPrivateRemote::mediaPlayerKeyNeeded);
        return;
    }
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::CurrentPlaybackTargetIsWirelessChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::CurrentPlaybackTargetIsWirelessChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::currentPlaybackTargetIsWirelessChanged);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::GetRawCookies::name()) {
        IPC::handleMessageAsync<Messages::MediaPlayerPrivateRemote::GetRawCookies>(connection, decoder, this, &MediaPlayerPrivateRemote::getRawCookies);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::PushVideoFrameMetadata::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::PushVideoFrameMetadata>(connection, decoder, this, &MediaPlayerPrivateRemote::pushVideoFrameMetadata);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::LayerHostingContextChanged::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::LayerHostingContextChanged>(connection, decoder, this, &MediaPlayerPrivateRemote::layerHostingContextChanged);
        return;
    }
#endif
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::CommitAllTransactions::name()) {
        IPC::handleMessageAsync<Messages::MediaPlayerPrivateRemote::CommitAllTransactions>(connection, decoder, this, &MediaPlayerPrivateRemote::commitAllTransactions);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::ReportGPUMemoryFootprint::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::ReportGPUMemoryFootprint>(connection, decoder, this, &MediaPlayerPrivateRemote::reportGPUMemoryFootprint);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::SendInternalMessage::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::SendInternalMessage>(connection, decoder, this, &MediaPlayerPrivateRemote::sendInternalMessage);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::CreateResourceLoader::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::CreateResourceLoader>(connection, decoder, this, &MediaPlayerPrivateRemote::createResourceLoader);
        return;
    }
    if (decoder.messageName() == Messages::MediaPlayerPrivateRemote::DestroyResourceLoader::name()) {
        IPC::handleMessage<Messages::MediaPlayerPrivateRemote::DestroyResourceLoader>(connection, decoder, this, &MediaPlayerPrivateRemote::destroyResourceLoader);
        return;
    }
#if PLATFORM(IOS_FAMILY)
#endif
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_NetworkStateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::NetworkStateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ReadyStateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ReadyStateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_FirstVideoFrameAvailable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::FirstVideoFrameAvailable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_VolumeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::VolumeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_MuteChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::MuteChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_TimeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::TimeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_DurationChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::DurationChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_PlaybackStateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::PlaybackStateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_EngineFailedToLoad>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::EngineFailedToLoad::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_UpdateCachedState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::UpdateCachedState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_UpdatePlaybackQualityMetrics>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::UpdatePlaybackQualityMetrics::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CharacteristicChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CharacteristicChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_SizeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::SizeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RenderingModeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RenderingModeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CurrentTimeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CurrentTimeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddRemoteAudioTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddRemoteAudioTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoveRemoteAudioTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoveRemoteAudioTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoteAudioTrackConfigurationChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoteAudioTrackConfigurationChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddRemoteVideoTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddRemoteVideoTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoveRemoteVideoTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoveRemoteVideoTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoteVideoTrackConfigurationChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoteVideoTrackConfigurationChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddRemoteTextTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddRemoteTextTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoveRemoteTextTrack>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoveRemoteTextTrack::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoteTextTrackConfigurationChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoteTextTrackConfigurationChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ParseWebVTTFileHeader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ParseWebVTTFileHeader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ParseWebVTTCueData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ParseWebVTTCueData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ParseWebVTTCueDataStruct>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ParseWebVTTCueDataStruct::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddDataCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddDataCue::Arguments>(globalObject, decoder);
}
#if ENABLE(DATACUE_VALUE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddDataCueWithType>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddDataCueWithType::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_UpdateDataCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::UpdateDataCue::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoveDataCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoveDataCue::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_AddGenericCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::AddGenericCue::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_UpdateGenericCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::UpdateGenericCue::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_RemoveGenericCue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::RemoveGenericCue::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ResourceNotSupported>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ResourceNotSupported::Arguments>(globalObject, decoder);
}
#if ENABLE(ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_WaitingForKeyChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::WaitingForKeyChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_InitializationDataEncountered>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::InitializationDataEncountered::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_MediaPlayerKeyNeeded>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::MediaPlayerKeyNeeded::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CurrentPlaybackTargetIsWirelessChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CurrentPlaybackTargetIsWirelessChanged::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_GetRawCookies>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::GetRawCookies::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::MediaPlayerPrivateRemote_GetRawCookies>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::GetRawCookies::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_PushVideoFrameMetadata>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::PushVideoFrameMetadata::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_LayerHostingContextChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::LayerHostingContextChanged::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CommitAllTransactions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CommitAllTransactions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::MediaPlayerPrivateRemote_CommitAllTransactions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CommitAllTransactions::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_ReportGPUMemoryFootprint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::ReportGPUMemoryFootprint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_SendInternalMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::SendInternalMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CreateResourceLoader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CreateResourceLoader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_DestroyResourceLoader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::DestroyResourceLoader::Arguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_GetRawCookiesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::GetRawCookiesReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::MediaPlayerPrivateRemote_CommitAllTransactionsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::MediaPlayerPrivateRemote::CommitAllTransactionsReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
