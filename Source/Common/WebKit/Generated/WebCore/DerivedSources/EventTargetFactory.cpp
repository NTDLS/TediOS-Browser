/*
 * THIS FILE WAS AUTOMATICALLY GENERATED, DO NOT EDIT.
 *
 * Copyright (C) 2011 Google Inc. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY GOOGLE, INC. ``AS IS'' AND ANY
 * EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED.  IN NO EVENT SHALL APPLE INC. OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
 * PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY
 * OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include "config.h"
#include "EventTargetHeaders.h"

#include "JSDOMGlobalObject.h"
#include "JSDOMWrapperCache.h"
#include "JSDOMBindingFacade.h"

namespace WebCore {

JSC::JSValue toJS(JSC::JSGlobalObject* state, JSDOMGlobalObject* globalObject, EventTarget& impl)
{
    switch (impl.eventTargetInterface()) {
    case EventTargetInterfaceType::Invalid:
        ASSERT_NOT_REACHED();
        break;
    case EventTargetInterfaceType::EventTarget:
        break;
    case EventTargetInterfaceType::AbortSignal:
        return toJS(state, globalObject, downcast<AbortSignal>(impl));
#if ENABLE(APPLE_PAY)
    case EventTargetInterfaceType::ApplePaySession:
        return toJS(state, globalObject, downcast<ApplePaySession>(impl));
#endif
#if ENABLE(WEB_AUDIO)
    case EventTargetInterfaceType::AudioNode:
        return toJS(state, globalObject, downcast<AudioNode>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::AudioTrackList:
        return toJS(state, globalObject, downcast<AudioTrackList>(impl));
#endif
    case EventTargetInterfaceType::BackgroundFetchRegistration:
        return toJS(state, globalObject, downcast<BackgroundFetchRegistration>(impl));
#if ENABLE(WEB_AUDIO)
    case EventTargetInterfaceType::BaseAudioContext:
        return toJS(state, globalObject, downcast<BaseAudioContext>(impl));
#endif
    case EventTargetInterfaceType::BroadcastChannel:
        return toJS(state, globalObject, downcast<BroadcastChannel>(impl));
    case EventTargetInterfaceType::Clipboard:
        return toJS(state, globalObject, downcast<Clipboard>(impl));
    case EventTargetInterfaceType::CloseWatcher:
        return toJS(state, globalObject, downcast<CloseWatcher>(impl));
    case EventTargetInterfaceType::CookieStore:
        return toJS(state, globalObject, downcast<CookieStore>(impl));
#if ENABLE(DOM_AUDIO_SESSION)
    case EventTargetInterfaceType::DOMAudioSession:
        return toJS(state, globalObject, downcast<DOMAudioSession>(impl));
#endif
    case EventTargetInterfaceType::DOMWindow:
        return toJS(state, globalObject, downcast<DOMWindow>(impl));
    case EventTargetInterfaceType::DedicatedWorkerGlobalScope:
        return toJS(state, globalObject, downcast<DedicatedWorkerGlobalScope>(impl));
    case EventTargetInterfaceType::EventSource:
        return toJS(state, globalObject, downcast<EventSource>(impl));
    case EventTargetInterfaceType::FileReader:
        return toJS(state, globalObject, downcast<FileReader>(impl));
    case EventTargetInterfaceType::FontFaceSet:
        return toJS(state, globalObject, downcast<FontFaceSet>(impl));
    case EventTargetInterfaceType::GPUDevice:
        return toJS(state, globalObject, downcast<GPUDevice>(impl));
    case EventTargetInterfaceType::IDBDatabase:
        return toJS(state, globalObject, downcast<IDBDatabase>(impl));
    case EventTargetInterfaceType::IDBOpenDBRequest:
        return toJS(state, globalObject, downcast<IDBOpenDBRequest>(impl));
    case EventTargetInterfaceType::IDBRequest:
        return toJS(state, globalObject, downcast<IDBRequest>(impl));
    case EventTargetInterfaceType::IDBTransaction:
        return toJS(state, globalObject, downcast<IDBTransaction>(impl));
#if ENABLE(MEDIA_SOURCE)
    case EventTargetInterfaceType::ManagedMediaSource:
        return toJS(state, globalObject, downcast<ManagedMediaSource>(impl));
#endif
#if ENABLE(MEDIA_SOURCE)
    case EventTargetInterfaceType::ManagedSourceBuffer:
        return toJS(state, globalObject, downcast<ManagedSourceBuffer>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::MediaController:
        return toJS(state, globalObject, downcast<MediaController>(impl));
#endif
#if ENABLE(MEDIA_STREAM)
    case EventTargetInterfaceType::MediaDevices:
        return toJS(state, globalObject, downcast<MediaDevices>(impl));
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    case EventTargetInterfaceType::MediaKeySession:
        return toJS(state, globalObject, downcast<MediaKeySession>(impl));
#endif
    case EventTargetInterfaceType::MediaQueryList:
        return toJS(state, globalObject, downcast<MediaQueryList>(impl));
#if ENABLE(MEDIA_RECORDER)
    case EventTargetInterfaceType::MediaRecorder:
        return toJS(state, globalObject, downcast<MediaRecorder>(impl));
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    case EventTargetInterfaceType::MediaSessionCoordinator:
        return toJS(state, globalObject, downcast<MediaSessionCoordinator>(impl));
#endif
#if ENABLE(MEDIA_SOURCE)
    case EventTargetInterfaceType::MediaSource:
        return toJS(state, globalObject, downcast<MediaSource>(impl));
#endif
#if ENABLE(MEDIA_STREAM)
    case EventTargetInterfaceType::MediaStream:
        return toJS(state, globalObject, downcast<MediaStream>(impl));
#endif
#if ENABLE(MEDIA_STREAM)
    case EventTargetInterfaceType::MediaStreamTrack:
        return toJS(state, globalObject, downcast<MediaStreamTrack>(impl));
#endif
    case EventTargetInterfaceType::MessagePort:
        return toJS(state, globalObject, downcast<MessagePort>(impl));
    case EventTargetInterfaceType::Navigation:
        return toJS(state, globalObject, downcast<Navigation>(impl));
    case EventTargetInterfaceType::NavigationHistoryEntry:
        return toJS(state, globalObject, downcast<NavigationHistoryEntry>(impl));
    case EventTargetInterfaceType::Node:
        return toJS(state, globalObject, downcast<Node>(impl));
#if ENABLE(NOTIFICATIONS)
    case EventTargetInterfaceType::Notification:
        return toJS(state, globalObject, downcast<Notification>(impl));
#endif
#if ENABLE(OFFSCREEN_CANVAS)
    case EventTargetInterfaceType::OffscreenCanvas:
        return toJS(state, globalObject, downcast<OffscreenCanvas>(impl));
#endif
#if ENABLE(PAYMENT_REQUEST)
    case EventTargetInterfaceType::PaymentRequest:
        return toJS(state, globalObject, downcast<PaymentRequest>(impl));
#endif
#if ENABLE(PAYMENT_REQUEST)
    case EventTargetInterfaceType::PaymentResponse:
        return toJS(state, globalObject, downcast<PaymentResponse>(impl));
#endif
    case EventTargetInterfaceType::Performance:
        return toJS(state, globalObject, downcast<Performance>(impl));
    case EventTargetInterfaceType::PermissionStatus:
        return toJS(state, globalObject, downcast<PermissionStatus>(impl));
#if ENABLE(PICTURE_IN_PICTURE_API)
    case EventTargetInterfaceType::PictureInPictureWindow:
        return toJS(state, globalObject, downcast<PictureInPictureWindow>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCDTMFSender:
        return toJS(state, globalObject, downcast<RTCDTMFSender>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCDataChannel:
        return toJS(state, globalObject, downcast<RTCDataChannel>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCDtlsTransport:
        return toJS(state, globalObject, downcast<RTCDtlsTransport>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCIceTransport:
        return toJS(state, globalObject, downcast<RTCIceTransport>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCPeerConnection:
        return toJS(state, globalObject, downcast<RTCPeerConnection>(impl));
#endif
#if ENABLE(WEB_RTC)
    case EventTargetInterfaceType::RTCSctpTransport:
        return toJS(state, globalObject, downcast<RTCSctpTransport>(impl));
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    case EventTargetInterfaceType::RemotePlayback:
        return toJS(state, globalObject, downcast<RemotePlayback>(impl));
#endif
    case EventTargetInterfaceType::ScreenOrientation:
        return toJS(state, globalObject, downcast<ScreenOrientation>(impl));
    case EventTargetInterfaceType::ServiceWorker:
        return toJS(state, globalObject, downcast<ServiceWorker>(impl));
    case EventTargetInterfaceType::ServiceWorkerContainer:
        return toJS(state, globalObject, downcast<ServiceWorkerContainer>(impl));
    case EventTargetInterfaceType::ServiceWorkerGlobalScope:
        return toJS(state, globalObject, downcast<ServiceWorkerGlobalScope>(impl));
    case EventTargetInterfaceType::ServiceWorkerRegistration:
        return toJS(state, globalObject, downcast<ServiceWorkerRegistration>(impl));
    case EventTargetInterfaceType::SharedWorker:
        return toJS(state, globalObject, downcast<SharedWorker>(impl));
    case EventTargetInterfaceType::SharedWorkerGlobalScope:
        return toJS(state, globalObject, downcast<SharedWorkerGlobalScope>(impl));
#if ENABLE(MEDIA_SOURCE)
    case EventTargetInterfaceType::SourceBuffer:
        return toJS(state, globalObject, downcast<SourceBuffer>(impl));
#endif
#if ENABLE(MEDIA_SOURCE)
    case EventTargetInterfaceType::SourceBufferList:
        return toJS(state, globalObject, downcast<SourceBufferList>(impl));
#endif
    case EventTargetInterfaceType::SpeechRecognition:
        return toJS(state, globalObject, downcast<SpeechRecognition>(impl));
#if ENABLE(SPEECH_SYNTHESIS)
    case EventTargetInterfaceType::SpeechSynthesis:
        return toJS(state, globalObject, downcast<SpeechSynthesis>(impl));
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    case EventTargetInterfaceType::SpeechSynthesisUtterance:
        return toJS(state, globalObject, downcast<SpeechSynthesisUtterance>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::TextTrack:
        return toJS(state, globalObject, downcast<TextTrack>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::TextTrackCue:
        return toJS(state, globalObject, downcast<TextTrackCue>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::TextTrackCueGeneric:
        return toJS(state, globalObject, downcast<TextTrackCueGeneric>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::TextTrackList:
        return toJS(state, globalObject, downcast<TextTrackList>(impl));
#endif
#if ENABLE(VIDEO)
    case EventTargetInterfaceType::VideoTrackList:
        return toJS(state, globalObject, downcast<VideoTrackList>(impl));
#endif
    case EventTargetInterfaceType::VisualViewport:
        return toJS(state, globalObject, downcast<VisualViewport>(impl));
    case EventTargetInterfaceType::WakeLockSentinel:
        return toJS(state, globalObject, downcast<WakeLockSentinel>(impl));
    case EventTargetInterfaceType::WebAnimation:
        return toJS(state, globalObject, downcast<WebAnimation>(impl));
#if ENABLE(WEB_CODECS)
    case EventTargetInterfaceType::WebCodecsAudioDecoder:
        return toJS(state, globalObject, downcast<WebCodecsAudioDecoder>(impl));
#endif
#if ENABLE(WEB_CODECS)
    case EventTargetInterfaceType::WebCodecsAudioEncoder:
        return toJS(state, globalObject, downcast<WebCodecsAudioEncoder>(impl));
#endif
#if ENABLE(WEB_CODECS)
    case EventTargetInterfaceType::WebCodecsVideoDecoder:
        return toJS(state, globalObject, downcast<WebCodecsVideoDecoder>(impl));
#endif
#if ENABLE(WEB_CODECS)
    case EventTargetInterfaceType::WebCodecsVideoEncoder:
        return toJS(state, globalObject, downcast<WebCodecsVideoEncoder>(impl));
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    case EventTargetInterfaceType::WebKitMediaKeySession:
        return toJS(state, globalObject, downcast<WebKitMediaKeySession>(impl));
#endif
    case EventTargetInterfaceType::WebSocket:
        return toJS(state, globalObject, downcast<WebSocket>(impl));
#if ENABLE(WEBXR)
    case EventTargetInterfaceType::WebXRLayer:
        return toJS(state, globalObject, downcast<WebXRLayer>(impl));
#endif
#if ENABLE(WEBXR)
    case EventTargetInterfaceType::WebXRSession:
        return toJS(state, globalObject, downcast<WebXRSession>(impl));
#endif
#if ENABLE(WEBXR)
    case EventTargetInterfaceType::WebXRSpace:
        return toJS(state, globalObject, downcast<WebXRSpace>(impl));
#endif
#if ENABLE(WEBXR)
    case EventTargetInterfaceType::WebXRSystem:
        return toJS(state, globalObject, downcast<WebXRSystem>(impl));
#endif
    case EventTargetInterfaceType::Worker:
        return toJS(state, globalObject, downcast<Worker>(impl));
    case EventTargetInterfaceType::WorkletGlobalScope:
        return toJS(state, globalObject, downcast<WorkletGlobalScope>(impl));
    case EventTargetInterfaceType::XMLHttpRequest:
        return toJS(state, globalObject, downcast<XMLHttpRequest>(impl));
    case EventTargetInterfaceType::XMLHttpRequestUpload:
        return toJS(state, globalObject, downcast<XMLHttpRequestUpload>(impl));
    }
    return wrap(state, globalObject, impl);
}

} // namespace WebCore
