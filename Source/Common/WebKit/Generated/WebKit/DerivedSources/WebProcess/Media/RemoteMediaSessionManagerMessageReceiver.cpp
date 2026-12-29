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
#if ENABLE(VIDEO) || ENABLE(WEB_AUDIO)
#include "RemoteMediaSessionManager.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteMediaSessionManagerMessages.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#if USE(AUDIO_SESSION)
#include <WebCore/AudioSession.h> // NOLINT
#endif
#include <WebCore/MediaSessionIdentifier.h> // NOLINT
#include <optional> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteMediaSessionManager::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !(sharedPreferences->remoteMediaSessionManagerEnabled || sharedPreferences->siteIsolationEnabled)) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver RemoteMediaSessionManager", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::ClientShouldResumeAutoplaying::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::ClientShouldResumeAutoplaying>(connection, decoder, this, &RemoteMediaSessionManager::clientShouldResumeAutoplaying);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::ClientMayResumePlayback::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::ClientMayResumePlayback>(connection, decoder, this, &RemoteMediaSessionManager::clientMayResumePlayback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::ClientShouldSuspendPlayback::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::ClientShouldSuspendPlayback>(connection, decoder, this, &RemoteMediaSessionManager::clientShouldSuspendPlayback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::ClientSetShouldPlayToPlaybackTarget::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::ClientSetShouldPlayToPlaybackTarget>(connection, decoder, this, &RemoteMediaSessionManager::clientSetShouldPlayToPlaybackTarget);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::SetCurrentMediaSession::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::SetCurrentMediaSession>(connection, decoder, this, &RemoteMediaSessionManager::setCurrentMediaSession);
        return;
    }
#if USE(AUDIO_SESSION)
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::SetAudioSessionCategory::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::SetAudioSessionCategory>(connection, decoder, this, &RemoteMediaSessionManager::setAudioSessionCategory);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManager::SetAudioSessionPreferredBufferSize::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManager::SetAudioSessionPreferredBufferSize>(connection, decoder, this, &RemoteMediaSessionManager::setAudioSessionPreferredBufferSize);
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

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_ClientShouldResumeAutoplaying>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::ClientShouldResumeAutoplaying::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_ClientMayResumePlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::ClientMayResumePlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_ClientShouldSuspendPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::ClientShouldSuspendPlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_ClientSetShouldPlayToPlaybackTarget>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::ClientSetShouldPlayToPlaybackTarget::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_SetCurrentMediaSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::SetCurrentMediaSession::Arguments>(globalObject, decoder);
}
#if USE(AUDIO_SESSION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_SetAudioSessionCategory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::SetAudioSessionCategory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManager_SetAudioSessionPreferredBufferSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManager::SetAudioSessionPreferredBufferSize::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(VIDEO) || ENABLE(WEB_AUDIO)
