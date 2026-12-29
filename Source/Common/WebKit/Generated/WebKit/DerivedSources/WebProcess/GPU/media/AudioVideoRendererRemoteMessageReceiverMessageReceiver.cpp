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
#include "AudioVideoRendererRemoteMessageReceiver.h"

#include "ArgumentCoders.h" // NOLINT
#include "AudioVideoRendererRemoteMessageReceiverMessages.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteAudioVideoRendererState.h" // NOLINT
#include <WebCore/AudioVideoRenderer.h> // NOLINT
#include <WebCore/FloatSize.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/HostingContext.h> // NOLINT
#endif
#include <WebCore/PlatformMediaError.h> // NOLINT
#include <WebCore/VideoPlaybackQualityMetrics.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/MediaTime.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void AudioVideoRendererRemoteMessageReceiver::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::ReadyForMoreMediaData::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::ReadyForMoreMediaData>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::readyForMoreMediaData);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::FirstFrameAvailable::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::FirstFrameAvailable>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::firstFrameAvailable);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::HasAvailableVideoFrame::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::HasAvailableVideoFrame>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::hasAvailableVideoFrame);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::RequiresFlushToResume::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::RequiresFlushToResume>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::requiresFlushToResume);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::RenderingModeChanged::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::RenderingModeChanged>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::renderingModeChanged);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::SizeChanged::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::SizeChanged>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::sizeChanged);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::TrackNeedsReenqueuing::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::TrackNeedsReenqueuing>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::trackNeedsReenqueuing);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::EffectiveRateChanged::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::EffectiveRateChanged>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::effectiveRateChanged);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::TaskTimeReached::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::TaskTimeReached>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::taskTimeReached);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::ErrorOccurred::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::ErrorOccurred>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::errorOccurred);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::StateUpdate::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::StateUpdate>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::stateUpdate);
        return;
    }
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::UpdatePlaybackQualityMetrics::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::UpdatePlaybackQualityMetrics>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::updatePlaybackQualityMetrics);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::AudioVideoRendererRemoteMessageReceiver::LayerHostingContextChanged::name()) {
        IPC::handleMessage<Messages::AudioVideoRendererRemoteMessageReceiver::LayerHostingContextChanged>(connection, decoder, this, &AudioVideoRendererRemoteMessageReceiver::layerHostingContextChanged);
        return;
    }
#endif
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_ReadyForMoreMediaData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::ReadyForMoreMediaData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_FirstFrameAvailable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::FirstFrameAvailable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_HasAvailableVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::HasAvailableVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_RequiresFlushToResume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::RequiresFlushToResume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_RenderingModeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::RenderingModeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_SizeChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::SizeChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_TrackNeedsReenqueuing>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::TrackNeedsReenqueuing::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_EffectiveRateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::EffectiveRateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_TaskTimeReached>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::TaskTimeReached::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_ErrorOccurred>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::ErrorOccurred::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_StateUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::StateUpdate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_UpdatePlaybackQualityMetrics>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::UpdatePlaybackQualityMetrics::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::AudioVideoRendererRemoteMessageReceiver_LayerHostingContextChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::AudioVideoRendererRemoteMessageReceiver::LayerHostingContextChanged::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
