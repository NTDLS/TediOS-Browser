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
#include "RemoteMediaSessionManagerProxy.h"

#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if USE(AUDIO_SESSION)
#include "RemoteAudioSessionConfiguration.h" // NOLINT
#endif
#include "RemoteMediaSessionManagerProxyMessages.h" // NOLINT
#include "RemoteMediaSessionState.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include <WebCore/PlatformMediaSessionTypes.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteMediaSessionManagerProxy::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess(connection);
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !(sharedPreferences->remoteMediaSessionManagerEnabled || sharedPreferences->siteIsolationEnabled)) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver RemoteMediaSessionManagerProxy", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::UpdateMediaSessionState::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::UpdateMediaSessionState>(connection, decoder, this, &RemoteMediaSessionManagerProxy::updateMediaSessionState);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::AddMediaSession::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::AddMediaSession>(connection, decoder, this, &RemoteMediaSessionManagerProxy::addMediaSession);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoveMediaSession::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoveMediaSession>(connection, decoder, this, &RemoteMediaSessionManagerProxy::removeMediaSession);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::SetCurrentMediaSession::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::SetCurrentMediaSession>(connection, decoder, this, &RemoteMediaSessionManagerProxy::setCurrentMediaSession);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::MediaSessionStateChanged::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::MediaSessionStateChanged>(connection, decoder, this, &RemoteMediaSessionManagerProxy::mediaSessionStateChanged);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::AddMediaSessionRestriction::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::AddMediaSessionRestriction>(connection, decoder, this, &RemoteMediaSessionManagerProxy::addMediaSessionRestriction);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoveMediaSessionRestriction::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoveMediaSessionRestriction>(connection, decoder, this, &RemoteMediaSessionManagerProxy::removeMediaSessionRestriction);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::ResetMediaSessionRestrictions::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::ResetMediaSessionRestrictions>(connection, decoder, this, &RemoteMediaSessionManagerProxy::resetMediaSessionRestrictions);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::MediaSessionWillBeginPlayback::name()) {
        IPC::handleMessageAsync<Messages::RemoteMediaSessionManagerProxy::MediaSessionWillBeginPlayback>(connection, decoder, this, &RemoteMediaSessionManagerProxy::mediaSessionWillBeginPlayback);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeActive::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeActive>(connection, decoder, this, &RemoteMediaSessionManagerProxy::remoteAudioHardwareDidBecomeActive);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeInactive::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeInactive>(connection, decoder, this, &RemoteMediaSessionManagerProxy::remoteAudioHardwareDidBecomeInactive);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoteAudioOutputDeviceChanged::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoteAudioOutputDeviceChanged>(connection, decoder, this, &RemoteMediaSessionManagerProxy::remoteAudioOutputDeviceChanged);
        return;
    }
#endif
#if USE(AUDIO_SESSION)
    if (decoder.messageName() == Messages::RemoteMediaSessionManagerProxy::RemoteAudioConfigurationChanged::name()) {
        IPC::handleMessage<Messages::RemoteMediaSessionManagerProxy::RemoteAudioConfigurationChanged>(connection, decoder, this, &RemoteMediaSessionManagerProxy::remoteAudioConfigurationChanged);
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

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_UpdateMediaSessionState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::UpdateMediaSessionState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_AddMediaSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::AddMediaSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoveMediaSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoveMediaSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_SetCurrentMediaSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::SetCurrentMediaSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_MediaSessionStateChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::MediaSessionStateChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_AddMediaSessionRestriction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::AddMediaSessionRestriction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoveMediaSessionRestriction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoveMediaSessionRestriction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_ResetMediaSessionRestrictions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::ResetMediaSessionRestrictions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::MediaSessionWillBeginPlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::MediaSessionWillBeginPlayback::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeActive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeActive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeInactive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoteAudioHardwareDidBecomeInactive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoteAudioOutputDeviceChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoteAudioOutputDeviceChanged::Arguments>(globalObject, decoder);
}
#endif
#if USE(AUDIO_SESSION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_RemoteAudioConfigurationChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::RemoteAudioConfigurationChanged::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlaybackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMediaSessionManagerProxy::MediaSessionWillBeginPlaybackReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(VIDEO) || ENABLE(WEB_AUDIO)
