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
#if PLATFORM(COCOA) && ENABLE(GPU_PROCESS)
#include "RemoteAudioSourceProviderManager.h"

#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteAudioSourceProviderManagerMessages.h" // NOLINT
#include "SharedCARingBuffer.h" // NOLINT
#include <WebCore/CAAudioStreamDescription.h> // NOLINT
#include <WebCore/MediaPlayerIdentifier.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteAudioSourceProviderManager::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::RemoteAudioSourceProviderManager::AudioStorageChanged::name()) {
        IPC::handleMessage<Messages::RemoteAudioSourceProviderManager::AudioStorageChanged>(connection, decoder, this, &RemoteAudioSourceProviderManager::audioStorageChanged);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioSourceProviderManager::SetNeedsFlush::name()) {
        IPC::handleMessage<Messages::RemoteAudioSourceProviderManager::SetNeedsFlush>(connection, decoder, this, &RemoteAudioSourceProviderManager::setNeedsFlush);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioSourceProviderManager::SetPlaybackRate::name()) {
        IPC::handleMessage<Messages::RemoteAudioSourceProviderManager::SetPlaybackRate>(connection, decoder, this, &RemoteAudioSourceProviderManager::setPlaybackRate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioSourceProviderManager::SetPreservesPitch::name()) {
        IPC::handleMessage<Messages::RemoteAudioSourceProviderManager::SetPreservesPitch>(connection, decoder, this, &RemoteAudioSourceProviderManager::setPreservesPitch);
        return;
    }
    if (decoder.messageName() == Messages::RemoteAudioSourceProviderManager::SetVolume::name()) {
        IPC::handleMessage<Messages::RemoteAudioSourceProviderManager::SetVolume>(connection, decoder, this, &RemoteAudioSourceProviderManager::setVolume);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioSourceProviderManager_AudioStorageChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioSourceProviderManager::AudioStorageChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioSourceProviderManager_SetNeedsFlush>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioSourceProviderManager::SetNeedsFlush::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioSourceProviderManager_SetPlaybackRate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioSourceProviderManager::SetPlaybackRate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioSourceProviderManager_SetPreservesPitch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioSourceProviderManager::SetPreservesPitch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteAudioSourceProviderManager_SetVolume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteAudioSourceProviderManager::SetVolume::Arguments>(globalObject, decoder);
}

}

#endif


#endif // PLATFORM(COCOA) && ENABLE(GPU_PROCESS)
