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
#include "MessageNames.h"

namespace IPC::Detail {

const MessageDescriptionsArray messageDescriptions {
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_EffectiveRateChanged"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_ErrorOccurred"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_FirstFrameAvailable"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_HasAvailableVideoFrame"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_LayerHostingContextChanged"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_ReadyForMoreMediaData"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_RenderingModeChanged"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_RequiresFlushToResume"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_SizeChanged"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_StateUpdate"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_TaskTimeReached"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_TrackNeedsReenqueuing"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AudioVideoRendererRemoteMessageReceiver_UpdatePlaybackQualityMetrics"_s, ReceiverName::AudioVideoRendererRemoteMessageReceiver, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "AuthenticationManager_CompleteAuthenticationChallenge"_s, ReceiverName::AuthenticationManager, false, false, false, ProcessName::UI, ProcessName::Networking },
#if OS(LINUX) && !OS(ANDROID)
    MessageDescription { "AuxiliaryProcess_DidReceiveMemoryPressureEvent"_s, ReceiverName::AuxiliaryProcess, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
    MessageDescription { "AuxiliaryProcess_MainThreadPing"_s, ReceiverName::AuxiliaryProcess, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "AuxiliaryProcess_MainThreadPingReply"_s, ReceiverName::AuxiliaryProcess, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
#if ENABLE(CFPREFS_DIRECT_MODE)
    MessageDescription { "AuxiliaryProcess_PreferenceDidUpdate"_s, ReceiverName::AuxiliaryProcess, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
    MessageDescription { "AuxiliaryProcess_SetProcessSuppressionEnabled"_s, ReceiverName::AuxiliaryProcess, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "AuxiliaryProcess_ShutDown"_s, ReceiverName::AuxiliaryProcess, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#if ENABLE(ISO18013_DOCUMENT_REQUEST_INFO) || !ENABLE(ISO18013_DOCUMENT_REQUEST_INFO)
    MessageDescription { "DigitalCredentialsCoordinator_ProvideRawDigitalCredentialRequests"_s, ReceiverName::DigitalCredentialsCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DigitalCredentialsCoordinator_ProvideRawDigitalCredentialRequestsReply"_s, ReceiverName::DigitalCredentialsCoordinator, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "DownloadProxy_DecideDestinationWithSuggestedFilename"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DecideDestinationWithSuggestedFilenameReply"_s, ReceiverName::DownloadProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "DownloadProxy_DidCreateDestination"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidFail"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidFinish"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidReceiveAuthenticationChallenge"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidReceiveData"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if HAVE(MODERN_DOWNLOADPROGRESS)
    MessageDescription { "DownloadProxy_DidReceiveFinalURL"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidReceivePlaceholderURL"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_DidReceivePlaceholderURLReply"_s, ReceiverName::DownloadProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "DownloadProxy_DidStart"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if HAVE(MODERN_DOWNLOADPROGRESS)
    MessageDescription { "DownloadProxy_DidStartUpdatingProgress"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "DownloadProxy_WillSendRequest"_s, ReceiverName::DownloadProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "DownloadProxy_WillSendRequestReply"_s, ReceiverName::DownloadProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "DrawingAreaProxy_DidFirstLayerFlush"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "DrawingAreaProxy_DispatchPresentationCallbacksAfterFlushingLayers"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "DrawingAreaProxy_EnterAcceleratedCompositingMode"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if !PLATFORM(WPE) && !PLATFORM(GTK) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    MessageDescription { "DrawingAreaProxy_ExitAcceleratedCompositingMode"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "DrawingAreaProxy_Update"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "DrawingAreaProxy_UpdateAcceleratedCompositingMode"_s, ReceiverName::DrawingAreaProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "DrawingArea_AcceleratedAnimationDidEnd"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_AcceleratedAnimationDidStart"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
    MessageDescription { "DrawingArea_AdjustTransientZoom"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_CommitTransientZoom"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_CommitTransientZoomReply"_s, ReceiverName::DrawingArea, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
#if !PLATFORM(WPE) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    MessageDescription { "DrawingArea_DidDiscardBackingStore"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "DrawingArea_DispatchAfterEnsuringDrawing"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_DispatchAfterEnsuringDrawingReply"_s, ReceiverName::DrawingArea, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "DrawingArea_DisplayDidRefresh"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if !PLATFORM(WPE) && !PLATFORM(GTK) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    MessageDescription { "DrawingArea_ForceUpdate"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "DrawingArea_SetColorSpace"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "DrawingArea_SetDeviceScaleFactor"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_SetDeviceScaleFactorReply"_s, ReceiverName::DrawingArea, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "DrawingArea_SetViewExposedRect"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER) || PLATFORM(COCOA)
    MessageDescription { "DrawingArea_UpdateGeometry"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "DrawingArea_UpdateGeometryReply"_s, ReceiverName::DrawingArea, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
#if USE(GRAPHICS_LAYER_WC)
    MessageDescription { "DrawingArea_UpdateGeometryWC"_s, ReceiverName::DrawingArea, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if HAVE(DISPLAY_LINK)
    MessageDescription { "EventDispatcher_DisplayDidRefresh"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MAC_GESTURE_EVENTS)
    MessageDescription { "EventDispatcher_GestureEvent"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "EventDispatcher_GestureEventReply"_s, ReceiverName::EventDispatcher, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "EventDispatcher_PageScreenDidChange"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(MOMENTUM_EVENT_DISPATCHER)
    MessageDescription { "EventDispatcher_SetScrollingAccelerationCurve"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(IOS_TOUCH_EVENTS) || ENABLE(COORDINATED_TOUCH_EVENTS)
    MessageDescription { "EventDispatcher_TouchEvent"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "EventDispatcher_TouchEventReply"_s, ReceiverName::EventDispatcher, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "EventDispatcher_WheelEvent"_s, ReceiverName::EventDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "EventDispatcher_WheelEventReply"_s, ReceiverName::EventDispatcher, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(VIDEO)
    MessageDescription { "GPUConnectionToWebProcess_CanDecodeExtendedType"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_CanDecodeExtendedTypeReply"_s, ReceiverName::GPUConnectionToWebProcess, false, false, true, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "GPUConnectionToWebProcess_ClearNowPlayingInfo"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_ConfigureLoggingChannel"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_CreateAudioHardwareListener"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_CreateGPU"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBGL)
    MessageDescription { "GPUConnectionToWebProcess_CreateGraphicsContextGL"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUConnectionToWebProcess_CreateRemoteCommandListener"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_CreateRenderingBackend"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "GPUConnectionToWebProcess_CreateVisibilityPropagationContextForPage"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if USE(GRAPHICS_LAYER_WC)
    MessageDescription { "GPUConnectionToWebProcess_CreateWCLayerTreeHost"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "GPUConnectionToWebProcess_DestroyVisibilityPropagationContextForPage"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "GPUConnectionToWebProcess_EnsureMediaSessionHelper"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUConnectionToWebProcess_ReleaseAudioHardwareListener"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_ReleaseGPU"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBGL)
    MessageDescription { "GPUConnectionToWebProcess_ReleaseGraphicsContextGL"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUConnectionToWebProcess_ReleaseRemoteCommandListener"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "GPUConnectionToWebProcess_ReleaseRenderingBackend"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if USE(GRAPHICS_LAYER_WC)
    MessageDescription { "GPUConnectionToWebProcess_ReleaseWCLayerTreeHost"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
    MessageDescription { "GPUConnectionToWebProcess_SetDisplayCaptureEnvironment"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUConnectionToWebProcess_SetMediaOverridesForTesting"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(EXTENSION_CAPABILITIES)
    MessageDescription { "GPUConnectionToWebProcess_SetMediaPlaybackEnvironment"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUConnectionToWebProcess_SetNowPlayingInfo"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) && ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUConnectionToWebProcess_UpdateSampleBufferDisplayLayerBoundsAndPosition"_s, ReceiverName::GPUConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(ROUTING_ARBITRATION)
    MessageDescription { "GPUProcessConnection_BeginRoutingArbitrationWithCategory"_s, ReceiverName::GPUProcessConnection, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "GPUProcessConnection_BeginRoutingArbitrationWithCategoryReply"_s, ReceiverName::GPUProcessConnection, false, false, true, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcessConnection_DidInitialize"_s, ReceiverName::GPUProcessConnection, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "GPUProcessConnection_DidReceiveRemoteCommand"_s, ReceiverName::GPUProcessConnection, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(ROUTING_ARBITRATION)
    MessageDescription { "GPUProcessConnection_EndRoutingArbitration"_s, ReceiverName::GPUProcessConnection, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(COCOA)
    MessageDescription { "GPUProcessConnection_ResetAudioMediaStreamTrackRendererInternalUnit"_s, ReceiverName::GPUProcessConnection, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "GPUProcessProxy_DidCreateContextForVisibilityPropagation"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcessProxy_MicrophoneMuteStatusChanged"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#endif
    MessageDescription { "GPUProcessProxy_ProcessIsReadyToExit"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcessProxy_SetMediaCodecCapabilities"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcessProxy_StartMonitoringCaptureDeviceRotation"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#endif
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
    MessageDescription { "GPUProcessProxy_StatusBarWasTapped"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcessProxy_StatusBarWasTappedReply"_s, ReceiverName::GPUProcessProxy, false, false, true, ProcessName::UI, ProcessName::GPU },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcessProxy_StopMonitoringCaptureDeviceRotation"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#endif
    MessageDescription { "GPUProcessProxy_TerminateWebProcess"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcessProxy_VoiceActivityDetected"_s, ReceiverName::GPUProcessProxy, false, false, false, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcess_AddMockMediaDevice"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_AddSession"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#if HAVE(SCREEN_CAPTURE_KIT)
    MessageDescription { "GPUProcess_CancelGetDisplayMediaPrompt"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_ClearMockMediaDevices"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
    MessageDescription { "GPUProcess_ConsumeAudioComponentRegistrations"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_CreateGPUConnectionToWebProcess"_s, ReceiverName::GPUProcess, true, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_CreateGPUConnectionToWebProcessReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
    MessageDescription { "GPUProcess_CreateMemoryAttributionIDForTask"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_CreateMemoryAttributionIDForTaskReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_EnableMicrophoneMuteStatusAPI"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if HAVE(POWERLOG_TASK_MODE_QUERY)
    MessageDescription { "GPUProcess_EnablePowerLogging"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_InitializeGPUProcess"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_InitializeGPUProcessReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "GPUProcess_OpenDirectoryCacheInvalidated"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "GPUProcess_PostWillTakeSnapshotNotification"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_PostWillTakeSnapshotNotificationReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
    MessageDescription { "GPUProcess_PrepareToSuspend"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_PrepareToSuspendReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcess_ProcessDidResume"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#if HAVE(SCREEN_CAPTURE_KIT)
    MessageDescription { "GPUProcess_PromptForGetDisplayMedia"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_PromptForGetDisplayMediaReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "GPUProcess_RegisterFonts"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_ReleaseSnapshot"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_RemoveMockMediaDevice"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_RemoveSession"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
    MessageDescription { "GPUProcess_RequestSharedSimulationConnection"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_RequestSharedSimulationConnectionReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_ResetMockMediaDevices"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if USE(EXTENSIONKIT)
    MessageDescription { "GPUProcess_ResolveBookmarkDataForCacheDirectory"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_RotationAngleForCaptureDeviceChanged"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SetMockCaptureDevicesEnabled"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SetMockCaptureDevicesInterrupted"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SetMockMediaDeviceIsEphemeral"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SetOrientationForMediaCapture"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if HAVE(AUDIT_TOKEN)
    MessageDescription { "GPUProcess_SetPresentingApplicationAuditToken"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if PLATFORM(MAC)
    MessageDescription { "GPUProcess_SetScreenProperties"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_SetShouldListenToVoiceActivity"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_SharedPreferencesForWebProcessDidChange"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SharedPreferencesForWebProcessDidChangeReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcess_SinkCompletedSnapshotToBitmap"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SinkCompletedSnapshotToBitmapReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "GPUProcess_SinkCompletedSnapshotToPDF"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_SinkCompletedSnapshotToPDFReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_TriggerMockCaptureConfigurationChange"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
    MessageDescription { "GPUProcess_UnregisterMemoryAttributionID"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_UnregisterMemoryAttributionIDReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "GPUProcess_UpdateCaptureAccess"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_UpdateCaptureAccessReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
    MessageDescription { "GPUProcess_UpdateCaptureOrigin"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
#endif
    MessageDescription { "GPUProcess_UpdateGPUProcessPreferences"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_UpdateSandboxAccess"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_UserPreferredLanguagesChanged"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_WebProcessConnectionCountForTesting"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_WebProcessConnectionCountForTestingReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#if ENABLE(WEBXR)
    MessageDescription { "GPUProcess_WebXRPromptAccepted"_s, ReceiverName::GPUProcess, false, false, false, ProcessName::UI, ProcessName::GPU },
    MessageDescription { "GPUProcess_WebXRPromptAcceptedReply"_s, ReceiverName::GPUProcess, false, false, true, ProcessName::GPU, ProcessName::UI },
#endif
    MessageDescription { "IPCConnectionTester_AsyncMessage"_s, ReceiverName::IPCConnectionTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTesterProxy_WasCreated"_s, ReceiverName::IPCStreamTesterProxy, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_AsyncPing"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_AsyncPingReply"_s, ReceiverName::IPCStreamTester, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_EmptyMessage"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTesterReceiver_AsyncMessage"_s, ReceiverName::IPCTesterReceiver, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTesterReceiver_AsyncMessageReply"_s, ReceiverName::IPCTesterReceiver, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_AsyncOptionalExceptionData"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_AsyncOptionalExceptionDataReply"_s, ReceiverName::IPCTester, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_AsyncPing"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_AsyncPingReply"_s, ReceiverName::IPCTester, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_CheckTestParameter"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_CreateConnectionTester"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_CreateConnectionTesterAndSendAsyncMessages"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_CreateStreamTester"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_EmptyMessage"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_EmptyMessageWithReply"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_EmptyMessageWithReplyReply"_s, ReceiverName::IPCTester, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SendAsyncMessageToReceiver"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SendAsyncMessageToReceiverRequestingReply"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SendAsyncMessageToReceiverRequestingReplyReply"_s, ReceiverName::IPCTester, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SendSameSemaphoreBack"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SendSemaphoreBackAndSignalProtocol"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_StartMessageTesting"_s, ReceiverName::IPCTester, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "LibWebRTCCodecsProxy_CreateDecoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_CreateDecoderReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_CreateEncoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_CreateEncoderReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_DecodeFrame"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_DecodeFrameReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_EncodeFrame"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_EncodeFrameReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_FlushDecoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_FlushDecoderReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_FlushEncoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_FlushEncoderReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_InitializeEncoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_ReleaseDecoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_ReleaseEncoder"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetDecoderColorSpaceOverride"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetDecoderFormatDescription"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetEncodeRates"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetEncodeRatesReply"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecsProxy_SetFrameSize"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetRTCLoggingLevel"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetSharedVideoFrameMemory"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecsProxy_SetSharedVideoFrameSemaphore"_s, ReceiverName::LibWebRTCCodecsProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "LibWebRTCCodecs_CompletedDecoding"_s, ReceiverName::LibWebRTCCodecs, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecs_CompletedDecodingCV"_s, ReceiverName::LibWebRTCCodecs, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecs_CompletedEncoding"_s, ReceiverName::LibWebRTCCodecs, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecs_FailedDecoding"_s, ReceiverName::LibWebRTCCodecs, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCCodecs_SetEncodingConfiguration"_s, ReceiverName::LibWebRTCCodecs, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalAddressReady"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalClose"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalConnect"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalReadPacket"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalSentPacket"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "LibWebRTCNetwork_SignalUsedInterface"_s, ReceiverName::LibWebRTCNetwork, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_AddDataCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(DATACUE_VALUE)
    MessageDescription { "MediaPlayerPrivateRemote_AddDataCueWithType"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_AddGenericCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_AddRemoteAudioTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_AddRemoteTextTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_AddRemoteVideoTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_CharacteristicChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_CommitAllTransactions"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_CommitAllTransactionsReply"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, true, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "MediaPlayerPrivateRemote_CreateResourceLoader"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    MessageDescription { "MediaPlayerPrivateRemote_CurrentPlaybackTargetIsWirelessChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_CurrentTimeChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_DestroyResourceLoader"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_DurationChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_EngineFailedToLoad"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_FirstVideoFrameAvailable"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "MediaPlayerPrivateRemote_GetRawCookies"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_GetRawCookiesReply"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, true, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "MediaPlayerPrivateRemote_InitializationDataEncountered"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "MediaPlayerPrivateRemote_LayerHostingContextChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    MessageDescription { "MediaPlayerPrivateRemote_MediaPlayerKeyNeeded"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_MuteChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_NetworkStateChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ParseWebVTTCueData"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ParseWebVTTCueDataStruct"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ParseWebVTTFileHeader"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_PlaybackStateChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "MediaPlayerPrivateRemote_PushVideoFrameMetadata"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_RateChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ReadyStateChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoteAudioTrackConfigurationChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoteTextTrackConfigurationChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoteVideoTrackConfigurationChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(DATACUE_VALUE)
    MessageDescription { "MediaPlayerPrivateRemote_RemoveDataCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_RemoveGenericCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoveRemoteAudioTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoveRemoteTextTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RemoveRemoteVideoTrack"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_RenderingModeChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ReportGPUMemoryFootprint"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_ResourceNotSupported"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_SendInternalMessage"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_SizeChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_TimeChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_UpdateCachedState"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(DATACUE_VALUE)
    MessageDescription { "MediaPlayerPrivateRemote_UpdateDataCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "MediaPlayerPrivateRemote_UpdateGenericCue"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_UpdatePlaybackQualityMetrics"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "MediaPlayerPrivateRemote_VolumeChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "MediaPlayerPrivateRemote_WaitingForKeyChanged"_s, ReceiverName::MediaPlayerPrivateRemote, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "ModelConnectionToWebProcess_ConfigureLoggingChannel"_s, ReceiverName::ModelConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Model },
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "ModelConnectionToWebProcess_CreateVisibilityPropagationContextForPage"_s, ReceiverName::ModelConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Model },
    MessageDescription { "ModelConnectionToWebProcess_DestroyVisibilityPropagationContextForPage"_s, ReceiverName::ModelConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Model },
#endif
    MessageDescription { "ModelProcessConnection_DidInitialize"_s, ReceiverName::ModelProcessConnection, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessConnection_DidUnloadModelPlayer"_s, ReceiverName::ModelProcessConnection, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayerManagerProxy_CreateModelPlayer"_s, ReceiverName::ModelProcessModelPlayerManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Model },
    MessageDescription { "ModelProcessModelPlayerManagerProxy_DeleteModelPlayer"_s, ReceiverName::ModelProcessModelPlayerManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Model },
    MessageDescription { "ModelProcessModelPlayer_DidConvertModelData"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidCreateLayer"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidFailLoading"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidFinishEnvironmentMapLoading"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidFinishLoading"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidUnload"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidUpdateAnimationPlaybackState"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
    MessageDescription { "ModelProcessModelPlayer_DidUpdateEntityTransform"_s, ReceiverName::ModelProcessModelPlayer, false, false, false, ProcessName::Model, ProcessName::WebContent },
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "ModelProcessProxy_DidCreateContextForVisibilityPropagation"_s, ReceiverName::ModelProcessProxy, false, false, false, ProcessName::Model, ProcessName::UI },
#endif
    MessageDescription { "ModelProcessProxy_ProcessIsReadyToExit"_s, ReceiverName::ModelProcessProxy, false, false, false, ProcessName::Model, ProcessName::UI },
#if PLATFORM(VISION) && ENABLE(GPU_PROCESS) && HAVE(CORE_RE)
    MessageDescription { "ModelProcessProxy_RequestSharedSimulationConnection"_s, ReceiverName::ModelProcessProxy, false, false, false, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcessProxy_RequestSharedSimulationConnectionReply"_s, ReceiverName::ModelProcessProxy, false, false, true, ProcessName::UI, ProcessName::Model },
#endif
    MessageDescription { "ModelProcessProxy_TerminateWebProcess"_s, ReceiverName::ModelProcessProxy, false, false, false, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_AddSession"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_CreateModelConnectionToWebProcess"_s, ReceiverName::ModelProcess, true, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_CreateModelConnectionToWebProcessReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_InitializeModelProcess"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_InitializeModelProcessReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_ModelPlayerCountForTesting"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_ModelPlayerCountForTestingReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_PrepareToSuspend"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_PrepareToSuspendReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_ProcessDidResume"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_RemoveSession"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_SharedPreferencesForWebProcessDidChange"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_SharedPreferencesForWebProcessDidChangeReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "ModelProcess_WebProcessConnectionCountForTesting"_s, ReceiverName::ModelProcess, false, false, false, ProcessName::UI, ProcessName::Model },
    MessageDescription { "ModelProcess_WebProcessConnectionCountForTestingReply"_s, ReceiverName::ModelProcess, false, false, true, ProcessName::Model, ProcessName::UI },
    MessageDescription { "NetworkBroadcastChannelRegistry_PostMessage"_s, ReceiverName::NetworkBroadcastChannelRegistry, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkBroadcastChannelRegistry_PostMessageReply"_s, ReceiverName::NetworkBroadcastChannelRegistry, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkBroadcastChannelRegistry_RegisterChannel"_s, ReceiverName::NetworkBroadcastChannelRegistry, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkBroadcastChannelRegistry_UnregisterChannel"_s, ReceiverName::NetworkBroadcastChannelRegistry, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_AddOriginAccessAllowListEntry"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_BrowsingContextRemoved"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if (PLATFORM(MAC) && ENABLE(LAUNCHSERVICES_SANDBOX_EXTENSION_BLOCKING))
    MessageDescription { "NetworkConnectionToWebProcess_CheckInWebProcess"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_ClearFrameLoadRecordsForStorageAccess"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ClearPageSpecificData"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CloseSWContextConnection"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CloseSharedWorkerContextConnection"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(WEB_RTC)
    MessageDescription { "NetworkConnectionToWebProcess_ConnectToRTCDataChannelRemoteSource"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ConnectToRTCDataChannelRemoteSourceReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_ConvertMainResourceLoadToDownload"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesEnabled"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesEnabledReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesForDOMAsync"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesForDOMAsyncReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_CountWebSocketChannelsForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CountWebSocketChannelsForTestingReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_CreateNewMessagePortChannel"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CreateRTCProvider"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CreateRTCProviderReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_CreateSocketChannel"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_DeleteCookie"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_DeleteCookieReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#if USE(LIBRICE)
    MessageDescription { "NetworkConnectionToWebProcess_DestroyRiceBackend"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_DestroyWebTransportSession"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_DidDeliverMessagePortMessages"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_DropNonSerializableInProcessCache"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_EntangleLocalPortInThisProcessToRemote"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_EstablishSWContextConnection"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_EstablishSWContextConnectionReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_EstablishSharedWorkerContextConnection"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_EstablishSharedWorkerContextConnectionReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_GeneralStoragePathForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_GeneralStoragePathForTestingReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "NetworkConnectionToWebProcess_GetProcessDisplayName"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_GetProcessDisplayNameReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_HasStorageAccess"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_HasStorageAccessReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_InitializeWebTransportSession"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_InitializeWebTransportSessionReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(CONTENT_FILTERING)
    MessageDescription { "NetworkConnectionToWebProcess_InstallMockContentFilter"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_IsLoggedIn"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_IsLoggedInReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_IsResourceLoadFinished"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_IsResourceLoadFinishedReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_LoadImageForDecoding"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_LoadImageForDecodingReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_LoadPing"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_LogUserInteraction"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_MessagePortClosed"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_MessagePortDisentangled"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(DECLARATIVE_WEB_PUSH)
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorGetPushPermissionState"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorGetPushPermissionStateReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorGetPushSubscription"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorGetPushSubscriptionReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorSubscribeToPushService"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorSubscribeToPushServiceReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorUnsubscribeFromPushService"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_NavigatorUnsubscribeFromPushServiceReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_PageLoadCompleted"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_PingPongForServiceWorkers"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_PingPongForServiceWorkersReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_PostMessageToRemote"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_PreconnectTo"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_PrefetchDNS"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_PrioritizeResourceLoads"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_QueryStorageAccessPermission"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_QueryStorageAccessPermissionReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterBlobPathForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterBlobPathForTestingReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterBlobURL"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterBlobURLHandle"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterInternalBlobURL"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterInternalBlobURLForSlice"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterInternalBlobURLOptionallyFileBacked"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterInternalFileBlobURL"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RegisterURLSchemesAsCORSEnabled"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RemoveLoadIdentifier"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RemoveOriginAccessAllowListEntry"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RemoveStorageAccessForFrame"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RequestStorageAccess"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_RequestStorageAccessReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_RequestStorageAccessUnderOpener"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ResetOriginAccessAllowLists"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ResourceLoadStatisticsUpdated"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ResourceLoadStatisticsUpdatedReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_ScheduleResourceLoad"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SendH2Ping"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SendH2PingReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_SetCaptureExtraNetworkLoadMetricsEnabled"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SetCookieFromDOMAsync"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SetCookieFromDOMAsyncReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_SetCookiesFromDOM"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SetLoginStatus"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SetLoginStatusReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_SetRawCookie"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SetResourceLoadSchedulingMode"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "NetworkConnectionToWebProcess_ShouldOffloadIFrameForHost"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_ShouldOffloadIFrameForHostReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_StartDownload"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_StorageAccessQuirkForTopFrameDomain"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_StorageAccessQuirkForTopFrameDomainReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    MessageDescription { "NetworkConnectionToWebProcess_SubscribeToCookieChangeNotifications"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_SubscribeToCookieChangeNotificationsReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_SubscribeToStorageAccessPermissionChanges"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_TakeAllMessagesForPort"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_TakeAllMessagesForPortReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkConnectionToWebProcess_UnregisterBlobURL"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_UnregisterBlobURLHandle"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    MessageDescription { "NetworkConnectionToWebProcess_UnsubscribeFromCookieChangeNotifications"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_UnsubscribeFromStorageAccessPermissionChanges"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if PLATFORM(MAC)
    MessageDescription { "NetworkConnectionToWebProcess_UpdateActivePages"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_UseRedirectionForCurrentNavigation"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_WriteBlobsToTemporaryFilesForIndexedDB"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_WriteBlobsToTemporaryFilesForIndexedDBReply"_s, ReceiverName::NetworkConnectionToWebProcess, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkContentRuleListManager_AddContentRuleLists"_s, ReceiverName::NetworkContentRuleListManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkContentRuleListManager_Remove"_s, ReceiverName::NetworkContentRuleListManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkContentRuleListManager_RemoveAllContentRuleLists"_s, ReceiverName::NetworkContentRuleListManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkContentRuleListManager_RemoveContentRuleList"_s, ReceiverName::NetworkContentRuleListManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkMDNSRegister_RegisterMDNSName"_s, ReceiverName::NetworkMDNSRegister, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkMDNSRegister_RegisterMDNSNameReply"_s, ReceiverName::NetworkMDNSRegister, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkMDNSRegister_UnregisterMDNSNames"_s, ReceiverName::NetworkMDNSRegister, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    MessageDescription { "NetworkProcessConnection_AllCookiesDeleted"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkProcessConnection_BroadcastConsoleMessage"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(WEB_RTC)
    MessageDescription { "NetworkProcessConnection_ConnectToRTCDataChannelRemoteSource"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_ConnectToRTCDataChannelRemoteSourceReply"_s, ReceiverName::NetworkProcessConnection, false, false, true, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcessConnection_CookieAcceptPolicyChanged"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    MessageDescription { "NetworkProcessConnection_CookiesAdded"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_CookiesDeleted"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
#if ENABLE(SHAREABLE_RESOURCE)
    MessageDescription { "NetworkProcessConnection_DidCacheResource"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkProcessConnection_DidFinishPingLoad"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_DidFinishPreconnection"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_DropNonSerializableInProcessCache"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_LoadCancelledDownloadRedirectRequestInFrame"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_MessagesAvailableForPort"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_SetOnLineState"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_StorageAccessPermissionChanged"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessConnection_UpdateCachedCookiesEnabled"_s, ReceiverName::NetworkProcessConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkProcessProxy_ConsiderProcessSwapForNavigationResponse"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ConsiderProcessSwapForNavigationResponseReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "NetworkProcessProxy_ContentExtensionRules"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcessProxy_CookiesDidChange"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskDidCompleteWithError"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskDidReceiveData"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskDidReceiveResponse"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskDidReceiveResponseReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_DataTaskReceivedChallenge"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskReceivedChallengeReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_DataTaskWillPerformHTTPRedirection"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DataTaskWillPerformHTTPRedirectionReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_DeleteWebsiteDataInUIProcessForRegistrableDomains"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DeleteWebsiteDataInUIProcessForRegistrableDomainsReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_DeleteWebsiteDataInWebProcessesForOrigin"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DeleteWebsiteDataInWebProcessesForOriginReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_DidAllowPrivateTokenUsageByThirdPartyForTesting"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DidBlockLoadToKnownTracker"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DidCommitCrossSiteLoadWithDataTransferFromPrevalentResource"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if USE(SOUP)
    MessageDescription { "NetworkProcessProxy_DidExceedMemoryLimit"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcessProxy_DidNegotiateModernTLS"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DidPerformEvictionForDomains"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_DidReceiveAuthenticationChallenge"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_EndServiceWorkerBackgroundProcessing"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_EstablishRemoteWorkerContextConnectionToNetworkProcess"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_EstablishRemoteWorkerContextConnectionToNetworkProcessReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#if ENABLE(APP_BOUND_DOMAINS)
    MessageDescription { "NetworkProcessProxy_GetAppBoundDomains"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_GetAppBoundDomainsReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#endif
#if ENABLE(APPLE_PAY_REMOTE_UI)
    MessageDescription { "NetworkProcessProxy_GetPaymentCoordinatorEmbeddingUserAgent"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_GetPaymentCoordinatorEmbeddingUserAgentReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#endif
#if ENABLE(APPLE_PAY_REMOTE_UI_USES_SCENE)
    MessageDescription { "NetworkProcessProxy_GetWindowSceneAndBundleIdentifierForPaymentPresentation"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_GetWindowSceneAndBundleIdentifierForPaymentPresentationReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcessProxy_IncreaseQuota"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_LogDiagnosticMessage"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_LogDiagnosticMessageWithResult"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_LogDiagnosticMessageWithValue"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_LogTestingEvent"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_NavigateServiceWorkerClient"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_NavigateServiceWorkerClientReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_NegotiatedLegacyTLS"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_NotifyBackgroundFetchChange"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if ENABLE(APPLE_PAY_REMOTE_UI_USES_SCENE)
    MessageDescription { "NetworkProcessProxy_NotifyWillPresentPaymentUI"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcessProxy_OpenWindowFromServiceWorker"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_OpenWindowFromServiceWorkerReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_ProcessHasUnresponseServiceWorker"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_RegisterRemoteWorkerClientProcess"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ReloadExecutionContextsForOrigin"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ReloadExecutionContextsForOriginReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_RemoteWorkerContextConnectionNoLongerNeeded"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ReportConsoleMessage"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if ENABLE(NETWORK_ISSUE_REPORTING)
    MessageDescription { "NetworkProcessProxy_ReportNetworkIssue"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcessProxy_RequestBackgroundFetchPermission"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_RequestBackgroundFetchPermissionReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_RequestStorageAccessConfirm"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_RequestStorageAccessConfirmReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_ResourceLoadDidCompleteWithError"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ResourceLoadDidPerformHTTPRedirection"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ResourceLoadDidReceiveChallenge"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ResourceLoadDidReceiveResponse"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_ResourceLoadDidSendRequest"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_SetDomainsWithCrossPageStorageAccess"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_SetDomainsWithCrossPageStorageAccessReply"_s, ReceiverName::NetworkProcessProxy, false, false, true, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_SetDomainsWithUserInteraction"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_SetWebProcessHasUploads"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_StartServiceWorkerBackgroundProcessing"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_TerminateWebProcess"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcessProxy_UnregisterRemoteWorkerClientProcess"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#if USE(RUNNINGBOARD)
    MessageDescription { "NetworkProcessProxy_WakeUpWebProcessForIPC"_s, ReceiverName::NetworkProcessProxy, false, false, false, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_AbortBackgroundFetch"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AbortBackgroundFetchReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_AddAllowedFirstPartyForCookies"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AddAllowedFirstPartyForCookiesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_AddAllowedWebPageProxyIdentifier"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AddAllowedWebPageProxyIdentifierReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_AddWebPageNetworkParameters"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AddWebsiteDataStore"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
#if HAVE(WEBCONTENTRESTRICTIONS)
    MessageDescription { "NetworkProcess_AllowEvaluatedURL"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AllowEvaluatedURLReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_AllowFileAccessFromWebProcess"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AllowFileAccessFromWebProcessReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_AllowFilesAccessFromWebProcess"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AllowFilesAccessFromWebProcessReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if !PLATFORM(COCOA)
    MessageDescription { "NetworkProcess_AllowSpecificHTTPSCertificateForHost"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_AllowTLSCertificateChainForLocalPCMTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if PLATFORM(COCOA)
    MessageDescription { "NetworkProcess_AppPrivacyReportTestingData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AppPrivacyReportTestingDataReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_ApplicationDidEnterBackground"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ApplicationWillEnterForeground"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AuthorizeDownloadForWebProcess"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_AuthorizeDownloadForWebProcessReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CanPrefetchDNSForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CanPrefetchDNSForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CancelDataTask"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CancelDataTaskReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CancelDownload"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CancelDownloadReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if ENABLE(APP_BOUND_DOMAINS)
    MessageDescription { "NetworkProcess_ClearAppBoundSession"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearAppBoundSessionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "NetworkProcess_ClearAppPrivacyReportTestingData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearAppPrivacyReportTestingDataReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_ClearBundleIdentifier"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearBundleIdentifierReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClearPrevalentResource"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearPrevalentResourceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClearPrivateClickMeasurement"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearPrivateClickMeasurementReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if HAVE(NW_PROXY_CONFIG)
    MessageDescription { "NetworkProcess_ClearProxyConfigData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    MessageDescription { "NetworkProcess_ClearServiceWorkerEntitlementOverride"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearServiceWorkerEntitlementOverrideReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_ClearStorageAccessForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearStorageAccessForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClearUserInteraction"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClearUserInteractionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClickBackgroundFetch"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClickBackgroundFetchReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CloneSessionStorageForWebPage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CloseITPDatabase"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CloseITPDatabaseReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClosePCMDatabase"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ClosePCMDatabaseReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CountNonDefaultSessionSets"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CountNonDefaultSessionSetsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_CreateNetworkConnectionToWebProcess"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_CreateNetworkConnectionToWebProcessReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DataTaskWithRequest"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DataTaskWithRequestReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DeleteCookiesForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DeleteCookiesForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DeleteWebsiteData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DeleteWebsiteDataForOrigins"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DeleteWebsiteDataForOriginsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DeleteWebsiteDataReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DestroySession"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DestroySessionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DidCommitCrossSiteLoadWithDataTransfer"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DidIncreaseQuota"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    MessageDescription { "NetworkProcess_DisableServiceWorkerEntitlement"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_DomainIDExistsInDatabase"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DomainIDExistsInDatabaseReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DownloadRequest"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DumpPrivateClickMeasurement"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DumpPrivateClickMeasurementReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_DumpResourceLoadStatistics"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_DumpResourceLoadStatisticsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_EnsureSessionWithDataStoreIdentifierRemoved"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_EnsureSessionWithDataStoreIdentifierRemovedReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FetchLocalStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FetchLocalStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FetchSessionStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FetchSessionStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FetchWebsiteData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FetchWebsiteDataReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FetchWebsitesWithUserInteractions"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FetchWebsitesWithUserInteractionsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FlushCookies"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FlushCookiesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_FlushNetworkProcessIPC"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_FlushNetworkProcessIPCReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetAllBackgroundFetchIdentifiers"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetAllBackgroundFetchIdentifiersReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetAllStorageAccessEntries"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetAllStorageAccessEntriesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetAppBadgeForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetAppBadgeForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetBackgroundFetchState"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetBackgroundFetchStateReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetPendingPushMessage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetPendingPushMessageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetPendingPushMessages"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetPendingPushMessagesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GetResourceLoadStatisticsDataSummary"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GetResourceLoadStatisticsDataSummaryReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_GrantStorageAccessForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_GrantStorageAccessForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_HadUserInteraction"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HadUserInteractionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if ENABLE(APP_BOUND_DOMAINS)
    MessageDescription { "NetworkProcess_HasAppBoundSession"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HasAppBoundSessionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_HasIsolatedSession"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HasIsolatedSessionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_HasLocalStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HasLocalStorageOrCookies"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HasLocalStorageOrCookiesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_HasLocalStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_HasPushSubscriptionForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_HasPushSubscriptionForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_InitializeNetworkProcess"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_InitializeNetworkProcessReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_InsertExpiredStatisticForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_InsertExpiredStatisticForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if HAVE(WEBCONTENTRESTRICTIONS)
    MessageDescription { "NetworkProcess_InstallMockParentalControlsURLFilterForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_InstallMockParentalControlsURLFilterForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
#if HAVE(ENHANCED_SECURITY_LINKS)
    MessageDescription { "NetworkProcess_IsEnhancedSecurityLink"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsEnhancedSecurityLinkReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_IsGrandfathered"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsGrandfatheredReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsPrevalentResource"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsPrevalentResourceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsRegisteredAsRedirectingTo"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsRegisteredAsRedirectingToReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsRegisteredAsSubFrameUnder"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsRegisteredAsSubFrameUnderReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsRegisteredAsSubresourceUnder"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsRegisteredAsSubresourceUnderReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsRelationshipOnlyInDatabaseOnce"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsRelationshipOnlyInDatabaseOnceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsResourceLoadStatisticsEphemeral"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsResourceLoadStatisticsEphemeralReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsStorageSuspendedForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsStorageSuspendedForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_IsVeryPrevalentResource"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_IsVeryPrevalentResourceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_LastPageLoadNetworkActivityCompletionCodeForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_LastPageLoadNetworkActivityCompletionCodeForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_LogFrameNavigation"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_LogUserInteraction"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_LogUserInteractionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_MarkAttributedPrivateClickMeasurementsAsExpiredForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_MarkAttributedPrivateClickMeasurementsAsExpiredForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_MarkPrivateClickMeasurementsAsExpiredForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_MarkPrivateClickMeasurementsAsExpiredForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_MergeStatisticForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_MergeStatisticForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_NotifyMediaStreamingActivity"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_PauseBackgroundFetch"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_PauseBackgroundFetchReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_PreconnectTo"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if USE(SOUP)
    MessageDescription { "NetworkProcess_PrefetchDNS"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_PrefetchedDNSHostnameCountForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_PrefetchedDNSHostnameCountForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_PrepareToSuspend"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_PrepareToSuspendReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ProcessDidResume"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ProcessNotificationEvent"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ProcessNotificationEventReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ProcessPushMessage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ProcessPushMessageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if (PLATFORM(COCOA) && HAVE(MODERN_DOWNLOADPROGRESS)) || (PLATFORM(COCOA) && !HAVE(MODERN_DOWNLOADPROGRESS))
    MessageDescription { "NetworkProcess_PublishDownloadProgress"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_RecordMessagePortTransferDestinationsForSiteIsolation"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RecordMessagePortTransferDestinationsForSiteIsolationReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_RegisterURLSchemeAsBypassingContentSecurityPolicy"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RegisterURLSchemeAsLocal"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if ENABLE(ALL_LEGACY_REGISTERED_SPECIAL_URL_SCHEMES)
    MessageDescription { "NetworkProcess_RegisterURLSchemeAsNoAccess"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_RegisterURLSchemeAsSecure"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RemovePushSubscriptionsForOrigin"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RemovePushSubscriptionsForOriginReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_RemoveWebPageNetworkParameters"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RenameOriginInWebsiteData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RenameOriginInWebsiteDataReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResetCacheMaxAgeCapForPrevalentResources"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetCacheMaxAgeCapForPrevalentResourcesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResetCrossSiteLoadsWithLinkDecorationForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetCrossSiteLoadsWithLinkDecorationForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResetParametersToDefaultValues"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetParametersToDefaultValuesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResetQuota"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetQuotaReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "NetworkProcess_ResetResourceMonitorThrottlerForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetResourceMonitorThrottlerForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_ResetStoragePersistedState"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetStoragePersistedStateReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_RestoreLocalStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RestoreLocalStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_RestoreSessionStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RestoreSessionStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResumeBackgroundFetch"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResumeBackgroundFetchReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ResumeDownload"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RunningOrTerminatingServiceWorkerCountForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_RunningOrTerminatingServiceWorkerCountForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ScheduleClearInMemoryAndPersistent"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ScheduleClearInMemoryAndPersistentReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ScheduleCookieBlockingUpdate"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ScheduleCookieBlockingUpdateReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ScheduleStatisticsAndDataRecordsProcessing"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ScheduleStatisticsAndDataRecordsProcessingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if ENABLE(APP_BOUND_DOMAINS)
    MessageDescription { "NetworkProcess_SetAppBoundDomainsForResourceLoadStatistics"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetAppBoundDomainsForResourceLoadStatisticsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "NetworkProcess_SetBackupExclusionPeriodForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetBackupExclusionPeriodForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_SetCORSDisablingPatternsForPage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetCacheMaxAgeCapForPrevalentResources"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetCacheMaxAgeCapForPrevalentResourcesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetCacheModel"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetCrossSiteLoadWithLinkDecorationForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetCrossSiteLoadWithLinkDecorationForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetDefaultRequestTimeoutInterval"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if ENABLE(INSPECTOR_NETWORK_THROTTLING)
    MessageDescription { "NetworkProcess_SetEmulatedConditions"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_SetFirstPartyHostCNAMEDomainForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetFirstPartyHostCNAMEDomainForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetFirstPartyWebsiteDataRemovalModeForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetFirstPartyWebsiteDataRemovalModeForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetGrandfathered"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetGrandfatheredReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetGrandfatheringTime"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetGrandfatheringTimeReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if USE(SOUP)
    MessageDescription { "NetworkProcess_SetIgnoreTLSErrors"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_SetInspectionForServiceWorkersAllowed"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetIsRunningResourceLoadStatisticsTest"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetIsRunningResourceLoadStatisticsTestReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetLastSeen"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetLastSeenReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if ENABLE(MANAGED_DOMAINS)
    MessageDescription { "NetworkProcess_SetManagedDomainsForResourceLoadStatistics"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetManagedDomainsForResourceLoadStatisticsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "NetworkProcess_SetMaxStatisticsEntries"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetMaxStatisticsEntriesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetMinimumTimeBetweenDataRecordsRemoval"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetMinimumTimeBetweenDataRecordsRemovalReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if USE(SOUP) || USE(CURL)
    MessageDescription { "NetworkProcess_SetNetworkProxySettings"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
    MessageDescription { "NetworkProcess_SetOptInCookiePartitioningEnabled"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_SetOriginQuotaRatioEnabledForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetOriginQuotaRatioEnabledForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPCMFraudPreventionValuesForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPCMFraudPreventionValuesForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPersistedDomains"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if USE(SOUP)
    MessageDescription { "NetworkProcess_SetPersistentCredentialStorageEnabled"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_SetPrevalentResource"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrevalentResourceForDebugMode"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrevalentResourceForDebugModeReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrevalentResourceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementAppBundleIDForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementAppBundleIDForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementAttributionReportURLsForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementAttributionReportURLsForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementDebugMode"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementEphemeralMeasurementForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementEphemeralMeasurementForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementOverrideTimerForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementOverrideTimerForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementTokenPublicKeyURLForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementTokenPublicKeyURLForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementTokenSignatureURLForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPrivateClickMeasurementTokenSignatureURLForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if HAVE(NW_PROXY_CONFIG)
    MessageDescription { "NetworkProcess_SetProxyConfigData"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_SetPruneEntriesDownTo"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPruneEntriesDownToReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetPushAndNotificationsEnabledForOrigin"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetPushAndNotificationsEnabledForOriginReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetResourceLoadStatisticsDebugMode"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetResourceLoadStatisticsDebugModeReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetResourceLoadStatisticsLogTestingEvent"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetResourceLoadStatisticsTimeAdvanceForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetResourceLoadStatisticsTimeAdvanceForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetSessionIsControlledByAutomation"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetShouldClassifyResourcesBeforeDataRecordsRemoval"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetShouldClassifyResourcesBeforeDataRecordsRemovalReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetShouldDowngradeReferrerForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetShouldDowngradeReferrerForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetShouldEnbleSameSiteStrictEnforcementForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetShouldEnbleSameSiteStrictEnforcementForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetShouldRelaxThirdPartyCookieBlockingForPage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetShouldSendPrivateTokenIPCForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetStorageAccessPermissionForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetStorageAccessPermissionForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetStorageSiteValidationEnabled"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetSubframeUnderTopFrameDomain"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetSubframeUnderTopFrameDomainReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetSubresourceUnderTopFrameDomain"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetSubresourceUnderTopFrameDomainReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetSubresourceUniqueRedirectFrom"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetSubresourceUniqueRedirectFromReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetSubresourceUniqueRedirectTo"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetSubresourceUniqueRedirectToReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetThirdPartyCNAMEDomainForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetThirdPartyCNAMEDomainForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetThirdPartyCookieBlockingMode"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetThirdPartyCookieBlockingModeReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetTimeToLiveUserInteraction"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetTimeToLiveUserInteractionReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetToSameSiteStrictCookiesForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetToSameSiteStrictCookiesForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetTopFrameUniqueRedirectFrom"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetTopFrameUniqueRedirectFromReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetTopFrameUniqueRedirectTo"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetTopFrameUniqueRedirectToReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetTrackingPreventionEnabled"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetVeryPrevalentResource"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetVeryPrevalentResourceReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SetWebProcessSuspended"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SharedPreferencesForWebProcessDidChange"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SharedPreferencesForWebProcessDidChangeReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SimulatePrivateClickMeasurementConversion"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SimulatePrivateClickMeasurementSessionRestart"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SimulatePrivateClickMeasurementSessionRestartReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_StatisticsDatabaseHasAllTables"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_StatisticsDatabaseHasAllTablesReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_StorePrivateClickMeasurement"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_StoreServiceWorkerRegistrations"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_StoreServiceWorkerRegistrationsReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_SyncLocalStorage"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SyncLocalStorageReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_TerminateIdleServiceWorkers"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_TerminateIdleServiceWorkersReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_TerminateRemoteWorkerContextConnectionWhenPossible"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_UpdateBundleIdentifier"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_UpdateBundleIdentifierReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_UpdatePrevalentDomainsToBlockCookiesFor"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_UpdatePrevalentDomainsToBlockCookiesForReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_UpdateStorageAccessPromptQuirks"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#if USE(SOUP)
    MessageDescription { "NetworkProcess_UserPreferredLanguagesChanged"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkProcess_WebsiteDataOriginDirectoryForTesting"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_WebsiteDataOriginDirectoryForTestingReply"_s, ReceiverName::NetworkProcess, false, false, true, ProcessName::Networking, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "NetworkProcess_systemDidWake"_s, ReceiverName::NetworkProcess, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "NetworkRTCMonitor_StartUpdatingIfNeeded"_s, ReceiverName::NetworkRTCMonitor, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCMonitor_StopUpdating"_s, ReceiverName::NetworkRTCMonitor, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_CloseSocket"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_CreateClientTCPSocket"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_CreateResolver"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_CreateUDPSocket"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if PLATFORM(COCOA)
    MessageDescription { "NetworkRTCProvider_GetInterfaceName"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_GetInterfaceNameReply"_s, ReceiverName::NetworkRTCProvider, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "NetworkRTCProvider_SendToSocket"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_SetSocketOption"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkRTCProvider_StopResolver"_s, ReceiverName::NetworkRTCProvider, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkResourceLoader_ContinueDidReceiveResponse"_s, ReceiverName::NetworkResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkSocketChannel_Close"_s, ReceiverName::NetworkSocketChannel, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkSocketChannel_SendData"_s, ReceiverName::NetworkSocketChannel, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkSocketChannel_SendDataReply"_s, ReceiverName::NetworkSocketChannel, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkSocketChannel_SendString"_s, ReceiverName::NetworkSocketChannel, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkSocketChannel_SendStringReply"_s, ReceiverName::NetworkSocketChannel, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_AbortOpenAndUpgradeNeeded"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_AbortTransaction"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_AddGlobalIdentifierReference"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageAllCaches"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageAllCachesReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageClearMemoryRepresentation"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageClearMemoryRepresentationReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageDereference"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageOpenCache"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageOpenCacheReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStoragePutRecords"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStoragePutRecordsReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageReference"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageRemoveCache"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageRemoveCacheReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageRemoveRecords"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageRemoveRecordsReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageRepresentation"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageRepresentationReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CacheStorageRetrieveRecords"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CacheStorageRetrieveRecordsReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CancelConnectToStorageArea"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_Clear"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ClearObjectStore"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ClearReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CloseHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CloseSyncAccessHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CloseSyncAccessHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CloseWritable"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CloseWritableReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CommitTransaction"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ConnectToStorageArea"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ConnectToStorageAreaReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CreateIndex"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CreateObjectStore"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CreateSyncAccessHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CreateSyncAccessHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_CreateWritable"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_CreateWritableReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_DatabaseConnectionClosed"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DatabaseConnectionPendingClose"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DeleteDatabase"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DeleteIndex"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DeleteObjectStore"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DeleteRecord"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DidFinishHandlingVersionChangeTransaction"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DidFireVersionChangeEvent"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DidGenerateIndexKeyForRecord"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_DisconnectFromStorageArea"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_EstablishTransaction"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_Estimate"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_EstimateReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_ExecuteCommandForWritable"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ExecuteCommandForWritableReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_FileSystemGetDirectory"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_FileSystemGetDirectoryReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetAllDatabaseNamesAndVersions"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetAllRecords"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetCount"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetDirectoryHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetDirectoryHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetFile"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetFileHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetFileHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetFileReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetHandleNames"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_GetHandleNamesReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_GetRecord"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_IsSameEntry"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_IsSameEntryReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_IterateCursor"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_LockCacheStorage"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_Move"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_MoveReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_OpenCursor"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_OpenDBRequestCancelled"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_OpenDatabase"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_Persist"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_PersistReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_Persisted"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_PersistedReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_PutOrAdd"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RemoveEntry"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RemoveEntryReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_RemoveGlobalIdentifierReferences"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RemoveItem"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RemoveItemReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_RenameIndex"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RenameObjectStore"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RequestNewCapacityForSyncAccessHandle"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_RequestNewCapacityForSyncAccessHandleReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_ResetQuotaUpdatedBasedOnUsageForTesting"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_Resolve"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ResolveGlobalIdentifier"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ResolveGlobalIdentifierReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_ResolveReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_SetItem"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_SetItemReply"_s, ReceiverName::NetworkStorageManager, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkStorageManager_UnlockCacheStorage"_s, ReceiverName::NetworkStorageManager, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_CancelReceiveStream"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_CancelSendStream"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_CreateBidirectionalStream"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_CreateBidirectionalStreamReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_CreateOutgoingUnidirectionalStream"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_CreateOutgoingUnidirectionalStreamReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_DatagramIncomingMaxAgeUpdated"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_DatagramOutgoingMaxAgeUpdated"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_DestroyStream"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_GetReceiveStreamStats"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_GetReceiveStreamStatsReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_GetSendGroupStats"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_GetSendGroupStatsReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_GetSendStreamStats"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_GetSendStreamStatsReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_GetStats"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_GetStatsReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_IncomingMaxBufferedDatagramsUpdated"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_OutgoingMaxBufferedDatagramsUpdated"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_SendDatagram"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_SendDatagramReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_StreamSendBytes"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkTransportSession_StreamSendBytesReply"_s, ReceiverName::NetworkTransportSession, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "NetworkTransportSession_Terminate"_s, ReceiverName::NetworkTransportSession, false, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_CancelNotification"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_ClearNotifications"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_DidDestroyNotification"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_GetPermissionState"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_GetPermissionStateReply"_s, ReceiverName::NotificationManagerMessageHandler, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
#endif
#if ENABLE(NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_PageWasNotifiedOfNotificationPermission"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_RequestPermission"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_RequestPermissionReply"_s, ReceiverName::NotificationManagerMessageHandler, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
#endif
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_SetAppBadge"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
#if ENABLE(NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_ShowNotification"_s, ReceiverName::NotificationManagerMessageHandler, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "NotificationManagerMessageHandler_ShowNotificationReply"_s, ReceiverName::NotificationManagerMessageHandler, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
#endif
    MessageDescription { "PlatformXRSystemProxy_SessionDidEnd"_s, ReceiverName::PlatformXRSystemProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "PlatformXRSystemProxy_SessionDidInitializeRendering"_s, ReceiverName::PlatformXRSystemProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "PlatformXRSystemProxy_SessionDidUpdateVisibilityState"_s, ReceiverName::PlatformXRSystemProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WEBXR_HIT_TEST)
    MessageDescription { "PlatformXRSystem_DeleteHitTestSource"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WEBXR_LAYERS)
    MessageDescription { "PlatformXRSystem_DeleteLayer"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WEBXR_HIT_TEST)
    MessageDescription { "PlatformXRSystem_DeleteTransientInputHitTestSource"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "PlatformXRSystem_DidCompleteShutdownTriggeredBySystem"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_EnumerateImmersiveXRDevices"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_EnumerateImmersiveXRDevicesReply"_s, ReceiverName::PlatformXRSystem, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "PlatformXRSystem_InitializeTrackingAndRendering"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_RequestFrame"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_RequestFrameReply"_s, ReceiverName::PlatformXRSystem, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WEBXR_HIT_TEST)
    MessageDescription { "PlatformXRSystem_RequestHitTestSource"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_RequestHitTestSourceReply"_s, ReceiverName::PlatformXRSystem, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "PlatformXRSystem_RequestPermissionOnSessionFeatures"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_RequestPermissionOnSessionFeaturesReply"_s, ReceiverName::PlatformXRSystem, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WEBXR_HIT_TEST)
    MessageDescription { "PlatformXRSystem_RequestTransientInputHitTestSource"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PlatformXRSystem_RequestTransientInputHitTestSourceReply"_s, ReceiverName::PlatformXRSystem, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "PlatformXRSystem_ShutDownTrackingAndRendering"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(OPENXR) || !USE(OPENXR)
    MessageDescription { "PlatformXRSystem_SubmitFrame"_s, ReceiverName::PlatformXRSystem, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "ProxyingNetworkAgent_DataReceived"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingNetworkAgent_LoadingFailed"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingNetworkAgent_LoadingFinished"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingNetworkAgent_RequestServedFromMemoryCache"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingNetworkAgent_RequestWillBeSent"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingNetworkAgent_ResponseReceived"_s, ReceiverName::ProxyingNetworkAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingPageAgent_DomContentEventFired"_s, ReceiverName::ProxyingPageAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingPageAgent_FrameDetached"_s, ReceiverName::ProxyingPageAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingPageAgent_FrameNavigated"_s, ReceiverName::ProxyingPageAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "ProxyingPageAgent_LoadEventFired"_s, ReceiverName::ProxyingPageAgent, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "PushClientConnection_CancelNotification"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetAllPushSubscriptionOrigins"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetAllPushSubscriptionOriginsReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetAppBadgeForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetAppBadgeForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetNotifications"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetNotificationsReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPendingPushMessage"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPendingPushMessageReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPendingPushMessages"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPendingPushMessagesReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushPermissionState"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushPermissionStateReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushSubscription"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushSubscriptionReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushTopicsForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_GetPushTopicsForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_IncrementSilentPushCount"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_IncrementSilentPushCountReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_InitializeConnection"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_InjectEncryptedPushMessageForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_InjectEncryptedPushMessageForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_InjectPushMessageForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_InjectPushMessageForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RemoveAllPushSubscriptions"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RemoveAllPushSubscriptionsReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RemovePushSubscriptionsForOrigin"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RemovePushSubscriptionsForOriginReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RequestPushPermission"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_RequestPushPermissionReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetAppBadge"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetProtocolVersionForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetProtocolVersionForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetPublicTokenForTesting"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetPublicTokenForTestingReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetPushAndNotificationsEnabledForOrigin"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetPushAndNotificationsEnabledForOriginReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetServiceWorkerIsBeingInspected"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SetServiceWorkerIsBeingInspectedReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_ShowNotification"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_ShowNotificationReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SubscribeToPushService"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_SubscribeToPushServiceReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_UnsubscribeFromPushService"_s, ReceiverName::PushClientConnection, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "PushClientConnection_UnsubscribeFromPushServiceReply"_s, ReceiverName::PushClientConnection, false, false, true, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_BufferedAmountIsDecreasing"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_ChangeReadyState"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_Close"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_DetectError"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_ReceiveData"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManagerProxy_SendData"_s, ReceiverName::RTCDataChannelRemoteManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RTCDataChannelRemoteManager_BufferedAmountIsDecreasing"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RTCDataChannelRemoteManager_ChangeReadyState"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RTCDataChannelRemoteManager_Close"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RTCDataChannelRemoteManager_DetectError"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RTCDataChannelRemoteManager_ReceiveData"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RTCDataChannelRemoteManager_SendData"_s, ReceiverName::RTCDataChannelRemoteManager, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RemoteAdapter_Destruct"_s, ReceiverName::RemoteAdapter, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteAudioDestinationManager_AudioSamplesStorageChanged"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioDestinationManager_CreateAudioDestination"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioDestinationManager_CreateAudioDestinationReply"_s, ReceiverName::RemoteAudioDestinationManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioDestinationManager_DeleteAudioDestination"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "RemoteAudioDestinationManager_SetSceneIdentifier"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioDestinationManager_StartAudioDestination"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioDestinationManager_StartAudioDestinationReply"_s, ReceiverName::RemoteAudioDestinationManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioDestinationManager_StopAudioDestination"_s, ReceiverName::RemoteAudioDestinationManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioDestinationManager_StopAudioDestinationReply"_s, ReceiverName::RemoteAudioDestinationManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioHardwareListener_AudioHardwareDidBecomeActive"_s, ReceiverName::RemoteAudioHardwareListener, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioHardwareListener_AudioHardwareDidBecomeInactive"_s, ReceiverName::RemoteAudioHardwareListener, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioHardwareListener_AudioOutputDeviceChanged"_s, ReceiverName::RemoteAudioHardwareListener, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_CreateUnit"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_CreateUnitReply"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_DeleteUnit"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_SetLastDeviceUsed"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_StartUnit"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioMediaStreamTrackRendererInternalUnitManager_StopUnit"_s, ReceiverName::RemoteAudioMediaStreamTrackRendererInternalUnitManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_BeginInterruptionRemote"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_EndInterruptionRemote"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_SetCategory"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_SetIsPlayingToBluetoothOverride"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_SetPreferredBufferSize"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_SetSceneIdentifier"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_SetSoundStageSize"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_TriggerBeginInterruptionForTesting"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_TriggerEndInterruptionForTesting"_s, ReceiverName::RemoteAudioSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSession_BeginInterruptionRemote"_s, ReceiverName::RemoteAudioSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSession_ConfigurationChanged"_s, ReceiverName::RemoteAudioSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSession_EndInterruptionRemote"_s, ReceiverName::RemoteAudioSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSourceProviderManager_AudioStorageChanged"_s, ReceiverName::RemoteAudioSourceProviderManager, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSourceProviderManager_SetNeedsFlush"_s, ReceiverName::RemoteAudioSourceProviderManager, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSourceProviderManager_SetPlaybackRate"_s, ReceiverName::RemoteAudioSourceProviderManager, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSourceProviderManager_SetPreservesPitch"_s, ReceiverName::RemoteAudioSourceProviderManager, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioSourceProviderManager_SetVolume"_s, ReceiverName::RemoteAudioSourceProviderManager, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_ApplicationWillResignActive"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_AttemptToDecrypt"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_CancelTimeReachedAction"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_ContentBoxRectChanged"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Create"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_CreateReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_CurrentBitmapImage"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_CurrentBitmapImageReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_EnqueueSample"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_EnqueueSampleReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_ExpectMinimumUpcomingPresentationTime"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_FinishSeek"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_FinishSeekReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Flush"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_FlushAndRemoveImage"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_FlushTrack"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_FlushTrackReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_IsInFullscreenOrPictureInPictureChanged"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_NewTrackInfoForTrack"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStall"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStallReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_NotifyWhenHasAvailableVideoFrame"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Pause"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_PerformTaskAtTime"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Play"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_PrepareToSeek"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_PrepareToSeekReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_RemoveTrack"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_RenderingCanBeAcceleratedChanged"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_RequestHostingContext"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_RequestHostingContextReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_RequestMediaDataWhenReady"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetCDMInstance"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetHasProtectedVideoContent"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetInitData"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetInitDataReply"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetIsVisible"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetLegacyCDMSession"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetMuted"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if HAVE(AUDIO_OUTPUT_DEVICE_UNIQUE_ID)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetOutputDeviceId"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetPlatformDynamicRangeLimit"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetPreferences"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetPresentationSize"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetPreservesPitchAndCorrectionAlgorithm"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetRate"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetResourceOwner"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetScreenReserved"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetShouldDisableHDR"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetShouldMaintainAspectRatio"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetSpatialTrackingInfo"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetVideoFullscreenFrame"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetVideoLayerSize"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetVideoLayerSizeFenced"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetVideoPlaybackMetricsUpdateInterval"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SetVolume"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Shutdown"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_Stall"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_SyncTextTrackBounds"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBarcodeDetector_Detect"_s, ReceiverName::RemoteBarcodeDetector, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBarcodeDetector_DetectReply"_s, ReceiverName::RemoteBarcodeDetector, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteBindGroupLayout_Destruct"_s, ReceiverName::RemoteBindGroupLayout, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBindGroupLayout_SetLabel"_s, ReceiverName::RemoteBindGroupLayout, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBindGroup_Destruct"_s, ReceiverName::RemoteBindGroup, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBindGroup_SetLabel"_s, ReceiverName::RemoteBindGroup, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_Copy"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_CopyReply"_s, ReceiverName::RemoteBuffer, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteBuffer_CopyWithCopy"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_Destroy"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_Destruct"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_GenerateAValidationError"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_MapAsync"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_MapAsyncReply"_s, ReceiverName::RemoteBuffer, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteBuffer_SetLabel"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_Unmap"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMFactoryProxy_RemoveInstance"_s, ReceiverName::RemoteCDMFactoryProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMFactoryProxy_RemoveSession"_s, ReceiverName::RemoteCDMFactoryProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceProxy_InitializeWithConfiguration"_s, ReceiverName::RemoteCDMInstanceProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceProxy_InitializeWithConfigurationReply"_s, ReceiverName::RemoteCDMInstanceProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceProxy_SetServerCertificate"_s, ReceiverName::RemoteCDMInstanceProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceProxy_SetServerCertificateReply"_s, ReceiverName::RemoteCDMInstanceProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceProxy_SetStorageDirectory"_s, ReceiverName::RemoteCDMInstanceProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_CloseSession"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_CloseSessionReply"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSessionProxy_LoadSession"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_LoadSessionReply"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSessionProxy_RemoveSessionData"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_RemoveSessionDataReply"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSessionProxy_RequestLicense"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_RequestLicenseReply"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSessionProxy_SetLogIdentifier"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_StoreRecordOfKeyUsage"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_UpdateLicense"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceSessionProxy_UpdateLicenseReply"_s, ReceiverName::RemoteCDMInstanceSessionProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSession_SendMessage"_s, ReceiverName::RemoteCDMInstanceSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSession_SessionIdChanged"_s, ReceiverName::RemoteCDMInstanceSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstanceSession_UpdateKeyStatuses"_s, ReceiverName::RemoteCDMInstanceSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMInstance_UnrequestedInitializationDataReceived"_s, ReceiverName::RemoteCDMInstance, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMProxy_GetSupportedConfiguration"_s, ReceiverName::RemoteCDMProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMProxy_GetSupportedConfigurationReply"_s, ReceiverName::RemoteCDMProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteCDMProxy_LoadAndInitialize"_s, ReceiverName::RemoteCDMProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMProxy_SetLogIdentifier"_s, ReceiverName::RemoteCDMProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandBuffer_Destruct"_s, ReceiverName::RemoteCommandBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandBuffer_SetLabel"_s, ReceiverName::RemoteCommandBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_BeginComputePass"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_BeginRenderPass"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_ClearBuffer"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_CopyBufferToBuffer"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_CopyBufferToTexture"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_CopyTextureToBuffer"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_CopyTextureToTexture"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_Destruct"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_Finish"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_InsertDebugMarker"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_PopDebugGroup"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_PushDebugGroup"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_ResolveQuerySet"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_SetLabel"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCommandEncoder_WriteTimestamp"_s, ReceiverName::RemoteCommandEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCompositorIntegration_Destruct"_s, ReceiverName::RemoteCompositorIntegration, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCompositorIntegration_UpdateContentsHeadroom"_s, ReceiverName::RemoteCompositorIntegration, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_Destruct"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_Dispatch"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_DispatchIndirect"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_End"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_InsertDebugMarker"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_PopDebugGroup"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_PushDebugGroup"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_SetBindGroup"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_SetLabel"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePassEncoder_SetPipeline"_s, ReceiverName::RemoteComputePassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePipeline_Destruct"_s, ReceiverName::RemoteComputePipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePipeline_GetBindGroupLayout"_s, ReceiverName::RemoteComputePipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteComputePipeline_SetLabel"_s, ReceiverName::RemoteComputePipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateBindGroup"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateBindGroupLayout"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateBuffer"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateCommandEncoder"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateComputePipeline"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateComputePipelineAsync"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateComputePipelineAsyncReply"_s, ReceiverName::RemoteDevice, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteDevice_CreatePipelineLayout"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateQuerySet"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateRenderBundleEncoder"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateRenderPipeline"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateRenderPipelineAsync"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateRenderPipelineAsyncReply"_s, ReceiverName::RemoteDevice, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteDevice_CreateSampler"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateShaderModule"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateTexture"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_CreateXRBinding"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_Destroy"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_Destruct"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    MessageDescription { "RemoteDevice_ImportExternalTextureFromVideoFrame"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteDevice_PauseAllErrorReporting"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_PopErrorScope"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_PopErrorScopeReply"_s, ReceiverName::RemoteDevice, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteDevice_PushErrorScope"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_ResolveDeviceLostPromise"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_ResolveDeviceLostPromiseReply"_s, ReceiverName::RemoteDevice, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteDevice_ResolveUncapturedErrorEvent"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_ResolveUncapturedErrorEventReply"_s, ReceiverName::RemoteDevice, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteDevice_SetLabel"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    MessageDescription { "RemoteDevice_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteDevice_UpdateExternalTexture"_s, ReceiverName::RemoteDevice, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteExternalTexture_Destroy"_s, ReceiverName::RemoteExternalTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteExternalTexture_Destruct"_s, ReceiverName::RemoteExternalTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteExternalTexture_SetLabel"_s, ReceiverName::RemoteExternalTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteExternalTexture_Undestroy"_s, ReceiverName::RemoteExternalTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteFaceDetector_Detect"_s, ReceiverName::RemoteFaceDetector, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteFaceDetector_DetectReply"_s, ReceiverName::RemoteFaceDetector, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteGPUProxy_WasCreated"_s, ReceiverName::RemoteGPUProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteGPU_CreateCompositorIntegration"_s, ReceiverName::RemoteGPU, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGPU_CreatePresentationContext"_s, ReceiverName::RemoteGPU, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGLProxy_WasCreated"_s, ReceiverName::RemoteGraphicsContextGLProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteGraphicsContextGLProxy_WasLost"_s, ReceiverName::RemoteGraphicsContextGLProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteGraphicsContextGLProxy_addDebugMessage"_s, ReceiverName::RemoteGraphicsContextGLProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteGraphicsContextGL_ActiveTexture"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_AttachShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BeginQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BeginQueryEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BeginTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindAttribLocation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindBuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindBufferBase"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindBufferRange"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_BindExternalImage"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_BindFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindSampler"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindTexture"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BindVertexArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendColor"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendEquation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendEquationSeparate"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendEquationSeparateiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendEquationiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendFunc"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendFuncSeparate"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendFuncSeparateiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlendFunciOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BlitFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BufferData0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BufferData1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_BufferSubData"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Clear"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearBufferfi"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearBufferfv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearBufferiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearBufferuiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearColor"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearDepth"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClearStencil"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClipControlEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ColorMask"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ColorMaskiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompileShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexImage2D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexImage2D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexImage3D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexImage3D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexSubImage2D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexSubImage2D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexSubImage3D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CompressedTexSubImage3D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CopyBufferSubData"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CopyTexImage2D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CopyTexSubImage2D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CopyTexSubImage3D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateBuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_CreateExternalImage"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateExternalSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_CreateFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateQueryEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateSampler"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateTexture"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CreateVertexArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_CullFace"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteBuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_DeleteExternalImage"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteExternalSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_DeleteFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteQueryEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteSampler"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteTexture"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DeleteVertexArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DepthFunc"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DepthMask"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DepthRange"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DetachShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Disable"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_DisableFoveation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_DisableVertexAttribArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DisableiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawArrays"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawArraysInstanced"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawArraysInstancedBaseInstanceANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawBuffers"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawBuffersEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawElements"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawElementsInstanced"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawElementsInstancedBaseVertexBaseInstanceANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_DrawRangeElements"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Enable"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_EnableFoveation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_EnableVertexAttribArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_EnableiOES"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_EndQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_EndQueryEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_EndTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_EnsureExtensionEnabled"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Finish"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Flush"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_FramebufferDiscard"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_FramebufferRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_FramebufferResolveRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_FramebufferTexture2D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_FramebufferTextureLayer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_FrontFace"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GenerateMipmap"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Hint"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_InvalidateFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_InvalidateSubFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_LineWidth"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_LinkProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawArraysANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawArraysInstancedANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawArraysInstancedBaseInstanceANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawElementsANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawElementsInstancedANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_PauseTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_PixelStorei"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_PolygonModeANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_PolygonOffset"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_PolygonOffsetClampEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ProvokingVertexANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_QueryCounterEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ReadBuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ReadPixelsBufferObject"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_RenderbufferStorage"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_RenderbufferStorageMultisample"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_RenderbufferStorageMultisampleANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Reshape"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ResumeTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SampleCoverage"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SamplerParameterf"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SamplerParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Scissor"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SetDrawingBufferColorSpace"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    MessageDescription { "RemoteGraphicsContextGL_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_ShaderSource"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_SimulateEventForTesting"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilFunc"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilFuncSeparate"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilMask"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilMaskSeparate"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilOp"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_StencilOpSeparate"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexImage2D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexImage2D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexImage3D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexImage3D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexParameterf"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexStorage2D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexStorage3D"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexSubImage2D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexSubImage2D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexSubImage3D0"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TexSubImage3D1"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_TransformFeedbackVaryings"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1iv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1ui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform1uiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2iv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2ui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform2uiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3iv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3ui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform3uiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4iv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4ui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Uniform4uiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformBlockBinding"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix2fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix2x3fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix2x4fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix3fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix3x2fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix3x4fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix4fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix4x2fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UniformMatrix4x3fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_UseProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ValidateProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib1f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib1fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib2f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib2fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib3f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib3fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib4f"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttrib4fv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribDivisor"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribI4i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribI4iv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribI4ui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribI4uiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribIPointer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_VertexAttribPointer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_Viewport"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_WaitSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_copyNativeImageYFlipped"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ApplyDeviceScaleFactor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if USE(CG)
    MessageDescription { "RemoteGraphicsContext_ApplyFillPattern"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ApplyStrokePattern"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContext_BeginPage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_BeginTransparencyLayer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_BeginTransparencyLayerWithCompositeMode"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClearRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Clip"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipCachedPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipOut"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipOutRoundedRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipOutToPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipRoundedRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ClipToImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ConcatCTM"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawControlPart"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawDisplayList"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawDotsForDocumentMarker"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawEllipse"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawFilteredImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawFocusRingPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawFocusRingRects"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawGlyphs"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawLine"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawLinesForText"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawNativeImage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawPatternImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawPatternNativeImage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_DrawSystemImage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    MessageDescription { "RemoteGraphicsContext_DrawVideoFrame"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContext_EndPage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_EndTransparencyLayer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillArc"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillBezierCurve"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillCachedPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillClosedArc"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillCompositedRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillEllipse"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillLine"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillPath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillPathSegment"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillQuadCurve"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRectWithColor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRectWithGradient"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRectWithGradientAndSpaceTransform"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRectWithRoundedHole"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_FillRoundedRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_ResetClip"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Restore"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Rotate"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Save"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Scale"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetAlpha"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetCTM"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetCompositeMode"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetDrawLuminanceMask"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetDropShadow"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillCachedGradient"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillColor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillGradient"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillPackedColor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillPatternImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillPatternNativeImage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetFillRule"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetImageInterpolationQuality"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetLineCap"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetLineDash"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetLineJoin"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetMiterLimit"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetShadowsIgnoreTransforms"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    MessageDescription { "RemoteGraphicsContext_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContext_SetShouldAntialias"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetShouldSmoothFonts"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetShouldSubpixelQuantizeFonts"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokeCachedGradient"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokeColor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokeGradient"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokePackedColor"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokePackedColorAndThickness"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokePatternImageBuffer"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokePatternNativeImage"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokeStyle"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStrokeThickness"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetStyle"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetTextDrawingMode"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_SetURLForRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeArc"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeBezierCurve"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeClosedArc"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeEllipse"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeLine"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeLinesWithColorAndThickness"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokePath"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokePathSegment"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeQuadCurve"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_StrokeRect"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContext_Translate"_s, ReceiverName::RemoteGraphicsContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBufferProxy_DidCreateBackend"_s, ReceiverName::RemoteImageBufferProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteImageBufferSet_EndPrepareForDisplay"_s, ReceiverName::RemoteImageBufferSet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBufferSet_EndPrepareForDisplayReply"_s, ReceiverName::RemoteImageBufferSet, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteImageBufferSet_SubmitDrawingCommands"_s, ReceiverName::RemoteImageBufferSet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBufferSet_UpdateConfiguration"_s, ReceiverName::RemoteImageBufferSet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_ConvertToLuminanceMask"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_CopyNativeImage"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_FlushContext"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_PutPixelBuffer"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_SetFlushSignal"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_TransformToColorSpace"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMFactoryProxy_RemoveSession"_s, ReceiverName::RemoteLegacyCDMFactoryProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMFactoryProxy_RemoveSessionReply"_s, ReceiverName::RemoteLegacyCDMFactoryProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteLegacyCDMProxy_SetPlayerId"_s, ReceiverName::RemoteLegacyCDMProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMSessionProxy_ReleaseKeys"_s, ReceiverName::RemoteLegacyCDMSessionProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMSession_SendError"_s, ReceiverName::RemoteLegacyCDMSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteLegacyCDMSession_SendMessage"_s, ReceiverName::RemoteLegacyCDMSession, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaEngineConfigurationFactoryProxy_CreateDecodingConfiguration"_s, ReceiverName::RemoteMediaEngineConfigurationFactoryProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaEngineConfigurationFactoryProxy_CreateDecodingConfigurationReply"_s, ReceiverName::RemoteMediaEngineConfigurationFactoryProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaEngineConfigurationFactoryProxy_CreateEncodingConfiguration"_s, ReceiverName::RemoteMediaEngineConfigurationFactoryProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaEngineConfigurationFactoryProxy_CreateEncodingConfigurationReply"_s, ReceiverName::RemoteMediaEngineConfigurationFactoryProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerManagerProxy_CreateMediaPlayer"_s, ReceiverName::RemoteMediaPlayerManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerManagerProxy_DeleteMediaPlayer"_s, ReceiverName::RemoteMediaPlayerManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_AcceleratedRenderingStateChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_ApplicationDidBecomeActive"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_ApplicationWillResignActive"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteMediaPlayerProxy_AttemptToDecryptWithInstance"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_AudioOutputDeviceChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_AudioTrackSetEnabled"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_BitmapImageForCurrentTime"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_BitmapImageForCurrentTimeReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerProxy_CancelLoad"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteMediaPlayerProxy_CdmInstanceAttached"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_CdmInstanceDetached"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(WEB_AUDIO)
    MessageDescription { "RemoteMediaPlayerProxy_CreateAudioSourceProvider"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_DidLoadingProgress"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_DidLoadingProgressReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerProxy_IsInFullscreenOrPictureInPictureChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    MessageDescription { "RemoteMediaPlayerProxy_KeyAdded"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_Load"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_LoadReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerProxy_NotifyTrackModeChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_Pause"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PauseAtHostTime"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PerformTaskAtTime"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PerformTaskAtTimeReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerProxy_Play"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PlayAtHostTime"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PlayerContentBoxRectChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PrepareForPlayback"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PrepareForRendering"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_PrepareToPlay"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_RequestHostingContext"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_RequestHostingContextReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "RemoteMediaPlayerProxy_ScreenReservedChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SeekToTarget"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SeekToTargetReply"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaPlayerProxy_SetBufferingPolicy"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if HAVE(SPATIAL_TRACKING_LABEL)
    MessageDescription { "RemoteMediaPlayerProxy_SetDefaultSpatialTrackingLabel"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetHasMessageClientForTesting"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    MessageDescription { "RemoteMediaPlayerProxy_SetLegacyCDMSession"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetMuted"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPageIsVisible"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPitchCorrectionAlgorithm"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPlatformDynamicRangeLimit"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPreferredDynamicRangeMode"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
    MessageDescription { "RemoteMediaPlayerProxy_SetPrefersSpatialAudioExperience"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetPreload"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPresentationSize"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPreservesPitch"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetPrivateBrowsingMode"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetRate"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "RemoteMediaPlayerProxy_SetSceneIdentifier"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldCheckHardwareSupport"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA) && ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldContinueAfterKeyNeeded"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldDisableHDR"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldDisableSleep"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEB_AUDIO)
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldEnableAudioSourceProvider"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldMaintainAspectRatio"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    MessageDescription { "RemoteMediaPlayerProxy_SetShouldPlayToPlaybackTarget"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetSoundStageSize"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if HAVE(SPATIAL_TRACKING_LABEL)
    MessageDescription { "RemoteMediaPlayerProxy_SetSpatialTrackingLabel"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "RemoteMediaPlayerProxy_SetVideoFullscreenGravity"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetVideoFullscreenMode"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "RemoteMediaPlayerProxy_SetVideoLayerSizeFenced"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_SetVideoPlaybackMetricsUpdateInterval"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetViewportVisibility"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetVolume"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetVolumeLocked"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    MessageDescription { "RemoteMediaPlayerProxy_SetWirelessPlaybackTarget"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_SetWirelessVideoPlaybackDisabled"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_StartVideoFrameMetadataGathering"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_StopVideoFrameMetadataGathering"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_TextTrackSetMode"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_TracksChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "RemoteMediaPlayerProxy_UpdateVideoFullscreenInlineImage"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerProxy_VideoFullscreenStandbyChanged"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_VideoTrackSetSelected"_s, ReceiverName::RemoteMediaPlayerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoaderProxy_RemoveResource"_s, ReceiverName::RemoteMediaResourceLoaderProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaResourceLoaderProxy_RemoveResourceReply"_s, ReceiverName::RemoteMediaResourceLoaderProxy, false, false, true, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoaderProxy_RequestResource"_s, ReceiverName::RemoteMediaResourceLoaderProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaResourceLoaderProxy_SendH2Ping"_s, ReceiverName::RemoteMediaResourceLoaderProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaResourceLoaderProxy_SendH2PingReply"_s, ReceiverName::RemoteMediaResourceLoaderProxy, false, false, true, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_AccessControlCheckFailed"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_DataReceived"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_DataReceivedReply"_s, ReceiverName::RemoteMediaResourceLoader, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaResourceLoader_DataSent"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_LoadFailed"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_LoadFinished"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_RedirectReceived"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_RedirectReceivedReply"_s, ReceiverName::RemoteMediaResourceLoader, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaResourceLoader_ResponseReceived"_s, ReceiverName::RemoteMediaResourceLoader, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaResourceLoader_ResponseReceivedReply"_s, ReceiverName::RemoteMediaResourceLoader, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinatePause"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinatePauseReply"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinatePlay"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinatePlayReply"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinateSeekTo"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinateSeekToReply"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinateSetTrack"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_CoordinateSetTrackReply"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_Join"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_JoinReply"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_Leave"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_PlaybackStateChanged"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_PositionStateChanged"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_ReadyStateChanged"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinatorProxy_TrackIdentifierChanged"_s, ReceiverName::RemoteMediaSessionCoordinatorProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinator_CoordinatorStateChanged"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinator_PauseSession"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinator_PauseSessionReply"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinator_PlaySession"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinator_PlaySessionReply"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinator_SeekSessionToTime"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinator_SeekSessionToTimeReply"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionCoordinator_SetSessionTrack"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionCoordinator_SetSessionTrackReply"_s, ReceiverName::RemoteMediaSessionCoordinator, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_AddMediaSession"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_AddMediaSessionRestriction"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_MediaSessionStateChanged"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlayback"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlaybackReply"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if USE(AUDIO_SESSION)
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoteAudioConfigurationChanged"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeActive"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeInactive"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoteAudioOutputDeviceChanged"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoveMediaSession"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_RemoveMediaSessionRestriction"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_ResetMediaSessionRestrictions"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_SetCurrentMediaSession"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManagerProxy_UpdateMediaSessionState"_s, ReceiverName::RemoteMediaSessionManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteMediaSessionManager_ClientMayResumePlayback"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionManager_ClientSetShouldPlayToPlaybackTarget"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionManager_ClientShouldResumeAutoplaying"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionManager_ClientShouldSuspendPlayback"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if USE(AUDIO_SESSION)
    MessageDescription { "RemoteMediaSessionManager_SetAudioSessionCategory"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMediaSessionManager_SetAudioSessionPreferredBufferSize"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "RemoteMediaSessionManager_SetCurrentMediaSession"_s, ReceiverName::RemoteMediaSessionManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_Destruct"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_Play"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_ProcessRemovals"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_ProcessRemovalsReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_Render"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_RenderReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_SetEnvironmentMap"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_SetFOV"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_SetLabel"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_Update"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_UpdateContentsHeadroom"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_UpdateMaterial"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_UpdateMaterialReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_UpdateRenderBuffers"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_UpdateRenderBuffersReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_UpdateReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_UpdateTexture"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_UpdateTextureReply"_s, ReceiverName::RemoteMesh, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteMesh_UpdateTransform"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePipelineLayout_Destruct"_s, ReceiverName::RemotePipelineLayout, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePipelineLayout_SetLabel"_s, ReceiverName::RemotePipelineLayout, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePresentationContext_Configure"_s, ReceiverName::RemotePresentationContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePresentationContext_GetCurrentTexture"_s, ReceiverName::RemotePresentationContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePresentationContext_Present"_s, ReceiverName::RemotePresentationContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemotePresentationContext_Unconfigure"_s, ReceiverName::RemotePresentationContext, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQuerySet_Destroy"_s, ReceiverName::RemoteQuerySet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQuerySet_Destruct"_s, ReceiverName::RemoteQuerySet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQuerySet_SetLabel"_s, ReceiverName::RemoteQuerySet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_CopyExternalImageToTexture"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_Destruct"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_OnSubmittedWorkDone"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_OnSubmittedWorkDoneReply"_s, ReceiverName::RemoteQueue, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteQueue_SetLabel"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_Submit"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_WriteBuffer"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_WriteBufferReply"_s, ReceiverName::RemoteQueue, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteQueue_WriteBufferWithCopy"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_WriteTexture"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteQueue_WriteTextureReply"_s, ReceiverName::RemoteQueue, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteQueue_WriteTextureWithCopy"_s, ReceiverName::RemoteQueue, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRemoteCommandListenerProxy_UpdateSupportedCommands"_s, ReceiverName::RemoteRemoteCommandListenerProxy, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRemoteCommandListener_DidReceiveRemoteControlCommand"_s, ReceiverName::RemoteRemoteCommandListener, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderBundleEncoder_Destruct"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_Draw"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_DrawIndexed"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_DrawIndexedIndirect"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_DrawIndirect"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_Finish"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_InsertDebugMarker"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_PopDebugGroup"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_PushDebugGroup"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_SetBindGroup"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_SetIndexBuffer"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_SetLabel"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_SetPipeline"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_SetVertexBuffer"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundleEncoder_UnsetVertexBuffer"_s, ReceiverName::RemoteRenderBundleEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundle_Destruct"_s, ReceiverName::RemoteRenderBundle, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderBundle_SetLabel"_s, ReceiverName::RemoteRenderBundle, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_BeginOcclusionQuery"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_Destruct"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_Draw"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_DrawIndexed"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_DrawIndexedIndirect"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_DrawIndirect"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_End"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_EndOcclusionQuery"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_ExecuteBundles"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_InsertDebugMarker"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_PopDebugGroup"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_PushDebugGroup"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetBindGroup"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetBlendConstant"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetIndexBuffer"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetLabel"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetPipeline"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetScissorRect"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetStencilReference"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetVertexBuffer"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_SetViewport"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPassEncoder_UnsetVertexBuffer"_s, ReceiverName::RemoteRenderPassEncoder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPipeline_Destruct"_s, ReceiverName::RemoteRenderPipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPipeline_GetBindGroupLayout"_s, ReceiverName::RemoteRenderPipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderPipeline_SetLabel"_s, ReceiverName::RemoteRenderPipeline, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackendProxy_DidFinalizeRenderingUpdate"_s, ReceiverName::RemoteRenderingBackendProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderingBackendProxy_DidInitialize"_s, ReceiverName::RemoteRenderingBackendProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderingBackendProxy_DidMarkLayersAsVolatile"_s, ReceiverName::RemoteRenderingBackendProxy, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderingBackend_CacheFilter"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CacheFont"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CacheFontCustomPlatformData"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CacheGradient"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CacheNativeImage"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CacheNativeImageFromSharedNativeImage"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CachePathImpl"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateBarcodeDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateDisplayListRecorder"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateFaceDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateImageBuffer"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateImageBufferSet"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateSnapshotRecorder"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_CreateTextDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_DestroyGetPixelBufferSharedMemory"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_FinalizeRenderingUpdate"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if USE(GRAPHICS_LAYER_WC)
    MessageDescription { "RemoteRenderingBackend_Flush"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteRenderingBackend_GetImageBufferResourceLimitsForTesting"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_GetImageBufferResourceLimitsForTestingReply"_s, ReceiverName::RemoteRenderingBackend, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderingBackend_MarkSurfacesVolatile"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_MoveToImageBuffer"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_MoveToSerializedBuffer"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteRenderingBackend_PrepareImageBufferSetsForDisplay"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteRenderingBackend_ReleaseBarcodeDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseDisplayList"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseFaceDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseFilter"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseFont"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseFontCustomPlatformData"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseGradient"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseImageBuffer"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseImageBufferSet"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseMemory"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseNativeImage"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleasePathImpl"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_ReleaseTextDetector"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_SinkDisplayListRecorderIntoDisplayList"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrame"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrameReply"_s, ReceiverName::RemoteRenderingBackend, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormats"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormatsReply"_s, ReceiverName::RemoteRenderingBackend, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteSampleBufferDisplayLayerManager_CreateLayer"_s, ReceiverName::RemoteSampleBufferDisplayLayerManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayerManager_CreateLayerReply"_s, ReceiverName::RemoteSampleBufferDisplayLayerManager, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteSampleBufferDisplayLayerManager_ReleaseLayer"_s, ReceiverName::RemoteSampleBufferDisplayLayerManager, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_ClearVideoFrames"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_EnqueueVideoFrame"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_Flush"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_FlushAndRemoveImage"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_Pause"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_Play"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#if !RELEASE_LOG_DISABLED
    MessageDescription { "RemoteSampleBufferDisplayLayer_SetLogIdentifier"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteSampleBufferDisplayLayer_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_SetShouldMaintainAspectRatio"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampleBufferDisplayLayer_UpdateDisplayMode"_s, ReceiverName::RemoteSampleBufferDisplayLayer, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampler_Destruct"_s, ReceiverName::RemoteSampler, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSampler_SetLabel"_s, ReceiverName::RemoteSampler, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteShaderModule_CompilationInfo"_s, ReceiverName::RemoteShaderModule, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteShaderModule_CompilationInfoReply"_s, ReceiverName::RemoteShaderModule, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteShaderModule_Destruct"_s, ReceiverName::RemoteShaderModule, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteShaderModule_SetLabel"_s, ReceiverName::RemoteShaderModule, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSharedResourceCache_ReleaseSerializedImageBuffer"_s, ReceiverName::RemoteSharedResourceCache, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteSnapshotRecorder_DrawSnapshotFrame"_s, ReceiverName::RemoteSnapshotRecorder, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTextDetector_Detect"_s, ReceiverName::RemoteTextDetector, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTextDetector_DetectReply"_s, ReceiverName::RemoteTextDetector, false, false, true, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteTextureView_Destruct"_s, ReceiverName::RemoteTextureView, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTextureView_SetLabel"_s, ReceiverName::RemoteTextureView, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTexture_CreateView"_s, ReceiverName::RemoteTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTexture_Destroy"_s, ReceiverName::RemoteTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTexture_Destruct"_s, ReceiverName::RemoteTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTexture_SetLabel"_s, ReceiverName::RemoteTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteTexture_Undestroy"_s, ReceiverName::RemoteTexture, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteVideoFrameObjectHeapProxyProcessor_NewConvertedVideoFrameBuffer"_s, ReceiverName::RemoteVideoFrameObjectHeapProxyProcessor, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteVideoFrameObjectHeapProxyProcessor_NewVideoFrameBuffer"_s, ReceiverName::RemoteVideoFrameObjectHeapProxyProcessor, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteVideoFrameObjectHeapProxyProcessor_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteVideoFrameObjectHeapProxyProcessor, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "RemoteVideoFrameObjectHeapProxyProcessor_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteVideoFrameObjectHeapProxyProcessor, false, false, false, ProcessName::GPU, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteVideoFrameObjectHeap_GetVideoFrameBuffer"_s, ReceiverName::RemoteVideoFrameObjectHeap, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteVideoFrameObjectHeap_ReleaseVideoFrame"_s, ReceiverName::RemoteVideoFrameObjectHeap, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteVideoFrameObjectHeap_SetSharedVideoFrameMemory"_s, ReceiverName::RemoteVideoFrameObjectHeap, false, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteVideoFrameObjectHeap_SetSharedVideoFrameSemaphore"_s, ReceiverName::RemoteVideoFrameObjectHeap, false, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteWebInspectorUIProxy_BringToFront"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_FrontendDidClose"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_FrontendLoaded"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_Load"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_LoadReply"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebInspectorUIProxy_OpenURLExternally"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_PickColorFromScreen"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_PickColorFromScreenReply"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebInspectorUIProxy_Reopen"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_ResetState"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_RevealFileExternally"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_Save"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_SendMessageToBackend"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_SetForcedAppearance"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_SetInspectorPageDeveloperExtrasEnabled"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_SetPageAndTextZoomFactors"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_SetSheetRect"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_ShowCertificate"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUIProxy_StartWindowDrag"_s, ReceiverName::RemoteWebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "RemoteWebInspectorUI_Initialize"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebInspectorUI_SendMessageToFrontend"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(INSPECTOR_TELEMETRY)
    MessageDescription { "RemoteWebInspectorUI_SetDiagnosticLoggingAvailable"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "RemoteWebInspectorUI_ShowConsole"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebInspectorUI_ShowResources"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebInspectorUI_UpdateFindString"_s, ReceiverName::RemoteWebInspectorUI, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebLockRegistry_DidCompleteLockRequest"_s, ReceiverName::RemoteWebLockRegistry, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteWebLockRegistry_DidStealLock"_s, ReceiverName::RemoteWebLockRegistry, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "RemoteXRBinding_CreateProjectionLayer"_s, ReceiverName::RemoteXRBinding, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRBinding_Destruct"_s, ReceiverName::RemoteXRBinding, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRBinding_GetViewSubImage"_s, ReceiverName::RemoteXRBinding, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRProjectionLayer_Destruct"_s, ReceiverName::RemoteXRProjectionLayer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRProjectionLayer_EndFrame"_s, ReceiverName::RemoteXRProjectionLayer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(VISION)
    MessageDescription { "RemoteXRProjectionLayer_StartFrame"_s, ReceiverName::RemoteXRProjectionLayer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteXRSubImage_Destruct"_s, ReceiverName::RemoteXRSubImage, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRSubImage_GetColorTexture"_s, ReceiverName::RemoteXRSubImage, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRSubImage_GetDepthTexture"_s, ReceiverName::RemoteXRSubImage, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteXRView_Destruct"_s, ReceiverName::RemoteXRView, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RiceBackendProxy_AllocatedSocket"_s, ReceiverName::RiceBackendProxy, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RiceBackendProxy_NotifyIncomingData"_s, ReceiverName::RiceBackendProxy, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RiceBackend_AllocateSocket"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_FinalizeStream"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_RemoveSocket"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_ResolveAddress"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_ResolveAddressReply"_s, ReceiverName::RiceBackend, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "RiceBackend_SendData"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_SetSocketTypeOfService"_s, ReceiverName::RiceBackend, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "SampleBufferDisplayLayer_SetDidFail"_s, ReceiverName::SampleBufferDisplayLayer, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "SampleBufferDisplayLayer_UpdateVideoFrameCounters"_s, ReceiverName::SampleBufferDisplayLayer, false, false, false, ProcessName::GPU, ProcessName::WebContent },
    MessageDescription { "ServiceWorkerDownloadTask_DidFail"_s, ReceiverName::ServiceWorkerDownloadTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerDownloadTask_DidFinish"_s, ReceiverName::ServiceWorkerDownloadTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerDownloadTask_DidReceiveData"_s, ReceiverName::ServiceWorkerDownloadTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerDownloadTask_DidReceiveFormData"_s, ReceiverName::ServiceWorkerDownloadTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidFail"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidFinish"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidNotHandle"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidReceiveData"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidReceiveFormData"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidReceiveRedirectResponse"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_DidReceiveResponse"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_UsePreload"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "ServiceWorkerFetchTask_WorkerClosed"_s, ReceiverName::ServiceWorkerFetchTask, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "SpeechRecognitionRealtimeMediaSourceManager_CreateSource"_s, ReceiverName::SpeechRecognitionRealtimeMediaSourceManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "SpeechRecognitionRealtimeMediaSourceManager_DeleteSource"_s, ReceiverName::SpeechRecognitionRealtimeMediaSourceManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "SpeechRecognitionRealtimeMediaSourceManager_Start"_s, ReceiverName::SpeechRecognitionRealtimeMediaSourceManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "SpeechRecognitionRealtimeMediaSourceManager_Stop"_s, ReceiverName::SpeechRecognitionRealtimeMediaSourceManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteAudioSamplesAvailable"_s, ReceiverName::SpeechRecognitionRemoteRealtimeMediaSourceManager, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteCaptureFailed"_s, ReceiverName::SpeechRecognitionRemoteRealtimeMediaSourceManager, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteSourceStopped"_s, ReceiverName::SpeechRecognitionRemoteRealtimeMediaSourceManager, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "SpeechRecognitionRemoteRealtimeMediaSourceManager_SetStorage"_s, ReceiverName::SpeechRecognitionRemoteRealtimeMediaSourceManager, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "SpeechRecognitionServer_Abort"_s, ReceiverName::SpeechRecognitionServer, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "SpeechRecognitionServer_Invalidate"_s, ReceiverName::SpeechRecognitionServer, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "SpeechRecognitionServer_Start"_s, ReceiverName::SpeechRecognitionServer, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "SpeechRecognitionServer_Stop"_s, ReceiverName::SpeechRecognitionServer, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "StorageAreaMap_ClearCache"_s, ReceiverName::StorageAreaMap, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "StorageAreaMap_DispatchStorageEvent"_s, ReceiverName::StorageAreaMap, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "VisitedLinkStore_AddVisitedLinkHashFromPage"_s, ReceiverName::VisitedLinkStore, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "VisitedLinkTableController_AllVisitedLinkStateChanged"_s, ReceiverName::VisitedLinkTableController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "VisitedLinkTableController_RemoveAllVisitedLinks"_s, ReceiverName::VisitedLinkTableController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "VisitedLinkTableController_SetVisitedLinkTable"_s, ReceiverName::VisitedLinkTableController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "VisitedLinkTableController_VisitedLinkStateChanged"_s, ReceiverName::VisitedLinkTableController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WasmDebuggerDispatcher_DispatchMessage"_s, ReceiverName::WasmDebuggerDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WasmDebuggerDispatcher_ResetServer"_s, ReceiverName::WasmDebuggerDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ComputeElementLayout"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ComputeElementLayoutReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_DeleteCookie"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_DeleteCookieReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WEBDRIVER_BIDI)
    MessageDescription { "WebAutomationSessionProxy_EnsureRealmForInitialEmptyDocument"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebAutomationSessionProxy_EvaluateBidiScript"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_EvaluateBidiScriptReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_EvaluateJavaScriptFunction"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_EvaluateJavaScriptFunctionReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_FocusFrame"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_FocusFrameReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_GetComputedLabel"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_GetComputedLabelReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_GetComputedRole"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_GetComputedRoleReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_GetCookiesForFrame"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_GetCookiesForFrameReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithName"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithNameReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithNodeHandle"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithNodeHandleReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithOrdinal"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ResolveChildFrameWithOrdinalReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_ResolveParentFrame"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_ResolveParentFrameReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_SelectOptionElement"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_SelectOptionElementReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_SetFilesForInputFileUpload"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_SetFilesForInputFileUploadReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_SnapshotRectForScreenshot"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_SnapshotRectForScreenshotReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSessionProxy_TakeScreenshot"_s, ReceiverName::WebAutomationSessionProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebAutomationSessionProxy_TakeScreenshotReply"_s, ReceiverName::WebAutomationSessionProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSession_LogEntryAdded"_s, ReceiverName::WebAutomationSession, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WEBDRIVER_BIDI)
    MessageDescription { "WebAutomationSession_ScriptRealmCreated"_s, ReceiverName::WebAutomationSession, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebAutomationSession_ScriptRealmDestroyed"_s, ReceiverName::WebAutomationSession, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebBackForwardList_BackForwardAddItem"_s, ReceiverName::WebBackForwardList, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardClearChildren"_s, ReceiverName::WebBackForwardList, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardSetChildItem"_s, ReceiverName::WebBackForwardList, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardUpdateItem"_s, ReceiverName::WebBackForwardList, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBroadcastChannelRegistry_PostMessageToRemote"_s, ReceiverName::WebBroadcastChannelRegistry, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebBroadcastChannelRegistry_PostMessageToRemoteReply"_s, ReceiverName::WebBroadcastChannelRegistry, false, false, true, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebCookieManager_DeleteAllCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_DeleteAllCookiesModifiedSince"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_DeleteAllCookiesModifiedSinceReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_DeleteAllCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_DeleteCookie"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_DeleteCookieReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_DeleteCookiesForHostnames"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_DeleteCookiesForHostnamesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_GetAllCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_GetAllCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_GetCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_GetCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_GetHTTPCookieAcceptPolicy"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_GetHTTPCookieAcceptPolicyReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_GetHostnamesWithCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_GetHostnamesWithCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
#if USE(SOUP)
    MessageDescription { "WebCookieManager_ReplaceCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_ReplaceCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
#endif
    MessageDescription { "WebCookieManager_SetCookie"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
#if USE(SOUP)
    MessageDescription { "WebCookieManager_SetCookiePersistentStorage"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
#endif
    MessageDescription { "WebCookieManager_SetCookieReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_SetCookies"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_SetCookiesReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_SetHTTPCookieAcceptPolicy"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_SetHTTPCookieAcceptPolicyReply"_s, ReceiverName::WebCookieManager, false, false, true, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebCookieManager_StartObservingCookieChanges"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "WebCookieManager_StopObservingCookieChanges"_s, ReceiverName::WebCookieManager, false, false, false, ProcessName::UI, ProcessName::Networking },
#if ENABLE(INSPECTOR_EXTENSIONS)
    MessageDescription { "WebExtensionContextProxy_AddInspectorBackgroundPageIdentifier"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_AddInspectorPageIdentifier"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContextProxy_AddPopupPageIdentifier"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_AddTabPageIdentifier"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchActionClickedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchAlarmsEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchCommandsChangedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchCommandsCommandEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchCookiesChangedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(INSPECTOR_EXTENSIONS)
    MessageDescription { "WebExtensionContextProxy_DispatchDevToolsExtensionPanelHiddenEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchDevToolsExtensionPanelShownEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchDevToolsNetworkNavigatedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchDevToolsPanelsThemeChangedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContextProxy_DispatchMenusClickedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(DNR_ON_RULE_MATCHED_DEBUG)
    MessageDescription { "WebExtensionContextProxy_DispatchOnRuleMatchedDebugEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContextProxy_DispatchPermissionsEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchPortDisconnectEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchPortMessageEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeConnectEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeConnectEventReply"_s, ReceiverName::WebExtensionContextProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeInstalledEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeMessageEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeMessageEventReply"_s, ReceiverName::WebExtensionContextProxy, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContextProxy_DispatchRuntimeStartupEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchStorageChangedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsActivatedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsAttachedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsCreatedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsDetachedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsHighlightedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsMovedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsRemovedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsReplacedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTabsUpdatedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTestFinishedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTestMessageEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchTestStartedEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchWebNavigationEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_DispatchWindowsEvent"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_ResourceLoadDidCompleteWithError"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_ResourceLoadDidPerformHTTPRedirection"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_ResourceLoadDidReceiveChallenge"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_ResourceLoadDidReceiveResponse"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_ResourceLoadDidSendRequest"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_SetBackgroundPageIdentifier"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_SetStorageAccessLevel"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContextProxy_UpdateGrantedPermissions"_s, ReceiverName::WebExtensionContextProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionGetBadgeText"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionGetBadgeTextReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionGetEnabled"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionGetEnabledReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionGetPopup"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionGetPopupReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionGetTitle"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionGetTitleReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionOpenPopup"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionOpenPopupReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionSetBadgeText"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionSetBadgeTextReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionSetEnabled"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionSetEnabledReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionSetIcon"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionSetIconReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionSetPopup"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionSetPopupReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ActionSetTitle"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ActionSetTitleReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_AddListener"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsClear"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsClearAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsClearAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_AlarmsClearReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_AlarmsCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsGetAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_AlarmsGetAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_AlarmsGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
    MessageDescription { "WebExtensionContext_BookmarksCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksCreateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksGetChildren"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksGetChildrenReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksGetRecent"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksGetRecentReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksGetSubTree"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksGetSubTreeReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksGetTree"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksGetTreeReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksMove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksMoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksRemoveTree"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksRemoveTreeReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksSearch"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksSearchReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_BookmarksUpdate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_BookmarksUpdateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContext_CommandsGetAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CommandsGetAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_CookiesGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CookiesGetAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CookiesGetAllCookieStores"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CookiesGetAllCookieStoresReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_CookiesGetAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_CookiesGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_CookiesRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CookiesRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_CookiesSet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_CookiesSetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestDisplayActionCountAsBadgeText"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestDisplayActionCountAsBadgeTextReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetDynamicRules"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetDynamicRulesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetEnabledRulesets"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetEnabledRulesetsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetMatchedRules"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetMatchedRulesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetSessionRules"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestGetSessionRulesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestIncrementActionCount"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestIncrementActionCountReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateDynamicRules"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateDynamicRulesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateEnabledRulesets"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateEnabledRulesetsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateSessionRules"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DeclarativeNetRequestUpdateSessionRulesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(INSPECTOR_EXTENSIONS)
    MessageDescription { "WebExtensionContext_DevToolsInspectedWindowEval"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DevToolsInspectedWindowEvalReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_DevToolsInspectedWindowReload"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DevToolsPanelsCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_DevToolsPanelsCreateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContext_DidEncounterScriptError"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ExtensionIsAllowedIncognitoAccess"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ExtensionIsAllowedIncognitoAccessReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_MenusCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_MenusCreateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_MenusRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_MenusRemoveAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_MenusRemoveAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_MenusRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_MenusUpdate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_MenusUpdateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_PermissionsContains"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_PermissionsContainsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_PermissionsGetAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_PermissionsGetAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_PermissionsRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_PermissionsRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_PermissionsRequest"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_PermissionsRequestReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_PortPostMessage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_PortRemoved"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RemoveListener"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeConnect"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeConnectNative"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeConnectNativeReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeConnectReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeGetBackgroundPage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeGetBackgroundPageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeOpenOptionsPage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeOpenOptionsPageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeReload"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeSendMessage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeSendMessageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeSendNativeMessage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeSendNativeMessageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeWebPageConnect"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeWebPageConnectReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_RuntimeWebPageSendMessage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_RuntimeWebPageSendMessageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingExecuteScript"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingExecuteScriptReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingGetRegisteredScripts"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingGetRegisteredScriptsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingInsertCSS"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingInsertCSSReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingRegisterContentScripts"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingRegisterContentScriptsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingRemoveCSS"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingRemoveCSSReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingUnregisterContentScripts"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingUnregisterContentScriptsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_ScriptingUpdateRegisteredScripts"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_ScriptingUpdateRegisteredScriptsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
    MessageDescription { "WebExtensionContext_SidebarClose"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarCloseReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarGetActionClickBehavior"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarGetActionClickBehaviorReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarGetOptions"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarGetOptionsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarGetTitle"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarGetTitleReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarIsOpen"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarIsOpenReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarOpen"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarOpenReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarSetActionClickBehavior"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarSetActionClickBehaviorReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarSetIcon"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarSetIconReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarSetOptions"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarSetOptionsReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarSetTitle"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarSetTitleReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_SidebarToggle"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_SidebarToggleReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebExtensionContext_StorageClear"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageClearReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageGetBytesInUse"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageGetBytesInUseReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageGetKeys"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageGetKeysReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageSet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageSetAccessLevel"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_StorageSetAccessLevelReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_StorageSetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsCaptureVisibleTab"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsCaptureVisibleTabReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsConnect"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsConnectReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsCreateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsDetectLanguage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsDetectLanguageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsDuplicate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsDuplicateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsExecuteScript"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsExecuteScriptReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsGetCurrent"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsGetCurrentReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsGetZoom"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsGetZoomReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsGoBack"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsGoBackReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsGoForward"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsGoForwardReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsInsertCSS"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsInsertCSSReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsMove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsMoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsQuery"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsQueryReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsReload"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsReloadReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsRemoveCSS"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsRemoveCSSReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsSendMessage"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsSendMessageReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsSetZoom"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsSetZoomReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsToggleReaderMode"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsToggleReaderModeReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_TabsUpdate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_TabsUpdateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WebNavigationGetAllFrames"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WebNavigationGetAllFramesReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WebNavigationGetFrame"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WebNavigationGetFrameReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsCreate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsCreateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsGet"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsGetAll"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsGetAllReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsGetLastFocused"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsGetLastFocusedReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsGetReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsRemove"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsRemoveReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionContext_WindowsUpdate"_s, ReceiverName::WebExtensionContext, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionContext_WindowsUpdateReply"_s, ReceiverName::WebExtensionContext, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionControllerProxy_Load"_s, ReceiverName::WebExtensionControllerProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionControllerProxy_Unload"_s, ReceiverName::WebExtensionControllerProxy, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebExtensionController_DidCommitLoadForFrame"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_DidFailLoadForFrame"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_DidFinishLoadForFrame"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_DidStartProvisionalLoadForFrame"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestAdded"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestEqual"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestFinished"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestLogMessage"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestResult"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestSentMessage"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebExtensionController_TestStarted"_s, ReceiverName::WebExtensionController, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFileSystemStorageConnection_InvalidateAccessHandle"_s, ReceiverName::WebFileSystemStorageConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebFileSystemStorageConnection_InvalidateWritable"_s, ReceiverName::WebFileSystemStorageConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebFrameProxyFromNetworkProcess_ReceivedMainResourceResponseWithCertificateInfo"_s, ReceiverName::WebFrameProxyFromNetworkProcess, false, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "WebFrameProxy_DidChangeCSPOriginsThatUpgradeInsecureNavigations"_s, ReceiverName::WebFrameProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrameProxy_FindFocusableElementContinuingFromFrame"_s, ReceiverName::WebFrameProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrameProxy_FindFocusableElementDescendingIntoRemoteFrame"_s, ReceiverName::WebFrameProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrameProxy_FindFocusableElementDescendingIntoRemoteFrameReply"_s, ReceiverName::WebFrameProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrameProxy_SetAppBadge"_s, ReceiverName::WebFrameProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_ConnectInspector"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_CreateProvisionalFrame"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_DescribeTextExtractionInteraction"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_DescribeTextExtractionInteractionReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_DestroyProvisionalFrame"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_DisconnectInspector"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_FindFocusableElementContinuingFromFrame"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_FindFocusableElementDescendingIntoRemoteFrame"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_FindFocusableElementDescendingIntoRemoteFrameReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_GetFrameInfo"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_GetFrameInfoReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_GetNodeForSelectorPaths"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_GetNodeForSelectorPathsReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_GetSelectorPathsForNode"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_GetSelectorPathsForNodeReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_HandleTextExtractionInteraction"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_HandleTextExtractionInteractionReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_RequestContainerJSHandleForExtractedText"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_RequestContainerJSHandleForExtractedTextReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_RequestContainerJSHandleForSearchTexts"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_RequestContainerJSHandleForSearchTextsReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_RequestJSHandleForExtractedText"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_RequestJSHandleForExtractedTextReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_RequestTextExtraction"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_RequestTextExtractionReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_SendMessageToInspectorTarget"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_TakeSnapshotOfExtractedText"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_TakeSnapshotOfExtractedTextReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFrame_TakeSnapshotOfNode"_s, ReceiverName::WebFrame, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFrame_TakeSnapshotOfNodeReply"_s, ReceiverName::WebFrame, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_BeganEnterFullScreen"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_BeganEnterFullScreenReply"_s, ReceiverName::WebFullScreenManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManagerProxy_BeganExitFullScreen"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_BeganExitFullScreenReply"_s, ReceiverName::WebFullScreenManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManagerProxy_Close"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_EnterFullScreen"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_EnterFullScreenReply"_s, ReceiverName::WebFullScreenManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManagerProxy_ExitFullScreen"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManagerProxy_ExitFullScreenReply"_s, ReceiverName::WebFullScreenManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(QUICKLOOK_FULLSCREEN)
    MessageDescription { "WebFullScreenManagerProxy_UpdateImageSource"_s, ReceiverName::WebFullScreenManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebFullScreenManager_EnterFullScreenForOwnerElements"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_EnterFullScreenForOwnerElementsReply"_s, ReceiverName::WebFullScreenManager, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManager_ExitFullScreenInMainFrame"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_ExitFullScreenInMainFrameReply"_s, ReceiverName::WebFullScreenManager, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManager_RequestExitFullScreen"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_RequestRestoreFullScreen"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_RequestRestoreFullScreenReply"_s, ReceiverName::WebFullScreenManager, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebFullScreenManager_SetAnimatingFullScreen"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_SetFullscreenAutoHideDuration"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebFullScreenManager_SetFullscreenInsets"_s, ReceiverName::WebFullScreenManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebGeolocationManagerProxy_SetEnableHighAccuracy"_s, ReceiverName::WebGeolocationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebGeolocationManagerProxy_StartUpdating"_s, ReceiverName::WebGeolocationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebGeolocationManagerProxy_StopUpdating"_s, ReceiverName::WebGeolocationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebGeolocationManager_DidChangePosition"_s, ReceiverName::WebGeolocationManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebGeolocationManager_DidFailToDeterminePosition"_s, ReceiverName::WebGeolocationManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebGeolocationManager_ResetPermissions"_s, ReceiverName::WebGeolocationManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebIDBConnectionToServer_DidAbortTransaction"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidClearObjectStore"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidCloseFromServer"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidCommitTransaction"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidCreateIndex"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidCreateObjectStore"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidDeleteDatabase"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidDeleteIndex"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidDeleteObjectStore"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidDeleteRecord"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidGetAllDatabaseNamesAndVersions"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidGetAllRecords"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidGetCount"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidGetRecord"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidIterateCursor"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidOpenCursor"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidOpenDatabase"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidPutOrAdd"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidRenameIndex"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidRenameObjectStore"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_DidStartTransaction"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_FireVersionChangeEvent"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_GenerateIndexKeyForRecord"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebIDBConnectionToServer_NotifyOpenDBRequestBlocked"_s, ReceiverName::WebIDBConnectionToServer, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackendProxy_AttachAvailabilityChanged"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackendProxy_BringToFront"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackendProxy_DidClose"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackendProxy_ElementSelectionChanged"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackendProxy_RequestOpenLocalInspectorFrontend"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackendProxy_SetDeveloperPreferenceOverride"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(INSPECTOR_NETWORK_THROTTLING)
    MessageDescription { "WebInspectorBackendProxy_SetEmulatedConditions"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebInspectorBackendProxy_TimelineRecordingChanged"_s, ReceiverName::WebInspectorBackendProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_Close"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_DisableNetworkInstrumentation"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_DisablePageInstrumentation"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_EnableNetworkInstrumentation"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_EnablePageInstrumentation"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_GetFrameResourceContent"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_GetFrameResourceContentReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_GetFrameResourceData"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_GetFrameResourceDataReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_GetResponseBody"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_GetResponseBodyReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_SearchInFrameResource"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SearchInFrameResourceReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_SearchInFramesAndRequests"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SearchInFramesAndRequestsReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_SearchInRequest"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SearchInRequestReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_SetAttached"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SetExtraHTTPHeaders"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SetFrontendConnection"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_SetResourceCachingDisabled"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_Show"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_ShowConsole"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_ShowMainResourceForFrame"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_ShowReply"_s, ReceiverName::WebInspectorBackend, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorBackend_ShowResources"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_StartElementSelection"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_StartPageProfiling"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_StopElementSelection"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorBackend_StopPageProfiling"_s, ReceiverName::WebInspectorBackend, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorInterruptDispatcher_NotifyNeedDebuggerBreak"_s, ReceiverName::WebInspectorInterruptDispatcher, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorUIProxy_AttachBottom"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_AttachLeft"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_AttachRight"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_BringToFront"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_Detach"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_DidClose"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_EffectiveAppearanceDidChange"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_FrontendLoaded"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_InspectedURLChanged"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_Load"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_LoadReply"_s, ReceiverName::WebInspectorUIProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorUIProxy_OpenURLExternally"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_PickColorFromScreen"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_PickColorFromScreenReply"_s, ReceiverName::WebInspectorUIProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebInspectorUIProxy_Reopen"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_ResetState"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_RevealFileExternally"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_Save"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SendMessageToBackend"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetAttachedWindowHeight"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetAttachedWindowWidth"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetForcedAppearance"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetFrontendConnection"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetInspectorPageDeveloperExtrasEnabled"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetPageAndTextZoomFactors"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_SetSheetRect"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_ShowCertificate"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUIProxy_StartWindowDrag"_s, ReceiverName::WebInspectorUIProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebInspectorUI_AttachedBottom"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_AttachedLeft"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_AttachedRight"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_Detached"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_EstablishConnection"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_EvaluateInFrontendForTesting"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_SendMessageToFrontend"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(INSPECTOR_TELEMETRY)
    MessageDescription { "WebInspectorUI_SetDiagnosticLoggingAvailable"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebInspectorUI_SetDockingUnavailable"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_SetIsVisible"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_ShowConsole"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_ShowMainResourceForFrame"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_ShowResources"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_StartElementSelection"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_StartPageProfiling"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_StopElementSelection"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_StopPageProfiling"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_SystemAppearanceDidChange"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_UpdateConnection"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebInspectorUI_UpdateFindString"_s, ReceiverName::WebInspectorUI, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebLockRegistryProxy_AbortLockRequest"_s, ReceiverName::WebLockRegistryProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebLockRegistryProxy_AbortLockRequestReply"_s, ReceiverName::WebLockRegistryProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebLockRegistryProxy_ClientIsGoingAway"_s, ReceiverName::WebLockRegistryProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebLockRegistryProxy_ReleaseLock"_s, ReceiverName::WebLockRegistryProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebLockRegistryProxy_RequestLock"_s, ReceiverName::WebLockRegistryProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebLockRegistryProxy_Snapshot"_s, ReceiverName::WebLockRegistryProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebLockRegistryProxy_SnapshotReply"_s, ReceiverName::WebLockRegistryProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebNotificationManager_DidClickNotification"_s, ReceiverName::WebNotificationManager, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "WebNotificationManager_DidCloseNotifications"_s, ReceiverName::WebNotificationManager, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "WebNotificationManager_DidRemoveNotificationDecisions"_s, ReceiverName::WebNotificationManager, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "WebNotificationManager_DidShowNotification"_s, ReceiverName::WebNotificationManager, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "WebNotificationManager_DidUpdateNotificationDecision"_s, ReceiverName::WebNotificationManager, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#if ENABLE(APPLE_PAY_AMS_UI)
    MessageDescription { "WebPageProxy_AbortApplePayAMSUISession"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MEDIA_USAGE)
    MessageDescription { "WebPageProxy_AddMediaUsageManagerSession"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_AddMessageToConsoleForTesting"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_AddPlaybackTargetPickerClient"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_AddResourceTimingFromSubframe"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPageProxy_AddTextAnimationForAnimationID"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_AddTextAnimationForAnimationIDWithCompletionHandler"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_AddTextAnimationForAnimationIDWithCompletionHandlerReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    MessageDescription { "WebPageProxy_AddTextEffectForID"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    MessageDescription { "WebPageProxy_AllowImmersiveElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_AllowImmersiveElementReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_ApplyMonitorUnloadToFrameOwner"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_AssistiveTechnologyMakeFirstResponder"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPageProxy_BeginMonitoringCaptureDevices"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if USE(SYSTEM_PREVIEW)
    MessageDescription { "WebPageProxy_BeginSystemPreview"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_BeginSystemPreviewReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    MessageDescription { "WebPageProxy_BeginTextRecognitionForVideoInElementFullScreen"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_BindAccessibilityTree"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_BroadcastAllDocumentSyncData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_BroadcastAllFrameTreeSyncData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_BroadcastDocumentSyncData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_BroadcastFrameTreeSyncData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    MessageDescription { "WebPageProxy_CancelTextRecognitionForVideoInElementFullScreen"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_ChangeUniversalAccessZoomFocus"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ClearAllEditCommands"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ClearTextIndicator"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_CloneAttachmentData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ClosePage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_CommitPotentialTapFailed"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_CompositionWasCanceled"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ConfigureLoggingChannel"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(CONTENT_FILTERING)
    MessageDescription { "WebPageProxy_ContentFilterDidBlockLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebPageProxy_ContentRuleListMatchedRule"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ContentRuleListNotification"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_ContinueAccessibilitySearchFromChildFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ContinueAccessibilitySearchFromChildFrameReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_CouldNotRestorePageState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(PDF_HUD)
    MessageDescription { "WebPageProxy_CreatePDFHUD"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    MessageDescription { "WebPageProxy_CreatePDFPageNumberIndicator"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DecidePolicyForNavigationActionAsync"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DecidePolicyForNavigationActionAsyncReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_DecidePolicyForNewWindowAction"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DecidePolicyForNewWindowActionReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_DecidePolicyForResponse"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DecidePolicyForResponseReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_DidAdjustVisibilityWithSelectors"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidApplyLinkDecorationFiltering"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidCacheBackForwardItem"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidCacheBackForwardItemReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_DidCancelClientRedirectForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeContentSize"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeInspectorFrontendCount"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeIntrinsicContentSize"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeMainDocument"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangePageCount"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeProgress"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeProvisionalURLForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeScrollOffsetPinningForMainFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidChangeScrollbarsForMainFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidCommitLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_DidCompleteSyntheticClick"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidConsumeUserActivation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    MessageDescription { "WebPageProxy_DidCreateContextInWebProcessForVisibilityPropagation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidCreateSleepDisabler"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidCreateSubframe"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidDestroyFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidDestroyNavigation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidDestroySleepDisabler"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPageProxy_DidEndPartialIntelligenceTextAnimation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidEvictBackForwardItem"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidExplicitOpenForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFailLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFailProvisionalLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFindTextManipulationItems"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFinishDocumentLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFinishLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(QUICK_LOOK)
    MessageDescription { "WebPageProxy_DidFinishLoadForQuickLookDocumentInMainFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_DidFinishLoadForResource"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidFinishLoadingDataForCustomContentProvider"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFinishProgress"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFinishServiceWorkerPageRegistration"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFirstLayoutForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidFirstVisuallyNonEmptyLayoutForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidGetImageForFindMatch"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_DidGetTapHighlightGeometries"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidHandleTapAsHover"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_DidInitiateLoadForResource"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_DidInsertAttachmentWithIdentifier"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidNavigateWithNavigationData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_DidNotHandleTapAsClick"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidNotifyUserActivation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidPerformClientRedirect"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_DidPerformDictionaryLookup"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_DidPerformImmediateActionHitTest"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidPerformServerRedirect"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_DidProgrammaticallyClearFocusedElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidReachLayoutMilestone"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPageProxy_DidReceiveEditDragSnapshot"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebPageProxy_DidReceiveInteractiveModelElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_DidReceivePositionInformation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_DidReceiveResponseForResource"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidReceiveServerRedirectForProvisionalLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidReceiveTitleForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_DidRemoveAttachmentWithIdentifier"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidResignInputElementStrongPasswordAppearance"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidRestoreScrollPosition"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidSameDocumentNavigationForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidSameDocumentNavigationForFrameViaJS"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_DidSendRequestForResource"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidSetPageScaleFactor"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(QUICK_LOOK)
    MessageDescription { "WebPageProxy_DidStartLoadForQuickLookDocumentInMainFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_DidStartProgress"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidStartProvisionalLoadForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidTakeBackForwardItemForRestoration"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidUpdateActivityState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidUpdateHistoryTitle"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DidUpdateRenderingAfterCommittingLoad"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_DisableDoubleTapGesturesDuringTapIfNecessary"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_DisableInspectorNodeSearch"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_DismissCorrectionPanel"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WEB_AUTHN)
    MessageDescription { "WebPageProxy_DismissDigitalCredentialsChooser"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DismissDigitalCredentialsChooserReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    MessageDescription { "WebPageProxy_DismissImmersiveElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DismissImmersiveElementReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_DispatchCrossOriginBeforeUnloadCheckForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DispatchLoadEventToFrameOwnerElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DrawFrameToSnapshot"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DrawFrameToSnapshotReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_EditorStateChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_ElementDidBlur"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ElementDidFocus"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EnableInspectorNodeSearch"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_EndColorPicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EndDataListSuggestions"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EndDateTimePicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EndNetworkRequestsForPageLoadTiming"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EnqueueHistoryTraversalDelta"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPageProxy_EnumerateMediaDevicesForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_EnumerateMediaDevicesForFrameReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_FixedLayoutSizeDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_FocusFromServiceWorker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_FocusFromServiceWorkerReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_FocusRemoteFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_FocusedElementChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_FocusedElementDidChangeInputMode"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_FocusedFrameChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_FrameNameChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(GAMEPAD)
    MessageDescription { "WebPageProxy_GamepadsRecentlyAccessed"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_GetLoadDecisionForIcons"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_GoToBackForwardItemAtIndex"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_HandleAcceptsFirstMouse"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_HandleAutoFillButtonClick"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_HandleAutocorrectionContext"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_HandleAutoplayEvent"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(DATA_DETECTION)
    MessageDescription { "WebPageProxy_HandleClickForDataDetectionResult"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if HAVE(TRANSLATION_UI_SERVICES) && ENABLE(CONTEXT_MENUS)
    MessageDescription { "WebPageProxy_HandleContextMenuTranslation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_HandleKeydownInDataList"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_HandleMessage"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_HandleSmartMagnificationInformationForPotentialTap"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_HasActiveNowPlayingSessionChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_HideInspectorHighlight"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_HideInspectorIndication"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_HidePopupMenu"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA) || PLATFORM(GTK)
    MessageDescription { "WebPageProxy_HideValidationMessage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_IgnoreWord"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ImageOrMediaDocumentSizeChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    MessageDescription { "WebPageProxy_IsAnyAnimationAllowedToPlayDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_IsPlayingMediaDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPageProxy_IsPotentialTapInProgress"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_IsPotentialTapInProgressReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_LearnWord"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageWithDomainFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageWithEnhancedPrivacyFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageWithResultFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageWithValueDictionaryFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogDiagnosticMessageWithValueFromWebProcess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LogScrollingEvent"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_MainFramePluginHandlesPageScaleGestureDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_MakeFirstResponder"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_MockMediaPlaybackTargetPickerDismissPopup"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_MouseDidMoveOverElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_NotifyScrollerThumbIsVisibleInRect"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_NowPlayingMetadataChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PageDidScroll"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PageExtendedBackgroundColorDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_PerformAccessibilitySearchInRemoteFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PerformAccessibilitySearchInRemoteFrameReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_PerformSwitchHapticFeedback"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_PlaybackTargetPickerClientStateDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_PluginScaleFactorDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PluginZoomFactorDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PostMessageToRemote"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    MessageDescription { "WebPageProxy_PresentImmersiveElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PresentImmersiveElementReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPageProxy_ProofreadingSessionShowDetailsForSuggestionWithIDRelativeToRect"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ProofreadingSessionUpdateStateForSuggestionWithID"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RecommendedScrollbarStyleDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_RecordAutocorrectionResponse"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_RegisterAttachmentIdentifier"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RegisterAttachmentIdentifierFromData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RegisterAttachmentIdentifierFromFilePath"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RegisterAttachmentsFromSerializedData"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RegisterEditCommandForUndo"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RegisterInsertionUndoGrouping"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_RegisterWebProcessAccessibilityToken"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_RelayAccessibilityNotification"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RelayAriaNotifyNotification"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RelayLiveRegionNotification"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if USE(DICTATION_ALTERNATIVES)
    MessageDescription { "WebPageProxy_RemoveDictationAlternatives"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MEDIA_USAGE)
    MessageDescription { "WebPageProxy_RemoveMediaUsageManagerSession"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(PDF_HUD)
    MessageDescription { "WebPageProxy_RemovePDFHUD"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    MessageDescription { "WebPageProxy_RemovePDFPageNumberIndicator"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_RemovePlaybackTargetPickerClient"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPageProxy_RemoveTextAnimationForAnimationID"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    MessageDescription { "WebPageProxy_RemoveTextEffectForID"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ReportMixedContentViolation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_RequestAttachmentIcon"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RequestCheckingOfString"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestExtendedCheckingOfString"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    MessageDescription { "WebPageProxy_RequestFrameScreenPosition"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RequestGeolocationPermissionForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "WebPageProxy_RequestMediaKeySystemPermissionForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RequestNotificationPermission"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestNotificationPermissionReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if USE(QUICK_LOOK)
    MessageDescription { "WebPageProxy_RequestPasswordForQuickLookDocumentInMainFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestPasswordForQuickLookDocumentInMainFrameReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(POINTER_LOCK)
    MessageDescription { "WebPageProxy_RequestPointerLock"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestPointerLockReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_RequestPointerUnlock"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestPointerUnlockReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_RequestScrollToRect"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPageProxy_RequestTextRecognition"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestTextRecognitionReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPageProxy_RequestUserMediaPermissionForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ResolveAccessibilityHitTestForTesting"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ResolveAccessibilityHitTestForTestingReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_RestorePageCenterAndScale"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RestorePageState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_RevokeGeolocationAuthorizationToken"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunModal"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunOpenPanel"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SampledPageTopColorChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_SaveImageToLibrary"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SaveRecentSearches"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    MessageDescription { "WebPageProxy_ScheduleAccessibilityFrameGeometryUpdate"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_ScrollingNodeScrollDidEndScroll"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ScrollingNodeScrollWillStartScroll"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_SearchTheWeb"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SendMessageToInspectorFrontend"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_SendMessageToWebView"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SendMessageToWebViewWithReply"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SendMessageToWebViewWithReplyReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_SetAccessibilityMode"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetAllowsLayoutViewportHeightExpansion"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetCanShortCircuitHorizontalWheelEvents"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetColorPickerColor"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetCursor"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetCursorHiddenUntilMouseMoves"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(DATA_DETECTION)
    MessageDescription { "WebPageProxy_SetDataDetectionResult"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetFocus"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_SetFocusedElementInputType"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetFramePrinting"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetHasActiveAnimatedScrolls"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(COORDINATED_GRAPHICS) && HAVE(DISPLAY_LINK)
    MessageDescription { "WebPageProxy_SetHasActiveAnimatedScrollsForAsyncScrolling"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetHasExecutedAppBoundBehaviorBeforeNavigation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetHasFocusedElementWithUserInteraction"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebPageProxy_SetHasModelElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPageProxy_SetInputMethodState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if HAVE(TOUCH_BAR)
    MessageDescription { "WebPageProxy_SetIsNeverRichlyEditableForTouchBar"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetIsResizable"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if HAVE(TOUCH_BAR)
    MessageDescription { "WebPageProxy_SetIsTouchBarUpdateSuppressedForHiddenContentEditable"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_SetMockMediaPlaybackTargetPickerEnabled"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetMockMediaPlaybackTargetPickerState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "WebPageProxy_SetMockVideoPresentationModeEnabled"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(WEB_AUTHN)
    MessageDescription { "WebPageProxy_SetMockWebAuthenticationConfiguration"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetNetworkRequestsInProgress"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
    MessageDescription { "WebPageProxy_SetPDFDisplayMode"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPageProxy_SetPromisedDataForImage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetRenderTreeSize"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPageProxy_SetShouldListenToVoiceActivity"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SetTextIndicatorFromFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SetWindowFrameIPC"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(DEVICE_ORIENTATION)
    MessageDescription { "WebPageProxy_ShouldAllowDeviceOrientationAndMotionAccess"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShouldAllowDeviceOrientationAndMotionAccessReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_ShouldGoToBackForwardListItem"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShouldGoToBackForwardListItemReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(VIDEO)
    MessageDescription { "WebPageProxy_ShowCaptionDisplaySettings"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowCaptionDisplaySettingsReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_ShowColorPicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowContactPicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowContactPickerReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(CONTEXT_MENUS)
    MessageDescription { "WebPageProxy_ShowContextMenuFromFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_ShowCorrectionPanel"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_ShowDataDetectorsUIForPositionInformation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ShowDataListSuggestions"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowDateTimePicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(DICTATION_ALTERNATIVES)
    MessageDescription { "WebPageProxy_ShowDictationAlternativeUI"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if (ENABLE(WEB_AUTHN) && ENABLE(ISO18013_DOCUMENT_REQUEST_INFO)) || (ENABLE(WEB_AUTHN) && !ENABLE(ISO18013_DOCUMENT_REQUEST_INFO))
    MessageDescription { "WebPageProxy_ShowDigitalCredentialsChooser"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowDigitalCredentialsChooserReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(GTK)
    MessageDescription { "WebPageProxy_ShowEmojiPicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowEmojiPickerReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_ShowInspectorHighlight"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowInspectorIndication"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS) && USE(UICONTEXTMENU)
    MessageDescription { "WebPageProxy_ShowMediaControlsContextMenu"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowMediaControlsContextMenuReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    MessageDescription { "WebPageProxy_ShowPDFContextMenu"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowPDFContextMenuReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(PDF_HUD)
    MessageDescription { "WebPageProxy_ShowPDFHUD"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ShowPage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY) || ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_ShowPlaybackTargetPicker"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ShowPopupMenuFromFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowShareSheet"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ShowShareSheetReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if (ENABLE(TELEPHONE_NUMBER_DETECTION) && PLATFORM(MAC))
    MessageDescription { "WebPageProxy_ShowTelephoneNumberMenu"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
    MessageDescription { "WebPageProxy_ShowValidationMessage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    MessageDescription { "WebPageProxy_SpeechSynthesisCancel"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisPause"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisPauseReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_SpeechSynthesisResetState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisResume"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisResumeReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_SpeechSynthesisSetFinishedCallback"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisSetFinishedCallbackReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageProxy_SpeechSynthesisSpeak"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SpeechSynthesisSpeakReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(APPLE_PAY_AMS_UI)
    MessageDescription { "WebPageProxy_StartApplePayAMSUISession"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_StartApplePayAMSUISessionReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA) && ENABLE(DRAG_SUPPORT) || (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPageProxy_StartDrag"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_StartNetworkRequestsForPageLoadTiming"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_StartURLSchemeTask"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_StopURLSchemeTask"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_TakeFocus"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC) || PLATFORM(WPE) || PLATFORM(GTK)
    MessageDescription { "WebPageProxy_ThemeColorChanged"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_TranscodeChosenFiles"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_TranscodeChosenFilesReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_UpdateFocusedElementInformation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateInputContextAfterBlurringAndRefocusingElement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(MEDIA_USAGE)
    MessageDescription { "WebPageProxy_UpdateMediaUsageManagerSessionState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_UpdateOpener"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(PDF_HUD)
    MessageDescription { "WebPageProxy_UpdatePDFHUDLocation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    MessageDescription { "WebPageProxy_UpdatePDFPageNumberIndicatorCurrentPage"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdatePDFPageNumberIndicatorLocation"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_UpdateReferrerPolicy"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    MessageDescription { "WebPageProxy_UpdateRemoteFrameAccessibilityInheritedState"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_UpdateRemoteFrameAccessibilityOffset"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateRemoteIntersectionObserversInOtherWebProcesses"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateSandboxFlags"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateScrollingMode"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateSpellingUIWithGrammarString"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UpdateSpellingUIWithMisspelledWord"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_UpdateStringForFind"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_UpdateTextIndicatorFromFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_UseFixedLayoutDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPageProxy_ValidateCaptureStateUpdate"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ValidateCaptureStateUpdateReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageProxy_ViewScaleFactorDidChange"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_WillPerformClientRedirectForFrame"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPageProxy_WillReceiveEditDragSnapshot"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_WillSubmitForm"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_WillSubmitFormReply"_s, ReceiverName::WebPageProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#if (ENABLE(ATTACHMENT_ELEMENT) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPageProxy_WritePromisedAttachmentToPasteboard"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if USE(AUTOMATIC_TEXT_REPLACEMENT)
    MessageDescription { "WebPageProxy_toggleAutomaticDashSubstitution"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_toggleAutomaticLinkDetection"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_toggleAutomaticQuoteSubstitution"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_toggleAutomaticTextReplacement"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_toggleSmartInsertDelete"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_toggleSmartLists"_s, ReceiverName::WebPageProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageTesting_ClearCachedBackForwardListCounts"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_ClearCachedBackForwardListCountsReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(NOTIFICATIONS)
    MessageDescription { "WebPageTesting_ClearNotificationPermissionState"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebPageTesting_ClearWheelEventTestMonitor"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_DisplayAndTrackRepaints"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_DisplayAndTrackRepaintsReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_IsLayerTreeFrozen"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_IsLayerTreeFrozenReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_NumberOfLiveDocuments"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_NumberOfLiveDocumentsReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_ResetStateBetweenTests"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_SetObscuredContentInsets"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_SetObscuredContentInsetsReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_SetPermissionLevel"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_SetTracksRepaints"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_SetTracksRepaintsReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_StartMonitoringWheelEventsForTesting"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_StartMonitoringWheelEventsForTestingReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_WaitForWheelEventsToCompleteForTesting"_s, ReceiverName::WebPageTesting, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPageTesting_WaitForWheelEventsToCompleteForTestingReply"_s, ReceiverName::WebPageTesting, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPage_AccessibilitySettingsDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AddConsoleMessage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_AddDictationAlternative"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AddDictationAlternativeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_AddLayerForFindOverlay"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AddLayerForFindOverlayReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_AddResourceTimingFromSubframe"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AdjustVisibilityForTargetedElements"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AdjustVisibilityForTargetedElementsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_AdvanceToNextMisspelling"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AllFrameTreeSyncDataChangedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AllTopDocumentSyncDataChangedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if (ENABLE(GAMEPAD) && PLATFORM(VISION))
    MessageDescription { "WebPage_AllowGamepadAccess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ApplicationDidBecomeActive"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationDidEnterBackground"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationDidEnterBackgroundForMedia"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationDidFinishSnapshottingAfterEnteringBackground"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationWillEnterForeground"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationWillEnterForegroundForMedia"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplicationWillResignActive"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplyAutocorrection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplyAutocorrectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ApplyMonitorUnloadToIFrameElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplyTextExtractionFilter"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ApplyTextExtractionFilterReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_AttemptSyntheticClick"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_AttributedSubstringForCharacterRangeAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_AttributedSubstringForCharacterRangeAsyncReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_AutofillLoginCredentials"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_BeginPrinting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_BeginPrintingDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_BeginSelectionInDirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_BeginSelectionInDirectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_BlurFocusedElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    MessageDescription { "WebPage_BoundaryEventOccurred"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_CancelAutoscroll"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPage_CancelComposition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_CancelPointer"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPage_CancelPotentialTap"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if USE(APPKIT)
    MessageDescription { "WebPage_CapitalizeWord"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPage_CaptureDevicesChanged"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_CenterSelectionInVisibleArea"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ChangeFont"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ChangeFontAttributes"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ChangeListType"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ChangeSpellingToWord"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_CharacterIndexForPointAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CharacterIndexForPointAsyncReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(MAC) && ENABLE(ACCESSIBILITY_ISOLATED_TREE))
    MessageDescription { "WebPage_ClearAccessibilityIsolatedTree"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ClearAllDecoratedFoundText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearContentWorld"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearContentWorldReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(DEVICE_ORIENTATION)
    MessageDescription { "WebPage_ClearDeviceOrientationAndMotionPermissions"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_ClearDictationAlternatives"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearDictationStreamingOpacity"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ClearLoadedSubresourceDomains"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearSelection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ClearSelectionAfterTappingSelectionHighlightIfNeeded"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearServiceWorkerEntitlementOverride"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ClearServiceWorkerEntitlementOverrideReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_Close"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CloseCurrentTypingCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CloseReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(GTK)
    MessageDescription { "WebPage_CollapseSelectionInFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPage_CommitPotentialTap"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CommitPotentialTapReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_CompleteTextManipulation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CompleteTextManipulationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_CompositionSessionDidReceiveTextWithReplacementRange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CompositionSessionDidReceiveTextWithReplacementRangeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ComputePagesForPrinting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ComputePagesForPrintingDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ComputePagesForPrintingDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ComputePagesForPrintingReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_ConfirmCompositionAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ConnectInspector"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ConsumeUserActivations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ContentSizeCategoryDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ContentsToRootViewPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ContentsToRootViewPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ContentsToRootViewRect"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ContentsToRootViewRectReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ContentsToRootViewRects"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ContentsToRootViewRectsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(CONTEXT_MENUS)
    MessageDescription { "WebPage_ContextMenuForKeyEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_ContinueAccessibilitySearchInParentFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ContinueAccessibilitySearchInParentFrameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if USE(APPKIT)
    MessageDescription { "WebPage_ConvertToSimplifiedChinese"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ConvertToTraditionalChinese"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_CopyLinkWithHighlight"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CountStringMatches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CountStringMatchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(APP_HIGHLIGHTS)
    MessageDescription { "WebPage_CreateAppHighlightInSelectedRange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateAppHighlightInSelectedRangeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_CreateBitmapsFromImageData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateBitmapsFromImageDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    MessageDescription { "WebPage_CreateMediaSessionCoordinator"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateMediaSessionCoordinatorReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_CreateRemoteSubframe"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateTextFragmentDirectiveFromSelection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateTextFragmentDirectiveFromSelectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_CreateTextIndicatorForElementWithID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateTextIndicatorForElementWithIDReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_CreateTextIndicatorForTextAnimationID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateTextIndicatorForTextAnimationIDReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    MessageDescription { "WebPage_CreateTextIndicatorForTextEffectID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_CreateTextIndicatorForTextEffectIDReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_DataDetectorsDidChangeUI"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DataDetectorsDidHideUI"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DataDetectorsDidPresentUI"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DecodeImageData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DecodeImageDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_DecorateTextRangeWithStyle"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_DecorateTextReplacementsForActiveWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DecorateTextReplacementsForActiveWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_DecreaseListLevel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPage_DeleteSurrounding"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(DATA_DETECTION)
    MessageDescription { "WebPage_DetectDataInAllFrames"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DetectDataInAllFramesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DictationAlternativesAtSelection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DictationAlternativesAtSelectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_DidBeginMagnificationGesture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidBeginTextSearchOperation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(IOS_TOUCH_EVENTS)
    MessageDescription { "WebPage_DidBeginTouchPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_DidBeginWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidCancelCheckingText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidCancelForOpenPanel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DidChangeSelectedIndexForActivePopupMenu"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidChooseColor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidChooseDate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidChooseFilesForOpenPanel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DidChooseFilesForOpenPanelWithDisplayStringAndIcon"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidCloseSuggestions"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_DidConcludeDrop"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(CONTEXT_MENUS)
    MessageDescription { "WebPage_DidDismissContextMenu"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidEndColorPicker"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if USE(UICONTEXTMENU)
    MessageDescription { "WebPage_DidEndContextMenuInteraction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidEndDateTimePicker"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_DidEndMagnificationGesture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DidEndUserTriggeredZooming"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_DidEndWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidFinishCheckingText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidFinishLoadInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidGetLoadDecisionForIcon"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidGetLoadDecisionForIconReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DidInsertFinalDictationResult"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(POINTER_LOCK)
    MessageDescription { "WebPage_DidLosePointerLock"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(GEOLOCATION)
    MessageDescription { "WebPage_DidReceiveGeolocationPermissionDecision"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DidRecognizeLongPress"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidReleaseAllTouchPoints"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidRemoveBackForwardItem"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidRemoveEditCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidScalePage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidScalePageInViewCoordinates"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidScalePageRelativeToScrollPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidScaleView"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidSelectDataListOption"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(CONTEXT_MENUS)
    MessageDescription { "WebPage_DidSelectItemFromActiveContextMenu"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DidSetPageZoomFactor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DidSetTextZoomFactor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_DidStartDrag"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_DisconnectInspector"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DispatchCrossOriginBeforeUnloadCheckForFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DispatchLoadEventToFrameOwnerElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DispatchWheelEventWithoutScrolling"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DispatchWheelEventWithoutScrollingReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_DragCancelled"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DragEnded"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DragEndedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_DrawFrameToSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawFrameToSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(GTK)
    MessageDescription { "WebPage_DrawPagesForPrinting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPagesForPrintingDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPagesForPrintingDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawPagesForPrintingReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DrawPagesToPDF"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPagesToPDFDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPagesToPDFDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawPagesToPDFReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshotiOS"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingPagesToSnapshotiOSReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DrawPrintingRectToSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawPrintingRectToSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPage_DrawPrintingToSnapshotiOS"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawPrintingToSnapshotiOSReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DrawRectToImage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawRectToImageDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawRectToImageDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_DrawRectToImageReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPage_DrawToImage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawToImageReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_DrawToPDF"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawToPDFReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPage_DrawToPDFiOS"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawToPDFiOSReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_DrawToSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_DrawToSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_DynamicViewportSizeUpdate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ElementWasFocusedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_EndPrinting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_EndPrintingDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_EndPrintingDuringDOMPrintOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_EndPrintingReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_EnqueueSecurityPolicyViolationEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExecuteEditCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExecuteEditCommandWithCallback"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExecuteEditCommandWithCallbackReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    MessageDescription { "WebPage_ExitImmersive"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExitImmersiveReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(SANDBOX_EXTENSIONS)
    MessageDescription { "WebPage_ExtendSandboxForFilesFromOpenPanel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ExtendSelection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExtendSelectionForReplacement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ExtendSelectionForReplacementReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ExtendSelectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPage_FailedToShowPopupMenu"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_FindString"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPage_FindStringIncludingImages"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FindStringIncludingImagesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_FindStringMatches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FindStringMatchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_FindStringReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_FindTextRangesForStringMatches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FindTextRangesForStringMatchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_FirstRectForCharacterRangeAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FirstRectForCharacterRangeAsyncReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_FlushDeferredDidReceiveMouseEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FlushDeferredIntersectionObservations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FlushDeferredResizeEvents"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FlushDeferredScrollEvents"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_FocusNextFocusedElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FocusNextFocusedElementReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_FocusTextInputContextAndPlaceCaret"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FocusTextInputContextAndPlaceCaretReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_FrameNameWasChangedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FrameTreeSyncDataChangedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FrameWasFocusedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_FrameWasRemovedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(GAMEPAD)
    MessageDescription { "WebPage_GamepadActivity"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_GenerateSyntheticEditingCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_GenerateTestReport"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetAccessibilityTreeData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetAccessibilityTreeDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(APPLICATION_MANIFEST)
    MessageDescription { "WebPage_GetApplicationManifest"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetApplicationManifestReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetBytecodeProfile"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetBytecodeProfileReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetContentsAsAttributedString"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetContentsAsAttributedStringForFrames"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetContentsAsAttributedStringForFramesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetContentsAsAttributedStringReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(MHTML)
    MessageDescription { "WebPage_GetContentsAsMHTMLData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetContentsAsMHTMLDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetContentsAsString"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetContentsAsStringReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetFrameTree"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetFrameTreeForBackForwardCacheEntry"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetFrameTreeForBackForwardCacheEntryReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetFrameTreeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetImageForFindMatch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetImageMetadata"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetImageMetadataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetInformationFromImageData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetInformationFromImageDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetLoadedSubresourceDomains"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetLoadedSubresourceDomainsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetMainResourceDataOfFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetMainResourceDataOfFrameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetMarkedRangeAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetMarkedRangeAsyncReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetPDFFirstPageSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetPDFFirstPageSizeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetProcessDisplayName"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetProcessDisplayNameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_GetRectsAtSelectionOffsetWithText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetRectsAtSelectionOffsetWithTextReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetRectsForGranularityWithSelectionOffset"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetRectsForGranularityWithSelectionOffsetReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPage_GetRenderProcessInfo"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetRenderProcessInfoReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetRenderTreeExternalRepresentation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetRenderTreeExternalRepresentationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetResourceDataFromFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetResourceDataFromFrameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetSamplingProfilerOutput"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetSamplingProfilerOutputReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetSelectedRangeAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetSelectedRangeAsyncReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_GetSelectionContext"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetSelectionContextReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetSelectionOrContentsAsString"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetSelectionOrContentsAsStringReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetSourceForFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetSourceForFrameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetTextFragmentMatch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetTextFragmentMatchReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_GetTextFragmentRanges"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetTextFragmentRangesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetWebArchiveData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetWebArchiveDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GetWebArchiveOfFrameWithFileName"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetWebArchiveOfFrameWithFileNameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetWebArchivesForFrames"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetWebArchivesForFramesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_GoToBackForwardItem"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GoToBackForwardItemWaitingForProcessLaunch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_HandleAcceptedCandidate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_HandleAlternativeTextUIResult"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_HandleAutocorrectionContextRequest"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPage_HandleDoubleTapForDoubleClickAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_HandleTwoFingerTapAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_HandleWheelEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_HandleWheelEventReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_HardwareKeyboardAvailabilityChanged"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_HasMarkedText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_HasMarkedTextReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_HasTextExtractionFilterRules"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_HasTextExtractionFilterRulesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(VIDEO)
    MessageDescription { "WebPage_HideCaptionDisplaySettingsPreview"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_HideFindUI"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_HitTestAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_HitTestAtPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_ImmediateActionDidCancel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ImmediateActionDidComplete"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ImmediateActionDidUpdate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_IncreaseListLevel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_IndicateFindMatch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InheritAccessibilityMode"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPage_InsertAttachment"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InsertAttachmentReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_InsertDictatedTextAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_InsertDroppedImagePlaceholders"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InsertDroppedImagePlaceholdersReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if (PLATFORM(COCOA) && ENABLE(MULTI_REPRESENTATION_HEIC))
    MessageDescription { "WebPage_InsertMultiRepresentationHEIC"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_InsertTextAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InsertTextPlaceholder"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InsertTextPlaceholderReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_InspectorNodeSearchEndedAtPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_InspectorNodeSearchMovedToPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_IntelligenceTextAnimationsDidComplete"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_InvalidateBackForwardListCache"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_IsMarkedTextRequiredForComposition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_IsMarkedTextRequiredForCompositionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_KeepBlobURLAliveForNewWindowNavigation"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_KeyEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_KeyEventReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_LastNavigationWasAppInitiated"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LastNavigationWasAppInitiatedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ListenForLayoutMilestones"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadAlternateHTML"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadAndDecodeImage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadAndDecodeImageReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_LoadData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadDataInFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadDidCommitInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadRequest"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadRequestWaitingForProcessLaunch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadSimulatedRequestAndResponse"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_LoadURLInFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if USE(APPKIT)
    MessageDescription { "WebPage_LowercaseWord"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    MessageDescription { "WebPage_MediaKeySystemWasDenied"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_MediaKeySystemWasGranted"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(MODEL_PROCESS) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_ModelDragEnded"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_MouseEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_MouseEventReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_MoveSelectionAtBoundaryWithDirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_MoveSelectionAtBoundaryWithDirectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_MoveSelectionByOffset"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_MoveSelectionByOffsetReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_NavigateServiceWorkerClient"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_NavigateServiceWorkerClientReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_NotifyReportObservers"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_NumberOfVisibilityAdjustmentRects"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_NumberOfVisibilityAdjustmentRectsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    MessageDescription { "WebPage_OpenPDFWithPreview"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_OpenPDFWithPreviewReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    MessageDescription { "WebPage_PauseAllAnimations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PauseAllAnimationsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_PauseAllMediaPlayback"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PauseAllMediaPlaybackReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_PerformAccessibilitySearchInRemoteFrame"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PerformAccessibilitySearchInRemoteFrameReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_PerformActionOnElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PerformActionOnElementReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_PerformActionOnElements"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_PerformDictionaryLookupAtLocation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT) || !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_PerformDragControllerAction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PerformDragControllerActionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_PerformDragOperation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PerformDragOperationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_PerformHitTestForMouseEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PerformHitTestForMouseEventReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_PerformImmediateActionHitTestAtLocation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    MessageDescription { "WebPage_PlayAllAnimations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PlayAllAnimationsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_PlaybackTargetAvailabilityDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PlaybackTargetPickerWasDismissed"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PlaybackTargetSelected"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_PostInjectedBundleMessage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(TWO_PHASE_CLICKS)
    MessageDescription { "WebPage_PotentialTapAtPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PotentialTapAtPositionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_PreferencesDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PreferencesDidChangeDuringDOMPrintOperation"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(WPE) && ENABLE(WPE_PLATFORM) && (USE(GBM) || OS(ANDROID))
    MessageDescription { "WebPage_PreferredBufferFormatsDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
    MessageDescription { "WebPage_PrepareSelectionForContextMenuWithLocationInView"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_PrepareSelectionForContextMenuWithLocationInViewReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ProcessDidResume"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ProcessWillSuspend"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_ProofreadingSessionDidReceiveSuggestions"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ProofreadingSessionDidReceiveSuggestionsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ProofreadingSessionDidUpdateStateForSuggestion"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinates"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinatesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ReapplyEditCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ReapplyEditCommandReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_RegisterUIProcessAccessibilityTokens"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_RegisterURLSchemeHandler"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ReleaseKeptBlobURLForNewWindowNavigation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_Reload"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RemoteDictionaryPopupInfoToRootView"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RemoteDictionaryPopupInfoToRootViewReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RemotePostMessage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(DATA_DETECTION)
    MessageDescription { "WebPage_RemoveDataDetectedLinks"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RemoveDataDetectedLinksReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_RemoveLayerForFindOverlay"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RemoveLayerForFindOverlayReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_RemoveTextPlaceholder"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RemoveTextPlaceholderReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ReplaceDictatedText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ReplaceFoundTextRangeWithString"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPage_ReplaceImageForRemoveBackground"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_ReplaceMatches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ReplaceMatchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ReplaceSelectedText"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_ReplaceSelectionWithPasteboardData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_RequestAcceptsFirstMouse"_s, ReceiverName::WebPage, false, true, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_RequestActiveNowPlayingSessionInfo"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestActiveNowPlayingSessionInfoReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_RequestAdditionalItemsForDragSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestAdditionalItemsForDragSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_RequestAllTargetableElements"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestAllTargetableElementsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RequestAllTextAndRects"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestAllTextAndRectsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_RequestAutocorrectionData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestAutocorrectionDataReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RequestDocumentEditingContext"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestDocumentEditingContextReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    MessageDescription { "WebPage_RequestDragStart"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestDragStartReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_RequestEvasionRectsAboveSelection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestEvasionRectsAboveSelectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RequestFocusedElementInformation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestFocusedElementInformationReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_RequestFontAttributesAtSelectionStart"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestFontAttributesAtSelectionStartReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RequestImageBitmap"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestImageBitmapReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebPage_RequestInteractiveModelElementAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_RequestMediaPlaybackState"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestMediaPlaybackStateReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
    MessageDescription { "WebPage_RequestPDFDisplayMode"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_RequestPositionInformation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
    MessageDescription { "WebPage_RequestRVItemInCurrentSelectedRange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestRVItemInCurrentSelectedRangeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_RequestRectForFoundTextRange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestRectForFoundTextRangeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RequestTargetedElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RequestTargetedElementReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ResetPointerCapture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResetVisibilityAdjustmentsForTargetedElements"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResetVisibilityAdjustmentsForTargetedElementsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ResolveAccessibilityHitTestForTesting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResolveAccessibilityHitTestForTestingReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(APP_HIGHLIGHTS)
    MessageDescription { "WebPage_RestoreAppHighlightsAndScrollToIndex"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_RestoreSelectionInFocusedEditableElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RestoreWithFrameItem"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RestoreWithFrameItemReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_Resume"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResumeActiveDOMObjectsAndAnimations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResumeAllMediaPlayback"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ResumeAllMediaPlaybackReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ResumeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_RunJavaScriptInFrameInScriptWorld"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_RunJavaScriptInFrameInScriptWorldReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    MessageDescription { "WebPage_SavePDF"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SavePDFReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ScheduleFullEditorStateUpdate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ScrollBy"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ScrollTextRangeToVisible"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ScrollToEdge"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ScrollToRect"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectAll"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectFindMatch"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectLastFoundRange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectLastFoundRangeReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SelectPositionAtBoundaryWithDirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectPositionAtBoundaryWithDirectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SelectPositionAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectPositionAtPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SelectTextWithGranularityAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectTextWithGranularityAtPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SelectWithGesture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectWithGestureReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SelectWithTwoTouches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SelectWithTwoTouchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SelectWordBackward"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_SemanticContextDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SendMessageToTargetBackend"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPage_SendMessageToWebProcessExtension"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SendMessageToWebProcessExtensionWithReply"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SendMessageToWebProcessExtensionWithReplyReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_SendReportToEndpoints"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(APP_ACCENT_COLORS)
    MessageDescription { "WebPage_SetAccentColor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetActivityState"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetActivityStateReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
    MessageDescription { "WebPage_SetAllowedQueryParametersForAdvancedPrivacyProtections"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetAllowsMediaDocumentInlinePlayback"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetAlwaysShowsHorizontalScroller"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetAlwaysShowsVerticalScroller"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(APP_HIGHLIGHTS)
    MessageDescription { "WebPage_SetAppHighlightsVisibility"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetAutoSizingShouldExpandToViewHeight"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetBackgroundColor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetBackgroundExtendsBeyondPage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetBaseWritingDirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCanRunBeforeUnloadConfirmPanel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCanRunModal"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCanShowPlaceholder"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCanUseCredentialStorage"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(VIDEO)
    MessageDescription { "WebPage_SetCaptionDisplaySettingsPreviewProfileID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_SetCaretAnimatorType"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCaretBlinkingSuspended"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetCompositionAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetContentOffset"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetControlledByAutomation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCurrentHistoryItemForReattach"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetCustomTextEncodingName"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(SPATIAL_TRACKING_LABEL)
    MessageDescription { "WebPage_SetDefaultSpatialTrackingLabel"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetDefaultUnobscuredSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetDeviceOrientation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetDictationStreamingOpacity"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
    MessageDescription { "WebPage_SetDisplayCaptureEnvironment"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetEditable"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetEnableHorizontalRubberBanding"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetEnableVerticalRubberBanding"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetFixedLayoutSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetFocusedElementSelectedIndex"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetFocusedElementValue"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_SetFooterBannerHeight"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetForceAlwaysUserScalable"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetFramePrinting"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if (PLATFORM(MAC) && ENABLE(SCROLL_POCKET_IN_FULLSCREEN))
    MessageDescription { "WebPage_SetFullScreenTitlebarOverlayIsDisplayed"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetGapBetweenPages"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetHasCustomUserAgent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(NSREFRESHCONTROLLER)
    MessageDescription { "WebPage_SetHasRefreshController"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetHasResourceLoadClient"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_SetHeaderBannerHeight"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(REMOTE_INSPECTOR)
    MessageDescription { "WebPage_SetIndicating"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetInitialFocus"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetInitialFocusReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetInsertionPointColor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
    MessageDescription { "WebPage_SetInteractionRegionsEnabled"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetIsShowingInputViewForFocusedElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetIsSuspended"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetIsSuspendedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SetIsTakingSnapshotsForApplicationSuspension"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(UIKIT_RESIZABLE_WINDOWS)
    MessageDescription { "WebPage_SetIsWindowResizingEnabled"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetLastKnownMousePosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
    MessageDescription { "WebPage_SetLinkDecorationFilteringData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetMainFrameIsScrollable"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetMaximumUnobscuredSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetMayStartMediaWhenInWindow"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(EXTENSION_CAPABILITIES)
    MessageDescription { "WebPage_SetMediaPlaybackEnvironment"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetMediaVolume"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetMinimumSizeForAutoLayout"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetMinimumUnobscuredSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    MessageDescription { "WebPage_SetMockCaptureDevicesInterrupted"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetMuted"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetMutedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SetNeedsDOMWindowResizeEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetNeedsFixedContainerEdgesUpdate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetNeedsFontAttributes"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetNeedsScrollGeometryUpdates"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if !PLATFORM(COCOA)
    MessageDescription { "WebPage_SetObscuredContentInsets"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetObscuredContentInsetsFenced"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    MessageDescription { "WebPage_SetOrientationForMediaCapture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPage_SetOverflowHeightForTopScrollEdgeEffect"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetOverriddenMediaType"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetOverrideViewportArguments"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetPageLength"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetPaginationBehavesLikeColumns"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetPaginationMode"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(AUDIT_TOKEN)
    MessageDescription { "WebPage_SetPresentingApplicationAuditTokenAndBundleIdentifier"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetSceneIdentifier"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetScreenIsBeingCaptured"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetScrollPinningBehavior"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if HAVE(NSVIEW_CORNER_CONFIGURATION)
    MessageDescription { "WebPage_SetScrollbarAvoidanceCornerRadii"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetScrollbarOverlayStyle"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetSelectElementIsOpen"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_SetSelectionForActiveWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetSelectionForActiveWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_SetShouldDispatchFakeMouseMoveEvents"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetShouldPlayToPlaybackTarget"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetShouldRevealCurrentSelectionAfterInsertion"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetShouldScaleViewToFitDocument"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetShouldSuppressHDR"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetSizeToContentAutoSizeMaximumSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetSmartInsertDeleteEnabled"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetSuppressScrollbarAnimations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetTextAsync"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if !PLATFORM(COCOA)
    MessageDescription { "WebPage_SetTextForActivePopupMenu"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetUnderPageBackgroundColorOverride"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetUnderlayColor"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetUseColorAppearance"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetUseFixedLayout"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetUserAgent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SetUserInterfaceLayoutDirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SetViewportConfigurationViewLayoutSize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SetViewportSizeForCSSViewportUnits"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_SetWritingSuggestion"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPage_ShouldAllowRemoveBackground"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ShouldAllowRemoveBackgroundReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_ShouldDismissKeyboardAfterTapAtPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ShouldDismissKeyboardAfterTapAtPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(VIDEO)
    MessageDescription { "WebPage_ShowCaptionDisplaySettingsPreview"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteraction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteractionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SimulateDeviceMotionChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SimulateDeviceOrientationChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(SPEECH_SYNTHESIS)
    MessageDescription { "WebPage_SpeakingErrorOccurred"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebPage_StageModeSessionDidEnd"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StageModeSessionDidUpdate"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_StartAutoscrollAtPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StartAutoscrollAtPositionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_StartDeferringIntersectionObservations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StartDeferringResizeEvents"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StartDeferringScrollEvents"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_StartInteractionWithElementContextOrPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_StartObservingNowPlayingMetadata"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(VIDEO_PRESENTATION_MODE)
    MessageDescription { "WebPage_StartPlayingPredominantVideo"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StartPlayingPredominantVideoReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_StartTextManipulations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StartTextManipulationsReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPage_StartVisualTranslation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_StopInteraction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_StopLoading"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StopLoadingDueToProcessSwap"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StopMediaCapture"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_StopMediaCaptureReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_StopObservingNowPlayingMetadata"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_StoreSelectionForAccessibility"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_Suspend"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SuspendActiveDOMObjectsAndAnimations"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SuspendAllMediaPlayback"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SuspendAllMediaPlaybackReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SuspendReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SuspendWithFrameItem"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SuspendWithFrameItemReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_SwipeAnimationDidEnd"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_SwipeAnimationDidStart"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if USE(SYSTEM_PREVIEW)
    MessageDescription { "WebPage_SystemPreviewActionTriggered"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_TakeRemoteSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TakeRemoteSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_TakeSnapshot"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TakeSnapshotForTargetedElement"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TakeSnapshotForTargetedElementReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_TakeSnapshotReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_TapHighlightAtPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TextInputContextsInRect"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TextInputContextsInRectReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_TextPreviewDataForActiveWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TextPreviewDataForActiveWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_TopDocumentSyncDataChangedInAnotherProcess"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
    MessageDescription { "WebPage_TouchEvent"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TouchEventReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_TouchWithIdentifierWasRemoved"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    MessageDescription { "WebPage_TriggerMockCaptureConfigurationChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_TryClose"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_TryCloseReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_TryRestoreScrollPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskDidComplete"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskDidPerformRedirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskDidReceiveData"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskDidReceiveResponse"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskWillPerformRedirection"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_URLSchemeTaskWillPerformRedirectionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_UnapplyEditCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UnapplyEditCommandReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPage_UpdateAttachmentAttributes"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateAttachmentAttributesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_UpdateAttachmentIcon"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_UpdateCORSDisablingPatterns"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateCurrentModifierState"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateFrameScrollingMode"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_UpdateMouseEventTargetAfterWindowAndViewFramesChanged"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_UpdateOpener"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateRemoteIntersectionObservers"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    MessageDescription { "WebPage_UpdateRemotePageAccessibilityInheritedState"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_UpdateRemotePageAccessibilityOffset"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    MessageDescription { "WebPage_UpdateRemotePageAccessibilityScreenPosition"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_UpdateRenderingWithForcedRepaint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateRenderingWithForcedRepaintReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_UpdateSelectionWithDelta"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateSelectionWithDeltaReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_UpdateSelectionWithExtentPoint"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateSelectionWithExtentPointAndBoundary"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateSelectionWithExtentPointAndBoundaryReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_UpdateSelectionWithExtentPointReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_UpdateSelectionWithTouches"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateSelectionWithTouchesReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_UpdateTextExtractionFilterRules"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_UpdateTextVisibilityForActiveWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateTextVisibilityForActiveWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_UpdateUnderlyingTextVisibilityForTextAnimationID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateUnderlyingTextVisibilityForTextAnimationIDReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    MessageDescription { "WebPage_UpdateUnderlyingTextVisibilityForTextEffectID"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateUnderlyingTextVisibilityForTextEffectIDReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_UpdateUserActivationState"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateWebsitePolicies"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(IMAGE_ANALYSIS)
    MessageDescription { "WebPage_UpdateWithTextRecognitionResult"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UpdateWithTextRecognitionResultReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if USE(APPKIT)
    MessageDescription { "WebPage_UppercaseWord"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_UseRedirectionForCurrentNavigation"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPage_UserMediaAccessWasDenied"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UserMediaAccessWasGranted"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_UserMediaAccessWasGrantedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_ValidateCommand"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ValidateCommandReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_ViewWillEndLiveResize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ViewWillStartLiveResize"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebPage_VoiceActivityDetected"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    MessageDescription { "WebPage_VoicesDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_WasLoadedWithDataTransferFromPrevalentResource"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if USE(UICONTEXTMENU)
    MessageDescription { "WebPage_WillBeginContextMenuInteraction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_WillBeginWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_WillBeginWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebPage_WillEndWritingToolsSession"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_WillEndWritingToolsSessionReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_WillInsertFinalDictationResult"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_WillStartUserTriggeredZooming"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_WindowAndViewFramesChanged"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_WindowAndViewFramesChangedReply"_s, ReceiverName::WebPage, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
#endif
    MessageDescription { "WebPage_WindowScreenDidChange"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(WRITING_TOOLS)
    MessageDescription { "WebPage_WritingToolsSessionDidReceiveAction"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    MessageDescription { "WebPage_ZoomPDFIn"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_ZoomPDFOut"_s, ReceiverName::WebPage, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_ClearClipboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPasteboardProxy_UpdateSupportedTypeIdentifiers"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_WriteImageToPasteboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY) || USE(LIBWPE) && !PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_WriteStringToPasteboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_WriteToClipboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPasteboardProxy_WriteURLToPasteboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(IOS_FAMILY) || USE(LIBWPE) && !PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_WriteWebContentToPasteboard"_s, ReceiverName::WebPasteboardProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPermissionControllerProxy_Query"_s, ReceiverName::WebPermissionControllerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPermissionControllerProxy_QueryReply"_s, ReceiverName::WebPermissionControllerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPermissionController_permissionChanged"_s, ReceiverName::WebPermissionController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcessPool_HandleMessage"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(GAMEPAD)
    MessageDescription { "WebProcessPool_PlayGamepadEffect"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessPool_PlayGamepadEffectReply"_s, ReceiverName::WebProcessPool, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcessPool_ReportWebContentCPUTime"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebProcessPool_StartedPlayingModels"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(GAMEPAD)
    MessageDescription { "WebProcessPool_StartedUsingGamepads"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessPool_StopGamepadEffects"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessPool_StopGamepadEffectsReply"_s, ReceiverName::WebProcessPool, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebProcessPool_StoppedPlayingModels"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(GAMEPAD)
    MessageDescription { "WebProcessPool_StoppedUsingGamepads"_s, ReceiverName::WebProcessPool, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessPool_StoppedUsingGamepadsReply"_s, ReceiverName::WebProcessPool, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebProcessProxy_CacheMediaMIMETypes"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_CacheMediaSourceTypeSupported"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(GPU_PROCESS)
    MessageDescription { "WebProcessProxy_CreateGPUProcessConnection"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if (ENABLE(LOGD_BLOCKING_IN_WEBCONTENT) && ENABLE(STREAMING_IPC_IN_LOG_FORWARDING)) || (ENABLE(LOGD_BLOCKING_IN_WEBCONTENT) && !ENABLE(STREAMING_IPC_IN_LOG_FORWARDING))
    MessageDescription { "WebProcessProxy_CreateLogStream"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_CreateLogStreamReply"_s, ReceiverName::WebProcessProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MODEL_PROCESS)
    MessageDescription { "WebProcessProxy_CreateModelProcessConnection"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    MessageDescription { "WebProcessProxy_CreateServiceWorkerDebuggable"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_CreateServiceWorkerDebuggableReply"_s, ReceiverName::WebProcessProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcessProxy_CreateSpeechRecognitionServer"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    MessageDescription { "WebProcessProxy_DeleteServiceWorkerDebuggable"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessProxy_DestroySpeechRecognitionServer"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidCollectPrewarmInformation"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidDestroyUserGestureToken"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidExceedActiveMemoryLimit"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidExceedCPULimit"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidExceedInactiveMemoryLimit"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidExceedMemoryFootprintThreshold"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidPostMessage"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidPostMessageReply"_s, ReceiverName::WebProcessProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcessProxy_DidReceiveBackgroundResponsivenessPing"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DisableSuddenTermination"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_EnableSuddenTermination"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(GPU_PROCESS)
    MessageDescription { "WebProcessProxy_GPUProcessConnectionDidBecomeUnresponsive"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if ENABLE(NOTIFICATION_EVENT)
    MessageDescription { "WebProcessProxy_GetNotifications"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_GetNotificationsReply"_s, ReceiverName::WebProcessProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcessProxy_MemoryPressureStatusChanged"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    MessageDescription { "WebProcessProxy_SendMessageToInspector"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebProcessProxy_SendMessageToWebContext"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_SendMessageToWebContextWithReply"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_SendMessageToWebContextWithReplyReply"_s, ReceiverName::WebProcessProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
    MessageDescription { "WebProcessProxy_SendWasmDebuggerResponse"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessProxy_SetAppBadgeFromWorker"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if HAVE(MEDIA_ACCESSIBILITY_FRAMEWORK)
    MessageDescription { "WebProcessProxy_SetCaptionDisplayMode"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_SetCaptionLanguage"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if HAVE(DISPLAY_LINK)
    MessageDescription { "WebProcessProxy_SetDisplayLinkPreferredFramesPerSecond"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_StartDisplayLink"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_StopDisplayLink"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessProxy_StopResponsivenessTimer"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_SystemBeep"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
    MessageDescription { "WebProcessProxy_WasmDebugServerReady"_s, ReceiverName::WebProcessProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_AccessibilityPreferencesDidChange"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebProcess_AddMockMediaDevice"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_BackgroundResponsivenessPing"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    MessageDescription { "WebProcess_BacklightLevelDidChange"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_BindAccessibilityFrameWithData"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ClearCachedPage"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ClearCachedPageReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_ClearCurrentModifierStateForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebProcess_ClearMockMediaDevices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_ClearResourceLoadStatistics"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(MAC) || PLATFORM(MACCATALYST)
    MessageDescription { "WebProcess_ColorPreferencesDidChange"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
    MessageDescription { "WebProcess_ConsumeAudioComponentRegistrations"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_ContentWorldDestroyed"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_CountWebPagesForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_CountWebPagesForTestingReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_CreateWebPage"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DeleteAllCookies"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DeleteAllCookiesReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_DeleteWebsiteData"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DeleteWebsiteDataForOrigin"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DeleteWebsiteDataForOriginReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_DeleteWebsiteDataForOrigins"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DeleteWebsiteDataForOriginsReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_DeleteWebsiteDataReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_DestroyAutomationSessionProxy"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_DidWriteToPasteboardAsynchronously"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_DisableURLSchemeCheckInDataDetectors"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if HAVE(DISPLAY_LINK)
    MessageDescription { "WebProcess_DisplayDidRefresh"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if (PLATFORM(COCOA) && ENABLE(REMOTE_INSPECTOR))
    MessageDescription { "WebProcess_EnableRemoteWebInspector"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_EnsureAutomationSessionProxy"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_EstablishRemoteWorkerContextConnectionToNetworkProcess"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_EstablishRemoteWorkerContextConnectionToNetworkProcessReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_FetchWebsiteData"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_FetchWebsiteDataReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_FullKeyboardAccessModeChanged"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(GAMEPAD)
    MessageDescription { "WebProcess_GamepadConnected"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_GamepadDisconnected"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_GarbageCollectJavaScriptObjects"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_GetActivePagesOriginsForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_GetActivePagesOriginsForTestingReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(NOTIFY_BLOCKING)
    MessageDescription { "WebProcess_GetNotifyStateForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_GetNotifyStateForTestingReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcess_GetStorageAreaMapCountForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_GetStorageAreaMapCountForTestingReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_GrantAccessToAssetServices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if (ENABLE(MEDIA_STREAM) && ENABLE(SANDBOX_EXTENSIONS))
    MessageDescription { "WebProcess_GrantUserMediaDeviceSandboxExtensions"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_HandleInjectedBundleMessage"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(INITIALIZE_ACCESSIBILITY_ON_DEMAND)
    MessageDescription { "WebProcess_InitializeAccessibility"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_InitializeWebProcess"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_InitializeWebProcessReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_IsEnhancedSecurityEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_IsEnhancedSecurityEnabledReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_IsJITEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_IsJITEnabledReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_JSHandleDestroyed"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_MarkIsNoLongerPrewarmed"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "WebProcess_OpenDirectoryCacheInvalidated"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(NOTIFY_BLOCKING)
    MessageDescription { "WebProcess_PostNotification"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_PostObserverNotification"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_PowerSourceDidChange"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_PrepareToSuspend"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_PrepareToSuspendReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_PrewarmWithDomainInformation"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ProcessDidResume"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_RegisterAdditionalFonts"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterFontMap"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_RegisterServiceWorkerClients"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterServiceWorkerClientsReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_RegisterURLSchemeAsBypassingContentSecurityPolicy"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsCORSEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsCachePartitioned"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsCanDisplayOnlyIfCanRequest"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsDisplayIsolated"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsEmptyDocument"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_RegisterURLSchemeAsLocal"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(ALL_LEGACY_REGISTERED_SPECIAL_URL_SCHEMES)
    MessageDescription { "WebProcess_RegisterURLSchemeAsNoAccess"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_RegisterURLSchemeAsSecure"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(WK_WEB_EXTENSIONS)
    MessageDescription { "WebProcess_RegisterURLSchemeAsWebExtension"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_ReleaseMemory"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ReleaseMemoryReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_ReloadExecutionContextsForOrigin"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ReloadExecutionContextsForOriginReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebProcess_RemoveMockMediaDevice"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_ResetMockMediaDevices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_RevokeAccessToAssetServices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if (ENABLE(MEDIA_STREAM) && ENABLE(SANDBOX_EXTENSIONS))
    MessageDescription { "WebProcess_RevokeUserMediaDeviceSandboxExtensions"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebProcess_ScrollerStylePreferenceChanged"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SeedResourceLoadStatisticsForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SeedResourceLoadStatisticsForTestingReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebProcess_SendMessageToWebProcessExtension"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SendResourceLoadStatisticsDataImmediately"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SendResourceLoadStatisticsDataImmediatelyReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_SetAlwaysUsesComplexTextCodePath"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebProcess_SetAvailableInputDevices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetBackForwardCacheCapacity"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetCacheModel"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetDefaultRequestTimeoutInterval"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetDisableFontSubpixelAntialiasingForTesting"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetDomainRelaxationForbiddenForURLScheme"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetDomainsWithCrossPageStorageAccess"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetDomainsWithCrossPageStorageAccessReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_SetDomainsWithUserInteraction"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(SERVICE_CONTROLS)
    MessageDescription { "WebProcess_SetEnabledServices"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetEnhancedAccessibility"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if HAVE(MOUSE_DEVICE_OBSERVATION)
    MessageDescription { "WebProcess_SetHasMouseDevice"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if HAVE(STYLUS_DEVICE_OBSERVATION)
    MessageDescription { "WebProcess_SetHasStylusDevice"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetHasSuspendedPageProxy"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetHiddenPageDOMTimerThrottlingIncreaseLimit"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(GAMEPAD)
    MessageDescription { "WebProcess_SetInitialGamepads"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetInjectedBundleParameter"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetInjectedBundleParameters"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetIsInProcessCache"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetIsInProcessCacheReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_SetJavaScriptGarbageCollectorTimerEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if HAVE(MEDIA_ACCESSIBILITY_FRAMEWORK)
    MessageDescription { "WebProcess_SetMediaAccessibilityPreferences"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetMediaAccessibilityPreferredCaptionDisplayMode"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetMediaAccessibilityPreferredLanguages"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_SetMediaMIMETypes"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetMemoryCacheDisabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(MEDIA_STREAM)
    MessageDescription { "WebProcess_SetMockMediaDeviceIsEphemeral"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
    MessageDescription { "WebProcess_SetOptInCookiePartitioningEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebProcess_SetResourceMonitorContentRuleList"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetResourceMonitorContentRuleListAsync"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetResourceMonitorContentRuleListAsyncReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebProcess_SetScreenProperties"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_SetTextCheckerState"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetThirdPartyCookieBlockingMode"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetThirdPartyCookieBlockingModeReply"_s, ReceiverName::WebProcess, false, false, true, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcess_SetTrackingPreventionEnabled"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SetWebsiteDataStoreParameters"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_StartMemorySampler"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_StopMemorySampler"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if !ENABLE(REMOVE_XPC_AND_MACH_SANDBOX_EXTENSIONS_IN_WEBCONTENT)
    MessageDescription { "WebProcess_SwitchFromStaticFontRegistryToUserFontRegistry"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebProcess_SystemDidWake"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SystemWillPowerOn"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_SystemWillSleep"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebProcess_UnblockServicesRequiredByAccessibility"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_UpdateConsistentPrivacyQuirkFilter"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_UpdateDomainsWithStorageAccessQuirks"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_UpdateScriptTrackingPrivacyFilter"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebProcess_UpdateStorageAccessUserAgentStringQuirks"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebProcess_UserInterfaceIdiomDidChange"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebProcess_UserPreferredLanguagesChanged"_s, ReceiverName::WebProcess, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebRTCMonitor_NetworksChanged"_s, ReceiverName::WebRTCMonitor, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebRTCResolver_ResolvedAddressError"_s, ReceiverName::WebRTCResolver, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebRTCResolver_SetResolvedAddress"_s, ReceiverName::WebRTCResolver, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(CONTENT_FILTERING)
    MessageDescription { "WebResourceLoader_ContentFilterDidBlockLoad"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "WebResourceLoader_DidBlockAuthenticationChallenge"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_DidFailResourceLoad"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_DidFailServiceWorkerLoad"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_DidFinishResourceLoad"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_DidReceiveData"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(SHAREABLE_RESOURCE)
    MessageDescription { "WebResourceLoader_DidReceiveResource"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "WebResourceLoader_DidReceiveResponse"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_DidSendData"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_ServiceWorkerDidNotHandle"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_SetServiceWorkerTimingInfo"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_StopLoadingAfterXFrameOptionsOrContentSecurityPolicyDenied"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_UpdateResultingClientIdentifier"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_WillSendRequest"_s, ReceiverName::WebResourceLoader, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebResourceLoader_WillSendRequestReply"_s, ReceiverName::WebResourceLoader, false, false, true, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWClientConnection_FireUpdateFoundEvent"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_FocusServiceWorkerClient"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_FocusServiceWorkerClientReply"_s, ReceiverName::WebSWClientConnection, false, false, true, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWClientConnection_JobRejectedInServer"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_NotifyClientsOfControllerChange"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_NotifyRecordResponseBodyChunk"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_NotifyRecordResponseBodyEnd"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_PostMessageToServiceWorkerClient"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_RegistrationJobResolvedInServer"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebSWClientConnection_ReportNetworkUsageToWorkerClient"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "WebSWClientConnection_SetRegistrationLastUpdateTime"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_SetRegistrationUpdateViaCache"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_SetSWOriginTableIsImported"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_SetSWOriginTableSharedMemory"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_SetServiceWorkerClientIsControlled"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_SetServiceWorkerClientIsControlledReply"_s, ReceiverName::WebSWClientConnection, false, false, true, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWClientConnection_StartScriptFetchForServer"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_UpdateBackgroundFetchRegistration"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_UpdateRegistrationState"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWClientConnection_UpdateWorkerState"_s, ReceiverName::WebSWClientConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_CancelFetch"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_Close"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    MessageDescription { "WebSWContextManagerConnection_ConnectToInspector"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebSWContextManagerConnection_ContinueDidReceiveFetchResponse"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_ConvertFetchToDownload"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ENABLE(SHAREABLE_RESOURCE) && PLATFORM(COCOA)
    MessageDescription { "WebSWContextManagerConnection_DidSaveScriptsToDisk"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    MessageDescription { "WebSWContextManagerConnection_DisconnectFromInspector"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_DispatchMessageFromInspector"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebSWContextManagerConnection_FireActivateEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FireBackgroundFetchClickEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FireBackgroundFetchClickEventReply"_s, ReceiverName::WebSWContextManagerConnection, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebSWContextManagerConnection_FireBackgroundFetchEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FireBackgroundFetchEventReply"_s, ReceiverName::WebSWContextManagerConnection, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebSWContextManagerConnection_FireInstallEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FireNotificationEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FireNotificationEventReply"_s, ReceiverName::WebSWContextManagerConnection, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebSWContextManagerConnection_FirePushEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_FirePushEventReply"_s, ReceiverName::WebSWContextManagerConnection, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebSWContextManagerConnection_FireUpdateFoundEvent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_InstallServiceWorker"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_NavigationPreloadFailed"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_NavigationPreloadIsReady"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_PostMessageToServiceWorker"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_SetInspectable"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_SetRegistrationLastUpdateTime"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_SetRegistrationUpdateViaCache"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_SetThrottleState"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_SetUserAgent"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_StartFetch"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_TerminateWorker"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if ((ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)) && ENABLE(REMOTE_INSPECTOR_SERVICE_WORKER_AUTO_INSPECTION))
    MessageDescription { "WebSWContextManagerConnection_UnpauseServiceWorkerForRejectedAutomaticInspection"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebSWContextManagerConnection_UpdateAppInitiatedValue"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_UpdatePreferencesStore"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_UpdateRegistrationState"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWContextManagerConnection_UpdateWorkerState"_s, ReceiverName::WebSWContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_AbortBackgroundFetch"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_AbortBackgroundFetchReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_AddCookieChangeSubscriptions"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_AddCookieChangeSubscriptionsReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_AddRoutes"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_AddRoutesReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_AddServiceWorkerRegistrationInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_BackgroundFetchIdentifiers"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_BackgroundFetchIdentifiersReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_BackgroundFetchInformation"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_BackgroundFetchInformationReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_CookieChangeSubscriptions"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_CookieChangeSubscriptionsReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_DidResolveRegistrationPromise"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_DisableNavigationPreload"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_DisableNavigationPreloadReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_EnableNavigationPreload"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_EnableNavigationPreloadReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_FinishFetchingScriptInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetNavigationPreloadState"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetNavigationPreloadStateReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    MessageDescription { "WebSWServerConnection_GetNotifications"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetNotificationsReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "WebSWServerConnection_GetPushPermissionState"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetPushPermissionStateReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_GetPushSubscription"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetPushSubscriptionReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_GetRegistrations"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_GetRegistrationsReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_MatchBackgroundFetch"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_MatchBackgroundFetchReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_MatchRegistration"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_MatchRegistrationReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_PostMessageToServiceWorker"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RegisterServiceWorkerClient"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RegisterServiceWorkerInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RemoveCookieChangeSubscriptions"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RemoveCookieChangeSubscriptionsReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_RemoveServiceWorkerRegistrationInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RetrieveRecordResponse"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RetrieveRecordResponseBody"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_RetrieveRecordResponseReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_ScheduleJobInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_ScheduleUnregisterJobInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_ScheduleUnregisterJobInServerReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_SetNavigationPreloadHeaderValue"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_SetNavigationPreloadHeaderValueReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_SetThrottleState"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_StartBackgroundFetch"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_StartBackgroundFetchReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_StoreRegistrationsOnDisk"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_StoreRegistrationsOnDiskReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_SubscribeToPushService"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_SubscribeToPushServiceReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_TerminateWorkerFromClient"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_TerminateWorkerFromClientReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_UnregisterServiceWorkerClient"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_UnregisterServiceWorkerInServer"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_UnsubscribeFromPushService"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_UnsubscribeFromPushServiceReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_WhenRegistrationReady"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_WhenRegistrationReadyReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerConnection_WhenServiceWorkerIsTerminatedForTesting"_s, ReceiverName::WebSWServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerConnection_WhenServiceWorkerIsTerminatedForTestingReply"_s, ReceiverName::WebSWServerConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_Claim"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_ClaimReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_DidFailHeartBeatCheck"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_DidFinishActivation"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_DidFinishInstall"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_FindClientByVisibleIdentifier"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_FindClientByVisibleIdentifierReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_Focus"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_FocusReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_MatchAll"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_MatchAllReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_Navigate"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_NavigateReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_OpenWindow"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_OpenWindowReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_PostMessageToServiceWorkerClient"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_ReportConsoleMessage"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_ScriptContextFailedToStart"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_ScriptContextStarted"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_SetAsInspected"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_SetScriptResource"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_SetServiceWorkerHasPendingEvents"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_SkipWaiting"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSWServerToContextConnection_SkipWaitingReply"_s, ReceiverName::WebSWServerToContextConnection, false, false, true, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSWServerToContextConnection_WorkerTerminated"_s, ReceiverName::WebSWServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebScreenOrientationManagerProxy_Lock"_s, ReceiverName::WebScreenOrientationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebScreenOrientationManagerProxy_LockReply"_s, ReceiverName::WebScreenOrientationManagerProxy, false, false, true, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebScreenOrientationManagerProxy_SetShouldSendChangeNotification"_s, ReceiverName::WebScreenOrientationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebScreenOrientationManagerProxy_Unlock"_s, ReceiverName::WebScreenOrientationManagerProxy, false, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebScreenOrientationManager_OrientationDidChange"_s, ReceiverName::WebScreenOrientationManager, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_Close"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_LaunchSharedWorker"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_PostConnectEvent"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_PostConnectEventReply"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, true, ProcessName::WebContent, ProcessName::Unknown },
    MessageDescription { "WebSharedWorkerContextManagerConnection_ResumeSharedWorker"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_SetUserAgent"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_SuspendSharedWorker"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_TerminateSharedWorker"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerContextManagerConnection_UpdatePreferencesStore"_s, ReceiverName::WebSharedWorkerContextManagerConnection, false, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerObjectConnection_FetchScriptInClient"_s, ReceiverName::WebSharedWorkerObjectConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerObjectConnection_FetchScriptInClientReply"_s, ReceiverName::WebSharedWorkerObjectConnection, false, false, true, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerObjectConnection_NotifyWorkerObjectOfLoadCompletion"_s, ReceiverName::WebSharedWorkerObjectConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSharedWorkerObjectConnection_PostErrorToWorkerObject"_s, ReceiverName::WebSharedWorkerObjectConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebSharedWorkerObjectConnection_ReportNetworkUsageToWorkerObject"_s, ReceiverName::WebSharedWorkerObjectConnection, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#endif
    MessageDescription { "WebSharedWorkerServerConnection_RequestSharedWorker"_s, ReceiverName::WebSharedWorkerServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerServerConnection_ResumeForBackForwardCache"_s, ReceiverName::WebSharedWorkerServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerServerConnection_SharedWorkerObjectIsGoingAway"_s, ReceiverName::WebSharedWorkerServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerServerConnection_SuspendForBackForwardCache"_s, ReceiverName::WebSharedWorkerServerConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerServerToContextConnection_PostErrorToWorkerObject"_s, ReceiverName::WebSharedWorkerServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSharedWorkerServerToContextConnection_SharedWorkerTerminated"_s, ReceiverName::WebSharedWorkerServerToContextConnection, false, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebSocketChannel_DidClose"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidConnect"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidReceiveBinaryData"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidReceiveHandshakeResponse"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidReceiveMessageError"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidReceiveText"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSocketChannel_DidSendHandshakeRequest"_s, ReceiverName::WebSocketChannel, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebSpeechRecognitionConnection_DidReceiveUpdate"_s, ReceiverName::WebSpeechRecognitionConnection, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_DidDrain"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_DidFail"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_ReceiveBidirectionalStream"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_ReceiveDatagram"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_ReceiveIncomingUnidirectionalStream"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_StreamReceiveBytes"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_StreamReceiveError"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
    MessageDescription { "WebTransportSession_StreamSendError"_s, ReceiverName::WebTransportSession, false, false, false, ProcessName::Networking, ProcessName::WebContent },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebUserContentController_AddContentRuleLists"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebUserContentController_AddJSBuffer"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_AddUserScriptMessageHandlers"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_AddUserScripts"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_AddUserStyleSheets"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebUserContentController_RemoveAllContentRuleLists"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebUserContentController_RemoveAllUserScriptMessageHandlers"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveAllUserScriptMessageHandlersForWorlds"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveAllUserScripts"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveAllUserStyleSheets"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
#if ENABLE(CONTENT_EXTENSIONS)
    MessageDescription { "WebUserContentController_RemoveContentRuleList"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
#endif
    MessageDescription { "WebUserContentController_RemoveJSBuffer"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveUserScript"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveUserScriptMessageHandler"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebUserContentController_RemoveUserStyleSheet"_s, ReceiverName::WebUserContentController, false, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "CancelSyncMessageReply"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#if PLATFORM(COCOA)
    MessageDescription { "InitializeConnection"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
    MessageDescription { "LegacySessionState"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "ProcessOutOfStreamMessage"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "SetStreamDestinationID"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "SyncMessageReply"_s, ReceiverName::IPC, false, false, false, ProcessName::Unknown, ProcessName::Unknown },
#if USE(AUDIO_SESSION)
    MessageDescription { "GPUConnectionToWebProcess_EnsureAudioSession"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(IPC_TESTING_API)
    MessageDescription { "GPUConnectionToWebProcess_TakeInvalidMessageStringForTesting"_s, ReceiverName::GPUConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "IPCConnectionTester_SyncMessage"_s, ReceiverName::IPCConnectionTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_CheckAutoreleasePool"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_CheckInvalidMessages"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncCrashOnZero"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncMessage"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncMessageEmptyReply"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncMessageNotStreamEncodableBoth"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncMessageNotStreamEncodableReply"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCStreamTester_SyncMessageReturningSharedMemory1"_s, ReceiverName::IPCStreamTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_ReleaseConnectionTester"_s, ReceiverName::IPCTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_ReleaseStreamTester"_s, ReceiverName::IPCTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_StopMessageTesting"_s, ReceiverName::IPCTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SyncPing"_s, ReceiverName::IPCTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "IPCTester_SyncPingEmptyReply"_s, ReceiverName::IPCTester, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
#if ENABLE(IPC_TESTING_API)
    MessageDescription { "NetworkConnectionToWebProcess_AddSyntheticParkedLoaderForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_BlobSize"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_BlobType"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookieRequestHeaderFieldValue"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesEnabledSync"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_CookiesForDOM"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_DomCookiesForHost"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_GetNetworkLoadInformationResponse"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_GetNetworkLoadIntermediateInformation"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_GetRawCookies"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#if USE(LIBRICE)
    MessageDescription { "NetworkConnectionToWebProcess_InitializeRiceBackend"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_PerformSynchronousLoad"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(IPC_TESTING_API)
    MessageDescription { "NetworkConnectionToWebProcess_RemoveSyntheticParkedLoaderForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_TakeInvalidMessageStringForTesting"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#endif
    MessageDescription { "NetworkConnectionToWebProcess_TakeNetworkLoadInformationMetrics"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkConnectionToWebProcess_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply"_s, ReceiverName::NetworkConnectionToWebProcess, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "NetworkProcessProxy_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply"_s, ReceiverName::NetworkProcessProxy, true, false, false, ProcessName::Networking, ProcessName::UI },
    MessageDescription { "NetworkProcess_ClearCrossOriginPreflightResultCacheForTesting"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ProcessWillSuspendImminentlyForTestingSync"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_ResetServiceWorkerFetchTimeoutForTesting"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetCacheModelSynchronouslyForTesting"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkProcess_SetServiceWorkerFetchTimeoutForTesting"_s, ReceiverName::NetworkProcess, true, false, false, ProcessName::UI, ProcessName::Networking },
    MessageDescription { "NetworkStorageManager_ConnectToStorageAreaSync"_s, ReceiverName::NetworkStorageManager, true, false, false, ProcessName::WebContent, ProcessName::Networking },
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    MessageDescription { "NotificationManagerMessageHandler_GetPermissionStateSync"_s, ReceiverName::NotificationManagerMessageHandler, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
#endif
#if ENABLE(WEBXR_LAYERS)
    MessageDescription { "PlatformXRSystem_CreateCompositionLayer"_s, ReceiverName::PlatformXRSystem, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if USE(OPENXR)
    MessageDescription { "PlatformXRSystem_CreateLayerProjection"_s, ReceiverName::PlatformXRSystem, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "RemoteAdapter_RequestDevice"_s, ReceiverName::RemoteAdapter, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioSessionProxy_TryToSetActive"_s, ReceiverName::RemoteAudioSessionProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_AddTrack"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteAudioVideoRendererProxyManager_CurrentVideoFrame"_s, ReceiverName::RemoteAudioVideoRendererProxyManager, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBindGroup_UpdateExternalTextures"_s, ReceiverName::RemoteBindGroup, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteBuffer_GetMappedRange"_s, ReceiverName::RemoteBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMFactoryProxy_CreateCDM"_s, ReceiverName::RemoteCDMFactoryProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMFactoryProxy_SupportsKeySystem"_s, ReceiverName::RemoteCDMFactoryProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMInstanceProxy_CreateSession"_s, ReceiverName::RemoteCDMInstanceProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCDMProxy_CreateInstance"_s, ReceiverName::RemoteCDMProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCompositorIntegration_PaintCompositedResultsToCanvas"_s, ReceiverName::RemoteCompositorIntegration, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteCompositorIntegration_PrepareForDisplay"_s, ReceiverName::RemoteCompositorIntegration, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteCompositorIntegration_RecreateRenderBuffers"_s, ReceiverName::RemoteCompositorIntegration, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(GPU_PROCESS_MODEL)
    MessageDescription { "RemoteGPU_CreateModelBacking"_s, ReceiverName::RemoteGPU, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGPU_IsValid"_s, ReceiverName::RemoteGPU, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGPU_RequestAdapter"_s, ReceiverName::RemoteGPU, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ActiveAttribs"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ActiveUniforms"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_AddFoveation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_CheckFramebufferStatus"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ClientWaitSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    MessageDescription { "RemoteGraphicsContextGL_CopyTextureFromVideoFrame"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(WEBXR)
    MessageDescription { "RemoteGraphicsContextGL_EnableRequiredWebXRExtensions"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_FenceSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetActiveUniformBlockName"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetActiveUniformBlockiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetBooleanv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetBufferParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetBufferSubDataInline"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetBufferSubDataSharedMemory"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetErrors"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetFloatv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetFragDataLocation"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetFramebufferAttachmentParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetInteger64"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetInteger64EXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetInteger64i"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetIntegeri_v"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetIntegerv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetInternalformativ"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetProgramInfoLog"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetProgrami"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetQueryObjectiEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetQueryObjectui"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetQueryObjectui64EXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetQueryiEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetRenderbufferParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetSamplerParameterf"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetSamplerParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetShaderInfoLog"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetShaderPrecisionFormat"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetShaderi"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetString"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetSynci"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetTexParameterf"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetTexParameteri"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetTransformFeedbackVarying"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetTranslatedShaderSourceANGLE"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetUniformBlockIndex"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetUniformfv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetUniformiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetUniformuiv"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_GetVertexAttribOffset"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsBuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsEnabled"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsFramebuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsProgram"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsQuery"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsQueryEXT"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsRenderbuffer"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsSampler"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsShader"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsSync"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsTexture"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsTransformFeedback"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_IsVertexArray"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA) || USE(GRAPHICS_LAYER_WC) || USE(GBM) || !PLATFORM(COCOA) && !USE(GRAPHICS_LAYER_WC) && !USE(GBM)
    MessageDescription { "RemoteGraphicsContextGL_PrepareForDisplay"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteGraphicsContextGL_ReadPixelsInline"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteGraphicsContextGL_ReadPixelsSharedMemory"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if ENABLE(MEDIA_STREAM) || ENABLE(WEB_CODECS)
    MessageDescription { "RemoteGraphicsContextGL_SurfaceBufferToVideoFrame"_s, ReceiverName::RemoteGraphicsContextGL, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
    MessageDescription { "RemoteImageBufferSet_DynamicContentScalingDisplayList"_s, ReceiverName::RemoteImageBufferSet, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_DynamicContentScalingDisplayList"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteImageBuffer_FilteredNativeImage"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_FlushContextSync"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_GetPixelBuffer"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteImageBuffer_GetPixelBufferWithNewMemory"_s, ReceiverName::RemoteImageBuffer, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMFactoryProxy_CreateCDM"_s, ReceiverName::RemoteLegacyCDMFactoryProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMFactoryProxy_SupportsKeySystem"_s, ReceiverName::RemoteLegacyCDMFactoryProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMProxy_CreateSession"_s, ReceiverName::RemoteLegacyCDMProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMProxy_SupportsMIMEType"_s, ReceiverName::RemoteLegacyCDMProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMSessionProxy_CachedKeyForKeyID"_s, ReceiverName::RemoteLegacyCDMSessionProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMSessionProxy_GenerateKeyRequest"_s, ReceiverName::RemoteLegacyCDMSessionProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteLegacyCDMSessionProxy_Update"_s, ReceiverName::RemoteLegacyCDMSessionProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerManagerProxy_GetSupportedTypes"_s, ReceiverName::RemoteMediaPlayerManagerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerManagerProxy_SupportsKeySystem"_s, ReceiverName::RemoteMediaPlayerManagerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMediaPlayerManagerProxy_SupportsTypeAndCodecs"_s, ReceiverName::RemoteMediaPlayerManagerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "RemoteMediaPlayerProxy_AccessLog"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "RemoteMediaPlayerProxy_ColorSpace"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "RemoteMediaPlayerProxy_ErrorLog"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_IsCrossOrigin"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteMediaPlayerProxy_NativeImageForCurrentTime"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RemoteMediaPlayerProxy_VideoFrameForCurrentTimeIfChanged"_s, ReceiverName::RemoteMediaPlayerProxy, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteMesh_PaintCurrentFrameToImageBuffer"_s, ReceiverName::RemoteMesh, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteRenderingBackend_NativeImageBitmap"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#if PLATFORM(COCOA)
    MessageDescription { "RemoteRenderingBackend_PrepareImageBufferSetsForDisplaySync"_s, ReceiverName::RemoteRenderingBackend, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteVideoFrameObjectHeap_ConvertFrameBuffer"_s, ReceiverName::RemoteVideoFrameObjectHeap, true, false, false, ProcessName::WebContent, ProcessName::GPU },
    MessageDescription { "RemoteVideoFrameObjectHeap_PixelBuffer"_s, ReceiverName::RemoteVideoFrameObjectHeap, true, false, false, ProcessName::WebContent, ProcessName::GPU },
#endif
    MessageDescription { "RiceBackend_GatherSocketAddresses"_s, ReceiverName::RiceBackend, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "RiceBackend_ResolveAddressSync"_s, ReceiverName::RiceBackend, true, false, false, ProcessName::WebContent, ProcessName::Networking },
    MessageDescription { "WebBackForwardList_BackForwardAllItems"_s, ReceiverName::WebBackForwardList, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardGoToItem"_s, ReceiverName::WebBackForwardList, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardItemAtIndexForWebContent"_s, ReceiverName::WebBackForwardList, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardListContainsItem"_s, ReceiverName::WebBackForwardList, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebBackForwardList_BackForwardListCounts"_s, ReceiverName::WebBackForwardList, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_AccessibilityScreenToRootView"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_BindRemoteAccessibilityFrames"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_CanUndoRedo"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_CheckGrammarOfString"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_CheckSpellingOfString"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(UNIFIED_TEXT_CHECKING)
    MessageDescription { "WebPageProxy_CheckTextOfParagraph"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_CreateNewPage"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_DecidePolicyForNavigationActionSync"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(DICTATION_ALTERNATIVES)
    MessageDescription { "WebPageProxy_DictationAlternatives"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(MAC)
    MessageDescription { "WebPageProxy_DismissCorrectionPanelSoon"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ExceededDatabaseQuota"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_ExecuteSavedCommandBySelector"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ExecuteUndoRedo"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_FrameTextForTesting"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_GetAttributedStringsForRemoteFrames"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_GetGuessesForWord"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPageProxy_GetIsSpeaking"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_GetWindowFrame"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_HandleSynchronousMessage"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPageProxy_InterpretKeyEvent"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_LayerTreeAsTextForTesting"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LoadRecentSearches"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_LoadSynchronousURLSchemeTask"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_PrintFrame"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RenderTreeAsTextForTesting"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RequestDOMPasteAccess"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RootViewPointToScreen"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RootViewRectToScreen"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RootViewToAccessibilityScreen"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunBeforeUnloadConfirmPanel"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunJavaScriptAlert"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunJavaScriptConfirm"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_RunJavaScriptPrompt"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_ScreenToRootView"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageProxy_SerializeAndWrapCryptoKey"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(ATTACHMENT_ELEMENT)
    MessageDescription { "WebPageProxy_SerializedAttachmentDataForIdentifiers"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_ShouldGoToBackForwardListItemSync"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(SPEECH_SYNTHESIS)
    MessageDescription { "WebPageProxy_SpeechSynthesisVoiceList"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_SpellingUIIsShowing"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if USE(APPKIT)
    MessageDescription { "WebPageProxy_SubstitutionsPanelIsShowing"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPageProxy_UnwrapCryptoKey"_s, ReceiverName::WebPageProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPageTesting_IsEditingCommandEnabled"_s, ReceiverName::WebPageTesting, true, false, false, ProcessName::UI, ProcessName::WebContent },
    MessageDescription { "WebPage_BindRemoteAccessibilityFrames"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    MessageDescription { "WebPage_ComputePagesForPrintingiOS"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_FrameTextForTesting"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(MAC)
    MessageDescription { "WebPage_GetAccessibilityWebProcessDebugInfo"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_GetDataSelectionForPasteboard"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
    MessageDescription { "WebPage_GetStringSelectionForPasteboard"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_LayerTreeAsTextForTesting"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_ReadSelectionFromPasteboard"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_RenderTreeAsTextForTesting"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPage_ShouldDelayWindowOrderingEvent"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
#if PLATFORM(IOS_FAMILY)
    MessageDescription { "WebPage_SyncApplyAutocorrection"_s, ReceiverName::WebPage, true, false, false, ProcessName::Unknown, ProcessName::WebContent },
#endif
    MessageDescription { "WebPage_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply"_s, ReceiverName::WebPage, true, true, false, ProcessName::Unknown, ProcessName::WebContent },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_AddPasteboardTypes"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_AllPasteboardItemInfo"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_ContainsStringSafeForDOMToReadForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_ContainsURLStringSuitableForLoading"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_GetNumberOfFiles"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_GetPasteboardBufferForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_GetPasteboardChangeCount"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_GetPasteboardColor"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_GetPasteboardItemsCount"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_GetPasteboardPathnamesForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_GetPasteboardStringForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_GetPasteboardStringsForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA) || USE(LIBWPE) && !PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_GetPasteboardTypes"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_GetPasteboardURL"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_GetTypes"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_InformationForItemAtIndex"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_ReadBuffer"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_ReadBufferFromPasteboard"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_ReadFilePaths"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_ReadStringFromPasteboard"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(GTK) || PLATFORM(WPE)
    MessageDescription { "WebPasteboardProxy_ReadText"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_ReadURLFromPasteboard"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_SetPasteboardBufferForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_SetPasteboardColor"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_SetPasteboardStringForType"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_SetPasteboardTypes"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebPasteboardProxy_SetPasteboardURL"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
#if (PLATFORM(COCOA) && ENABLE(IPC_TESTING_API))
    MessageDescription { "WebPasteboardProxy_TestIPCSharedMemory"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_TypesSafeForDOMToReadAndWrite"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_URLStringSuitableForLoading"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebPasteboardProxy_WriteCustomData"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(COCOA)
    MessageDescription { "WebPasteboardProxy_WriteWebArchiveToPasteBoard"_s, ReceiverName::WebPasteboardProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessPool_HandleSynchronousMessage"_s, ReceiverName::WebProcessPool, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_DidPostLegacySynchronousMessage"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_GetNetworkProcessConnection"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if PLATFORM(MAC) || PLATFORM(MACCATALYST)
    MessageDescription { "WebProcessProxy_IsAXAuthenticated"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessProxy_SerializeAndWrapCryptoKey"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_ShouldTerminate"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#if ENABLE(IPC_TESTING_API)
    MessageDescription { "WebProcessProxy_TakeInvalidMessageStringForTesting"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
#endif
    MessageDescription { "WebProcessProxy_UnwrapCryptoKey"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebProcessProxy_WaitForSharedPreferencesForWebProcessToSync"_s, ReceiverName::WebProcessProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WebScreenOrientationManagerProxy_CurrentOrientation"_s, ReceiverName::WebScreenOrientationManagerProxy, true, false, false, ProcessName::WebContent, ProcessName::UI },
    MessageDescription { "WrappedAsyncMessageForTesting"_s, ReceiverName::IPC, true, false, false, ProcessName::Unknown, ProcessName::Unknown },
    MessageDescription { "<invalid message name>"_s, ReceiverName::Invalid, false, false, false, ProcessName::Unknown, ProcessName::Unknown }
};

} // namespace IPC::Detail

namespace IPC {

ASCIILiteral processLiteral(ProcessName name)
{
    switch (name) {
    case ProcessName::UI:
        return "UI";
    case ProcessName::Networking:
        return "Networking";
    case ProcessName::GPU:
        return "GPU";
    case ProcessName::WebContent:
        return "WebContent";
    case ProcessName::Model:
        return "Model";
    case ProcessName::Unknown:
        return "Unknown";
    default:
        RELEASE_ASSERT_NOT_REACHED();
    }
};

ASCIILiteral dispatchedFrom(MessageName name)
{
    return processLiteral(Detail::messageDescriptions[static_cast<size_t>(name)].dispatchedFrom);
};

ASCIILiteral dispatchedTo(MessageName name)
{
    return processLiteral(Detail::messageDescriptions[static_cast<size_t>(name)].dispatchedTo);
};

} // namespace IPC
