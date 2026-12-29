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

#pragma once

#include <algorithm>
#include <array>
#include <type_traits>
#include <wtf/EnumTraits.h>
#include <wtf/text/ASCIILiteral.h>

namespace IPC {

enum class ProcessName : uint8_t {
    UI,
    Networking,
    GPU,
    WebContent,
    Model,
    Unknown
};

enum class ReceiverName : uint8_t {
    AudioVideoRendererRemoteMessageReceiver = 1
    , AuthenticationManager = 2
    , AuxiliaryProcess = 3
    , DigitalCredentialsCoordinator = 4
    , DownloadProxy = 5
    , DrawingArea = 6
    , DrawingAreaProxy = 7
    , EventDispatcher = 8
    , GPUConnectionToWebProcess = 9
    , GPUProcess = 10
    , GPUProcessConnection = 11
    , GPUProcessProxy = 12
    , IPCConnectionTester = 13
    , IPCStreamTester = 14
    , IPCStreamTesterProxy = 15
    , IPCTester = 16
    , IPCTesterReceiver = 17
    , LibWebRTCCodecs = 18
    , LibWebRTCCodecsProxy = 19
    , LibWebRTCNetwork = 20
    , MediaPlayerPrivateRemote = 21
    , ModelConnectionToWebProcess = 22
    , ModelProcess = 23
    , ModelProcessConnection = 24
    , ModelProcessModelPlayer = 25
    , ModelProcessModelPlayerManagerProxy = 26
    , ModelProcessProxy = 27
    , NetworkBroadcastChannelRegistry = 28
    , NetworkConnectionToWebProcess = 29
    , NetworkContentRuleListManager = 30
    , NetworkMDNSRegister = 31
    , NetworkProcess = 32
    , NetworkProcessConnection = 33
    , NetworkProcessProxy = 34
    , NetworkRTCMonitor = 35
    , NetworkRTCProvider = 36
    , NetworkResourceLoader = 37
    , NetworkSocketChannel = 38
    , NetworkStorageManager = 39
    , NetworkTransportSession = 40
    , NotificationManagerMessageHandler = 41
    , PlatformXRSystem = 42
    , PlatformXRSystemProxy = 43
    , ProxyingNetworkAgent = 44
    , ProxyingPageAgent = 45
    , PushClientConnection = 46
    , RTCDataChannelRemoteManager = 47
    , RTCDataChannelRemoteManagerProxy = 48
    , RemoteAdapter = 49
    , RemoteAudioDestinationManager = 50
    , RemoteAudioHardwareListener = 51
    , RemoteAudioMediaStreamTrackRendererInternalUnitManager = 52
    , RemoteAudioSession = 53
    , RemoteAudioSessionProxy = 54
    , RemoteAudioSourceProviderManager = 55
    , RemoteAudioVideoRendererProxyManager = 56
    , RemoteBarcodeDetector = 57
    , RemoteBindGroup = 58
    , RemoteBindGroupLayout = 59
    , RemoteBuffer = 60
    , RemoteCDMFactoryProxy = 61
    , RemoteCDMInstance = 62
    , RemoteCDMInstanceProxy = 63
    , RemoteCDMInstanceSession = 64
    , RemoteCDMInstanceSessionProxy = 65
    , RemoteCDMProxy = 66
    , RemoteCommandBuffer = 67
    , RemoteCommandEncoder = 68
    , RemoteCompositorIntegration = 69
    , RemoteComputePassEncoder = 70
    , RemoteComputePipeline = 71
    , RemoteDevice = 72
    , RemoteExternalTexture = 73
    , RemoteFaceDetector = 74
    , RemoteGPU = 75
    , RemoteGPUProxy = 76
    , RemoteGraphicsContext = 77
    , RemoteGraphicsContextGL = 78
    , RemoteGraphicsContextGLProxy = 79
    , RemoteImageBuffer = 80
    , RemoteImageBufferProxy = 81
    , RemoteImageBufferSet = 82
    , RemoteLegacyCDMFactoryProxy = 83
    , RemoteLegacyCDMProxy = 84
    , RemoteLegacyCDMSession = 85
    , RemoteLegacyCDMSessionProxy = 86
    , RemoteMediaEngineConfigurationFactoryProxy = 87
    , RemoteMediaPlayerManagerProxy = 88
    , RemoteMediaPlayerProxy = 89
    , RemoteMediaResourceLoader = 90
    , RemoteMediaResourceLoaderProxy = 91
    , RemoteMediaSessionCoordinator = 92
    , RemoteMediaSessionCoordinatorProxy = 93
    , RemoteMediaSessionManager = 94
    , RemoteMediaSessionManagerProxy = 95
    , RemoteMesh = 96
    , RemotePipelineLayout = 97
    , RemotePresentationContext = 98
    , RemoteQuerySet = 99
    , RemoteQueue = 100
    , RemoteRemoteCommandListener = 101
    , RemoteRemoteCommandListenerProxy = 102
    , RemoteRenderBundle = 103
    , RemoteRenderBundleEncoder = 104
    , RemoteRenderPassEncoder = 105
    , RemoteRenderPipeline = 106
    , RemoteRenderingBackend = 107
    , RemoteRenderingBackendProxy = 108
    , RemoteSampleBufferDisplayLayer = 109
    , RemoteSampleBufferDisplayLayerManager = 110
    , RemoteSampler = 111
    , RemoteShaderModule = 112
    , RemoteSharedResourceCache = 113
    , RemoteSnapshotRecorder = 114
    , RemoteTextDetector = 115
    , RemoteTexture = 116
    , RemoteTextureView = 117
    , RemoteVideoFrameObjectHeap = 118
    , RemoteVideoFrameObjectHeapProxyProcessor = 119
    , RemoteWebInspectorUI = 120
    , RemoteWebInspectorUIProxy = 121
    , RemoteWebLockRegistry = 122
    , RemoteXRBinding = 123
    , RemoteXRProjectionLayer = 124
    , RemoteXRSubImage = 125
    , RemoteXRView = 126
    , RiceBackend = 127
    , RiceBackendProxy = 128
    , SampleBufferDisplayLayer = 129
    , ServiceWorkerDownloadTask = 130
    , ServiceWorkerFetchTask = 131
    , SpeechRecognitionRealtimeMediaSourceManager = 132
    , SpeechRecognitionRemoteRealtimeMediaSourceManager = 133
    , SpeechRecognitionServer = 134
    , StorageAreaMap = 135
    , VisitedLinkStore = 136
    , VisitedLinkTableController = 137
    , WasmDebuggerDispatcher = 138
    , WebAutomationSession = 139
    , WebAutomationSessionProxy = 140
    , WebBackForwardList = 141
    , WebBroadcastChannelRegistry = 142
    , WebCookieManager = 143
    , WebExtensionContext = 144
    , WebExtensionContextProxy = 145
    , WebExtensionController = 146
    , WebExtensionControllerProxy = 147
    , WebFileSystemStorageConnection = 148
    , WebFrame = 149
    , WebFrameProxy = 150
    , WebFrameProxyFromNetworkProcess = 151
    , WebFullScreenManager = 152
    , WebFullScreenManagerProxy = 153
    , WebGeolocationManager = 154
    , WebGeolocationManagerProxy = 155
    , WebIDBConnectionToServer = 156
    , WebInspectorBackend = 157
    , WebInspectorBackendProxy = 158
    , WebInspectorInterruptDispatcher = 159
    , WebInspectorUI = 160
    , WebInspectorUIProxy = 161
    , WebLockRegistryProxy = 162
    , WebNotificationManager = 163
    , WebPage = 164
    , WebPageProxy = 165
    , WebPageTesting = 166
    , WebPasteboardProxy = 167
    , WebPermissionController = 168
    , WebPermissionControllerProxy = 169
    , WebProcess = 170
    , WebProcessPool = 171
    , WebProcessProxy = 172
    , WebRTCMonitor = 173
    , WebRTCResolver = 174
    , WebResourceLoader = 175
    , WebSWClientConnection = 176
    , WebSWContextManagerConnection = 177
    , WebSWServerConnection = 178
    , WebSWServerToContextConnection = 179
    , WebScreenOrientationManager = 180
    , WebScreenOrientationManagerProxy = 181
    , WebSharedWorkerContextManagerConnection = 182
    , WebSharedWorkerObjectConnection = 183
    , WebSharedWorkerServerConnection = 184
    , WebSharedWorkerServerToContextConnection = 185
    , WebSocketChannel = 186
    , WebSpeechRecognitionConnection = 187
    , WebTransportSession = 188
    , WebUserContentController = 189
    , IPC = 190
    , Invalid = 191
};

enum class MessageName : uint16_t {
    AudioVideoRendererRemoteMessageReceiver_EffectiveRateChanged,
    AudioVideoRendererRemoteMessageReceiver_ErrorOccurred,
    AudioVideoRendererRemoteMessageReceiver_FirstFrameAvailable,
    AudioVideoRendererRemoteMessageReceiver_HasAvailableVideoFrame,
#if PLATFORM(COCOA)
    AudioVideoRendererRemoteMessageReceiver_LayerHostingContextChanged,
#endif
    AudioVideoRendererRemoteMessageReceiver_ReadyForMoreMediaData,
    AudioVideoRendererRemoteMessageReceiver_RenderingModeChanged,
    AudioVideoRendererRemoteMessageReceiver_RequiresFlushToResume,
    AudioVideoRendererRemoteMessageReceiver_SizeChanged,
    AudioVideoRendererRemoteMessageReceiver_StateUpdate,
    AudioVideoRendererRemoteMessageReceiver_TaskTimeReached,
    AudioVideoRendererRemoteMessageReceiver_TrackNeedsReenqueuing,
    AudioVideoRendererRemoteMessageReceiver_UpdatePlaybackQualityMetrics,
    AuthenticationManager_CompleteAuthenticationChallenge,
#if OS(LINUX) && !OS(ANDROID)
    AuxiliaryProcess_DidReceiveMemoryPressureEvent,
#endif
    AuxiliaryProcess_MainThreadPing,
    AuxiliaryProcess_MainThreadPingReply,
#if ENABLE(CFPREFS_DIRECT_MODE)
    AuxiliaryProcess_PreferenceDidUpdate,
#endif
    AuxiliaryProcess_SetProcessSuppressionEnabled,
    AuxiliaryProcess_ShutDown,
#if ENABLE(ISO18013_DOCUMENT_REQUEST_INFO) || !ENABLE(ISO18013_DOCUMENT_REQUEST_INFO)
    DigitalCredentialsCoordinator_ProvideRawDigitalCredentialRequests,
    DigitalCredentialsCoordinator_ProvideRawDigitalCredentialRequestsReply,
#endif
    DownloadProxy_DecideDestinationWithSuggestedFilename,
    DownloadProxy_DecideDestinationWithSuggestedFilenameReply,
    DownloadProxy_DidCreateDestination,
    DownloadProxy_DidFail,
    DownloadProxy_DidFinish,
    DownloadProxy_DidReceiveAuthenticationChallenge,
    DownloadProxy_DidReceiveData,
#if HAVE(MODERN_DOWNLOADPROGRESS)
    DownloadProxy_DidReceiveFinalURL,
    DownloadProxy_DidReceivePlaceholderURL,
    DownloadProxy_DidReceivePlaceholderURLReply,
#endif
    DownloadProxy_DidStart,
#if HAVE(MODERN_DOWNLOADPROGRESS)
    DownloadProxy_DidStartUpdatingProgress,
#endif
    DownloadProxy_WillSendRequest,
    DownloadProxy_WillSendRequestReply,
    DrawingAreaProxy_DidFirstLayerFlush,
    DrawingAreaProxy_DispatchPresentationCallbacksAfterFlushingLayers,
    DrawingAreaProxy_EnterAcceleratedCompositingMode,
#if !PLATFORM(WPE) && !PLATFORM(GTK) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    DrawingAreaProxy_ExitAcceleratedCompositingMode,
    DrawingAreaProxy_Update,
#endif
    DrawingAreaProxy_UpdateAcceleratedCompositingMode,
#if PLATFORM(COCOA)
    DrawingArea_AcceleratedAnimationDidEnd,
    DrawingArea_AcceleratedAnimationDidStart,
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
    DrawingArea_AdjustTransientZoom,
    DrawingArea_CommitTransientZoom,
    DrawingArea_CommitTransientZoomReply,
#endif
#if !PLATFORM(WPE) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    DrawingArea_DidDiscardBackingStore,
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    DrawingArea_DispatchAfterEnsuringDrawing,
    DrawingArea_DispatchAfterEnsuringDrawingReply,
#endif
    DrawingArea_DisplayDidRefresh,
#if !PLATFORM(WPE) && !PLATFORM(GTK) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
    DrawingArea_ForceUpdate,
#endif
#if PLATFORM(COCOA)
    DrawingArea_SetColorSpace,
#endif
    DrawingArea_SetDeviceScaleFactor,
    DrawingArea_SetDeviceScaleFactorReply,
#if PLATFORM(COCOA)
    DrawingArea_SetViewExposedRect,
#endif
#if USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER) || PLATFORM(COCOA)
    DrawingArea_UpdateGeometry,
    DrawingArea_UpdateGeometryReply,
#endif
#if USE(GRAPHICS_LAYER_WC)
    DrawingArea_UpdateGeometryWC,
#endif
#if HAVE(DISPLAY_LINK)
    EventDispatcher_DisplayDidRefresh,
#endif
#if ENABLE(MAC_GESTURE_EVENTS)
    EventDispatcher_GestureEvent,
    EventDispatcher_GestureEventReply,
#endif
    EventDispatcher_PageScreenDidChange,
#if ENABLE(MOMENTUM_EVENT_DISPATCHER)
    EventDispatcher_SetScrollingAccelerationCurve,
#endif
#if ENABLE(IOS_TOUCH_EVENTS) || ENABLE(COORDINATED_TOUCH_EVENTS)
    EventDispatcher_TouchEvent,
    EventDispatcher_TouchEventReply,
#endif
    EventDispatcher_WheelEvent,
    EventDispatcher_WheelEventReply,
#if ENABLE(VIDEO)
    GPUConnectionToWebProcess_CanDecodeExtendedType,
    GPUConnectionToWebProcess_CanDecodeExtendedTypeReply,
#endif
    GPUConnectionToWebProcess_ClearNowPlayingInfo,
    GPUConnectionToWebProcess_ConfigureLoggingChannel,
    GPUConnectionToWebProcess_CreateAudioHardwareListener,
    GPUConnectionToWebProcess_CreateGPU,
#if ENABLE(WEBGL)
    GPUConnectionToWebProcess_CreateGraphicsContextGL,
#endif
    GPUConnectionToWebProcess_CreateRemoteCommandListener,
    GPUConnectionToWebProcess_CreateRenderingBackend,
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    GPUConnectionToWebProcess_CreateVisibilityPropagationContextForPage,
#endif
#if USE(GRAPHICS_LAYER_WC)
    GPUConnectionToWebProcess_CreateWCLayerTreeHost,
#endif
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    GPUConnectionToWebProcess_DestroyVisibilityPropagationContextForPage,
#endif
#if PLATFORM(IOS_FAMILY)
    GPUConnectionToWebProcess_EnsureMediaSessionHelper,
#endif
    GPUConnectionToWebProcess_ReleaseAudioHardwareListener,
    GPUConnectionToWebProcess_ReleaseGPU,
#if ENABLE(WEBGL)
    GPUConnectionToWebProcess_ReleaseGraphicsContextGL,
#endif
    GPUConnectionToWebProcess_ReleaseRemoteCommandListener,
    GPUConnectionToWebProcess_ReleaseRenderingBackend,
#if USE(GRAPHICS_LAYER_WC)
    GPUConnectionToWebProcess_ReleaseWCLayerTreeHost,
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
    GPUConnectionToWebProcess_SetDisplayCaptureEnvironment,
#endif
    GPUConnectionToWebProcess_SetMediaOverridesForTesting,
#if ENABLE(EXTENSION_CAPABILITIES)
    GPUConnectionToWebProcess_SetMediaPlaybackEnvironment,
#endif
    GPUConnectionToWebProcess_SetNowPlayingInfo,
#if PLATFORM(COCOA) && ENABLE(MEDIA_STREAM)
    GPUConnectionToWebProcess_UpdateSampleBufferDisplayLayerBoundsAndPosition,
#endif
#if ENABLE(ROUTING_ARBITRATION)
    GPUProcessConnection_BeginRoutingArbitrationWithCategory,
    GPUProcessConnection_BeginRoutingArbitrationWithCategoryReply,
#endif
    GPUProcessConnection_DidInitialize,
    GPUProcessConnection_DidReceiveRemoteCommand,
#if ENABLE(ROUTING_ARBITRATION)
    GPUProcessConnection_EndRoutingArbitration,
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(COCOA)
    GPUProcessConnection_ResetAudioMediaStreamTrackRendererInternalUnit,
#endif
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    GPUProcessProxy_DidCreateContextForVisibilityPropagation,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcessProxy_MicrophoneMuteStatusChanged,
#endif
    GPUProcessProxy_ProcessIsReadyToExit,
    GPUProcessProxy_SetMediaCodecCapabilities,
#if ENABLE(MEDIA_STREAM)
    GPUProcessProxy_StartMonitoringCaptureDeviceRotation,
#endif
#if (ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY))
    GPUProcessProxy_StatusBarWasTapped,
    GPUProcessProxy_StatusBarWasTappedReply,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcessProxy_StopMonitoringCaptureDeviceRotation,
#endif
    GPUProcessProxy_TerminateWebProcess,
#if ENABLE(MEDIA_STREAM)
    GPUProcessProxy_VoiceActivityDetected,
    GPUProcess_AddMockMediaDevice,
#endif
    GPUProcess_AddSession,
#if HAVE(SCREEN_CAPTURE_KIT)
    GPUProcess_CancelGetDisplayMediaPrompt,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_ClearMockMediaDevices,
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
    GPUProcess_ConsumeAudioComponentRegistrations,
#endif
    GPUProcess_CreateGPUConnectionToWebProcess,
    GPUProcess_CreateGPUConnectionToWebProcessReply,
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
    GPUProcess_CreateMemoryAttributionIDForTask,
    GPUProcess_CreateMemoryAttributionIDForTaskReply,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_EnableMicrophoneMuteStatusAPI,
#endif
#if HAVE(POWERLOG_TASK_MODE_QUERY)
    GPUProcess_EnablePowerLogging,
#endif
    GPUProcess_InitializeGPUProcess,
    GPUProcess_InitializeGPUProcessReply,
#if PLATFORM(MAC)
    GPUProcess_OpenDirectoryCacheInvalidated,
#endif
#if PLATFORM(COCOA)
    GPUProcess_PostWillTakeSnapshotNotification,
    GPUProcess_PostWillTakeSnapshotNotificationReply,
#endif
    GPUProcess_PrepareToSuspend,
    GPUProcess_PrepareToSuspendReply,
    GPUProcess_ProcessDidResume,
#if HAVE(SCREEN_CAPTURE_KIT)
    GPUProcess_PromptForGetDisplayMedia,
    GPUProcess_PromptForGetDisplayMediaReply,
#endif
#if PLATFORM(COCOA)
    GPUProcess_RegisterFonts,
#endif
    GPUProcess_ReleaseSnapshot,
#if ENABLE(MEDIA_STREAM)
    GPUProcess_RemoveMockMediaDevice,
#endif
    GPUProcess_RemoveSession,
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(CORE_RE))
    GPUProcess_RequestSharedSimulationConnection,
    GPUProcess_RequestSharedSimulationConnectionReply,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_ResetMockMediaDevices,
#endif
#if USE(EXTENSIONKIT)
    GPUProcess_ResolveBookmarkDataForCacheDirectory,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_RotationAngleForCaptureDeviceChanged,
    GPUProcess_SetMockCaptureDevicesEnabled,
    GPUProcess_SetMockCaptureDevicesInterrupted,
    GPUProcess_SetMockMediaDeviceIsEphemeral,
    GPUProcess_SetOrientationForMediaCapture,
#endif
#if HAVE(AUDIT_TOKEN)
    GPUProcess_SetPresentingApplicationAuditToken,
#endif
#if PLATFORM(MAC)
    GPUProcess_SetScreenProperties,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_SetShouldListenToVoiceActivity,
#endif
    GPUProcess_SharedPreferencesForWebProcessDidChange,
    GPUProcess_SharedPreferencesForWebProcessDidChangeReply,
    GPUProcess_SinkCompletedSnapshotToBitmap,
    GPUProcess_SinkCompletedSnapshotToBitmapReply,
#if PLATFORM(COCOA)
    GPUProcess_SinkCompletedSnapshotToPDF,
    GPUProcess_SinkCompletedSnapshotToPDFReply,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_TriggerMockCaptureConfigurationChange,
#endif
#if ((PLATFORM(VISION) && ENABLE(MODEL_PROCESS)) && HAVE(TASK_IDENTITY_TOKEN))
    GPUProcess_UnregisterMemoryAttributionID,
    GPUProcess_UnregisterMemoryAttributionIDReply,
#endif
#if ENABLE(MEDIA_STREAM)
    GPUProcess_UpdateCaptureAccess,
    GPUProcess_UpdateCaptureAccessReply,
    GPUProcess_UpdateCaptureOrigin,
#endif
    GPUProcess_UpdateGPUProcessPreferences,
    GPUProcess_UpdateSandboxAccess,
    GPUProcess_UserPreferredLanguagesChanged,
    GPUProcess_WebProcessConnectionCountForTesting,
    GPUProcess_WebProcessConnectionCountForTestingReply,
#if ENABLE(WEBXR)
    GPUProcess_WebXRPromptAccepted,
    GPUProcess_WebXRPromptAcceptedReply,
#endif
    IPCConnectionTester_AsyncMessage,
    IPCStreamTesterProxy_WasCreated,
    IPCStreamTester_AsyncPing,
    IPCStreamTester_AsyncPingReply,
    IPCStreamTester_EmptyMessage,
    IPCTesterReceiver_AsyncMessage,
    IPCTesterReceiver_AsyncMessageReply,
    IPCTester_AsyncOptionalExceptionData,
    IPCTester_AsyncOptionalExceptionDataReply,
    IPCTester_AsyncPing,
    IPCTester_AsyncPingReply,
    IPCTester_CheckTestParameter,
    IPCTester_CreateConnectionTester,
    IPCTester_CreateConnectionTesterAndSendAsyncMessages,
    IPCTester_CreateStreamTester,
    IPCTester_EmptyMessage,
    IPCTester_EmptyMessageWithReply,
    IPCTester_EmptyMessageWithReplyReply,
    IPCTester_SendAsyncMessageToReceiver,
    IPCTester_SendAsyncMessageToReceiverRequestingReply,
    IPCTester_SendAsyncMessageToReceiverRequestingReplyReply,
    IPCTester_SendSameSemaphoreBack,
    IPCTester_SendSemaphoreBackAndSignalProtocol,
    IPCTester_StartMessageTesting,
    LibWebRTCCodecsProxy_CreateDecoder,
    LibWebRTCCodecsProxy_CreateDecoderReply,
    LibWebRTCCodecsProxy_CreateEncoder,
    LibWebRTCCodecsProxy_CreateEncoderReply,
    LibWebRTCCodecsProxy_DecodeFrame,
    LibWebRTCCodecsProxy_DecodeFrameReply,
    LibWebRTCCodecsProxy_EncodeFrame,
    LibWebRTCCodecsProxy_EncodeFrameReply,
    LibWebRTCCodecsProxy_FlushDecoder,
    LibWebRTCCodecsProxy_FlushDecoderReply,
    LibWebRTCCodecsProxy_FlushEncoder,
    LibWebRTCCodecsProxy_FlushEncoderReply,
    LibWebRTCCodecsProxy_InitializeEncoder,
    LibWebRTCCodecsProxy_ReleaseDecoder,
    LibWebRTCCodecsProxy_ReleaseEncoder,
    LibWebRTCCodecsProxy_SetDecoderColorSpaceOverride,
    LibWebRTCCodecsProxy_SetDecoderFormatDescription,
    LibWebRTCCodecsProxy_SetEncodeRates,
    LibWebRTCCodecsProxy_SetEncodeRatesReply,
    LibWebRTCCodecsProxy_SetFrameSize,
    LibWebRTCCodecsProxy_SetRTCLoggingLevel,
    LibWebRTCCodecsProxy_SetSharedVideoFrameMemory,
    LibWebRTCCodecsProxy_SetSharedVideoFrameSemaphore,
    LibWebRTCCodecs_CompletedDecoding,
    LibWebRTCCodecs_CompletedDecodingCV,
    LibWebRTCCodecs_CompletedEncoding,
    LibWebRTCCodecs_FailedDecoding,
    LibWebRTCCodecs_SetEncodingConfiguration,
    LibWebRTCNetwork_SignalAddressReady,
    LibWebRTCNetwork_SignalClose,
    LibWebRTCNetwork_SignalConnect,
    LibWebRTCNetwork_SignalReadPacket,
    LibWebRTCNetwork_SignalSentPacket,
    LibWebRTCNetwork_SignalUsedInterface,
    MediaPlayerPrivateRemote_AddDataCue,
#if ENABLE(DATACUE_VALUE)
    MediaPlayerPrivateRemote_AddDataCueWithType,
#endif
    MediaPlayerPrivateRemote_AddGenericCue,
    MediaPlayerPrivateRemote_AddRemoteAudioTrack,
    MediaPlayerPrivateRemote_AddRemoteTextTrack,
    MediaPlayerPrivateRemote_AddRemoteVideoTrack,
    MediaPlayerPrivateRemote_CharacteristicChanged,
    MediaPlayerPrivateRemote_CommitAllTransactions,
    MediaPlayerPrivateRemote_CommitAllTransactionsReply,
    MediaPlayerPrivateRemote_CreateResourceLoader,
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    MediaPlayerPrivateRemote_CurrentPlaybackTargetIsWirelessChanged,
#endif
    MediaPlayerPrivateRemote_CurrentTimeChanged,
    MediaPlayerPrivateRemote_DestroyResourceLoader,
    MediaPlayerPrivateRemote_DurationChanged,
    MediaPlayerPrivateRemote_EngineFailedToLoad,
    MediaPlayerPrivateRemote_FirstVideoFrameAvailable,
#if PLATFORM(IOS_FAMILY)
    MediaPlayerPrivateRemote_GetRawCookies,
    MediaPlayerPrivateRemote_GetRawCookiesReply,
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    MediaPlayerPrivateRemote_InitializationDataEncountered,
#endif
#if PLATFORM(COCOA)
    MediaPlayerPrivateRemote_LayerHostingContextChanged,
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    MediaPlayerPrivateRemote_MediaPlayerKeyNeeded,
#endif
    MediaPlayerPrivateRemote_MuteChanged,
    MediaPlayerPrivateRemote_NetworkStateChanged,
    MediaPlayerPrivateRemote_ParseWebVTTCueData,
    MediaPlayerPrivateRemote_ParseWebVTTCueDataStruct,
    MediaPlayerPrivateRemote_ParseWebVTTFileHeader,
    MediaPlayerPrivateRemote_PlaybackStateChanged,
#if PLATFORM(COCOA)
    MediaPlayerPrivateRemote_PushVideoFrameMetadata,
#endif
    MediaPlayerPrivateRemote_RateChanged,
    MediaPlayerPrivateRemote_ReadyStateChanged,
    MediaPlayerPrivateRemote_RemoteAudioTrackConfigurationChanged,
    MediaPlayerPrivateRemote_RemoteTextTrackConfigurationChanged,
    MediaPlayerPrivateRemote_RemoteVideoTrackConfigurationChanged,
#if ENABLE(DATACUE_VALUE)
    MediaPlayerPrivateRemote_RemoveDataCue,
#endif
    MediaPlayerPrivateRemote_RemoveGenericCue,
    MediaPlayerPrivateRemote_RemoveRemoteAudioTrack,
    MediaPlayerPrivateRemote_RemoveRemoteTextTrack,
    MediaPlayerPrivateRemote_RemoveRemoteVideoTrack,
    MediaPlayerPrivateRemote_RenderingModeChanged,
    MediaPlayerPrivateRemote_ReportGPUMemoryFootprint,
    MediaPlayerPrivateRemote_ResourceNotSupported,
    MediaPlayerPrivateRemote_SendInternalMessage,
    MediaPlayerPrivateRemote_SizeChanged,
    MediaPlayerPrivateRemote_TimeChanged,
    MediaPlayerPrivateRemote_UpdateCachedState,
#if ENABLE(DATACUE_VALUE)
    MediaPlayerPrivateRemote_UpdateDataCue,
#endif
    MediaPlayerPrivateRemote_UpdateGenericCue,
    MediaPlayerPrivateRemote_UpdatePlaybackQualityMetrics,
    MediaPlayerPrivateRemote_VolumeChanged,
#if ENABLE(ENCRYPTED_MEDIA)
    MediaPlayerPrivateRemote_WaitingForKeyChanged,
#endif
    ModelConnectionToWebProcess_ConfigureLoggingChannel,
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    ModelConnectionToWebProcess_CreateVisibilityPropagationContextForPage,
    ModelConnectionToWebProcess_DestroyVisibilityPropagationContextForPage,
#endif
    ModelProcessConnection_DidInitialize,
    ModelProcessConnection_DidUnloadModelPlayer,
    ModelProcessModelPlayerManagerProxy_CreateModelPlayer,
    ModelProcessModelPlayerManagerProxy_DeleteModelPlayer,
    ModelProcessModelPlayer_DidConvertModelData,
    ModelProcessModelPlayer_DidCreateLayer,
    ModelProcessModelPlayer_DidFailLoading,
    ModelProcessModelPlayer_DidFinishEnvironmentMapLoading,
    ModelProcessModelPlayer_DidFinishLoading,
    ModelProcessModelPlayer_DidUnload,
    ModelProcessModelPlayer_DidUpdateAnimationPlaybackState,
    ModelProcessModelPlayer_DidUpdateEntityTransform,
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    ModelProcessProxy_DidCreateContextForVisibilityPropagation,
#endif
    ModelProcessProxy_ProcessIsReadyToExit,
#if PLATFORM(VISION) && ENABLE(GPU_PROCESS) && HAVE(CORE_RE)
    ModelProcessProxy_RequestSharedSimulationConnection,
    ModelProcessProxy_RequestSharedSimulationConnectionReply,
#endif
    ModelProcessProxy_TerminateWebProcess,
    ModelProcess_AddSession,
    ModelProcess_CreateModelConnectionToWebProcess,
    ModelProcess_CreateModelConnectionToWebProcessReply,
    ModelProcess_InitializeModelProcess,
    ModelProcess_InitializeModelProcessReply,
    ModelProcess_ModelPlayerCountForTesting,
    ModelProcess_ModelPlayerCountForTestingReply,
    ModelProcess_PrepareToSuspend,
    ModelProcess_PrepareToSuspendReply,
    ModelProcess_ProcessDidResume,
    ModelProcess_RemoveSession,
    ModelProcess_SharedPreferencesForWebProcessDidChange,
    ModelProcess_SharedPreferencesForWebProcessDidChangeReply,
    ModelProcess_WebProcessConnectionCountForTesting,
    ModelProcess_WebProcessConnectionCountForTestingReply,
    NetworkBroadcastChannelRegistry_PostMessage,
    NetworkBroadcastChannelRegistry_PostMessageReply,
    NetworkBroadcastChannelRegistry_RegisterChannel,
    NetworkBroadcastChannelRegistry_UnregisterChannel,
    NetworkConnectionToWebProcess_AddOriginAccessAllowListEntry,
    NetworkConnectionToWebProcess_BrowsingContextRemoved,
#if (PLATFORM(MAC) && ENABLE(LAUNCHSERVICES_SANDBOX_EXTENSION_BLOCKING))
    NetworkConnectionToWebProcess_CheckInWebProcess,
#endif
    NetworkConnectionToWebProcess_ClearFrameLoadRecordsForStorageAccess,
    NetworkConnectionToWebProcess_ClearPageSpecificData,
    NetworkConnectionToWebProcess_CloseSWContextConnection,
    NetworkConnectionToWebProcess_CloseSharedWorkerContextConnection,
#if ENABLE(WEB_RTC)
    NetworkConnectionToWebProcess_ConnectToRTCDataChannelRemoteSource,
    NetworkConnectionToWebProcess_ConnectToRTCDataChannelRemoteSourceReply,
#endif
    NetworkConnectionToWebProcess_ConvertMainResourceLoadToDownload,
    NetworkConnectionToWebProcess_CookiesEnabled,
    NetworkConnectionToWebProcess_CookiesEnabledReply,
    NetworkConnectionToWebProcess_CookiesForDOMAsync,
    NetworkConnectionToWebProcess_CookiesForDOMAsyncReply,
    NetworkConnectionToWebProcess_CountWebSocketChannelsForTesting,
    NetworkConnectionToWebProcess_CountWebSocketChannelsForTestingReply,
    NetworkConnectionToWebProcess_CreateNewMessagePortChannel,
    NetworkConnectionToWebProcess_CreateRTCProvider,
    NetworkConnectionToWebProcess_CreateRTCProviderReply,
    NetworkConnectionToWebProcess_CreateSocketChannel,
    NetworkConnectionToWebProcess_DeleteCookie,
    NetworkConnectionToWebProcess_DeleteCookieReply,
#if USE(LIBRICE)
    NetworkConnectionToWebProcess_DestroyRiceBackend,
#endif
    NetworkConnectionToWebProcess_DestroyWebTransportSession,
    NetworkConnectionToWebProcess_DidDeliverMessagePortMessages,
    NetworkConnectionToWebProcess_DropNonSerializableInProcessCache,
    NetworkConnectionToWebProcess_EntangleLocalPortInThisProcessToRemote,
    NetworkConnectionToWebProcess_EstablishSWContextConnection,
    NetworkConnectionToWebProcess_EstablishSWContextConnectionReply,
    NetworkConnectionToWebProcess_EstablishSharedWorkerContextConnection,
    NetworkConnectionToWebProcess_EstablishSharedWorkerContextConnectionReply,
    NetworkConnectionToWebProcess_GeneralStoragePathForTesting,
    NetworkConnectionToWebProcess_GeneralStoragePathForTestingReply,
#if PLATFORM(MAC)
    NetworkConnectionToWebProcess_GetProcessDisplayName,
    NetworkConnectionToWebProcess_GetProcessDisplayNameReply,
#endif
    NetworkConnectionToWebProcess_HasStorageAccess,
    NetworkConnectionToWebProcess_HasStorageAccessReply,
    NetworkConnectionToWebProcess_InitializeWebTransportSession,
    NetworkConnectionToWebProcess_InitializeWebTransportSessionReply,
#if ENABLE(CONTENT_FILTERING)
    NetworkConnectionToWebProcess_InstallMockContentFilter,
#endif
    NetworkConnectionToWebProcess_IsLoggedIn,
    NetworkConnectionToWebProcess_IsLoggedInReply,
    NetworkConnectionToWebProcess_IsResourceLoadFinished,
    NetworkConnectionToWebProcess_IsResourceLoadFinishedReply,
    NetworkConnectionToWebProcess_LoadImageForDecoding,
    NetworkConnectionToWebProcess_LoadImageForDecodingReply,
    NetworkConnectionToWebProcess_LoadPing,
    NetworkConnectionToWebProcess_LogUserInteraction,
    NetworkConnectionToWebProcess_MessagePortClosed,
    NetworkConnectionToWebProcess_MessagePortDisentangled,
#if ENABLE(DECLARATIVE_WEB_PUSH)
    NetworkConnectionToWebProcess_NavigatorGetPushPermissionState,
    NetworkConnectionToWebProcess_NavigatorGetPushPermissionStateReply,
    NetworkConnectionToWebProcess_NavigatorGetPushSubscription,
    NetworkConnectionToWebProcess_NavigatorGetPushSubscriptionReply,
    NetworkConnectionToWebProcess_NavigatorSubscribeToPushService,
    NetworkConnectionToWebProcess_NavigatorSubscribeToPushServiceReply,
    NetworkConnectionToWebProcess_NavigatorUnsubscribeFromPushService,
    NetworkConnectionToWebProcess_NavigatorUnsubscribeFromPushServiceReply,
#endif
    NetworkConnectionToWebProcess_PageLoadCompleted,
    NetworkConnectionToWebProcess_PingPongForServiceWorkers,
    NetworkConnectionToWebProcess_PingPongForServiceWorkersReply,
    NetworkConnectionToWebProcess_PostMessageToRemote,
    NetworkConnectionToWebProcess_PreconnectTo,
    NetworkConnectionToWebProcess_PrefetchDNS,
    NetworkConnectionToWebProcess_PrioritizeResourceLoads,
    NetworkConnectionToWebProcess_QueryStorageAccessPermission,
    NetworkConnectionToWebProcess_QueryStorageAccessPermissionReply,
    NetworkConnectionToWebProcess_RegisterBlobPathForTesting,
    NetworkConnectionToWebProcess_RegisterBlobPathForTestingReply,
    NetworkConnectionToWebProcess_RegisterBlobURL,
    NetworkConnectionToWebProcess_RegisterBlobURLHandle,
    NetworkConnectionToWebProcess_RegisterInternalBlobURL,
    NetworkConnectionToWebProcess_RegisterInternalBlobURLForSlice,
    NetworkConnectionToWebProcess_RegisterInternalBlobURLOptionallyFileBacked,
    NetworkConnectionToWebProcess_RegisterInternalFileBlobURL,
    NetworkConnectionToWebProcess_RegisterURLSchemesAsCORSEnabled,
    NetworkConnectionToWebProcess_RemoveLoadIdentifier,
    NetworkConnectionToWebProcess_RemoveOriginAccessAllowListEntry,
    NetworkConnectionToWebProcess_RemoveStorageAccessForFrame,
    NetworkConnectionToWebProcess_RequestStorageAccess,
    NetworkConnectionToWebProcess_RequestStorageAccessReply,
    NetworkConnectionToWebProcess_RequestStorageAccessUnderOpener,
    NetworkConnectionToWebProcess_ResetOriginAccessAllowLists,
    NetworkConnectionToWebProcess_ResourceLoadStatisticsUpdated,
    NetworkConnectionToWebProcess_ResourceLoadStatisticsUpdatedReply,
    NetworkConnectionToWebProcess_ScheduleResourceLoad,
    NetworkConnectionToWebProcess_SendH2Ping,
    NetworkConnectionToWebProcess_SendH2PingReply,
    NetworkConnectionToWebProcess_SetCaptureExtraNetworkLoadMetricsEnabled,
    NetworkConnectionToWebProcess_SetCookieFromDOMAsync,
    NetworkConnectionToWebProcess_SetCookieFromDOMAsyncReply,
    NetworkConnectionToWebProcess_SetCookiesFromDOM,
    NetworkConnectionToWebProcess_SetLoginStatus,
    NetworkConnectionToWebProcess_SetLoginStatusReply,
    NetworkConnectionToWebProcess_SetRawCookie,
    NetworkConnectionToWebProcess_SetResourceLoadSchedulingMode,
#if ENABLE(CONTENT_EXTENSIONS)
    NetworkConnectionToWebProcess_ShouldOffloadIFrameForHost,
    NetworkConnectionToWebProcess_ShouldOffloadIFrameForHostReply,
#endif
    NetworkConnectionToWebProcess_StartDownload,
    NetworkConnectionToWebProcess_StorageAccessQuirkForTopFrameDomain,
    NetworkConnectionToWebProcess_StorageAccessQuirkForTopFrameDomainReply,
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    NetworkConnectionToWebProcess_SubscribeToCookieChangeNotifications,
    NetworkConnectionToWebProcess_SubscribeToCookieChangeNotificationsReply,
#endif
    NetworkConnectionToWebProcess_SubscribeToStorageAccessPermissionChanges,
    NetworkConnectionToWebProcess_TakeAllMessagesForPort,
    NetworkConnectionToWebProcess_TakeAllMessagesForPortReply,
    NetworkConnectionToWebProcess_UnregisterBlobURL,
    NetworkConnectionToWebProcess_UnregisterBlobURLHandle,
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    NetworkConnectionToWebProcess_UnsubscribeFromCookieChangeNotifications,
#endif
    NetworkConnectionToWebProcess_UnsubscribeFromStorageAccessPermissionChanges,
#if PLATFORM(MAC)
    NetworkConnectionToWebProcess_UpdateActivePages,
#endif
    NetworkConnectionToWebProcess_UseRedirectionForCurrentNavigation,
    NetworkConnectionToWebProcess_WriteBlobsToTemporaryFilesForIndexedDB,
    NetworkConnectionToWebProcess_WriteBlobsToTemporaryFilesForIndexedDBReply,
    NetworkContentRuleListManager_AddContentRuleLists,
    NetworkContentRuleListManager_Remove,
    NetworkContentRuleListManager_RemoveAllContentRuleLists,
    NetworkContentRuleListManager_RemoveContentRuleList,
    NetworkMDNSRegister_RegisterMDNSName,
    NetworkMDNSRegister_RegisterMDNSNameReply,
    NetworkMDNSRegister_UnregisterMDNSNames,
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    NetworkProcessConnection_AllCookiesDeleted,
#endif
    NetworkProcessConnection_BroadcastConsoleMessage,
#if ENABLE(WEB_RTC)
    NetworkProcessConnection_ConnectToRTCDataChannelRemoteSource,
    NetworkProcessConnection_ConnectToRTCDataChannelRemoteSourceReply,
#endif
    NetworkProcessConnection_CookieAcceptPolicyChanged,
#if HAVE(COOKIE_CHANGE_LISTENER_API)
    NetworkProcessConnection_CookiesAdded,
    NetworkProcessConnection_CookiesDeleted,
#endif
#if ENABLE(SHAREABLE_RESOURCE)
    NetworkProcessConnection_DidCacheResource,
#endif
    NetworkProcessConnection_DidFinishPingLoad,
    NetworkProcessConnection_DidFinishPreconnection,
    NetworkProcessConnection_DropNonSerializableInProcessCache,
    NetworkProcessConnection_LoadCancelledDownloadRedirectRequestInFrame,
    NetworkProcessConnection_MessagesAvailableForPort,
    NetworkProcessConnection_SetOnLineState,
    NetworkProcessConnection_StorageAccessPermissionChanged,
    NetworkProcessConnection_UpdateCachedCookiesEnabled,
    NetworkProcessProxy_ConsiderProcessSwapForNavigationResponse,
    NetworkProcessProxy_ConsiderProcessSwapForNavigationResponseReply,
#if ENABLE(CONTENT_EXTENSIONS)
    NetworkProcessProxy_ContentExtensionRules,
#endif
    NetworkProcessProxy_CookiesDidChange,
    NetworkProcessProxy_DataTaskDidCompleteWithError,
    NetworkProcessProxy_DataTaskDidReceiveData,
    NetworkProcessProxy_DataTaskDidReceiveResponse,
    NetworkProcessProxy_DataTaskDidReceiveResponseReply,
    NetworkProcessProxy_DataTaskReceivedChallenge,
    NetworkProcessProxy_DataTaskReceivedChallengeReply,
    NetworkProcessProxy_DataTaskWillPerformHTTPRedirection,
    NetworkProcessProxy_DataTaskWillPerformHTTPRedirectionReply,
    NetworkProcessProxy_DeleteWebsiteDataInUIProcessForRegistrableDomains,
    NetworkProcessProxy_DeleteWebsiteDataInUIProcessForRegistrableDomainsReply,
    NetworkProcessProxy_DeleteWebsiteDataInWebProcessesForOrigin,
    NetworkProcessProxy_DeleteWebsiteDataInWebProcessesForOriginReply,
    NetworkProcessProxy_DidAllowPrivateTokenUsageByThirdPartyForTesting,
    NetworkProcessProxy_DidBlockLoadToKnownTracker,
    NetworkProcessProxy_DidCommitCrossSiteLoadWithDataTransferFromPrevalentResource,
#if USE(SOUP)
    NetworkProcessProxy_DidExceedMemoryLimit,
#endif
    NetworkProcessProxy_DidNegotiateModernTLS,
    NetworkProcessProxy_DidPerformEvictionForDomains,
    NetworkProcessProxy_DidReceiveAuthenticationChallenge,
    NetworkProcessProxy_EndServiceWorkerBackgroundProcessing,
    NetworkProcessProxy_EstablishRemoteWorkerContextConnectionToNetworkProcess,
    NetworkProcessProxy_EstablishRemoteWorkerContextConnectionToNetworkProcessReply,
#if ENABLE(APP_BOUND_DOMAINS)
    NetworkProcessProxy_GetAppBoundDomains,
    NetworkProcessProxy_GetAppBoundDomainsReply,
#endif
#if ENABLE(APPLE_PAY_REMOTE_UI)
    NetworkProcessProxy_GetPaymentCoordinatorEmbeddingUserAgent,
    NetworkProcessProxy_GetPaymentCoordinatorEmbeddingUserAgentReply,
#endif
#if ENABLE(APPLE_PAY_REMOTE_UI_USES_SCENE)
    NetworkProcessProxy_GetWindowSceneAndBundleIdentifierForPaymentPresentation,
    NetworkProcessProxy_GetWindowSceneAndBundleIdentifierForPaymentPresentationReply,
#endif
    NetworkProcessProxy_IncreaseQuota,
    NetworkProcessProxy_LogDiagnosticMessage,
    NetworkProcessProxy_LogDiagnosticMessageWithResult,
    NetworkProcessProxy_LogDiagnosticMessageWithValue,
    NetworkProcessProxy_LogTestingEvent,
    NetworkProcessProxy_NavigateServiceWorkerClient,
    NetworkProcessProxy_NavigateServiceWorkerClientReply,
    NetworkProcessProxy_NegotiatedLegacyTLS,
    NetworkProcessProxy_NotifyBackgroundFetchChange,
#if ENABLE(APPLE_PAY_REMOTE_UI_USES_SCENE)
    NetworkProcessProxy_NotifyWillPresentPaymentUI,
#endif
    NetworkProcessProxy_OpenWindowFromServiceWorker,
    NetworkProcessProxy_OpenWindowFromServiceWorkerReply,
    NetworkProcessProxy_ProcessHasUnresponseServiceWorker,
    NetworkProcessProxy_RegisterRemoteWorkerClientProcess,
    NetworkProcessProxy_ReloadExecutionContextsForOrigin,
    NetworkProcessProxy_ReloadExecutionContextsForOriginReply,
    NetworkProcessProxy_RemoteWorkerContextConnectionNoLongerNeeded,
    NetworkProcessProxy_ReportConsoleMessage,
#if ENABLE(NETWORK_ISSUE_REPORTING)
    NetworkProcessProxy_ReportNetworkIssue,
#endif
    NetworkProcessProxy_RequestBackgroundFetchPermission,
    NetworkProcessProxy_RequestBackgroundFetchPermissionReply,
    NetworkProcessProxy_RequestStorageAccessConfirm,
    NetworkProcessProxy_RequestStorageAccessConfirmReply,
    NetworkProcessProxy_ResourceLoadDidCompleteWithError,
    NetworkProcessProxy_ResourceLoadDidPerformHTTPRedirection,
    NetworkProcessProxy_ResourceLoadDidReceiveChallenge,
    NetworkProcessProxy_ResourceLoadDidReceiveResponse,
    NetworkProcessProxy_ResourceLoadDidSendRequest,
    NetworkProcessProxy_SetDomainsWithCrossPageStorageAccess,
    NetworkProcessProxy_SetDomainsWithCrossPageStorageAccessReply,
    NetworkProcessProxy_SetDomainsWithUserInteraction,
    NetworkProcessProxy_SetWebProcessHasUploads,
    NetworkProcessProxy_StartServiceWorkerBackgroundProcessing,
    NetworkProcessProxy_TerminateWebProcess,
    NetworkProcessProxy_UnregisterRemoteWorkerClientProcess,
#if USE(RUNNINGBOARD)
    NetworkProcessProxy_WakeUpWebProcessForIPC,
#endif
    NetworkProcess_AbortBackgroundFetch,
    NetworkProcess_AbortBackgroundFetchReply,
    NetworkProcess_AddAllowedFirstPartyForCookies,
    NetworkProcess_AddAllowedFirstPartyForCookiesReply,
    NetworkProcess_AddAllowedWebPageProxyIdentifier,
    NetworkProcess_AddAllowedWebPageProxyIdentifierReply,
    NetworkProcess_AddWebPageNetworkParameters,
    NetworkProcess_AddWebsiteDataStore,
#if HAVE(WEBCONTENTRESTRICTIONS)
    NetworkProcess_AllowEvaluatedURL,
    NetworkProcess_AllowEvaluatedURLReply,
#endif
    NetworkProcess_AllowFileAccessFromWebProcess,
    NetworkProcess_AllowFileAccessFromWebProcessReply,
    NetworkProcess_AllowFilesAccessFromWebProcess,
    NetworkProcess_AllowFilesAccessFromWebProcessReply,
#if !PLATFORM(COCOA)
    NetworkProcess_AllowSpecificHTTPSCertificateForHost,
#endif
    NetworkProcess_AllowTLSCertificateChainForLocalPCMTesting,
#if PLATFORM(COCOA)
    NetworkProcess_AppPrivacyReportTestingData,
    NetworkProcess_AppPrivacyReportTestingDataReply,
#endif
    NetworkProcess_ApplicationDidEnterBackground,
    NetworkProcess_ApplicationWillEnterForeground,
    NetworkProcess_AuthorizeDownloadForWebProcess,
    NetworkProcess_AuthorizeDownloadForWebProcessReply,
    NetworkProcess_CanPrefetchDNSForTesting,
    NetworkProcess_CanPrefetchDNSForTestingReply,
    NetworkProcess_CancelDataTask,
    NetworkProcess_CancelDataTaskReply,
    NetworkProcess_CancelDownload,
    NetworkProcess_CancelDownloadReply,
#if ENABLE(APP_BOUND_DOMAINS)
    NetworkProcess_ClearAppBoundSession,
    NetworkProcess_ClearAppBoundSessionReply,
#endif
#if PLATFORM(COCOA)
    NetworkProcess_ClearAppPrivacyReportTestingData,
    NetworkProcess_ClearAppPrivacyReportTestingDataReply,
#endif
    NetworkProcess_ClearBundleIdentifier,
    NetworkProcess_ClearBundleIdentifierReply,
    NetworkProcess_ClearPrevalentResource,
    NetworkProcess_ClearPrevalentResourceReply,
    NetworkProcess_ClearPrivateClickMeasurement,
    NetworkProcess_ClearPrivateClickMeasurementReply,
#if HAVE(NW_PROXY_CONFIG)
    NetworkProcess_ClearProxyConfigData,
#endif
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    NetworkProcess_ClearServiceWorkerEntitlementOverride,
    NetworkProcess_ClearServiceWorkerEntitlementOverrideReply,
#endif
    NetworkProcess_ClearStorageAccessForTesting,
    NetworkProcess_ClearStorageAccessForTestingReply,
    NetworkProcess_ClearUserInteraction,
    NetworkProcess_ClearUserInteractionReply,
    NetworkProcess_ClickBackgroundFetch,
    NetworkProcess_ClickBackgroundFetchReply,
    NetworkProcess_CloneSessionStorageForWebPage,
    NetworkProcess_CloseITPDatabase,
    NetworkProcess_CloseITPDatabaseReply,
    NetworkProcess_ClosePCMDatabase,
    NetworkProcess_ClosePCMDatabaseReply,
    NetworkProcess_CountNonDefaultSessionSets,
    NetworkProcess_CountNonDefaultSessionSetsReply,
    NetworkProcess_CreateNetworkConnectionToWebProcess,
    NetworkProcess_CreateNetworkConnectionToWebProcessReply,
    NetworkProcess_DataTaskWithRequest,
    NetworkProcess_DataTaskWithRequestReply,
    NetworkProcess_DeleteCookiesForTesting,
    NetworkProcess_DeleteCookiesForTestingReply,
    NetworkProcess_DeleteWebsiteData,
    NetworkProcess_DeleteWebsiteDataForOrigins,
    NetworkProcess_DeleteWebsiteDataForOriginsReply,
    NetworkProcess_DeleteWebsiteDataReply,
    NetworkProcess_DestroySession,
    NetworkProcess_DestroySessionReply,
    NetworkProcess_DidCommitCrossSiteLoadWithDataTransfer,
    NetworkProcess_DidIncreaseQuota,
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    NetworkProcess_DisableServiceWorkerEntitlement,
#endif
    NetworkProcess_DomainIDExistsInDatabase,
    NetworkProcess_DomainIDExistsInDatabaseReply,
    NetworkProcess_DownloadRequest,
    NetworkProcess_DumpPrivateClickMeasurement,
    NetworkProcess_DumpPrivateClickMeasurementReply,
    NetworkProcess_DumpResourceLoadStatistics,
    NetworkProcess_DumpResourceLoadStatisticsReply,
    NetworkProcess_EnsureSessionWithDataStoreIdentifierRemoved,
    NetworkProcess_EnsureSessionWithDataStoreIdentifierRemovedReply,
    NetworkProcess_FetchLocalStorage,
    NetworkProcess_FetchLocalStorageReply,
    NetworkProcess_FetchSessionStorage,
    NetworkProcess_FetchSessionStorageReply,
    NetworkProcess_FetchWebsiteData,
    NetworkProcess_FetchWebsiteDataReply,
    NetworkProcess_FetchWebsitesWithUserInteractions,
    NetworkProcess_FetchWebsitesWithUserInteractionsReply,
    NetworkProcess_FlushCookies,
    NetworkProcess_FlushCookiesReply,
    NetworkProcess_FlushNetworkProcessIPC,
    NetworkProcess_FlushNetworkProcessIPCReply,
    NetworkProcess_GetAllBackgroundFetchIdentifiers,
    NetworkProcess_GetAllBackgroundFetchIdentifiersReply,
    NetworkProcess_GetAllStorageAccessEntries,
    NetworkProcess_GetAllStorageAccessEntriesReply,
    NetworkProcess_GetAppBadgeForTesting,
    NetworkProcess_GetAppBadgeForTestingReply,
    NetworkProcess_GetBackgroundFetchState,
    NetworkProcess_GetBackgroundFetchStateReply,
    NetworkProcess_GetPendingPushMessage,
    NetworkProcess_GetPendingPushMessageReply,
    NetworkProcess_GetPendingPushMessages,
    NetworkProcess_GetPendingPushMessagesReply,
    NetworkProcess_GetResourceLoadStatisticsDataSummary,
    NetworkProcess_GetResourceLoadStatisticsDataSummaryReply,
    NetworkProcess_GrantStorageAccessForTesting,
    NetworkProcess_GrantStorageAccessForTestingReply,
    NetworkProcess_HadUserInteraction,
    NetworkProcess_HadUserInteractionReply,
#if ENABLE(APP_BOUND_DOMAINS)
    NetworkProcess_HasAppBoundSession,
    NetworkProcess_HasAppBoundSessionReply,
#endif
    NetworkProcess_HasIsolatedSession,
    NetworkProcess_HasIsolatedSessionReply,
    NetworkProcess_HasLocalStorage,
    NetworkProcess_HasLocalStorageOrCookies,
    NetworkProcess_HasLocalStorageOrCookiesReply,
    NetworkProcess_HasLocalStorageReply,
    NetworkProcess_HasPushSubscriptionForTesting,
    NetworkProcess_HasPushSubscriptionForTestingReply,
    NetworkProcess_InitializeNetworkProcess,
    NetworkProcess_InitializeNetworkProcessReply,
    NetworkProcess_InsertExpiredStatisticForTesting,
    NetworkProcess_InsertExpiredStatisticForTestingReply,
#if HAVE(WEBCONTENTRESTRICTIONS)
    NetworkProcess_InstallMockParentalControlsURLFilterForTesting,
    NetworkProcess_InstallMockParentalControlsURLFilterForTestingReply,
#endif
#if HAVE(ENHANCED_SECURITY_LINKS)
    NetworkProcess_IsEnhancedSecurityLink,
    NetworkProcess_IsEnhancedSecurityLinkReply,
#endif
    NetworkProcess_IsGrandfathered,
    NetworkProcess_IsGrandfatheredReply,
    NetworkProcess_IsPrevalentResource,
    NetworkProcess_IsPrevalentResourceReply,
    NetworkProcess_IsRegisteredAsRedirectingTo,
    NetworkProcess_IsRegisteredAsRedirectingToReply,
    NetworkProcess_IsRegisteredAsSubFrameUnder,
    NetworkProcess_IsRegisteredAsSubFrameUnderReply,
    NetworkProcess_IsRegisteredAsSubresourceUnder,
    NetworkProcess_IsRegisteredAsSubresourceUnderReply,
    NetworkProcess_IsRelationshipOnlyInDatabaseOnce,
    NetworkProcess_IsRelationshipOnlyInDatabaseOnceReply,
    NetworkProcess_IsResourceLoadStatisticsEphemeral,
    NetworkProcess_IsResourceLoadStatisticsEphemeralReply,
    NetworkProcess_IsStorageSuspendedForTesting,
    NetworkProcess_IsStorageSuspendedForTestingReply,
    NetworkProcess_IsVeryPrevalentResource,
    NetworkProcess_IsVeryPrevalentResourceReply,
    NetworkProcess_LastPageLoadNetworkActivityCompletionCodeForTesting,
    NetworkProcess_LastPageLoadNetworkActivityCompletionCodeForTestingReply,
    NetworkProcess_LogFrameNavigation,
    NetworkProcess_LogUserInteraction,
    NetworkProcess_LogUserInteractionReply,
    NetworkProcess_MarkAttributedPrivateClickMeasurementsAsExpiredForTesting,
    NetworkProcess_MarkAttributedPrivateClickMeasurementsAsExpiredForTestingReply,
    NetworkProcess_MarkPrivateClickMeasurementsAsExpiredForTesting,
    NetworkProcess_MarkPrivateClickMeasurementsAsExpiredForTestingReply,
    NetworkProcess_MergeStatisticForTesting,
    NetworkProcess_MergeStatisticForTestingReply,
    NetworkProcess_NotifyMediaStreamingActivity,
    NetworkProcess_PauseBackgroundFetch,
    NetworkProcess_PauseBackgroundFetchReply,
    NetworkProcess_PreconnectTo,
#if USE(SOUP)
    NetworkProcess_PrefetchDNS,
#endif
    NetworkProcess_PrefetchedDNSHostnameCountForTesting,
    NetworkProcess_PrefetchedDNSHostnameCountForTestingReply,
    NetworkProcess_PrepareToSuspend,
    NetworkProcess_PrepareToSuspendReply,
    NetworkProcess_ProcessDidResume,
    NetworkProcess_ProcessNotificationEvent,
    NetworkProcess_ProcessNotificationEventReply,
    NetworkProcess_ProcessPushMessage,
    NetworkProcess_ProcessPushMessageReply,
#if (PLATFORM(COCOA) && HAVE(MODERN_DOWNLOADPROGRESS)) || (PLATFORM(COCOA) && !HAVE(MODERN_DOWNLOADPROGRESS))
    NetworkProcess_PublishDownloadProgress,
#endif
    NetworkProcess_RecordMessagePortTransferDestinationsForSiteIsolation,
    NetworkProcess_RecordMessagePortTransferDestinationsForSiteIsolationReply,
    NetworkProcess_RegisterURLSchemeAsBypassingContentSecurityPolicy,
    NetworkProcess_RegisterURLSchemeAsLocal,
#if ENABLE(ALL_LEGACY_REGISTERED_SPECIAL_URL_SCHEMES)
    NetworkProcess_RegisterURLSchemeAsNoAccess,
#endif
    NetworkProcess_RegisterURLSchemeAsSecure,
    NetworkProcess_RemovePushSubscriptionsForOrigin,
    NetworkProcess_RemovePushSubscriptionsForOriginReply,
    NetworkProcess_RemoveWebPageNetworkParameters,
    NetworkProcess_RenameOriginInWebsiteData,
    NetworkProcess_RenameOriginInWebsiteDataReply,
    NetworkProcess_ResetCacheMaxAgeCapForPrevalentResources,
    NetworkProcess_ResetCacheMaxAgeCapForPrevalentResourcesReply,
    NetworkProcess_ResetCrossSiteLoadsWithLinkDecorationForTesting,
    NetworkProcess_ResetCrossSiteLoadsWithLinkDecorationForTestingReply,
    NetworkProcess_ResetParametersToDefaultValues,
    NetworkProcess_ResetParametersToDefaultValuesReply,
    NetworkProcess_ResetQuota,
    NetworkProcess_ResetQuotaReply,
#if ENABLE(CONTENT_EXTENSIONS)
    NetworkProcess_ResetResourceMonitorThrottlerForTesting,
    NetworkProcess_ResetResourceMonitorThrottlerForTestingReply,
#endif
    NetworkProcess_ResetStoragePersistedState,
    NetworkProcess_ResetStoragePersistedStateReply,
    NetworkProcess_RestoreLocalStorage,
    NetworkProcess_RestoreLocalStorageReply,
    NetworkProcess_RestoreSessionStorage,
    NetworkProcess_RestoreSessionStorageReply,
    NetworkProcess_ResumeBackgroundFetch,
    NetworkProcess_ResumeBackgroundFetchReply,
    NetworkProcess_ResumeDownload,
    NetworkProcess_RunningOrTerminatingServiceWorkerCountForTesting,
    NetworkProcess_RunningOrTerminatingServiceWorkerCountForTestingReply,
    NetworkProcess_ScheduleClearInMemoryAndPersistent,
    NetworkProcess_ScheduleClearInMemoryAndPersistentReply,
    NetworkProcess_ScheduleCookieBlockingUpdate,
    NetworkProcess_ScheduleCookieBlockingUpdateReply,
    NetworkProcess_ScheduleStatisticsAndDataRecordsProcessing,
    NetworkProcess_ScheduleStatisticsAndDataRecordsProcessingReply,
#if ENABLE(APP_BOUND_DOMAINS)
    NetworkProcess_SetAppBoundDomainsForResourceLoadStatistics,
    NetworkProcess_SetAppBoundDomainsForResourceLoadStatisticsReply,
#endif
#if PLATFORM(IOS_FAMILY)
    NetworkProcess_SetBackupExclusionPeriodForTesting,
    NetworkProcess_SetBackupExclusionPeriodForTestingReply,
#endif
    NetworkProcess_SetCORSDisablingPatternsForPage,
    NetworkProcess_SetCacheMaxAgeCapForPrevalentResources,
    NetworkProcess_SetCacheMaxAgeCapForPrevalentResourcesReply,
    NetworkProcess_SetCacheModel,
    NetworkProcess_SetCrossSiteLoadWithLinkDecorationForTesting,
    NetworkProcess_SetCrossSiteLoadWithLinkDecorationForTestingReply,
    NetworkProcess_SetDefaultRequestTimeoutInterval,
#if ENABLE(INSPECTOR_NETWORK_THROTTLING)
    NetworkProcess_SetEmulatedConditions,
#endif
    NetworkProcess_SetFirstPartyHostCNAMEDomainForTesting,
    NetworkProcess_SetFirstPartyHostCNAMEDomainForTestingReply,
    NetworkProcess_SetFirstPartyWebsiteDataRemovalModeForTesting,
    NetworkProcess_SetFirstPartyWebsiteDataRemovalModeForTestingReply,
    NetworkProcess_SetGrandfathered,
    NetworkProcess_SetGrandfatheredReply,
    NetworkProcess_SetGrandfatheringTime,
    NetworkProcess_SetGrandfatheringTimeReply,
#if USE(SOUP)
    NetworkProcess_SetIgnoreTLSErrors,
#endif
    NetworkProcess_SetInspectionForServiceWorkersAllowed,
    NetworkProcess_SetIsRunningResourceLoadStatisticsTest,
    NetworkProcess_SetIsRunningResourceLoadStatisticsTestReply,
    NetworkProcess_SetLastSeen,
    NetworkProcess_SetLastSeenReply,
#if ENABLE(MANAGED_DOMAINS)
    NetworkProcess_SetManagedDomainsForResourceLoadStatistics,
    NetworkProcess_SetManagedDomainsForResourceLoadStatisticsReply,
#endif
    NetworkProcess_SetMaxStatisticsEntries,
    NetworkProcess_SetMaxStatisticsEntriesReply,
    NetworkProcess_SetMinimumTimeBetweenDataRecordsRemoval,
    NetworkProcess_SetMinimumTimeBetweenDataRecordsRemovalReply,
#if USE(SOUP) || USE(CURL)
    NetworkProcess_SetNetworkProxySettings,
#endif
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
    NetworkProcess_SetOptInCookiePartitioningEnabled,
#endif
    NetworkProcess_SetOriginQuotaRatioEnabledForTesting,
    NetworkProcess_SetOriginQuotaRatioEnabledForTestingReply,
    NetworkProcess_SetPCMFraudPreventionValuesForTesting,
    NetworkProcess_SetPCMFraudPreventionValuesForTestingReply,
    NetworkProcess_SetPersistedDomains,
#if USE(SOUP)
    NetworkProcess_SetPersistentCredentialStorageEnabled,
#endif
    NetworkProcess_SetPrevalentResource,
    NetworkProcess_SetPrevalentResourceForDebugMode,
    NetworkProcess_SetPrevalentResourceForDebugModeReply,
    NetworkProcess_SetPrevalentResourceReply,
    NetworkProcess_SetPrivateClickMeasurementAppBundleIDForTesting,
    NetworkProcess_SetPrivateClickMeasurementAppBundleIDForTestingReply,
    NetworkProcess_SetPrivateClickMeasurementAttributionReportURLsForTesting,
    NetworkProcess_SetPrivateClickMeasurementAttributionReportURLsForTestingReply,
    NetworkProcess_SetPrivateClickMeasurementDebugMode,
    NetworkProcess_SetPrivateClickMeasurementEphemeralMeasurementForTesting,
    NetworkProcess_SetPrivateClickMeasurementEphemeralMeasurementForTestingReply,
    NetworkProcess_SetPrivateClickMeasurementOverrideTimerForTesting,
    NetworkProcess_SetPrivateClickMeasurementOverrideTimerForTestingReply,
    NetworkProcess_SetPrivateClickMeasurementTokenPublicKeyURLForTesting,
    NetworkProcess_SetPrivateClickMeasurementTokenPublicKeyURLForTestingReply,
    NetworkProcess_SetPrivateClickMeasurementTokenSignatureURLForTesting,
    NetworkProcess_SetPrivateClickMeasurementTokenSignatureURLForTestingReply,
#if HAVE(NW_PROXY_CONFIG)
    NetworkProcess_SetProxyConfigData,
#endif
    NetworkProcess_SetPruneEntriesDownTo,
    NetworkProcess_SetPruneEntriesDownToReply,
    NetworkProcess_SetPushAndNotificationsEnabledForOrigin,
    NetworkProcess_SetPushAndNotificationsEnabledForOriginReply,
    NetworkProcess_SetResourceLoadStatisticsDebugMode,
    NetworkProcess_SetResourceLoadStatisticsDebugModeReply,
    NetworkProcess_SetResourceLoadStatisticsLogTestingEvent,
    NetworkProcess_SetResourceLoadStatisticsTimeAdvanceForTesting,
    NetworkProcess_SetResourceLoadStatisticsTimeAdvanceForTestingReply,
    NetworkProcess_SetSessionIsControlledByAutomation,
    NetworkProcess_SetShouldClassifyResourcesBeforeDataRecordsRemoval,
    NetworkProcess_SetShouldClassifyResourcesBeforeDataRecordsRemovalReply,
    NetworkProcess_SetShouldDowngradeReferrerForTesting,
    NetworkProcess_SetShouldDowngradeReferrerForTestingReply,
    NetworkProcess_SetShouldEnbleSameSiteStrictEnforcementForTesting,
    NetworkProcess_SetShouldEnbleSameSiteStrictEnforcementForTestingReply,
    NetworkProcess_SetShouldRelaxThirdPartyCookieBlockingForPage,
    NetworkProcess_SetShouldSendPrivateTokenIPCForTesting,
    NetworkProcess_SetStorageAccessPermissionForTesting,
    NetworkProcess_SetStorageAccessPermissionForTestingReply,
    NetworkProcess_SetStorageSiteValidationEnabled,
    NetworkProcess_SetSubframeUnderTopFrameDomain,
    NetworkProcess_SetSubframeUnderTopFrameDomainReply,
    NetworkProcess_SetSubresourceUnderTopFrameDomain,
    NetworkProcess_SetSubresourceUnderTopFrameDomainReply,
    NetworkProcess_SetSubresourceUniqueRedirectFrom,
    NetworkProcess_SetSubresourceUniqueRedirectFromReply,
    NetworkProcess_SetSubresourceUniqueRedirectTo,
    NetworkProcess_SetSubresourceUniqueRedirectToReply,
    NetworkProcess_SetThirdPartyCNAMEDomainForTesting,
    NetworkProcess_SetThirdPartyCNAMEDomainForTestingReply,
    NetworkProcess_SetThirdPartyCookieBlockingMode,
    NetworkProcess_SetThirdPartyCookieBlockingModeReply,
    NetworkProcess_SetTimeToLiveUserInteraction,
    NetworkProcess_SetTimeToLiveUserInteractionReply,
    NetworkProcess_SetToSameSiteStrictCookiesForTesting,
    NetworkProcess_SetToSameSiteStrictCookiesForTestingReply,
    NetworkProcess_SetTopFrameUniqueRedirectFrom,
    NetworkProcess_SetTopFrameUniqueRedirectFromReply,
    NetworkProcess_SetTopFrameUniqueRedirectTo,
    NetworkProcess_SetTopFrameUniqueRedirectToReply,
    NetworkProcess_SetTrackingPreventionEnabled,
    NetworkProcess_SetVeryPrevalentResource,
    NetworkProcess_SetVeryPrevalentResourceReply,
    NetworkProcess_SetWebProcessSuspended,
    NetworkProcess_SharedPreferencesForWebProcessDidChange,
    NetworkProcess_SharedPreferencesForWebProcessDidChangeReply,
    NetworkProcess_SimulatePrivateClickMeasurementConversion,
    NetworkProcess_SimulatePrivateClickMeasurementSessionRestart,
    NetworkProcess_SimulatePrivateClickMeasurementSessionRestartReply,
    NetworkProcess_StatisticsDatabaseHasAllTables,
    NetworkProcess_StatisticsDatabaseHasAllTablesReply,
    NetworkProcess_StorePrivateClickMeasurement,
    NetworkProcess_StoreServiceWorkerRegistrations,
    NetworkProcess_StoreServiceWorkerRegistrationsReply,
    NetworkProcess_SyncLocalStorage,
    NetworkProcess_SyncLocalStorageReply,
    NetworkProcess_TerminateIdleServiceWorkers,
    NetworkProcess_TerminateIdleServiceWorkersReply,
    NetworkProcess_TerminateRemoteWorkerContextConnectionWhenPossible,
    NetworkProcess_UpdateBundleIdentifier,
    NetworkProcess_UpdateBundleIdentifierReply,
    NetworkProcess_UpdatePrevalentDomainsToBlockCookiesFor,
    NetworkProcess_UpdatePrevalentDomainsToBlockCookiesForReply,
    NetworkProcess_UpdateStorageAccessPromptQuirks,
#if USE(SOUP)
    NetworkProcess_UserPreferredLanguagesChanged,
#endif
    NetworkProcess_WebsiteDataOriginDirectoryForTesting,
    NetworkProcess_WebsiteDataOriginDirectoryForTestingReply,
#if PLATFORM(MAC)
    NetworkProcess_systemDidWake,
#endif
    NetworkRTCMonitor_StartUpdatingIfNeeded,
    NetworkRTCMonitor_StopUpdating,
    NetworkRTCProvider_CloseSocket,
    NetworkRTCProvider_CreateClientTCPSocket,
    NetworkRTCProvider_CreateResolver,
    NetworkRTCProvider_CreateUDPSocket,
#if PLATFORM(COCOA)
    NetworkRTCProvider_GetInterfaceName,
    NetworkRTCProvider_GetInterfaceNameReply,
#endif
    NetworkRTCProvider_SendToSocket,
    NetworkRTCProvider_SetSocketOption,
    NetworkRTCProvider_StopResolver,
    NetworkResourceLoader_ContinueDidReceiveResponse,
    NetworkSocketChannel_Close,
    NetworkSocketChannel_SendData,
    NetworkSocketChannel_SendDataReply,
    NetworkSocketChannel_SendString,
    NetworkSocketChannel_SendStringReply,
    NetworkStorageManager_AbortOpenAndUpgradeNeeded,
    NetworkStorageManager_AbortTransaction,
    NetworkStorageManager_AddGlobalIdentifierReference,
    NetworkStorageManager_CacheStorageAllCaches,
    NetworkStorageManager_CacheStorageAllCachesReply,
    NetworkStorageManager_CacheStorageClearMemoryRepresentation,
    NetworkStorageManager_CacheStorageClearMemoryRepresentationReply,
    NetworkStorageManager_CacheStorageDereference,
    NetworkStorageManager_CacheStorageOpenCache,
    NetworkStorageManager_CacheStorageOpenCacheReply,
    NetworkStorageManager_CacheStoragePutRecords,
    NetworkStorageManager_CacheStoragePutRecordsReply,
    NetworkStorageManager_CacheStorageReference,
    NetworkStorageManager_CacheStorageRemoveCache,
    NetworkStorageManager_CacheStorageRemoveCacheReply,
    NetworkStorageManager_CacheStorageRemoveRecords,
    NetworkStorageManager_CacheStorageRemoveRecordsReply,
    NetworkStorageManager_CacheStorageRepresentation,
    NetworkStorageManager_CacheStorageRepresentationReply,
    NetworkStorageManager_CacheStorageRetrieveRecords,
    NetworkStorageManager_CacheStorageRetrieveRecordsReply,
    NetworkStorageManager_CancelConnectToStorageArea,
    NetworkStorageManager_Clear,
    NetworkStorageManager_ClearObjectStore,
    NetworkStorageManager_ClearReply,
    NetworkStorageManager_CloseHandle,
    NetworkStorageManager_CloseSyncAccessHandle,
    NetworkStorageManager_CloseSyncAccessHandleReply,
    NetworkStorageManager_CloseWritable,
    NetworkStorageManager_CloseWritableReply,
    NetworkStorageManager_CommitTransaction,
    NetworkStorageManager_ConnectToStorageArea,
    NetworkStorageManager_ConnectToStorageAreaReply,
    NetworkStorageManager_CreateIndex,
    NetworkStorageManager_CreateObjectStore,
    NetworkStorageManager_CreateSyncAccessHandle,
    NetworkStorageManager_CreateSyncAccessHandleReply,
    NetworkStorageManager_CreateWritable,
    NetworkStorageManager_CreateWritableReply,
    NetworkStorageManager_DatabaseConnectionClosed,
    NetworkStorageManager_DatabaseConnectionPendingClose,
    NetworkStorageManager_DeleteDatabase,
    NetworkStorageManager_DeleteIndex,
    NetworkStorageManager_DeleteObjectStore,
    NetworkStorageManager_DeleteRecord,
    NetworkStorageManager_DidFinishHandlingVersionChangeTransaction,
    NetworkStorageManager_DidFireVersionChangeEvent,
    NetworkStorageManager_DidGenerateIndexKeyForRecord,
    NetworkStorageManager_DisconnectFromStorageArea,
    NetworkStorageManager_EstablishTransaction,
    NetworkStorageManager_Estimate,
    NetworkStorageManager_EstimateReply,
    NetworkStorageManager_ExecuteCommandForWritable,
    NetworkStorageManager_ExecuteCommandForWritableReply,
    NetworkStorageManager_FileSystemGetDirectory,
    NetworkStorageManager_FileSystemGetDirectoryReply,
    NetworkStorageManager_GetAllDatabaseNamesAndVersions,
    NetworkStorageManager_GetAllRecords,
    NetworkStorageManager_GetCount,
    NetworkStorageManager_GetDirectoryHandle,
    NetworkStorageManager_GetDirectoryHandleReply,
    NetworkStorageManager_GetFile,
    NetworkStorageManager_GetFileHandle,
    NetworkStorageManager_GetFileHandleReply,
    NetworkStorageManager_GetFileReply,
    NetworkStorageManager_GetHandle,
    NetworkStorageManager_GetHandleNames,
    NetworkStorageManager_GetHandleNamesReply,
    NetworkStorageManager_GetHandleReply,
    NetworkStorageManager_GetRecord,
    NetworkStorageManager_IsSameEntry,
    NetworkStorageManager_IsSameEntryReply,
    NetworkStorageManager_IterateCursor,
    NetworkStorageManager_LockCacheStorage,
    NetworkStorageManager_Move,
    NetworkStorageManager_MoveReply,
    NetworkStorageManager_OpenCursor,
    NetworkStorageManager_OpenDBRequestCancelled,
    NetworkStorageManager_OpenDatabase,
    NetworkStorageManager_Persist,
    NetworkStorageManager_PersistReply,
    NetworkStorageManager_Persisted,
    NetworkStorageManager_PersistedReply,
    NetworkStorageManager_PutOrAdd,
    NetworkStorageManager_RemoveEntry,
    NetworkStorageManager_RemoveEntryReply,
    NetworkStorageManager_RemoveGlobalIdentifierReferences,
    NetworkStorageManager_RemoveItem,
    NetworkStorageManager_RemoveItemReply,
    NetworkStorageManager_RenameIndex,
    NetworkStorageManager_RenameObjectStore,
    NetworkStorageManager_RequestNewCapacityForSyncAccessHandle,
    NetworkStorageManager_RequestNewCapacityForSyncAccessHandleReply,
    NetworkStorageManager_ResetQuotaUpdatedBasedOnUsageForTesting,
    NetworkStorageManager_Resolve,
    NetworkStorageManager_ResolveGlobalIdentifier,
    NetworkStorageManager_ResolveGlobalIdentifierReply,
    NetworkStorageManager_ResolveReply,
    NetworkStorageManager_SetItem,
    NetworkStorageManager_SetItemReply,
    NetworkStorageManager_UnlockCacheStorage,
    NetworkTransportSession_CancelReceiveStream,
    NetworkTransportSession_CancelSendStream,
    NetworkTransportSession_CreateBidirectionalStream,
    NetworkTransportSession_CreateBidirectionalStreamReply,
    NetworkTransportSession_CreateOutgoingUnidirectionalStream,
    NetworkTransportSession_CreateOutgoingUnidirectionalStreamReply,
    NetworkTransportSession_DatagramIncomingMaxAgeUpdated,
    NetworkTransportSession_DatagramOutgoingMaxAgeUpdated,
    NetworkTransportSession_DestroyStream,
    NetworkTransportSession_GetReceiveStreamStats,
    NetworkTransportSession_GetReceiveStreamStatsReply,
    NetworkTransportSession_GetSendGroupStats,
    NetworkTransportSession_GetSendGroupStatsReply,
    NetworkTransportSession_GetSendStreamStats,
    NetworkTransportSession_GetSendStreamStatsReply,
    NetworkTransportSession_GetStats,
    NetworkTransportSession_GetStatsReply,
    NetworkTransportSession_IncomingMaxBufferedDatagramsUpdated,
    NetworkTransportSession_OutgoingMaxBufferedDatagramsUpdated,
    NetworkTransportSession_SendDatagram,
    NetworkTransportSession_SendDatagramReply,
    NetworkTransportSession_StreamSendBytes,
    NetworkTransportSession_StreamSendBytesReply,
    NetworkTransportSession_Terminate,
#if ENABLE(NOTIFICATIONS)
    NotificationManagerMessageHandler_CancelNotification,
    NotificationManagerMessageHandler_ClearNotifications,
    NotificationManagerMessageHandler_DidDestroyNotification,
#endif
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    NotificationManagerMessageHandler_GetPermissionState,
    NotificationManagerMessageHandler_GetPermissionStateReply,
#endif
#if ENABLE(NOTIFICATIONS)
    NotificationManagerMessageHandler_PageWasNotifiedOfNotificationPermission,
    NotificationManagerMessageHandler_RequestPermission,
    NotificationManagerMessageHandler_RequestPermissionReply,
#endif
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    NotificationManagerMessageHandler_SetAppBadge,
#endif
#if ENABLE(NOTIFICATIONS)
    NotificationManagerMessageHandler_ShowNotification,
    NotificationManagerMessageHandler_ShowNotificationReply,
#endif
    PlatformXRSystemProxy_SessionDidEnd,
    PlatformXRSystemProxy_SessionDidInitializeRendering,
    PlatformXRSystemProxy_SessionDidUpdateVisibilityState,
#if ENABLE(WEBXR_HIT_TEST)
    PlatformXRSystem_DeleteHitTestSource,
#endif
#if ENABLE(WEBXR_LAYERS)
    PlatformXRSystem_DeleteLayer,
#endif
#if ENABLE(WEBXR_HIT_TEST)
    PlatformXRSystem_DeleteTransientInputHitTestSource,
#endif
    PlatformXRSystem_DidCompleteShutdownTriggeredBySystem,
    PlatformXRSystem_EnumerateImmersiveXRDevices,
    PlatformXRSystem_EnumerateImmersiveXRDevicesReply,
    PlatformXRSystem_InitializeTrackingAndRendering,
    PlatformXRSystem_RequestFrame,
    PlatformXRSystem_RequestFrameReply,
#if ENABLE(WEBXR_HIT_TEST)
    PlatformXRSystem_RequestHitTestSource,
    PlatformXRSystem_RequestHitTestSourceReply,
#endif
    PlatformXRSystem_RequestPermissionOnSessionFeatures,
    PlatformXRSystem_RequestPermissionOnSessionFeaturesReply,
#if ENABLE(WEBXR_HIT_TEST)
    PlatformXRSystem_RequestTransientInputHitTestSource,
    PlatformXRSystem_RequestTransientInputHitTestSourceReply,
#endif
    PlatformXRSystem_ShutDownTrackingAndRendering,
#if USE(OPENXR) || !USE(OPENXR)
    PlatformXRSystem_SubmitFrame,
#endif
    ProxyingNetworkAgent_DataReceived,
    ProxyingNetworkAgent_LoadingFailed,
    ProxyingNetworkAgent_LoadingFinished,
    ProxyingNetworkAgent_RequestServedFromMemoryCache,
    ProxyingNetworkAgent_RequestWillBeSent,
    ProxyingNetworkAgent_ResponseReceived,
    ProxyingPageAgent_DomContentEventFired,
    ProxyingPageAgent_FrameDetached,
    ProxyingPageAgent_FrameNavigated,
    ProxyingPageAgent_LoadEventFired,
    PushClientConnection_CancelNotification,
    PushClientConnection_GetAllPushSubscriptionOrigins,
    PushClientConnection_GetAllPushSubscriptionOriginsReply,
    PushClientConnection_GetAppBadgeForTesting,
    PushClientConnection_GetAppBadgeForTestingReply,
    PushClientConnection_GetNotifications,
    PushClientConnection_GetNotificationsReply,
    PushClientConnection_GetPendingPushMessage,
    PushClientConnection_GetPendingPushMessageReply,
    PushClientConnection_GetPendingPushMessages,
    PushClientConnection_GetPendingPushMessagesReply,
    PushClientConnection_GetPushPermissionState,
    PushClientConnection_GetPushPermissionStateReply,
    PushClientConnection_GetPushSubscription,
    PushClientConnection_GetPushSubscriptionReply,
    PushClientConnection_GetPushTopicsForTesting,
    PushClientConnection_GetPushTopicsForTestingReply,
    PushClientConnection_IncrementSilentPushCount,
    PushClientConnection_IncrementSilentPushCountReply,
    PushClientConnection_InitializeConnection,
    PushClientConnection_InjectEncryptedPushMessageForTesting,
    PushClientConnection_InjectEncryptedPushMessageForTestingReply,
    PushClientConnection_InjectPushMessageForTesting,
    PushClientConnection_InjectPushMessageForTestingReply,
    PushClientConnection_RemoveAllPushSubscriptions,
    PushClientConnection_RemoveAllPushSubscriptionsReply,
    PushClientConnection_RemovePushSubscriptionsForOrigin,
    PushClientConnection_RemovePushSubscriptionsForOriginReply,
    PushClientConnection_RequestPushPermission,
    PushClientConnection_RequestPushPermissionReply,
    PushClientConnection_SetAppBadge,
    PushClientConnection_SetProtocolVersionForTesting,
    PushClientConnection_SetProtocolVersionForTestingReply,
    PushClientConnection_SetPublicTokenForTesting,
    PushClientConnection_SetPublicTokenForTestingReply,
    PushClientConnection_SetPushAndNotificationsEnabledForOrigin,
    PushClientConnection_SetPushAndNotificationsEnabledForOriginReply,
    PushClientConnection_SetServiceWorkerIsBeingInspected,
    PushClientConnection_SetServiceWorkerIsBeingInspectedReply,
    PushClientConnection_ShowNotification,
    PushClientConnection_ShowNotificationReply,
    PushClientConnection_SubscribeToPushService,
    PushClientConnection_SubscribeToPushServiceReply,
    PushClientConnection_UnsubscribeFromPushService,
    PushClientConnection_UnsubscribeFromPushServiceReply,
    RTCDataChannelRemoteManagerProxy_BufferedAmountIsDecreasing,
    RTCDataChannelRemoteManagerProxy_ChangeReadyState,
    RTCDataChannelRemoteManagerProxy_Close,
    RTCDataChannelRemoteManagerProxy_DetectError,
    RTCDataChannelRemoteManagerProxy_ReceiveData,
    RTCDataChannelRemoteManagerProxy_SendData,
    RTCDataChannelRemoteManager_BufferedAmountIsDecreasing,
    RTCDataChannelRemoteManager_ChangeReadyState,
    RTCDataChannelRemoteManager_Close,
    RTCDataChannelRemoteManager_DetectError,
    RTCDataChannelRemoteManager_ReceiveData,
    RTCDataChannelRemoteManager_SendData,
    RemoteAdapter_Destruct,
#if PLATFORM(COCOA)
    RemoteAudioDestinationManager_AudioSamplesStorageChanged,
#endif
    RemoteAudioDestinationManager_CreateAudioDestination,
    RemoteAudioDestinationManager_CreateAudioDestinationReply,
    RemoteAudioDestinationManager_DeleteAudioDestination,
#if PLATFORM(IOS_FAMILY)
    RemoteAudioDestinationManager_SetSceneIdentifier,
#endif
    RemoteAudioDestinationManager_StartAudioDestination,
    RemoteAudioDestinationManager_StartAudioDestinationReply,
    RemoteAudioDestinationManager_StopAudioDestination,
    RemoteAudioDestinationManager_StopAudioDestinationReply,
    RemoteAudioHardwareListener_AudioHardwareDidBecomeActive,
    RemoteAudioHardwareListener_AudioHardwareDidBecomeInactive,
    RemoteAudioHardwareListener_AudioOutputDeviceChanged,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_CreateUnit,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_CreateUnitReply,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_DeleteUnit,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_SetLastDeviceUsed,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_StartUnit,
    RemoteAudioMediaStreamTrackRendererInternalUnitManager_StopUnit,
    RemoteAudioSessionProxy_BeginInterruptionRemote,
    RemoteAudioSessionProxy_EndInterruptionRemote,
    RemoteAudioSessionProxy_SetCategory,
    RemoteAudioSessionProxy_SetIsPlayingToBluetoothOverride,
    RemoteAudioSessionProxy_SetPreferredBufferSize,
    RemoteAudioSessionProxy_SetSceneIdentifier,
    RemoteAudioSessionProxy_SetSoundStageSize,
    RemoteAudioSessionProxy_TriggerBeginInterruptionForTesting,
    RemoteAudioSessionProxy_TriggerEndInterruptionForTesting,
    RemoteAudioSession_BeginInterruptionRemote,
    RemoteAudioSession_ConfigurationChanged,
    RemoteAudioSession_EndInterruptionRemote,
    RemoteAudioSourceProviderManager_AudioStorageChanged,
    RemoteAudioSourceProviderManager_SetNeedsFlush,
    RemoteAudioSourceProviderManager_SetPlaybackRate,
    RemoteAudioSourceProviderManager_SetPreservesPitch,
    RemoteAudioSourceProviderManager_SetVolume,
    RemoteAudioVideoRendererProxyManager_ApplicationWillResignActive,
#if ENABLE(ENCRYPTED_MEDIA)
    RemoteAudioVideoRendererProxyManager_AttemptToDecrypt,
#endif
    RemoteAudioVideoRendererProxyManager_CancelTimeReachedAction,
    RemoteAudioVideoRendererProxyManager_ContentBoxRectChanged,
    RemoteAudioVideoRendererProxyManager_Create,
    RemoteAudioVideoRendererProxyManager_CreateReply,
    RemoteAudioVideoRendererProxyManager_CurrentBitmapImage,
    RemoteAudioVideoRendererProxyManager_CurrentBitmapImageReply,
    RemoteAudioVideoRendererProxyManager_EnqueueSample,
    RemoteAudioVideoRendererProxyManager_EnqueueSampleReply,
    RemoteAudioVideoRendererProxyManager_ExpectMinimumUpcomingPresentationTime,
    RemoteAudioVideoRendererProxyManager_FinishSeek,
    RemoteAudioVideoRendererProxyManager_FinishSeekReply,
    RemoteAudioVideoRendererProxyManager_Flush,
    RemoteAudioVideoRendererProxyManager_FlushAndRemoveImage,
    RemoteAudioVideoRendererProxyManager_FlushTrack,
    RemoteAudioVideoRendererProxyManager_FlushTrackReply,
#if ENABLE(VIDEO_PRESENTATION_MODE)
    RemoteAudioVideoRendererProxyManager_IsInFullscreenOrPictureInPictureChanged,
#endif
    RemoteAudioVideoRendererProxyManager_NewTrackInfoForTrack,
    RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStall,
    RemoteAudioVideoRendererProxyManager_NotifyTimeReachedAndStallReply,
    RemoteAudioVideoRendererProxyManager_NotifyWhenHasAvailableVideoFrame,
    RemoteAudioVideoRendererProxyManager_Pause,
    RemoteAudioVideoRendererProxyManager_PerformTaskAtTime,
    RemoteAudioVideoRendererProxyManager_Play,
    RemoteAudioVideoRendererProxyManager_PrepareToSeek,
    RemoteAudioVideoRendererProxyManager_PrepareToSeekReply,
    RemoteAudioVideoRendererProxyManager_RemoveTrack,
    RemoteAudioVideoRendererProxyManager_RenderingCanBeAcceleratedChanged,
    RemoteAudioVideoRendererProxyManager_RequestHostingContext,
    RemoteAudioVideoRendererProxyManager_RequestHostingContextReply,
    RemoteAudioVideoRendererProxyManager_RequestMediaDataWhenReady,
#if ENABLE(ENCRYPTED_MEDIA)
    RemoteAudioVideoRendererProxyManager_SetCDMInstance,
#endif
    RemoteAudioVideoRendererProxyManager_SetHasProtectedVideoContent,
#if ENABLE(ENCRYPTED_MEDIA)
    RemoteAudioVideoRendererProxyManager_SetInitData,
    RemoteAudioVideoRendererProxyManager_SetInitDataReply,
#endif
    RemoteAudioVideoRendererProxyManager_SetIsVisible,
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    RemoteAudioVideoRendererProxyManager_SetLegacyCDMSession,
#endif
    RemoteAudioVideoRendererProxyManager_SetMuted,
#if HAVE(AUDIO_OUTPUT_DEVICE_UNIQUE_ID)
    RemoteAudioVideoRendererProxyManager_SetOutputDeviceId,
#endif
    RemoteAudioVideoRendererProxyManager_SetPlatformDynamicRangeLimit,
    RemoteAudioVideoRendererProxyManager_SetPreferences,
    RemoteAudioVideoRendererProxyManager_SetPresentationSize,
    RemoteAudioVideoRendererProxyManager_SetPreservesPitchAndCorrectionAlgorithm,
    RemoteAudioVideoRendererProxyManager_SetRate,
    RemoteAudioVideoRendererProxyManager_SetResourceOwner,
    RemoteAudioVideoRendererProxyManager_SetScreenReserved,
    RemoteAudioVideoRendererProxyManager_SetShouldDisableHDR,
    RemoteAudioVideoRendererProxyManager_SetShouldMaintainAspectRatio,
    RemoteAudioVideoRendererProxyManager_SetSpatialTrackingInfo,
#if ENABLE(VIDEO_PRESENTATION_MODE)
    RemoteAudioVideoRendererProxyManager_SetVideoFullscreenFrame,
#endif
#if PLATFORM(COCOA)
    RemoteAudioVideoRendererProxyManager_SetVideoLayerSize,
    RemoteAudioVideoRendererProxyManager_SetVideoLayerSizeFenced,
#endif
    RemoteAudioVideoRendererProxyManager_SetVideoPlaybackMetricsUpdateInterval,
    RemoteAudioVideoRendererProxyManager_SetVolume,
    RemoteAudioVideoRendererProxyManager_Shutdown,
    RemoteAudioVideoRendererProxyManager_Stall,
    RemoteAudioVideoRendererProxyManager_SyncTextTrackBounds,
    RemoteBarcodeDetector_Detect,
    RemoteBarcodeDetector_DetectReply,
    RemoteBindGroupLayout_Destruct,
    RemoteBindGroupLayout_SetLabel,
    RemoteBindGroup_Destruct,
    RemoteBindGroup_SetLabel,
    RemoteBuffer_Copy,
    RemoteBuffer_CopyReply,
    RemoteBuffer_CopyWithCopy,
    RemoteBuffer_Destroy,
    RemoteBuffer_Destruct,
    RemoteBuffer_GenerateAValidationError,
    RemoteBuffer_MapAsync,
    RemoteBuffer_MapAsyncReply,
    RemoteBuffer_SetLabel,
    RemoteBuffer_Unmap,
    RemoteCDMFactoryProxy_RemoveInstance,
    RemoteCDMFactoryProxy_RemoveSession,
    RemoteCDMInstanceProxy_InitializeWithConfiguration,
    RemoteCDMInstanceProxy_InitializeWithConfigurationReply,
    RemoteCDMInstanceProxy_SetServerCertificate,
    RemoteCDMInstanceProxy_SetServerCertificateReply,
    RemoteCDMInstanceProxy_SetStorageDirectory,
    RemoteCDMInstanceSessionProxy_CloseSession,
    RemoteCDMInstanceSessionProxy_CloseSessionReply,
    RemoteCDMInstanceSessionProxy_LoadSession,
    RemoteCDMInstanceSessionProxy_LoadSessionReply,
    RemoteCDMInstanceSessionProxy_RemoveSessionData,
    RemoteCDMInstanceSessionProxy_RemoveSessionDataReply,
    RemoteCDMInstanceSessionProxy_RequestLicense,
    RemoteCDMInstanceSessionProxy_RequestLicenseReply,
    RemoteCDMInstanceSessionProxy_SetLogIdentifier,
    RemoteCDMInstanceSessionProxy_StoreRecordOfKeyUsage,
    RemoteCDMInstanceSessionProxy_UpdateLicense,
    RemoteCDMInstanceSessionProxy_UpdateLicenseReply,
    RemoteCDMInstanceSession_SendMessage,
    RemoteCDMInstanceSession_SessionIdChanged,
    RemoteCDMInstanceSession_UpdateKeyStatuses,
    RemoteCDMInstance_UnrequestedInitializationDataReceived,
    RemoteCDMProxy_GetSupportedConfiguration,
    RemoteCDMProxy_GetSupportedConfigurationReply,
    RemoteCDMProxy_LoadAndInitialize,
    RemoteCDMProxy_SetLogIdentifier,
    RemoteCommandBuffer_Destruct,
    RemoteCommandBuffer_SetLabel,
    RemoteCommandEncoder_BeginComputePass,
    RemoteCommandEncoder_BeginRenderPass,
    RemoteCommandEncoder_ClearBuffer,
    RemoteCommandEncoder_CopyBufferToBuffer,
    RemoteCommandEncoder_CopyBufferToTexture,
    RemoteCommandEncoder_CopyTextureToBuffer,
    RemoteCommandEncoder_CopyTextureToTexture,
    RemoteCommandEncoder_Destruct,
    RemoteCommandEncoder_Finish,
    RemoteCommandEncoder_InsertDebugMarker,
    RemoteCommandEncoder_PopDebugGroup,
    RemoteCommandEncoder_PushDebugGroup,
    RemoteCommandEncoder_ResolveQuerySet,
    RemoteCommandEncoder_SetLabel,
    RemoteCommandEncoder_WriteTimestamp,
    RemoteCompositorIntegration_Destruct,
    RemoteCompositorIntegration_UpdateContentsHeadroom,
    RemoteComputePassEncoder_Destruct,
    RemoteComputePassEncoder_Dispatch,
    RemoteComputePassEncoder_DispatchIndirect,
    RemoteComputePassEncoder_End,
    RemoteComputePassEncoder_InsertDebugMarker,
    RemoteComputePassEncoder_PopDebugGroup,
    RemoteComputePassEncoder_PushDebugGroup,
    RemoteComputePassEncoder_SetBindGroup,
    RemoteComputePassEncoder_SetLabel,
    RemoteComputePassEncoder_SetPipeline,
    RemoteComputePipeline_Destruct,
    RemoteComputePipeline_GetBindGroupLayout,
    RemoteComputePipeline_SetLabel,
    RemoteDevice_CreateBindGroup,
    RemoteDevice_CreateBindGroupLayout,
    RemoteDevice_CreateBuffer,
    RemoteDevice_CreateCommandEncoder,
    RemoteDevice_CreateComputePipeline,
    RemoteDevice_CreateComputePipelineAsync,
    RemoteDevice_CreateComputePipelineAsyncReply,
    RemoteDevice_CreatePipelineLayout,
    RemoteDevice_CreateQuerySet,
    RemoteDevice_CreateRenderBundleEncoder,
    RemoteDevice_CreateRenderPipeline,
    RemoteDevice_CreateRenderPipelineAsync,
    RemoteDevice_CreateRenderPipelineAsyncReply,
    RemoteDevice_CreateSampler,
    RemoteDevice_CreateShaderModule,
    RemoteDevice_CreateTexture,
    RemoteDevice_CreateXRBinding,
    RemoteDevice_Destroy,
    RemoteDevice_Destruct,
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    RemoteDevice_ImportExternalTextureFromVideoFrame,
#endif
    RemoteDevice_PauseAllErrorReporting,
    RemoteDevice_PopErrorScope,
    RemoteDevice_PopErrorScopeReply,
    RemoteDevice_PushErrorScope,
    RemoteDevice_ResolveDeviceLostPromise,
    RemoteDevice_ResolveDeviceLostPromiseReply,
    RemoteDevice_ResolveUncapturedErrorEvent,
    RemoteDevice_ResolveUncapturedErrorEventReply,
    RemoteDevice_SetLabel,
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    RemoteDevice_SetSharedVideoFrameMemory,
    RemoteDevice_SetSharedVideoFrameSemaphore,
    RemoteDevice_UpdateExternalTexture,
#endif
    RemoteExternalTexture_Destroy,
    RemoteExternalTexture_Destruct,
    RemoteExternalTexture_SetLabel,
    RemoteExternalTexture_Undestroy,
    RemoteFaceDetector_Detect,
    RemoteFaceDetector_DetectReply,
    RemoteGPUProxy_WasCreated,
    RemoteGPU_CreateCompositorIntegration,
    RemoteGPU_CreatePresentationContext,
    RemoteGraphicsContextGLProxy_WasCreated,
    RemoteGraphicsContextGLProxy_WasLost,
    RemoteGraphicsContextGLProxy_addDebugMessage,
    RemoteGraphicsContextGL_ActiveTexture,
    RemoteGraphicsContextGL_AttachShader,
    RemoteGraphicsContextGL_BeginQuery,
    RemoteGraphicsContextGL_BeginQueryEXT,
    RemoteGraphicsContextGL_BeginTransformFeedback,
    RemoteGraphicsContextGL_BindAttribLocation,
    RemoteGraphicsContextGL_BindBuffer,
    RemoteGraphicsContextGL_BindBufferBase,
    RemoteGraphicsContextGL_BindBufferRange,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_BindExternalImage,
#endif
    RemoteGraphicsContextGL_BindFramebuffer,
    RemoteGraphicsContextGL_BindRenderbuffer,
    RemoteGraphicsContextGL_BindSampler,
    RemoteGraphicsContextGL_BindTexture,
    RemoteGraphicsContextGL_BindTransformFeedback,
    RemoteGraphicsContextGL_BindVertexArray,
    RemoteGraphicsContextGL_BlendColor,
    RemoteGraphicsContextGL_BlendEquation,
    RemoteGraphicsContextGL_BlendEquationSeparate,
    RemoteGraphicsContextGL_BlendEquationSeparateiOES,
    RemoteGraphicsContextGL_BlendEquationiOES,
    RemoteGraphicsContextGL_BlendFunc,
    RemoteGraphicsContextGL_BlendFuncSeparate,
    RemoteGraphicsContextGL_BlendFuncSeparateiOES,
    RemoteGraphicsContextGL_BlendFunciOES,
    RemoteGraphicsContextGL_BlitFramebuffer,
    RemoteGraphicsContextGL_BufferData0,
    RemoteGraphicsContextGL_BufferData1,
    RemoteGraphicsContextGL_BufferSubData,
    RemoteGraphicsContextGL_Clear,
    RemoteGraphicsContextGL_ClearBufferfi,
    RemoteGraphicsContextGL_ClearBufferfv,
    RemoteGraphicsContextGL_ClearBufferiv,
    RemoteGraphicsContextGL_ClearBufferuiv,
    RemoteGraphicsContextGL_ClearColor,
    RemoteGraphicsContextGL_ClearDepth,
    RemoteGraphicsContextGL_ClearStencil,
    RemoteGraphicsContextGL_ClipControlEXT,
    RemoteGraphicsContextGL_ColorMask,
    RemoteGraphicsContextGL_ColorMaskiOES,
    RemoteGraphicsContextGL_CompileShader,
    RemoteGraphicsContextGL_CompressedTexImage2D0,
    RemoteGraphicsContextGL_CompressedTexImage2D1,
    RemoteGraphicsContextGL_CompressedTexImage3D0,
    RemoteGraphicsContextGL_CompressedTexImage3D1,
    RemoteGraphicsContextGL_CompressedTexSubImage2D0,
    RemoteGraphicsContextGL_CompressedTexSubImage2D1,
    RemoteGraphicsContextGL_CompressedTexSubImage3D0,
    RemoteGraphicsContextGL_CompressedTexSubImage3D1,
    RemoteGraphicsContextGL_CopyBufferSubData,
    RemoteGraphicsContextGL_CopyTexImage2D,
    RemoteGraphicsContextGL_CopyTexSubImage2D,
    RemoteGraphicsContextGL_CopyTexSubImage3D,
    RemoteGraphicsContextGL_CreateBuffer,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_CreateExternalImage,
    RemoteGraphicsContextGL_CreateExternalSync,
#endif
    RemoteGraphicsContextGL_CreateFramebuffer,
    RemoteGraphicsContextGL_CreateProgram,
    RemoteGraphicsContextGL_CreateQuery,
    RemoteGraphicsContextGL_CreateQueryEXT,
    RemoteGraphicsContextGL_CreateRenderbuffer,
    RemoteGraphicsContextGL_CreateSampler,
    RemoteGraphicsContextGL_CreateShader,
    RemoteGraphicsContextGL_CreateTexture,
    RemoteGraphicsContextGL_CreateTransformFeedback,
    RemoteGraphicsContextGL_CreateVertexArray,
    RemoteGraphicsContextGL_CullFace,
    RemoteGraphicsContextGL_DeleteBuffer,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_DeleteExternalImage,
    RemoteGraphicsContextGL_DeleteExternalSync,
#endif
    RemoteGraphicsContextGL_DeleteFramebuffer,
    RemoteGraphicsContextGL_DeleteProgram,
    RemoteGraphicsContextGL_DeleteQuery,
    RemoteGraphicsContextGL_DeleteQueryEXT,
    RemoteGraphicsContextGL_DeleteRenderbuffer,
    RemoteGraphicsContextGL_DeleteSampler,
    RemoteGraphicsContextGL_DeleteShader,
    RemoteGraphicsContextGL_DeleteSync,
    RemoteGraphicsContextGL_DeleteTexture,
    RemoteGraphicsContextGL_DeleteTransformFeedback,
    RemoteGraphicsContextGL_DeleteVertexArray,
    RemoteGraphicsContextGL_DepthFunc,
    RemoteGraphicsContextGL_DepthMask,
    RemoteGraphicsContextGL_DepthRange,
    RemoteGraphicsContextGL_DetachShader,
    RemoteGraphicsContextGL_Disable,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_DisableFoveation,
#endif
    RemoteGraphicsContextGL_DisableVertexAttribArray,
    RemoteGraphicsContextGL_DisableiOES,
    RemoteGraphicsContextGL_DrawArrays,
    RemoteGraphicsContextGL_DrawArraysInstanced,
    RemoteGraphicsContextGL_DrawArraysInstancedBaseInstanceANGLE,
    RemoteGraphicsContextGL_DrawBuffers,
    RemoteGraphicsContextGL_DrawBuffersEXT,
    RemoteGraphicsContextGL_DrawElements,
    RemoteGraphicsContextGL_DrawElementsInstanced,
    RemoteGraphicsContextGL_DrawElementsInstancedBaseVertexBaseInstanceANGLE,
    RemoteGraphicsContextGL_DrawRangeElements,
    RemoteGraphicsContextGL_Enable,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_EnableFoveation,
#endif
    RemoteGraphicsContextGL_EnableVertexAttribArray,
    RemoteGraphicsContextGL_EnableiOES,
    RemoteGraphicsContextGL_EndQuery,
    RemoteGraphicsContextGL_EndQueryEXT,
    RemoteGraphicsContextGL_EndTransformFeedback,
    RemoteGraphicsContextGL_EnsureExtensionEnabled,
    RemoteGraphicsContextGL_Finish,
    RemoteGraphicsContextGL_Flush,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_FramebufferDiscard,
#endif
    RemoteGraphicsContextGL_FramebufferRenderbuffer,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_FramebufferResolveRenderbuffer,
#endif
    RemoteGraphicsContextGL_FramebufferTexture2D,
    RemoteGraphicsContextGL_FramebufferTextureLayer,
    RemoteGraphicsContextGL_FrontFace,
    RemoteGraphicsContextGL_GenerateMipmap,
    RemoteGraphicsContextGL_Hint,
    RemoteGraphicsContextGL_InvalidateFramebuffer,
    RemoteGraphicsContextGL_InvalidateSubFramebuffer,
    RemoteGraphicsContextGL_LineWidth,
    RemoteGraphicsContextGL_LinkProgram,
    RemoteGraphicsContextGL_MultiDrawArraysANGLE,
    RemoteGraphicsContextGL_MultiDrawArraysInstancedANGLE,
    RemoteGraphicsContextGL_MultiDrawArraysInstancedBaseInstanceANGLE,
    RemoteGraphicsContextGL_MultiDrawElementsANGLE,
    RemoteGraphicsContextGL_MultiDrawElementsInstancedANGLE,
    RemoteGraphicsContextGL_MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE,
    RemoteGraphicsContextGL_PauseTransformFeedback,
    RemoteGraphicsContextGL_PixelStorei,
    RemoteGraphicsContextGL_PolygonModeANGLE,
    RemoteGraphicsContextGL_PolygonOffset,
    RemoteGraphicsContextGL_PolygonOffsetClampEXT,
    RemoteGraphicsContextGL_ProvokingVertexANGLE,
    RemoteGraphicsContextGL_QueryCounterEXT,
    RemoteGraphicsContextGL_ReadBuffer,
    RemoteGraphicsContextGL_ReadPixelsBufferObject,
    RemoteGraphicsContextGL_RenderbufferStorage,
    RemoteGraphicsContextGL_RenderbufferStorageMultisample,
    RemoteGraphicsContextGL_RenderbufferStorageMultisampleANGLE,
    RemoteGraphicsContextGL_Reshape,
    RemoteGraphicsContextGL_ResumeTransformFeedback,
    RemoteGraphicsContextGL_SampleCoverage,
    RemoteGraphicsContextGL_SamplerParameterf,
    RemoteGraphicsContextGL_SamplerParameteri,
    RemoteGraphicsContextGL_Scissor,
    RemoteGraphicsContextGL_SetDrawingBufferColorSpace,
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    RemoteGraphicsContextGL_SetSharedVideoFrameMemory,
    RemoteGraphicsContextGL_SetSharedVideoFrameSemaphore,
#endif
    RemoteGraphicsContextGL_ShaderSource,
    RemoteGraphicsContextGL_SimulateEventForTesting,
    RemoteGraphicsContextGL_StencilFunc,
    RemoteGraphicsContextGL_StencilFuncSeparate,
    RemoteGraphicsContextGL_StencilMask,
    RemoteGraphicsContextGL_StencilMaskSeparate,
    RemoteGraphicsContextGL_StencilOp,
    RemoteGraphicsContextGL_StencilOpSeparate,
    RemoteGraphicsContextGL_TexImage2D0,
    RemoteGraphicsContextGL_TexImage2D1,
    RemoteGraphicsContextGL_TexImage3D0,
    RemoteGraphicsContextGL_TexImage3D1,
    RemoteGraphicsContextGL_TexParameterf,
    RemoteGraphicsContextGL_TexParameteri,
    RemoteGraphicsContextGL_TexStorage2D,
    RemoteGraphicsContextGL_TexStorage3D,
    RemoteGraphicsContextGL_TexSubImage2D0,
    RemoteGraphicsContextGL_TexSubImage2D1,
    RemoteGraphicsContextGL_TexSubImage3D0,
    RemoteGraphicsContextGL_TexSubImage3D1,
    RemoteGraphicsContextGL_TransformFeedbackVaryings,
    RemoteGraphicsContextGL_Uniform1f,
    RemoteGraphicsContextGL_Uniform1fv,
    RemoteGraphicsContextGL_Uniform1i,
    RemoteGraphicsContextGL_Uniform1iv,
    RemoteGraphicsContextGL_Uniform1ui,
    RemoteGraphicsContextGL_Uniform1uiv,
    RemoteGraphicsContextGL_Uniform2f,
    RemoteGraphicsContextGL_Uniform2fv,
    RemoteGraphicsContextGL_Uniform2i,
    RemoteGraphicsContextGL_Uniform2iv,
    RemoteGraphicsContextGL_Uniform2ui,
    RemoteGraphicsContextGL_Uniform2uiv,
    RemoteGraphicsContextGL_Uniform3f,
    RemoteGraphicsContextGL_Uniform3fv,
    RemoteGraphicsContextGL_Uniform3i,
    RemoteGraphicsContextGL_Uniform3iv,
    RemoteGraphicsContextGL_Uniform3ui,
    RemoteGraphicsContextGL_Uniform3uiv,
    RemoteGraphicsContextGL_Uniform4f,
    RemoteGraphicsContextGL_Uniform4fv,
    RemoteGraphicsContextGL_Uniform4i,
    RemoteGraphicsContextGL_Uniform4iv,
    RemoteGraphicsContextGL_Uniform4ui,
    RemoteGraphicsContextGL_Uniform4uiv,
    RemoteGraphicsContextGL_UniformBlockBinding,
    RemoteGraphicsContextGL_UniformMatrix2fv,
    RemoteGraphicsContextGL_UniformMatrix2x3fv,
    RemoteGraphicsContextGL_UniformMatrix2x4fv,
    RemoteGraphicsContextGL_UniformMatrix3fv,
    RemoteGraphicsContextGL_UniformMatrix3x2fv,
    RemoteGraphicsContextGL_UniformMatrix3x4fv,
    RemoteGraphicsContextGL_UniformMatrix4fv,
    RemoteGraphicsContextGL_UniformMatrix4x2fv,
    RemoteGraphicsContextGL_UniformMatrix4x3fv,
    RemoteGraphicsContextGL_UseProgram,
    RemoteGraphicsContextGL_ValidateProgram,
    RemoteGraphicsContextGL_VertexAttrib1f,
    RemoteGraphicsContextGL_VertexAttrib1fv,
    RemoteGraphicsContextGL_VertexAttrib2f,
    RemoteGraphicsContextGL_VertexAttrib2fv,
    RemoteGraphicsContextGL_VertexAttrib3f,
    RemoteGraphicsContextGL_VertexAttrib3fv,
    RemoteGraphicsContextGL_VertexAttrib4f,
    RemoteGraphicsContextGL_VertexAttrib4fv,
    RemoteGraphicsContextGL_VertexAttribDivisor,
    RemoteGraphicsContextGL_VertexAttribI4i,
    RemoteGraphicsContextGL_VertexAttribI4iv,
    RemoteGraphicsContextGL_VertexAttribI4ui,
    RemoteGraphicsContextGL_VertexAttribI4uiv,
    RemoteGraphicsContextGL_VertexAttribIPointer,
    RemoteGraphicsContextGL_VertexAttribPointer,
    RemoteGraphicsContextGL_Viewport,
    RemoteGraphicsContextGL_WaitSync,
    RemoteGraphicsContextGL_copyNativeImageYFlipped,
    RemoteGraphicsContext_ApplyDeviceScaleFactor,
#if USE(CG)
    RemoteGraphicsContext_ApplyFillPattern,
    RemoteGraphicsContext_ApplyStrokePattern,
#endif
    RemoteGraphicsContext_BeginPage,
    RemoteGraphicsContext_BeginTransparencyLayer,
    RemoteGraphicsContext_BeginTransparencyLayerWithCompositeMode,
    RemoteGraphicsContext_ClearRect,
    RemoteGraphicsContext_Clip,
    RemoteGraphicsContext_ClipCachedPath,
    RemoteGraphicsContext_ClipOut,
    RemoteGraphicsContext_ClipOutRoundedRect,
    RemoteGraphicsContext_ClipOutToPath,
    RemoteGraphicsContext_ClipPath,
    RemoteGraphicsContext_ClipRoundedRect,
    RemoteGraphicsContext_ClipToImageBuffer,
    RemoteGraphicsContext_ConcatCTM,
    RemoteGraphicsContext_DrawControlPart,
    RemoteGraphicsContext_DrawDisplayList,
    RemoteGraphicsContext_DrawDotsForDocumentMarker,
    RemoteGraphicsContext_DrawEllipse,
    RemoteGraphicsContext_DrawFilteredImageBuffer,
    RemoteGraphicsContext_DrawFocusRingPath,
    RemoteGraphicsContext_DrawFocusRingRects,
    RemoteGraphicsContext_DrawGlyphs,
    RemoteGraphicsContext_DrawImageBuffer,
    RemoteGraphicsContext_DrawLine,
    RemoteGraphicsContext_DrawLinesForText,
    RemoteGraphicsContext_DrawNativeImage,
    RemoteGraphicsContext_DrawPath,
    RemoteGraphicsContext_DrawPatternImageBuffer,
    RemoteGraphicsContext_DrawPatternNativeImage,
    RemoteGraphicsContext_DrawRect,
    RemoteGraphicsContext_DrawSystemImage,
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    RemoteGraphicsContext_DrawVideoFrame,
#endif
    RemoteGraphicsContext_EndPage,
    RemoteGraphicsContext_EndTransparencyLayer,
    RemoteGraphicsContext_FillArc,
    RemoteGraphicsContext_FillBezierCurve,
    RemoteGraphicsContext_FillCachedPath,
    RemoteGraphicsContext_FillClosedArc,
    RemoteGraphicsContext_FillCompositedRect,
    RemoteGraphicsContext_FillEllipse,
    RemoteGraphicsContext_FillLine,
    RemoteGraphicsContext_FillPath,
    RemoteGraphicsContext_FillPathSegment,
    RemoteGraphicsContext_FillQuadCurve,
    RemoteGraphicsContext_FillRect,
    RemoteGraphicsContext_FillRectWithColor,
    RemoteGraphicsContext_FillRectWithGradient,
    RemoteGraphicsContext_FillRectWithGradientAndSpaceTransform,
    RemoteGraphicsContext_FillRectWithRoundedHole,
    RemoteGraphicsContext_FillRoundedRect,
    RemoteGraphicsContext_ResetClip,
    RemoteGraphicsContext_Restore,
    RemoteGraphicsContext_Rotate,
    RemoteGraphicsContext_Save,
    RemoteGraphicsContext_Scale,
    RemoteGraphicsContext_SetAlpha,
    RemoteGraphicsContext_SetCTM,
    RemoteGraphicsContext_SetCompositeMode,
    RemoteGraphicsContext_SetDrawLuminanceMask,
    RemoteGraphicsContext_SetDropShadow,
    RemoteGraphicsContext_SetFillCachedGradient,
    RemoteGraphicsContext_SetFillColor,
    RemoteGraphicsContext_SetFillGradient,
    RemoteGraphicsContext_SetFillPackedColor,
    RemoteGraphicsContext_SetFillPatternImageBuffer,
    RemoteGraphicsContext_SetFillPatternNativeImage,
    RemoteGraphicsContext_SetFillRule,
    RemoteGraphicsContext_SetImageInterpolationQuality,
    RemoteGraphicsContext_SetLineCap,
    RemoteGraphicsContext_SetLineDash,
    RemoteGraphicsContext_SetLineJoin,
    RemoteGraphicsContext_SetMiterLimit,
    RemoteGraphicsContext_SetShadowsIgnoreTransforms,
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    RemoteGraphicsContext_SetSharedVideoFrameMemory,
    RemoteGraphicsContext_SetSharedVideoFrameSemaphore,
#endif
    RemoteGraphicsContext_SetShouldAntialias,
    RemoteGraphicsContext_SetShouldSmoothFonts,
    RemoteGraphicsContext_SetShouldSubpixelQuantizeFonts,
    RemoteGraphicsContext_SetStrokeCachedGradient,
    RemoteGraphicsContext_SetStrokeColor,
    RemoteGraphicsContext_SetStrokeGradient,
    RemoteGraphicsContext_SetStrokePackedColor,
    RemoteGraphicsContext_SetStrokePackedColorAndThickness,
    RemoteGraphicsContext_SetStrokePatternImageBuffer,
    RemoteGraphicsContext_SetStrokePatternNativeImage,
    RemoteGraphicsContext_SetStrokeStyle,
    RemoteGraphicsContext_SetStrokeThickness,
    RemoteGraphicsContext_SetStyle,
    RemoteGraphicsContext_SetTextDrawingMode,
    RemoteGraphicsContext_SetURLForRect,
    RemoteGraphicsContext_StrokeArc,
    RemoteGraphicsContext_StrokeBezierCurve,
    RemoteGraphicsContext_StrokeClosedArc,
    RemoteGraphicsContext_StrokeEllipse,
    RemoteGraphicsContext_StrokeLine,
    RemoteGraphicsContext_StrokeLinesWithColorAndThickness,
    RemoteGraphicsContext_StrokePath,
    RemoteGraphicsContext_StrokePathSegment,
    RemoteGraphicsContext_StrokeQuadCurve,
    RemoteGraphicsContext_StrokeRect,
    RemoteGraphicsContext_Translate,
    RemoteImageBufferProxy_DidCreateBackend,
    RemoteImageBufferSet_EndPrepareForDisplay,
    RemoteImageBufferSet_EndPrepareForDisplayReply,
    RemoteImageBufferSet_SubmitDrawingCommands,
    RemoteImageBufferSet_UpdateConfiguration,
    RemoteImageBuffer_ConvertToLuminanceMask,
    RemoteImageBuffer_CopyNativeImage,
    RemoteImageBuffer_FlushContext,
    RemoteImageBuffer_PutPixelBuffer,
    RemoteImageBuffer_SetFlushSignal,
    RemoteImageBuffer_TransformToColorSpace,
    RemoteLegacyCDMFactoryProxy_RemoveSession,
    RemoteLegacyCDMFactoryProxy_RemoveSessionReply,
    RemoteLegacyCDMProxy_SetPlayerId,
    RemoteLegacyCDMSessionProxy_ReleaseKeys,
    RemoteLegacyCDMSession_SendError,
    RemoteLegacyCDMSession_SendMessage,
    RemoteMediaEngineConfigurationFactoryProxy_CreateDecodingConfiguration,
    RemoteMediaEngineConfigurationFactoryProxy_CreateDecodingConfigurationReply,
    RemoteMediaEngineConfigurationFactoryProxy_CreateEncodingConfiguration,
    RemoteMediaEngineConfigurationFactoryProxy_CreateEncodingConfigurationReply,
    RemoteMediaPlayerManagerProxy_CreateMediaPlayer,
    RemoteMediaPlayerManagerProxy_DeleteMediaPlayer,
    RemoteMediaPlayerProxy_AcceleratedRenderingStateChanged,
    RemoteMediaPlayerProxy_ApplicationDidBecomeActive,
    RemoteMediaPlayerProxy_ApplicationWillResignActive,
#if ENABLE(ENCRYPTED_MEDIA)
    RemoteMediaPlayerProxy_AttemptToDecryptWithInstance,
#endif
    RemoteMediaPlayerProxy_AudioOutputDeviceChanged,
    RemoteMediaPlayerProxy_AudioTrackSetEnabled,
    RemoteMediaPlayerProxy_BitmapImageForCurrentTime,
    RemoteMediaPlayerProxy_BitmapImageForCurrentTimeReply,
    RemoteMediaPlayerProxy_CancelLoad,
#if ENABLE(ENCRYPTED_MEDIA)
    RemoteMediaPlayerProxy_CdmInstanceAttached,
    RemoteMediaPlayerProxy_CdmInstanceDetached,
#endif
#if ENABLE(WEB_AUDIO)
    RemoteMediaPlayerProxy_CreateAudioSourceProvider,
#endif
    RemoteMediaPlayerProxy_DidLoadingProgress,
    RemoteMediaPlayerProxy_DidLoadingProgressReply,
    RemoteMediaPlayerProxy_IsInFullscreenOrPictureInPictureChanged,
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    RemoteMediaPlayerProxy_KeyAdded,
#endif
    RemoteMediaPlayerProxy_Load,
    RemoteMediaPlayerProxy_LoadReply,
    RemoteMediaPlayerProxy_NotifyTrackModeChanged,
    RemoteMediaPlayerProxy_Pause,
    RemoteMediaPlayerProxy_PauseAtHostTime,
    RemoteMediaPlayerProxy_PerformTaskAtTime,
    RemoteMediaPlayerProxy_PerformTaskAtTimeReply,
    RemoteMediaPlayerProxy_Play,
    RemoteMediaPlayerProxy_PlayAtHostTime,
    RemoteMediaPlayerProxy_PlayerContentBoxRectChanged,
    RemoteMediaPlayerProxy_PrepareForPlayback,
    RemoteMediaPlayerProxy_PrepareForRendering,
    RemoteMediaPlayerProxy_PrepareToPlay,
    RemoteMediaPlayerProxy_RequestHostingContext,
    RemoteMediaPlayerProxy_RequestHostingContextReply,
#if PLATFORM(MAC)
    RemoteMediaPlayerProxy_ScreenReservedChanged,
#endif
    RemoteMediaPlayerProxy_SeekToTarget,
    RemoteMediaPlayerProxy_SeekToTargetReply,
    RemoteMediaPlayerProxy_SetBufferingPolicy,
#if HAVE(SPATIAL_TRACKING_LABEL)
    RemoteMediaPlayerProxy_SetDefaultSpatialTrackingLabel,
#endif
    RemoteMediaPlayerProxy_SetHasMessageClientForTesting,
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    RemoteMediaPlayerProxy_SetLegacyCDMSession,
#endif
    RemoteMediaPlayerProxy_SetMuted,
    RemoteMediaPlayerProxy_SetPageIsVisible,
    RemoteMediaPlayerProxy_SetPitchCorrectionAlgorithm,
    RemoteMediaPlayerProxy_SetPlatformDynamicRangeLimit,
    RemoteMediaPlayerProxy_SetPreferredDynamicRangeMode,
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
    RemoteMediaPlayerProxy_SetPrefersSpatialAudioExperience,
#endif
    RemoteMediaPlayerProxy_SetPreload,
    RemoteMediaPlayerProxy_SetPresentationSize,
    RemoteMediaPlayerProxy_SetPreservesPitch,
    RemoteMediaPlayerProxy_SetPrivateBrowsingMode,
    RemoteMediaPlayerProxy_SetRate,
#if PLATFORM(IOS_FAMILY)
    RemoteMediaPlayerProxy_SetSceneIdentifier,
#endif
    RemoteMediaPlayerProxy_SetShouldCheckHardwareSupport,
#if ENABLE(LEGACY_ENCRYPTED_MEDIA) && ENABLE(ENCRYPTED_MEDIA)
    RemoteMediaPlayerProxy_SetShouldContinueAfterKeyNeeded,
#endif
    RemoteMediaPlayerProxy_SetShouldDisableHDR,
    RemoteMediaPlayerProxy_SetShouldDisableSleep,
#if ENABLE(WEB_AUDIO)
    RemoteMediaPlayerProxy_SetShouldEnableAudioSourceProvider,
#endif
    RemoteMediaPlayerProxy_SetShouldMaintainAspectRatio,
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    RemoteMediaPlayerProxy_SetShouldPlayToPlaybackTarget,
#endif
    RemoteMediaPlayerProxy_SetSoundStageSize,
#if HAVE(SPATIAL_TRACKING_LABEL)
    RemoteMediaPlayerProxy_SetSpatialTrackingLabel,
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
    RemoteMediaPlayerProxy_SetVideoFullscreenGravity,
    RemoteMediaPlayerProxy_SetVideoFullscreenMode,
#endif
#if PLATFORM(COCOA)
    RemoteMediaPlayerProxy_SetVideoLayerSizeFenced,
#endif
    RemoteMediaPlayerProxy_SetVideoPlaybackMetricsUpdateInterval,
    RemoteMediaPlayerProxy_SetViewportVisibility,
    RemoteMediaPlayerProxy_SetVolume,
    RemoteMediaPlayerProxy_SetVolumeLocked,
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    RemoteMediaPlayerProxy_SetWirelessPlaybackTarget,
    RemoteMediaPlayerProxy_SetWirelessVideoPlaybackDisabled,
#endif
    RemoteMediaPlayerProxy_StartVideoFrameMetadataGathering,
    RemoteMediaPlayerProxy_StopVideoFrameMetadataGathering,
    RemoteMediaPlayerProxy_TextTrackSetMode,
    RemoteMediaPlayerProxy_TracksChanged,
#if ENABLE(VIDEO_PRESENTATION_MODE)
    RemoteMediaPlayerProxy_UpdateVideoFullscreenInlineImage,
    RemoteMediaPlayerProxy_VideoFullscreenStandbyChanged,
#endif
    RemoteMediaPlayerProxy_VideoTrackSetSelected,
    RemoteMediaResourceLoaderProxy_RemoveResource,
    RemoteMediaResourceLoaderProxy_RemoveResourceReply,
    RemoteMediaResourceLoaderProxy_RequestResource,
    RemoteMediaResourceLoaderProxy_SendH2Ping,
    RemoteMediaResourceLoaderProxy_SendH2PingReply,
    RemoteMediaResourceLoader_AccessControlCheckFailed,
    RemoteMediaResourceLoader_DataReceived,
    RemoteMediaResourceLoader_DataReceivedReply,
    RemoteMediaResourceLoader_DataSent,
    RemoteMediaResourceLoader_LoadFailed,
    RemoteMediaResourceLoader_LoadFinished,
    RemoteMediaResourceLoader_RedirectReceived,
    RemoteMediaResourceLoader_RedirectReceivedReply,
    RemoteMediaResourceLoader_ResponseReceived,
    RemoteMediaResourceLoader_ResponseReceivedReply,
    RemoteMediaSessionCoordinatorProxy_CoordinatePause,
    RemoteMediaSessionCoordinatorProxy_CoordinatePauseReply,
    RemoteMediaSessionCoordinatorProxy_CoordinatePlay,
    RemoteMediaSessionCoordinatorProxy_CoordinatePlayReply,
    RemoteMediaSessionCoordinatorProxy_CoordinateSeekTo,
    RemoteMediaSessionCoordinatorProxy_CoordinateSeekToReply,
    RemoteMediaSessionCoordinatorProxy_CoordinateSetTrack,
    RemoteMediaSessionCoordinatorProxy_CoordinateSetTrackReply,
    RemoteMediaSessionCoordinatorProxy_Join,
    RemoteMediaSessionCoordinatorProxy_JoinReply,
    RemoteMediaSessionCoordinatorProxy_Leave,
    RemoteMediaSessionCoordinatorProxy_PlaybackStateChanged,
    RemoteMediaSessionCoordinatorProxy_PositionStateChanged,
    RemoteMediaSessionCoordinatorProxy_ReadyStateChanged,
    RemoteMediaSessionCoordinatorProxy_TrackIdentifierChanged,
    RemoteMediaSessionCoordinator_CoordinatorStateChanged,
    RemoteMediaSessionCoordinator_PauseSession,
    RemoteMediaSessionCoordinator_PauseSessionReply,
    RemoteMediaSessionCoordinator_PlaySession,
    RemoteMediaSessionCoordinator_PlaySessionReply,
    RemoteMediaSessionCoordinator_SeekSessionToTime,
    RemoteMediaSessionCoordinator_SeekSessionToTimeReply,
    RemoteMediaSessionCoordinator_SetSessionTrack,
    RemoteMediaSessionCoordinator_SetSessionTrackReply,
    RemoteMediaSessionManagerProxy_AddMediaSession,
    RemoteMediaSessionManagerProxy_AddMediaSessionRestriction,
    RemoteMediaSessionManagerProxy_MediaSessionStateChanged,
    RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlayback,
    RemoteMediaSessionManagerProxy_MediaSessionWillBeginPlaybackReply,
#if USE(AUDIO_SESSION)
    RemoteMediaSessionManagerProxy_RemoteAudioConfigurationChanged,
#endif
#if PLATFORM(COCOA)
    RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeActive,
    RemoteMediaSessionManagerProxy_RemoteAudioHardwareDidBecomeInactive,
    RemoteMediaSessionManagerProxy_RemoteAudioOutputDeviceChanged,
#endif
    RemoteMediaSessionManagerProxy_RemoveMediaSession,
    RemoteMediaSessionManagerProxy_RemoveMediaSessionRestriction,
    RemoteMediaSessionManagerProxy_ResetMediaSessionRestrictions,
    RemoteMediaSessionManagerProxy_SetCurrentMediaSession,
    RemoteMediaSessionManagerProxy_UpdateMediaSessionState,
    RemoteMediaSessionManager_ClientMayResumePlayback,
    RemoteMediaSessionManager_ClientSetShouldPlayToPlaybackTarget,
    RemoteMediaSessionManager_ClientShouldResumeAutoplaying,
    RemoteMediaSessionManager_ClientShouldSuspendPlayback,
#if USE(AUDIO_SESSION)
    RemoteMediaSessionManager_SetAudioSessionCategory,
    RemoteMediaSessionManager_SetAudioSessionPreferredBufferSize,
#endif
    RemoteMediaSessionManager_SetCurrentMediaSession,
    RemoteMesh_Destruct,
    RemoteMesh_Play,
    RemoteMesh_ProcessRemovals,
    RemoteMesh_ProcessRemovalsReply,
    RemoteMesh_Render,
    RemoteMesh_RenderReply,
    RemoteMesh_SetEnvironmentMap,
    RemoteMesh_SetFOV,
    RemoteMesh_SetLabel,
    RemoteMesh_Update,
    RemoteMesh_UpdateContentsHeadroom,
    RemoteMesh_UpdateMaterial,
    RemoteMesh_UpdateMaterialReply,
    RemoteMesh_UpdateRenderBuffers,
    RemoteMesh_UpdateRenderBuffersReply,
    RemoteMesh_UpdateReply,
    RemoteMesh_UpdateTexture,
    RemoteMesh_UpdateTextureReply,
    RemoteMesh_UpdateTransform,
    RemotePipelineLayout_Destruct,
    RemotePipelineLayout_SetLabel,
    RemotePresentationContext_Configure,
    RemotePresentationContext_GetCurrentTexture,
    RemotePresentationContext_Present,
    RemotePresentationContext_Unconfigure,
    RemoteQuerySet_Destroy,
    RemoteQuerySet_Destruct,
    RemoteQuerySet_SetLabel,
    RemoteQueue_CopyExternalImageToTexture,
    RemoteQueue_Destruct,
    RemoteQueue_OnSubmittedWorkDone,
    RemoteQueue_OnSubmittedWorkDoneReply,
    RemoteQueue_SetLabel,
    RemoteQueue_Submit,
    RemoteQueue_WriteBuffer,
    RemoteQueue_WriteBufferReply,
    RemoteQueue_WriteBufferWithCopy,
    RemoteQueue_WriteTexture,
    RemoteQueue_WriteTextureReply,
    RemoteQueue_WriteTextureWithCopy,
    RemoteRemoteCommandListenerProxy_UpdateSupportedCommands,
    RemoteRemoteCommandListener_DidReceiveRemoteControlCommand,
    RemoteRenderBundleEncoder_Destruct,
    RemoteRenderBundleEncoder_Draw,
    RemoteRenderBundleEncoder_DrawIndexed,
    RemoteRenderBundleEncoder_DrawIndexedIndirect,
    RemoteRenderBundleEncoder_DrawIndirect,
    RemoteRenderBundleEncoder_Finish,
    RemoteRenderBundleEncoder_InsertDebugMarker,
    RemoteRenderBundleEncoder_PopDebugGroup,
    RemoteRenderBundleEncoder_PushDebugGroup,
    RemoteRenderBundleEncoder_SetBindGroup,
    RemoteRenderBundleEncoder_SetIndexBuffer,
    RemoteRenderBundleEncoder_SetLabel,
    RemoteRenderBundleEncoder_SetPipeline,
    RemoteRenderBundleEncoder_SetVertexBuffer,
    RemoteRenderBundleEncoder_UnsetVertexBuffer,
    RemoteRenderBundle_Destruct,
    RemoteRenderBundle_SetLabel,
    RemoteRenderPassEncoder_BeginOcclusionQuery,
    RemoteRenderPassEncoder_Destruct,
    RemoteRenderPassEncoder_Draw,
    RemoteRenderPassEncoder_DrawIndexed,
    RemoteRenderPassEncoder_DrawIndexedIndirect,
    RemoteRenderPassEncoder_DrawIndirect,
    RemoteRenderPassEncoder_End,
    RemoteRenderPassEncoder_EndOcclusionQuery,
    RemoteRenderPassEncoder_ExecuteBundles,
    RemoteRenderPassEncoder_InsertDebugMarker,
    RemoteRenderPassEncoder_PopDebugGroup,
    RemoteRenderPassEncoder_PushDebugGroup,
    RemoteRenderPassEncoder_SetBindGroup,
    RemoteRenderPassEncoder_SetBlendConstant,
    RemoteRenderPassEncoder_SetIndexBuffer,
    RemoteRenderPassEncoder_SetLabel,
    RemoteRenderPassEncoder_SetPipeline,
    RemoteRenderPassEncoder_SetScissorRect,
    RemoteRenderPassEncoder_SetStencilReference,
    RemoteRenderPassEncoder_SetVertexBuffer,
    RemoteRenderPassEncoder_SetViewport,
    RemoteRenderPassEncoder_UnsetVertexBuffer,
    RemoteRenderPipeline_Destruct,
    RemoteRenderPipeline_GetBindGroupLayout,
    RemoteRenderPipeline_SetLabel,
    RemoteRenderingBackendProxy_DidFinalizeRenderingUpdate,
    RemoteRenderingBackendProxy_DidInitialize,
    RemoteRenderingBackendProxy_DidMarkLayersAsVolatile,
    RemoteRenderingBackend_CacheFilter,
    RemoteRenderingBackend_CacheFont,
    RemoteRenderingBackend_CacheFontCustomPlatformData,
    RemoteRenderingBackend_CacheGradient,
    RemoteRenderingBackend_CacheNativeImage,
    RemoteRenderingBackend_CacheNativeImageFromSharedNativeImage,
    RemoteRenderingBackend_CachePathImpl,
    RemoteRenderingBackend_CreateBarcodeDetector,
    RemoteRenderingBackend_CreateDisplayListRecorder,
    RemoteRenderingBackend_CreateFaceDetector,
    RemoteRenderingBackend_CreateImageBuffer,
    RemoteRenderingBackend_CreateImageBufferSet,
    RemoteRenderingBackend_CreateSnapshotRecorder,
    RemoteRenderingBackend_CreateTextDetector,
    RemoteRenderingBackend_DestroyGetPixelBufferSharedMemory,
    RemoteRenderingBackend_FinalizeRenderingUpdate,
#if USE(GRAPHICS_LAYER_WC)
    RemoteRenderingBackend_Flush,
#endif
    RemoteRenderingBackend_GetImageBufferResourceLimitsForTesting,
    RemoteRenderingBackend_GetImageBufferResourceLimitsForTestingReply,
    RemoteRenderingBackend_MarkSurfacesVolatile,
    RemoteRenderingBackend_MoveToImageBuffer,
    RemoteRenderingBackend_MoveToSerializedBuffer,
#if PLATFORM(COCOA)
    RemoteRenderingBackend_PrepareImageBufferSetsForDisplay,
#endif
    RemoteRenderingBackend_ReleaseBarcodeDetector,
    RemoteRenderingBackend_ReleaseDisplayList,
    RemoteRenderingBackend_ReleaseFaceDetector,
    RemoteRenderingBackend_ReleaseFilter,
    RemoteRenderingBackend_ReleaseFont,
    RemoteRenderingBackend_ReleaseFontCustomPlatformData,
    RemoteRenderingBackend_ReleaseGradient,
    RemoteRenderingBackend_ReleaseImageBuffer,
    RemoteRenderingBackend_ReleaseImageBufferSet,
    RemoteRenderingBackend_ReleaseMemory,
    RemoteRenderingBackend_ReleaseNativeImage,
    RemoteRenderingBackend_ReleasePathImpl,
    RemoteRenderingBackend_ReleaseTextDetector,
    RemoteRenderingBackend_SinkDisplayListRecorderIntoDisplayList,
    RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrame,
    RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrameReply,
    RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormats,
    RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormatsReply,
    RemoteSampleBufferDisplayLayerManager_CreateLayer,
    RemoteSampleBufferDisplayLayerManager_CreateLayerReply,
    RemoteSampleBufferDisplayLayerManager_ReleaseLayer,
    RemoteSampleBufferDisplayLayer_ClearVideoFrames,
    RemoteSampleBufferDisplayLayer_EnqueueVideoFrame,
    RemoteSampleBufferDisplayLayer_Flush,
    RemoteSampleBufferDisplayLayer_FlushAndRemoveImage,
    RemoteSampleBufferDisplayLayer_Pause,
    RemoteSampleBufferDisplayLayer_Play,
#if !RELEASE_LOG_DISABLED
    RemoteSampleBufferDisplayLayer_SetLogIdentifier,
#endif
    RemoteSampleBufferDisplayLayer_SetSharedVideoFrameMemory,
    RemoteSampleBufferDisplayLayer_SetSharedVideoFrameSemaphore,
    RemoteSampleBufferDisplayLayer_SetShouldMaintainAspectRatio,
    RemoteSampleBufferDisplayLayer_UpdateDisplayMode,
    RemoteSampler_Destruct,
    RemoteSampler_SetLabel,
    RemoteShaderModule_CompilationInfo,
    RemoteShaderModule_CompilationInfoReply,
    RemoteShaderModule_Destruct,
    RemoteShaderModule_SetLabel,
    RemoteSharedResourceCache_ReleaseSerializedImageBuffer,
    RemoteSnapshotRecorder_DrawSnapshotFrame,
    RemoteTextDetector_Detect,
    RemoteTextDetector_DetectReply,
    RemoteTextureView_Destruct,
    RemoteTextureView_SetLabel,
    RemoteTexture_CreateView,
    RemoteTexture_Destroy,
    RemoteTexture_Destruct,
    RemoteTexture_SetLabel,
    RemoteTexture_Undestroy,
    RemoteVideoFrameObjectHeapProxyProcessor_NewConvertedVideoFrameBuffer,
    RemoteVideoFrameObjectHeapProxyProcessor_NewVideoFrameBuffer,
    RemoteVideoFrameObjectHeapProxyProcessor_SetSharedVideoFrameMemory,
    RemoteVideoFrameObjectHeapProxyProcessor_SetSharedVideoFrameSemaphore,
#if PLATFORM(COCOA)
    RemoteVideoFrameObjectHeap_GetVideoFrameBuffer,
#endif
    RemoteVideoFrameObjectHeap_ReleaseVideoFrame,
#if PLATFORM(COCOA)
    RemoteVideoFrameObjectHeap_SetSharedVideoFrameMemory,
    RemoteVideoFrameObjectHeap_SetSharedVideoFrameSemaphore,
#endif
    RemoteWebInspectorUIProxy_BringToFront,
    RemoteWebInspectorUIProxy_FrontendDidClose,
    RemoteWebInspectorUIProxy_FrontendLoaded,
    RemoteWebInspectorUIProxy_Load,
    RemoteWebInspectorUIProxy_LoadReply,
    RemoteWebInspectorUIProxy_OpenURLExternally,
    RemoteWebInspectorUIProxy_PickColorFromScreen,
    RemoteWebInspectorUIProxy_PickColorFromScreenReply,
    RemoteWebInspectorUIProxy_Reopen,
    RemoteWebInspectorUIProxy_ResetState,
    RemoteWebInspectorUIProxy_RevealFileExternally,
    RemoteWebInspectorUIProxy_Save,
    RemoteWebInspectorUIProxy_SendMessageToBackend,
    RemoteWebInspectorUIProxy_SetForcedAppearance,
    RemoteWebInspectorUIProxy_SetInspectorPageDeveloperExtrasEnabled,
    RemoteWebInspectorUIProxy_SetPageAndTextZoomFactors,
    RemoteWebInspectorUIProxy_SetSheetRect,
    RemoteWebInspectorUIProxy_ShowCertificate,
    RemoteWebInspectorUIProxy_StartWindowDrag,
    RemoteWebInspectorUI_Initialize,
    RemoteWebInspectorUI_SendMessageToFrontend,
#if ENABLE(INSPECTOR_TELEMETRY)
    RemoteWebInspectorUI_SetDiagnosticLoggingAvailable,
#endif
    RemoteWebInspectorUI_ShowConsole,
    RemoteWebInspectorUI_ShowResources,
    RemoteWebInspectorUI_UpdateFindString,
    RemoteWebLockRegistry_DidCompleteLockRequest,
    RemoteWebLockRegistry_DidStealLock,
    RemoteXRBinding_CreateProjectionLayer,
    RemoteXRBinding_Destruct,
    RemoteXRBinding_GetViewSubImage,
    RemoteXRProjectionLayer_Destruct,
    RemoteXRProjectionLayer_EndFrame,
#if PLATFORM(VISION)
    RemoteXRProjectionLayer_StartFrame,
#endif
    RemoteXRSubImage_Destruct,
    RemoteXRSubImage_GetColorTexture,
    RemoteXRSubImage_GetDepthTexture,
    RemoteXRView_Destruct,
    RiceBackendProxy_AllocatedSocket,
    RiceBackendProxy_NotifyIncomingData,
    RiceBackend_AllocateSocket,
    RiceBackend_FinalizeStream,
    RiceBackend_RemoveSocket,
    RiceBackend_ResolveAddress,
    RiceBackend_ResolveAddressReply,
    RiceBackend_SendData,
    RiceBackend_SetSocketTypeOfService,
    SampleBufferDisplayLayer_SetDidFail,
    SampleBufferDisplayLayer_UpdateVideoFrameCounters,
    ServiceWorkerDownloadTask_DidFail,
    ServiceWorkerDownloadTask_DidFinish,
    ServiceWorkerDownloadTask_DidReceiveData,
    ServiceWorkerDownloadTask_DidReceiveFormData,
    ServiceWorkerFetchTask_DidFail,
    ServiceWorkerFetchTask_DidFinish,
    ServiceWorkerFetchTask_DidNotHandle,
    ServiceWorkerFetchTask_DidReceiveData,
    ServiceWorkerFetchTask_DidReceiveFormData,
    ServiceWorkerFetchTask_DidReceiveRedirectResponse,
    ServiceWorkerFetchTask_DidReceiveResponse,
    ServiceWorkerFetchTask_UsePreload,
    ServiceWorkerFetchTask_WorkerClosed,
    SpeechRecognitionRealtimeMediaSourceManager_CreateSource,
    SpeechRecognitionRealtimeMediaSourceManager_DeleteSource,
    SpeechRecognitionRealtimeMediaSourceManager_Start,
    SpeechRecognitionRealtimeMediaSourceManager_Stop,
    SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteAudioSamplesAvailable,
    SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteCaptureFailed,
    SpeechRecognitionRemoteRealtimeMediaSourceManager_RemoteSourceStopped,
#if PLATFORM(COCOA)
    SpeechRecognitionRemoteRealtimeMediaSourceManager_SetStorage,
#endif
    SpeechRecognitionServer_Abort,
    SpeechRecognitionServer_Invalidate,
    SpeechRecognitionServer_Start,
    SpeechRecognitionServer_Stop,
    StorageAreaMap_ClearCache,
    StorageAreaMap_DispatchStorageEvent,
    VisitedLinkStore_AddVisitedLinkHashFromPage,
    VisitedLinkTableController_AllVisitedLinkStateChanged,
    VisitedLinkTableController_RemoveAllVisitedLinks,
    VisitedLinkTableController_SetVisitedLinkTable,
    VisitedLinkTableController_VisitedLinkStateChanged,
    WasmDebuggerDispatcher_DispatchMessage,
    WasmDebuggerDispatcher_ResetServer,
    WebAutomationSessionProxy_ComputeElementLayout,
    WebAutomationSessionProxy_ComputeElementLayoutReply,
    WebAutomationSessionProxy_DeleteCookie,
    WebAutomationSessionProxy_DeleteCookieReply,
#if ENABLE(WEBDRIVER_BIDI)
    WebAutomationSessionProxy_EnsureRealmForInitialEmptyDocument,
#endif
    WebAutomationSessionProxy_EvaluateBidiScript,
    WebAutomationSessionProxy_EvaluateBidiScriptReply,
    WebAutomationSessionProxy_EvaluateJavaScriptFunction,
    WebAutomationSessionProxy_EvaluateJavaScriptFunctionReply,
    WebAutomationSessionProxy_FocusFrame,
    WebAutomationSessionProxy_FocusFrameReply,
    WebAutomationSessionProxy_GetComputedLabel,
    WebAutomationSessionProxy_GetComputedLabelReply,
    WebAutomationSessionProxy_GetComputedRole,
    WebAutomationSessionProxy_GetComputedRoleReply,
    WebAutomationSessionProxy_GetCookiesForFrame,
    WebAutomationSessionProxy_GetCookiesForFrameReply,
    WebAutomationSessionProxy_ResolveChildFrameWithName,
    WebAutomationSessionProxy_ResolveChildFrameWithNameReply,
    WebAutomationSessionProxy_ResolveChildFrameWithNodeHandle,
    WebAutomationSessionProxy_ResolveChildFrameWithNodeHandleReply,
    WebAutomationSessionProxy_ResolveChildFrameWithOrdinal,
    WebAutomationSessionProxy_ResolveChildFrameWithOrdinalReply,
    WebAutomationSessionProxy_ResolveParentFrame,
    WebAutomationSessionProxy_ResolveParentFrameReply,
    WebAutomationSessionProxy_SelectOptionElement,
    WebAutomationSessionProxy_SelectOptionElementReply,
    WebAutomationSessionProxy_SetFilesForInputFileUpload,
    WebAutomationSessionProxy_SetFilesForInputFileUploadReply,
    WebAutomationSessionProxy_SnapshotRectForScreenshot,
    WebAutomationSessionProxy_SnapshotRectForScreenshotReply,
    WebAutomationSessionProxy_TakeScreenshot,
    WebAutomationSessionProxy_TakeScreenshotReply,
    WebAutomationSession_LogEntryAdded,
#if ENABLE(WEBDRIVER_BIDI)
    WebAutomationSession_ScriptRealmCreated,
    WebAutomationSession_ScriptRealmDestroyed,
#endif
    WebBackForwardList_BackForwardAddItem,
    WebBackForwardList_BackForwardClearChildren,
    WebBackForwardList_BackForwardSetChildItem,
    WebBackForwardList_BackForwardUpdateItem,
    WebBroadcastChannelRegistry_PostMessageToRemote,
    WebBroadcastChannelRegistry_PostMessageToRemoteReply,
    WebCookieManager_DeleteAllCookies,
    WebCookieManager_DeleteAllCookiesModifiedSince,
    WebCookieManager_DeleteAllCookiesModifiedSinceReply,
    WebCookieManager_DeleteAllCookiesReply,
    WebCookieManager_DeleteCookie,
    WebCookieManager_DeleteCookieReply,
    WebCookieManager_DeleteCookiesForHostnames,
    WebCookieManager_DeleteCookiesForHostnamesReply,
    WebCookieManager_GetAllCookies,
    WebCookieManager_GetAllCookiesReply,
    WebCookieManager_GetCookies,
    WebCookieManager_GetCookiesReply,
    WebCookieManager_GetHTTPCookieAcceptPolicy,
    WebCookieManager_GetHTTPCookieAcceptPolicyReply,
    WebCookieManager_GetHostnamesWithCookies,
    WebCookieManager_GetHostnamesWithCookiesReply,
#if USE(SOUP)
    WebCookieManager_ReplaceCookies,
    WebCookieManager_ReplaceCookiesReply,
#endif
    WebCookieManager_SetCookie,
#if USE(SOUP)
    WebCookieManager_SetCookiePersistentStorage,
#endif
    WebCookieManager_SetCookieReply,
    WebCookieManager_SetCookies,
    WebCookieManager_SetCookiesReply,
    WebCookieManager_SetHTTPCookieAcceptPolicy,
    WebCookieManager_SetHTTPCookieAcceptPolicyReply,
    WebCookieManager_StartObservingCookieChanges,
    WebCookieManager_StopObservingCookieChanges,
#if ENABLE(INSPECTOR_EXTENSIONS)
    WebExtensionContextProxy_AddInspectorBackgroundPageIdentifier,
    WebExtensionContextProxy_AddInspectorPageIdentifier,
#endif
    WebExtensionContextProxy_AddPopupPageIdentifier,
    WebExtensionContextProxy_AddTabPageIdentifier,
    WebExtensionContextProxy_DispatchActionClickedEvent,
    WebExtensionContextProxy_DispatchAlarmsEvent,
    WebExtensionContextProxy_DispatchCommandsChangedEvent,
    WebExtensionContextProxy_DispatchCommandsCommandEvent,
    WebExtensionContextProxy_DispatchCookiesChangedEvent,
#if ENABLE(INSPECTOR_EXTENSIONS)
    WebExtensionContextProxy_DispatchDevToolsExtensionPanelHiddenEvent,
    WebExtensionContextProxy_DispatchDevToolsExtensionPanelShownEvent,
    WebExtensionContextProxy_DispatchDevToolsNetworkNavigatedEvent,
    WebExtensionContextProxy_DispatchDevToolsPanelsThemeChangedEvent,
#endif
    WebExtensionContextProxy_DispatchMenusClickedEvent,
#if ENABLE(DNR_ON_RULE_MATCHED_DEBUG)
    WebExtensionContextProxy_DispatchOnRuleMatchedDebugEvent,
#endif
    WebExtensionContextProxy_DispatchPermissionsEvent,
    WebExtensionContextProxy_DispatchPortDisconnectEvent,
    WebExtensionContextProxy_DispatchPortMessageEvent,
    WebExtensionContextProxy_DispatchRuntimeConnectEvent,
    WebExtensionContextProxy_DispatchRuntimeConnectEventReply,
    WebExtensionContextProxy_DispatchRuntimeInstalledEvent,
    WebExtensionContextProxy_DispatchRuntimeMessageEvent,
    WebExtensionContextProxy_DispatchRuntimeMessageEventReply,
    WebExtensionContextProxy_DispatchRuntimeStartupEvent,
    WebExtensionContextProxy_DispatchStorageChangedEvent,
    WebExtensionContextProxy_DispatchTabsActivatedEvent,
    WebExtensionContextProxy_DispatchTabsAttachedEvent,
    WebExtensionContextProxy_DispatchTabsCreatedEvent,
    WebExtensionContextProxy_DispatchTabsDetachedEvent,
    WebExtensionContextProxy_DispatchTabsHighlightedEvent,
    WebExtensionContextProxy_DispatchTabsMovedEvent,
    WebExtensionContextProxy_DispatchTabsRemovedEvent,
    WebExtensionContextProxy_DispatchTabsReplacedEvent,
    WebExtensionContextProxy_DispatchTabsUpdatedEvent,
    WebExtensionContextProxy_DispatchTestFinishedEvent,
    WebExtensionContextProxy_DispatchTestMessageEvent,
    WebExtensionContextProxy_DispatchTestStartedEvent,
    WebExtensionContextProxy_DispatchWebNavigationEvent,
    WebExtensionContextProxy_DispatchWindowsEvent,
    WebExtensionContextProxy_ResourceLoadDidCompleteWithError,
    WebExtensionContextProxy_ResourceLoadDidPerformHTTPRedirection,
    WebExtensionContextProxy_ResourceLoadDidReceiveChallenge,
    WebExtensionContextProxy_ResourceLoadDidReceiveResponse,
    WebExtensionContextProxy_ResourceLoadDidSendRequest,
    WebExtensionContextProxy_SetBackgroundPageIdentifier,
    WebExtensionContextProxy_SetStorageAccessLevel,
    WebExtensionContextProxy_UpdateGrantedPermissions,
    WebExtensionContext_ActionGetBadgeText,
    WebExtensionContext_ActionGetBadgeTextReply,
    WebExtensionContext_ActionGetEnabled,
    WebExtensionContext_ActionGetEnabledReply,
    WebExtensionContext_ActionGetPopup,
    WebExtensionContext_ActionGetPopupReply,
    WebExtensionContext_ActionGetTitle,
    WebExtensionContext_ActionGetTitleReply,
    WebExtensionContext_ActionOpenPopup,
    WebExtensionContext_ActionOpenPopupReply,
    WebExtensionContext_ActionSetBadgeText,
    WebExtensionContext_ActionSetBadgeTextReply,
    WebExtensionContext_ActionSetEnabled,
    WebExtensionContext_ActionSetEnabledReply,
    WebExtensionContext_ActionSetIcon,
    WebExtensionContext_ActionSetIconReply,
    WebExtensionContext_ActionSetPopup,
    WebExtensionContext_ActionSetPopupReply,
    WebExtensionContext_ActionSetTitle,
    WebExtensionContext_ActionSetTitleReply,
    WebExtensionContext_AddListener,
    WebExtensionContext_AlarmsClear,
    WebExtensionContext_AlarmsClearAll,
    WebExtensionContext_AlarmsClearAllReply,
    WebExtensionContext_AlarmsClearReply,
    WebExtensionContext_AlarmsCreate,
    WebExtensionContext_AlarmsGet,
    WebExtensionContext_AlarmsGetAll,
    WebExtensionContext_AlarmsGetAllReply,
    WebExtensionContext_AlarmsGetReply,
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
    WebExtensionContext_BookmarksCreate,
    WebExtensionContext_BookmarksCreateReply,
    WebExtensionContext_BookmarksGet,
    WebExtensionContext_BookmarksGetChildren,
    WebExtensionContext_BookmarksGetChildrenReply,
    WebExtensionContext_BookmarksGetRecent,
    WebExtensionContext_BookmarksGetRecentReply,
    WebExtensionContext_BookmarksGetReply,
    WebExtensionContext_BookmarksGetSubTree,
    WebExtensionContext_BookmarksGetSubTreeReply,
    WebExtensionContext_BookmarksGetTree,
    WebExtensionContext_BookmarksGetTreeReply,
    WebExtensionContext_BookmarksMove,
    WebExtensionContext_BookmarksMoveReply,
    WebExtensionContext_BookmarksRemove,
    WebExtensionContext_BookmarksRemoveReply,
    WebExtensionContext_BookmarksRemoveTree,
    WebExtensionContext_BookmarksRemoveTreeReply,
    WebExtensionContext_BookmarksSearch,
    WebExtensionContext_BookmarksSearchReply,
    WebExtensionContext_BookmarksUpdate,
    WebExtensionContext_BookmarksUpdateReply,
#endif
    WebExtensionContext_CommandsGetAll,
    WebExtensionContext_CommandsGetAllReply,
    WebExtensionContext_CookiesGet,
    WebExtensionContext_CookiesGetAll,
    WebExtensionContext_CookiesGetAllCookieStores,
    WebExtensionContext_CookiesGetAllCookieStoresReply,
    WebExtensionContext_CookiesGetAllReply,
    WebExtensionContext_CookiesGetReply,
    WebExtensionContext_CookiesRemove,
    WebExtensionContext_CookiesRemoveReply,
    WebExtensionContext_CookiesSet,
    WebExtensionContext_CookiesSetReply,
    WebExtensionContext_DeclarativeNetRequestDisplayActionCountAsBadgeText,
    WebExtensionContext_DeclarativeNetRequestDisplayActionCountAsBadgeTextReply,
    WebExtensionContext_DeclarativeNetRequestGetDynamicRules,
    WebExtensionContext_DeclarativeNetRequestGetDynamicRulesReply,
    WebExtensionContext_DeclarativeNetRequestGetEnabledRulesets,
    WebExtensionContext_DeclarativeNetRequestGetEnabledRulesetsReply,
    WebExtensionContext_DeclarativeNetRequestGetMatchedRules,
    WebExtensionContext_DeclarativeNetRequestGetMatchedRulesReply,
    WebExtensionContext_DeclarativeNetRequestGetSessionRules,
    WebExtensionContext_DeclarativeNetRequestGetSessionRulesReply,
    WebExtensionContext_DeclarativeNetRequestIncrementActionCount,
    WebExtensionContext_DeclarativeNetRequestIncrementActionCountReply,
    WebExtensionContext_DeclarativeNetRequestUpdateDynamicRules,
    WebExtensionContext_DeclarativeNetRequestUpdateDynamicRulesReply,
    WebExtensionContext_DeclarativeNetRequestUpdateEnabledRulesets,
    WebExtensionContext_DeclarativeNetRequestUpdateEnabledRulesetsReply,
    WebExtensionContext_DeclarativeNetRequestUpdateSessionRules,
    WebExtensionContext_DeclarativeNetRequestUpdateSessionRulesReply,
#if ENABLE(INSPECTOR_EXTENSIONS)
    WebExtensionContext_DevToolsInspectedWindowEval,
    WebExtensionContext_DevToolsInspectedWindowEvalReply,
    WebExtensionContext_DevToolsInspectedWindowReload,
    WebExtensionContext_DevToolsPanelsCreate,
    WebExtensionContext_DevToolsPanelsCreateReply,
#endif
    WebExtensionContext_DidEncounterScriptError,
    WebExtensionContext_ExtensionIsAllowedIncognitoAccess,
    WebExtensionContext_ExtensionIsAllowedIncognitoAccessReply,
    WebExtensionContext_MenusCreate,
    WebExtensionContext_MenusCreateReply,
    WebExtensionContext_MenusRemove,
    WebExtensionContext_MenusRemoveAll,
    WebExtensionContext_MenusRemoveAllReply,
    WebExtensionContext_MenusRemoveReply,
    WebExtensionContext_MenusUpdate,
    WebExtensionContext_MenusUpdateReply,
    WebExtensionContext_PermissionsContains,
    WebExtensionContext_PermissionsContainsReply,
    WebExtensionContext_PermissionsGetAll,
    WebExtensionContext_PermissionsGetAllReply,
    WebExtensionContext_PermissionsRemove,
    WebExtensionContext_PermissionsRemoveReply,
    WebExtensionContext_PermissionsRequest,
    WebExtensionContext_PermissionsRequestReply,
    WebExtensionContext_PortPostMessage,
    WebExtensionContext_PortRemoved,
    WebExtensionContext_RemoveListener,
    WebExtensionContext_RuntimeConnect,
    WebExtensionContext_RuntimeConnectNative,
    WebExtensionContext_RuntimeConnectNativeReply,
    WebExtensionContext_RuntimeConnectReply,
    WebExtensionContext_RuntimeGetBackgroundPage,
    WebExtensionContext_RuntimeGetBackgroundPageReply,
    WebExtensionContext_RuntimeOpenOptionsPage,
    WebExtensionContext_RuntimeOpenOptionsPageReply,
    WebExtensionContext_RuntimeReload,
    WebExtensionContext_RuntimeSendMessage,
    WebExtensionContext_RuntimeSendMessageReply,
    WebExtensionContext_RuntimeSendNativeMessage,
    WebExtensionContext_RuntimeSendNativeMessageReply,
    WebExtensionContext_RuntimeWebPageConnect,
    WebExtensionContext_RuntimeWebPageConnectReply,
    WebExtensionContext_RuntimeWebPageSendMessage,
    WebExtensionContext_RuntimeWebPageSendMessageReply,
    WebExtensionContext_ScriptingExecuteScript,
    WebExtensionContext_ScriptingExecuteScriptReply,
    WebExtensionContext_ScriptingGetRegisteredScripts,
    WebExtensionContext_ScriptingGetRegisteredScriptsReply,
    WebExtensionContext_ScriptingInsertCSS,
    WebExtensionContext_ScriptingInsertCSSReply,
    WebExtensionContext_ScriptingRegisterContentScripts,
    WebExtensionContext_ScriptingRegisterContentScriptsReply,
    WebExtensionContext_ScriptingRemoveCSS,
    WebExtensionContext_ScriptingRemoveCSSReply,
    WebExtensionContext_ScriptingUnregisterContentScripts,
    WebExtensionContext_ScriptingUnregisterContentScriptsReply,
    WebExtensionContext_ScriptingUpdateRegisteredScripts,
    WebExtensionContext_ScriptingUpdateRegisteredScriptsReply,
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
    WebExtensionContext_SidebarClose,
    WebExtensionContext_SidebarCloseReply,
    WebExtensionContext_SidebarGetActionClickBehavior,
    WebExtensionContext_SidebarGetActionClickBehaviorReply,
    WebExtensionContext_SidebarGetOptions,
    WebExtensionContext_SidebarGetOptionsReply,
    WebExtensionContext_SidebarGetTitle,
    WebExtensionContext_SidebarGetTitleReply,
    WebExtensionContext_SidebarIsOpen,
    WebExtensionContext_SidebarIsOpenReply,
    WebExtensionContext_SidebarOpen,
    WebExtensionContext_SidebarOpenReply,
    WebExtensionContext_SidebarSetActionClickBehavior,
    WebExtensionContext_SidebarSetActionClickBehaviorReply,
    WebExtensionContext_SidebarSetIcon,
    WebExtensionContext_SidebarSetIconReply,
    WebExtensionContext_SidebarSetOptions,
    WebExtensionContext_SidebarSetOptionsReply,
    WebExtensionContext_SidebarSetTitle,
    WebExtensionContext_SidebarSetTitleReply,
    WebExtensionContext_SidebarToggle,
    WebExtensionContext_SidebarToggleReply,
#endif
    WebExtensionContext_StorageClear,
    WebExtensionContext_StorageClearReply,
    WebExtensionContext_StorageGet,
    WebExtensionContext_StorageGetBytesInUse,
    WebExtensionContext_StorageGetBytesInUseReply,
    WebExtensionContext_StorageGetKeys,
    WebExtensionContext_StorageGetKeysReply,
    WebExtensionContext_StorageGetReply,
    WebExtensionContext_StorageRemove,
    WebExtensionContext_StorageRemoveReply,
    WebExtensionContext_StorageSet,
    WebExtensionContext_StorageSetAccessLevel,
    WebExtensionContext_StorageSetAccessLevelReply,
    WebExtensionContext_StorageSetReply,
    WebExtensionContext_TabsCaptureVisibleTab,
    WebExtensionContext_TabsCaptureVisibleTabReply,
    WebExtensionContext_TabsConnect,
    WebExtensionContext_TabsConnectReply,
    WebExtensionContext_TabsCreate,
    WebExtensionContext_TabsCreateReply,
    WebExtensionContext_TabsDetectLanguage,
    WebExtensionContext_TabsDetectLanguageReply,
    WebExtensionContext_TabsDuplicate,
    WebExtensionContext_TabsDuplicateReply,
    WebExtensionContext_TabsExecuteScript,
    WebExtensionContext_TabsExecuteScriptReply,
    WebExtensionContext_TabsGet,
    WebExtensionContext_TabsGetCurrent,
    WebExtensionContext_TabsGetCurrentReply,
    WebExtensionContext_TabsGetReply,
    WebExtensionContext_TabsGetZoom,
    WebExtensionContext_TabsGetZoomReply,
    WebExtensionContext_TabsGoBack,
    WebExtensionContext_TabsGoBackReply,
    WebExtensionContext_TabsGoForward,
    WebExtensionContext_TabsGoForwardReply,
    WebExtensionContext_TabsInsertCSS,
    WebExtensionContext_TabsInsertCSSReply,
    WebExtensionContext_TabsMove,
    WebExtensionContext_TabsMoveReply,
    WebExtensionContext_TabsQuery,
    WebExtensionContext_TabsQueryReply,
    WebExtensionContext_TabsReload,
    WebExtensionContext_TabsReloadReply,
    WebExtensionContext_TabsRemove,
    WebExtensionContext_TabsRemoveCSS,
    WebExtensionContext_TabsRemoveCSSReply,
    WebExtensionContext_TabsRemoveReply,
    WebExtensionContext_TabsSendMessage,
    WebExtensionContext_TabsSendMessageReply,
    WebExtensionContext_TabsSetZoom,
    WebExtensionContext_TabsSetZoomReply,
    WebExtensionContext_TabsToggleReaderMode,
    WebExtensionContext_TabsToggleReaderModeReply,
    WebExtensionContext_TabsUpdate,
    WebExtensionContext_TabsUpdateReply,
    WebExtensionContext_WebNavigationGetAllFrames,
    WebExtensionContext_WebNavigationGetAllFramesReply,
    WebExtensionContext_WebNavigationGetFrame,
    WebExtensionContext_WebNavigationGetFrameReply,
    WebExtensionContext_WindowsCreate,
    WebExtensionContext_WindowsCreateReply,
    WebExtensionContext_WindowsGet,
    WebExtensionContext_WindowsGetAll,
    WebExtensionContext_WindowsGetAllReply,
    WebExtensionContext_WindowsGetLastFocused,
    WebExtensionContext_WindowsGetLastFocusedReply,
    WebExtensionContext_WindowsGetReply,
    WebExtensionContext_WindowsRemove,
    WebExtensionContext_WindowsRemoveReply,
    WebExtensionContext_WindowsUpdate,
    WebExtensionContext_WindowsUpdateReply,
    WebExtensionControllerProxy_Load,
    WebExtensionControllerProxy_Unload,
    WebExtensionController_DidCommitLoadForFrame,
    WebExtensionController_DidFailLoadForFrame,
    WebExtensionController_DidFinishLoadForFrame,
    WebExtensionController_DidStartProvisionalLoadForFrame,
    WebExtensionController_TestAdded,
    WebExtensionController_TestEqual,
    WebExtensionController_TestFinished,
    WebExtensionController_TestLogMessage,
    WebExtensionController_TestResult,
    WebExtensionController_TestSentMessage,
    WebExtensionController_TestStarted,
    WebFileSystemStorageConnection_InvalidateAccessHandle,
    WebFileSystemStorageConnection_InvalidateWritable,
    WebFrameProxyFromNetworkProcess_ReceivedMainResourceResponseWithCertificateInfo,
    WebFrameProxy_DidChangeCSPOriginsThatUpgradeInsecureNavigations,
    WebFrameProxy_FindFocusableElementContinuingFromFrame,
    WebFrameProxy_FindFocusableElementDescendingIntoRemoteFrame,
    WebFrameProxy_FindFocusableElementDescendingIntoRemoteFrameReply,
    WebFrameProxy_SetAppBadge,
    WebFrame_ConnectInspector,
    WebFrame_CreateProvisionalFrame,
    WebFrame_DescribeTextExtractionInteraction,
    WebFrame_DescribeTextExtractionInteractionReply,
    WebFrame_DestroyProvisionalFrame,
    WebFrame_DisconnectInspector,
    WebFrame_FindFocusableElementContinuingFromFrame,
    WebFrame_FindFocusableElementDescendingIntoRemoteFrame,
    WebFrame_FindFocusableElementDescendingIntoRemoteFrameReply,
    WebFrame_GetFrameInfo,
    WebFrame_GetFrameInfoReply,
    WebFrame_GetNodeForSelectorPaths,
    WebFrame_GetNodeForSelectorPathsReply,
    WebFrame_GetSelectorPathsForNode,
    WebFrame_GetSelectorPathsForNodeReply,
    WebFrame_HandleTextExtractionInteraction,
    WebFrame_HandleTextExtractionInteractionReply,
    WebFrame_RequestContainerJSHandleForExtractedText,
    WebFrame_RequestContainerJSHandleForExtractedTextReply,
    WebFrame_RequestContainerJSHandleForSearchTexts,
    WebFrame_RequestContainerJSHandleForSearchTextsReply,
    WebFrame_RequestJSHandleForExtractedText,
    WebFrame_RequestJSHandleForExtractedTextReply,
    WebFrame_RequestTextExtraction,
    WebFrame_RequestTextExtractionReply,
    WebFrame_SendMessageToInspectorTarget,
    WebFrame_TakeSnapshotOfExtractedText,
    WebFrame_TakeSnapshotOfExtractedTextReply,
    WebFrame_TakeSnapshotOfNode,
    WebFrame_TakeSnapshotOfNodeReply,
    WebFullScreenManagerProxy_BeganEnterFullScreen,
    WebFullScreenManagerProxy_BeganEnterFullScreenReply,
    WebFullScreenManagerProxy_BeganExitFullScreen,
    WebFullScreenManagerProxy_BeganExitFullScreenReply,
    WebFullScreenManagerProxy_Close,
    WebFullScreenManagerProxy_EnterFullScreen,
    WebFullScreenManagerProxy_EnterFullScreenReply,
    WebFullScreenManagerProxy_ExitFullScreen,
    WebFullScreenManagerProxy_ExitFullScreenReply,
#if ENABLE(QUICKLOOK_FULLSCREEN)
    WebFullScreenManagerProxy_UpdateImageSource,
#endif
    WebFullScreenManager_EnterFullScreenForOwnerElements,
    WebFullScreenManager_EnterFullScreenForOwnerElementsReply,
    WebFullScreenManager_ExitFullScreenInMainFrame,
    WebFullScreenManager_ExitFullScreenInMainFrameReply,
    WebFullScreenManager_RequestExitFullScreen,
    WebFullScreenManager_RequestRestoreFullScreen,
    WebFullScreenManager_RequestRestoreFullScreenReply,
    WebFullScreenManager_SetAnimatingFullScreen,
    WebFullScreenManager_SetFullscreenAutoHideDuration,
    WebFullScreenManager_SetFullscreenInsets,
    WebGeolocationManagerProxy_SetEnableHighAccuracy,
    WebGeolocationManagerProxy_StartUpdating,
    WebGeolocationManagerProxy_StopUpdating,
    WebGeolocationManager_DidChangePosition,
    WebGeolocationManager_DidFailToDeterminePosition,
#if PLATFORM(IOS_FAMILY)
    WebGeolocationManager_ResetPermissions,
#endif
    WebIDBConnectionToServer_DidAbortTransaction,
    WebIDBConnectionToServer_DidClearObjectStore,
    WebIDBConnectionToServer_DidCloseFromServer,
    WebIDBConnectionToServer_DidCommitTransaction,
    WebIDBConnectionToServer_DidCreateIndex,
    WebIDBConnectionToServer_DidCreateObjectStore,
    WebIDBConnectionToServer_DidDeleteDatabase,
    WebIDBConnectionToServer_DidDeleteIndex,
    WebIDBConnectionToServer_DidDeleteObjectStore,
    WebIDBConnectionToServer_DidDeleteRecord,
    WebIDBConnectionToServer_DidGetAllDatabaseNamesAndVersions,
    WebIDBConnectionToServer_DidGetAllRecords,
    WebIDBConnectionToServer_DidGetCount,
    WebIDBConnectionToServer_DidGetRecord,
    WebIDBConnectionToServer_DidIterateCursor,
    WebIDBConnectionToServer_DidOpenCursor,
    WebIDBConnectionToServer_DidOpenDatabase,
    WebIDBConnectionToServer_DidPutOrAdd,
    WebIDBConnectionToServer_DidRenameIndex,
    WebIDBConnectionToServer_DidRenameObjectStore,
    WebIDBConnectionToServer_DidStartTransaction,
    WebIDBConnectionToServer_FireVersionChangeEvent,
    WebIDBConnectionToServer_GenerateIndexKeyForRecord,
    WebIDBConnectionToServer_NotifyOpenDBRequestBlocked,
    WebInspectorBackendProxy_AttachAvailabilityChanged,
    WebInspectorBackendProxy_BringToFront,
    WebInspectorBackendProxy_DidClose,
    WebInspectorBackendProxy_ElementSelectionChanged,
    WebInspectorBackendProxy_RequestOpenLocalInspectorFrontend,
    WebInspectorBackendProxy_SetDeveloperPreferenceOverride,
#if ENABLE(INSPECTOR_NETWORK_THROTTLING)
    WebInspectorBackendProxy_SetEmulatedConditions,
#endif
    WebInspectorBackendProxy_TimelineRecordingChanged,
    WebInspectorBackend_Close,
    WebInspectorBackend_DisableNetworkInstrumentation,
    WebInspectorBackend_DisablePageInstrumentation,
    WebInspectorBackend_EnableNetworkInstrumentation,
    WebInspectorBackend_EnablePageInstrumentation,
    WebInspectorBackend_GetFrameResourceContent,
    WebInspectorBackend_GetFrameResourceContentReply,
    WebInspectorBackend_GetFrameResourceData,
    WebInspectorBackend_GetFrameResourceDataReply,
    WebInspectorBackend_GetResponseBody,
    WebInspectorBackend_GetResponseBodyReply,
    WebInspectorBackend_SearchInFrameResource,
    WebInspectorBackend_SearchInFrameResourceReply,
    WebInspectorBackend_SearchInFramesAndRequests,
    WebInspectorBackend_SearchInFramesAndRequestsReply,
    WebInspectorBackend_SearchInRequest,
    WebInspectorBackend_SearchInRequestReply,
    WebInspectorBackend_SetAttached,
    WebInspectorBackend_SetExtraHTTPHeaders,
    WebInspectorBackend_SetFrontendConnection,
    WebInspectorBackend_SetResourceCachingDisabled,
    WebInspectorBackend_Show,
    WebInspectorBackend_ShowConsole,
    WebInspectorBackend_ShowMainResourceForFrame,
    WebInspectorBackend_ShowReply,
    WebInspectorBackend_ShowResources,
    WebInspectorBackend_StartElementSelection,
    WebInspectorBackend_StartPageProfiling,
    WebInspectorBackend_StopElementSelection,
    WebInspectorBackend_StopPageProfiling,
    WebInspectorInterruptDispatcher_NotifyNeedDebuggerBreak,
    WebInspectorUIProxy_AttachBottom,
    WebInspectorUIProxy_AttachLeft,
    WebInspectorUIProxy_AttachRight,
    WebInspectorUIProxy_BringToFront,
    WebInspectorUIProxy_Detach,
    WebInspectorUIProxy_DidClose,
    WebInspectorUIProxy_EffectiveAppearanceDidChange,
    WebInspectorUIProxy_FrontendLoaded,
    WebInspectorUIProxy_InspectedURLChanged,
    WebInspectorUIProxy_Load,
    WebInspectorUIProxy_LoadReply,
    WebInspectorUIProxy_OpenURLExternally,
    WebInspectorUIProxy_PickColorFromScreen,
    WebInspectorUIProxy_PickColorFromScreenReply,
    WebInspectorUIProxy_Reopen,
    WebInspectorUIProxy_ResetState,
    WebInspectorUIProxy_RevealFileExternally,
    WebInspectorUIProxy_Save,
    WebInspectorUIProxy_SendMessageToBackend,
    WebInspectorUIProxy_SetAttachedWindowHeight,
    WebInspectorUIProxy_SetAttachedWindowWidth,
    WebInspectorUIProxy_SetForcedAppearance,
    WebInspectorUIProxy_SetFrontendConnection,
    WebInspectorUIProxy_SetInspectorPageDeveloperExtrasEnabled,
    WebInspectorUIProxy_SetPageAndTextZoomFactors,
    WebInspectorUIProxy_SetSheetRect,
    WebInspectorUIProxy_ShowCertificate,
    WebInspectorUIProxy_StartWindowDrag,
    WebInspectorUI_AttachedBottom,
    WebInspectorUI_AttachedLeft,
    WebInspectorUI_AttachedRight,
    WebInspectorUI_Detached,
    WebInspectorUI_EstablishConnection,
    WebInspectorUI_EvaluateInFrontendForTesting,
    WebInspectorUI_SendMessageToFrontend,
#if ENABLE(INSPECTOR_TELEMETRY)
    WebInspectorUI_SetDiagnosticLoggingAvailable,
#endif
    WebInspectorUI_SetDockingUnavailable,
    WebInspectorUI_SetIsVisible,
    WebInspectorUI_ShowConsole,
    WebInspectorUI_ShowMainResourceForFrame,
    WebInspectorUI_ShowResources,
    WebInspectorUI_StartElementSelection,
    WebInspectorUI_StartPageProfiling,
    WebInspectorUI_StopElementSelection,
    WebInspectorUI_StopPageProfiling,
    WebInspectorUI_SystemAppearanceDidChange,
    WebInspectorUI_UpdateConnection,
    WebInspectorUI_UpdateFindString,
    WebLockRegistryProxy_AbortLockRequest,
    WebLockRegistryProxy_AbortLockRequestReply,
    WebLockRegistryProxy_ClientIsGoingAway,
    WebLockRegistryProxy_ReleaseLock,
    WebLockRegistryProxy_RequestLock,
    WebLockRegistryProxy_Snapshot,
    WebLockRegistryProxy_SnapshotReply,
    WebNotificationManager_DidClickNotification,
    WebNotificationManager_DidCloseNotifications,
    WebNotificationManager_DidRemoveNotificationDecisions,
    WebNotificationManager_DidShowNotification,
    WebNotificationManager_DidUpdateNotificationDecision,
#if ENABLE(APPLE_PAY_AMS_UI)
    WebPageProxy_AbortApplePayAMSUISession,
#endif
#if ENABLE(MEDIA_USAGE)
    WebPageProxy_AddMediaUsageManagerSession,
#endif
    WebPageProxy_AddMessageToConsoleForTesting,
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_AddPlaybackTargetPickerClient,
#endif
    WebPageProxy_AddResourceTimingFromSubframe,
#if ENABLE(WRITING_TOOLS)
    WebPageProxy_AddTextAnimationForAnimationID,
    WebPageProxy_AddTextAnimationForAnimationIDWithCompletionHandler,
    WebPageProxy_AddTextAnimationForAnimationIDWithCompletionHandlerReply,
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    WebPageProxy_AddTextEffectForID,
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    WebPageProxy_AllowImmersiveElement,
    WebPageProxy_AllowImmersiveElementReply,
#endif
    WebPageProxy_ApplyMonitorUnloadToFrameOwner,
#if PLATFORM(COCOA)
    WebPageProxy_AssistiveTechnologyMakeFirstResponder,
#endif
#if ENABLE(MEDIA_STREAM)
    WebPageProxy_BeginMonitoringCaptureDevices,
#endif
#if USE(SYSTEM_PREVIEW)
    WebPageProxy_BeginSystemPreview,
    WebPageProxy_BeginSystemPreviewReply,
#endif
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    WebPageProxy_BeginTextRecognitionForVideoInElementFullScreen,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_BindAccessibilityTree,
#endif
    WebPageProxy_BroadcastAllDocumentSyncData,
    WebPageProxy_BroadcastAllFrameTreeSyncData,
    WebPageProxy_BroadcastDocumentSyncData,
    WebPageProxy_BroadcastFrameTreeSyncData,
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    WebPageProxy_CancelTextRecognitionForVideoInElementFullScreen,
#endif
#if PLATFORM(MAC)
    WebPageProxy_ChangeUniversalAccessZoomFocus,
#endif
    WebPageProxy_ClearAllEditCommands,
    WebPageProxy_ClearTextIndicator,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_CloneAttachmentData,
#endif
    WebPageProxy_ClosePage,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_CommitPotentialTapFailed,
#endif
    WebPageProxy_CompositionWasCanceled,
    WebPageProxy_ConfigureLoggingChannel,
#if ENABLE(CONTENT_FILTERING)
    WebPageProxy_ContentFilterDidBlockLoadForFrame,
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    WebPageProxy_ContentRuleListMatchedRule,
    WebPageProxy_ContentRuleListNotification,
#endif
#if PLATFORM(MAC)
    WebPageProxy_ContinueAccessibilitySearchFromChildFrame,
    WebPageProxy_ContinueAccessibilitySearchFromChildFrameReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_CouldNotRestorePageState,
#endif
#if ENABLE(PDF_HUD)
    WebPageProxy_CreatePDFHUD,
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    WebPageProxy_CreatePDFPageNumberIndicator,
#endif
    WebPageProxy_DecidePolicyForNavigationActionAsync,
    WebPageProxy_DecidePolicyForNavigationActionAsyncReply,
    WebPageProxy_DecidePolicyForNewWindowAction,
    WebPageProxy_DecidePolicyForNewWindowActionReply,
    WebPageProxy_DecidePolicyForResponse,
    WebPageProxy_DecidePolicyForResponseReply,
    WebPageProxy_DidAdjustVisibilityWithSelectors,
    WebPageProxy_DidApplyLinkDecorationFiltering,
    WebPageProxy_DidCacheBackForwardItem,
    WebPageProxy_DidCacheBackForwardItemReply,
    WebPageProxy_DidCancelClientRedirectForFrame,
    WebPageProxy_DidChangeContentSize,
    WebPageProxy_DidChangeInspectorFrontendCount,
    WebPageProxy_DidChangeIntrinsicContentSize,
    WebPageProxy_DidChangeMainDocument,
    WebPageProxy_DidChangePageCount,
    WebPageProxy_DidChangeProgress,
    WebPageProxy_DidChangeProvisionalURLForFrame,
    WebPageProxy_DidChangeScrollOffsetPinningForMainFrame,
    WebPageProxy_DidChangeScrollbarsForMainFrame,
    WebPageProxy_DidCommitLoadForFrame,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_DidCompleteSyntheticClick,
#endif
    WebPageProxy_DidConsumeUserActivation,
#if HAVE(VISIBILITY_PROPAGATION_VIEW)
    WebPageProxy_DidCreateContextInWebProcessForVisibilityPropagation,
#endif
    WebPageProxy_DidCreateSleepDisabler,
    WebPageProxy_DidCreateSubframe,
    WebPageProxy_DidDestroyFrame,
    WebPageProxy_DidDestroyNavigation,
    WebPageProxy_DidDestroySleepDisabler,
#if ENABLE(WRITING_TOOLS)
    WebPageProxy_DidEndPartialIntelligenceTextAnimation,
#endif
    WebPageProxy_DidEvictBackForwardItem,
    WebPageProxy_DidExplicitOpenForFrame,
    WebPageProxy_DidFailLoadForFrame,
    WebPageProxy_DidFailProvisionalLoadForFrame,
    WebPageProxy_DidFindTextManipulationItems,
    WebPageProxy_DidFinishDocumentLoadForFrame,
    WebPageProxy_DidFinishLoadForFrame,
#if USE(QUICK_LOOK)
    WebPageProxy_DidFinishLoadForQuickLookDocumentInMainFrame,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_DidFinishLoadForResource,
#endif
    WebPageProxy_DidFinishLoadingDataForCustomContentProvider,
    WebPageProxy_DidFinishProgress,
    WebPageProxy_DidFinishServiceWorkerPageRegistration,
    WebPageProxy_DidFirstLayoutForFrame,
    WebPageProxy_DidFirstVisuallyNonEmptyLayoutForFrame,
    WebPageProxy_DidGetImageForFindMatch,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_DidGetTapHighlightGeometries,
    WebPageProxy_DidHandleTapAsHover,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_DidInitiateLoadForResource,
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_DidInsertAttachmentWithIdentifier,
#endif
    WebPageProxy_DidNavigateWithNavigationData,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_DidNotHandleTapAsClick,
#endif
    WebPageProxy_DidNotifyUserActivation,
    WebPageProxy_DidPerformClientRedirect,
#if PLATFORM(COCOA)
    WebPageProxy_DidPerformDictionaryLookup,
#endif
#if PLATFORM(MAC)
    WebPageProxy_DidPerformImmediateActionHitTest,
#endif
    WebPageProxy_DidPerformServerRedirect,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_DidProgrammaticallyClearFocusedElement,
#endif
    WebPageProxy_DidReachLayoutMilestone,
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPageProxy_DidReceiveEditDragSnapshot,
#endif
#if ENABLE(MODEL_PROCESS)
    WebPageProxy_DidReceiveInteractiveModelElement,
#endif
#if PLATFORM(COCOA)
    WebPageProxy_DidReceivePositionInformation,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_DidReceiveResponseForResource,
#endif
    WebPageProxy_DidReceiveServerRedirectForProvisionalLoadForFrame,
    WebPageProxy_DidReceiveTitleForFrame,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_DidRemoveAttachmentWithIdentifier,
#endif
    WebPageProxy_DidResignInputElementStrongPasswordAppearance,
    WebPageProxy_DidRestoreScrollPosition,
    WebPageProxy_DidSameDocumentNavigationForFrame,
    WebPageProxy_DidSameDocumentNavigationForFrameViaJS,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_DidSendRequestForResource,
#endif
    WebPageProxy_DidSetPageScaleFactor,
#if USE(QUICK_LOOK)
    WebPageProxy_DidStartLoadForQuickLookDocumentInMainFrame,
#endif
    WebPageProxy_DidStartProgress,
    WebPageProxy_DidStartProvisionalLoadForFrame,
    WebPageProxy_DidTakeBackForwardItemForRestoration,
    WebPageProxy_DidUpdateActivityState,
    WebPageProxy_DidUpdateHistoryTitle,
    WebPageProxy_DidUpdateRenderingAfterCommittingLoad,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_DisableDoubleTapGesturesDuringTapIfNecessary,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_DisableInspectorNodeSearch,
#endif
#if PLATFORM(MAC)
    WebPageProxy_DismissCorrectionPanel,
#endif
#if ENABLE(WEB_AUTHN)
    WebPageProxy_DismissDigitalCredentialsChooser,
    WebPageProxy_DismissDigitalCredentialsChooserReply,
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    WebPageProxy_DismissImmersiveElement,
    WebPageProxy_DismissImmersiveElementReply,
#endif
    WebPageProxy_DispatchCrossOriginBeforeUnloadCheckForFrame,
    WebPageProxy_DispatchLoadEventToFrameOwnerElement,
    WebPageProxy_DrawFrameToSnapshot,
    WebPageProxy_DrawFrameToSnapshotReply,
    WebPageProxy_EditorStateChanged,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_ElementDidBlur,
    WebPageProxy_ElementDidFocus,
    WebPageProxy_EnableInspectorNodeSearch,
#endif
    WebPageProxy_EndColorPicker,
    WebPageProxy_EndDataListSuggestions,
    WebPageProxy_EndDateTimePicker,
    WebPageProxy_EndNetworkRequestsForPageLoadTiming,
    WebPageProxy_EnqueueHistoryTraversalDelta,
#if ENABLE(MEDIA_STREAM)
    WebPageProxy_EnumerateMediaDevicesForFrame,
    WebPageProxy_EnumerateMediaDevicesForFrameReply,
#endif
    WebPageProxy_FixedLayoutSizeDidChange,
    WebPageProxy_FocusFromServiceWorker,
    WebPageProxy_FocusFromServiceWorkerReply,
    WebPageProxy_FocusRemoteFrame,
    WebPageProxy_FocusedElementChanged,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_FocusedElementDidChangeInputMode,
#endif
    WebPageProxy_FocusedFrameChanged,
    WebPageProxy_FrameNameChanged,
#if ENABLE(GAMEPAD)
    WebPageProxy_GamepadsRecentlyAccessed,
#endif
    WebPageProxy_GetLoadDecisionForIcons,
    WebPageProxy_GoToBackForwardItemAtIndex,
#if PLATFORM(MAC)
    WebPageProxy_HandleAcceptsFirstMouse,
#endif
    WebPageProxy_HandleAutoFillButtonClick,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_HandleAutocorrectionContext,
#endif
    WebPageProxy_HandleAutoplayEvent,
#if ENABLE(DATA_DETECTION)
    WebPageProxy_HandleClickForDataDetectionResult,
#endif
#if HAVE(TRANSLATION_UI_SERVICES) && ENABLE(CONTEXT_MENUS)
    WebPageProxy_HandleContextMenuTranslation,
#endif
    WebPageProxy_HandleKeydownInDataList,
    WebPageProxy_HandleMessage,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_HandleSmartMagnificationInformationForPotentialTap,
#endif
    WebPageProxy_HasActiveNowPlayingSessionChanged,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_HideInspectorHighlight,
    WebPageProxy_HideInspectorIndication,
#endif
    WebPageProxy_HidePopupMenu,
#if PLATFORM(COCOA) || PLATFORM(GTK)
    WebPageProxy_HideValidationMessage,
#endif
    WebPageProxy_IgnoreWord,
    WebPageProxy_ImageOrMediaDocumentSizeChanged,
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    WebPageProxy_IsAnyAnimationAllowedToPlayDidChange,
#endif
    WebPageProxy_IsPlayingMediaDidChange,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPageProxy_IsPotentialTapInProgress,
    WebPageProxy_IsPotentialTapInProgressReply,
#endif
    WebPageProxy_LearnWord,
    WebPageProxy_LogDiagnosticMessageFromWebProcess,
    WebPageProxy_LogDiagnosticMessageWithDomainFromWebProcess,
    WebPageProxy_LogDiagnosticMessageWithEnhancedPrivacyFromWebProcess,
    WebPageProxy_LogDiagnosticMessageWithResultFromWebProcess,
    WebPageProxy_LogDiagnosticMessageWithValueDictionaryFromWebProcess,
    WebPageProxy_LogDiagnosticMessageWithValueFromWebProcess,
    WebPageProxy_LogScrollingEvent,
    WebPageProxy_MainFramePluginHandlesPageScaleGestureDidChange,
#if PLATFORM(COCOA)
    WebPageProxy_MakeFirstResponder,
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_MockMediaPlaybackTargetPickerDismissPopup,
#endif
    WebPageProxy_MouseDidMoveOverElement,
    WebPageProxy_NotifyScrollerThumbIsVisibleInRect,
    WebPageProxy_NowPlayingMetadataChanged,
    WebPageProxy_PageDidScroll,
    WebPageProxy_PageExtendedBackgroundColorDidChange,
#if PLATFORM(MAC)
    WebPageProxy_PerformAccessibilitySearchInRemoteFrame,
    WebPageProxy_PerformAccessibilitySearchInRemoteFrameReply,
#endif
    WebPageProxy_PerformSwitchHapticFeedback,
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_PlaybackTargetPickerClientStateDidChange,
#endif
    WebPageProxy_PluginScaleFactorDidChange,
    WebPageProxy_PluginZoomFactorDidChange,
    WebPageProxy_PostMessageToRemote,
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    WebPageProxy_PresentImmersiveElement,
    WebPageProxy_PresentImmersiveElementReply,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPageProxy_ProofreadingSessionShowDetailsForSuggestionWithIDRelativeToRect,
    WebPageProxy_ProofreadingSessionUpdateStateForSuggestionWithID,
#endif
    WebPageProxy_RecommendedScrollbarStyleDidChange,
#if PLATFORM(MAC)
    WebPageProxy_RecordAutocorrectionResponse,
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_RegisterAttachmentIdentifier,
    WebPageProxy_RegisterAttachmentIdentifierFromData,
    WebPageProxy_RegisterAttachmentIdentifierFromFilePath,
    WebPageProxy_RegisterAttachmentsFromSerializedData,
#endif
    WebPageProxy_RegisterEditCommandForUndo,
    WebPageProxy_RegisterInsertionUndoGrouping,
#if PLATFORM(COCOA)
    WebPageProxy_RegisterWebProcessAccessibilityToken,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_RelayAccessibilityNotification,
    WebPageProxy_RelayAriaNotifyNotification,
    WebPageProxy_RelayLiveRegionNotification,
#endif
#if USE(DICTATION_ALTERNATIVES)
    WebPageProxy_RemoveDictationAlternatives,
#endif
#if ENABLE(MEDIA_USAGE)
    WebPageProxy_RemoveMediaUsageManagerSession,
#endif
#if ENABLE(PDF_HUD)
    WebPageProxy_RemovePDFHUD,
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    WebPageProxy_RemovePDFPageNumberIndicator,
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_RemovePlaybackTargetPickerClient,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPageProxy_RemoveTextAnimationForAnimationID,
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    WebPageProxy_RemoveTextEffectForID,
#endif
    WebPageProxy_ReportMixedContentViolation,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_RequestAttachmentIcon,
#endif
    WebPageProxy_RequestCheckingOfString,
    WebPageProxy_RequestExtendedCheckingOfString,
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    WebPageProxy_RequestFrameScreenPosition,
#endif
    WebPageProxy_RequestGeolocationPermissionForFrame,
#if ENABLE(ENCRYPTED_MEDIA)
    WebPageProxy_RequestMediaKeySystemPermissionForFrame,
#endif
    WebPageProxy_RequestNotificationPermission,
    WebPageProxy_RequestNotificationPermissionReply,
#if USE(QUICK_LOOK)
    WebPageProxy_RequestPasswordForQuickLookDocumentInMainFrame,
    WebPageProxy_RequestPasswordForQuickLookDocumentInMainFrameReply,
#endif
#if ENABLE(POINTER_LOCK)
    WebPageProxy_RequestPointerLock,
    WebPageProxy_RequestPointerLockReply,
    WebPageProxy_RequestPointerUnlock,
    WebPageProxy_RequestPointerUnlockReply,
#endif
    WebPageProxy_RequestScrollToRect,
#if ENABLE(IMAGE_ANALYSIS)
    WebPageProxy_RequestTextRecognition,
    WebPageProxy_RequestTextRecognitionReply,
#endif
#if ENABLE(MEDIA_STREAM)
    WebPageProxy_RequestUserMediaPermissionForFrame,
#endif
    WebPageProxy_ResolveAccessibilityHitTestForTesting,
    WebPageProxy_ResolveAccessibilityHitTestForTestingReply,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_RestorePageCenterAndScale,
    WebPageProxy_RestorePageState,
#endif
    WebPageProxy_RevokeGeolocationAuthorizationToken,
    WebPageProxy_RunModal,
    WebPageProxy_RunOpenPanel,
    WebPageProxy_SampledPageTopColorChanged,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_SaveImageToLibrary,
#endif
    WebPageProxy_SaveRecentSearches,
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    WebPageProxy_ScheduleAccessibilityFrameGeometryUpdate,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_ScrollingNodeScrollDidEndScroll,
    WebPageProxy_ScrollingNodeScrollWillStartScroll,
#endif
#if PLATFORM(COCOA)
    WebPageProxy_SearchTheWeb,
#endif
    WebPageProxy_SendMessageToInspectorFrontend,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_SendMessageToWebView,
    WebPageProxy_SendMessageToWebViewWithReply,
    WebPageProxy_SendMessageToWebViewWithReplyReply,
#endif
    WebPageProxy_SetAccessibilityMode,
    WebPageProxy_SetAllowsLayoutViewportHeightExpansion,
    WebPageProxy_SetCanShortCircuitHorizontalWheelEvents,
    WebPageProxy_SetColorPickerColor,
    WebPageProxy_SetCursor,
    WebPageProxy_SetCursorHiddenUntilMouseMoves,
#if ENABLE(DATA_DETECTION)
    WebPageProxy_SetDataDetectionResult,
#endif
    WebPageProxy_SetFocus,
#if PLATFORM(MAC)
    WebPageProxy_SetFocusedElementInputType,
#endif
    WebPageProxy_SetFramePrinting,
    WebPageProxy_SetHasActiveAnimatedScrolls,
#if USE(COORDINATED_GRAPHICS) && HAVE(DISPLAY_LINK)
    WebPageProxy_SetHasActiveAnimatedScrollsForAsyncScrolling,
#endif
    WebPageProxy_SetHasExecutedAppBoundBehaviorBeforeNavigation,
    WebPageProxy_SetHasFocusedElementWithUserInteraction,
#if ENABLE(MODEL_PROCESS)
    WebPageProxy_SetHasModelElement,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPageProxy_SetInputMethodState,
#endif
#if HAVE(TOUCH_BAR)
    WebPageProxy_SetIsNeverRichlyEditableForTouchBar,
#endif
    WebPageProxy_SetIsResizable,
#if HAVE(TOUCH_BAR)
    WebPageProxy_SetIsTouchBarUpdateSuppressedForHiddenContentEditable,
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_SetMockMediaPlaybackTargetPickerEnabled,
    WebPageProxy_SetMockMediaPlaybackTargetPickerState,
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
    WebPageProxy_SetMockVideoPresentationModeEnabled,
#endif
#if ENABLE(WEB_AUTHN)
    WebPageProxy_SetMockWebAuthenticationConfiguration,
#endif
    WebPageProxy_SetNetworkRequestsInProgress,
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
    WebPageProxy_SetPDFDisplayMode,
#endif
#if PLATFORM(COCOA) && ENABLE(DRAG_SUPPORT)
    WebPageProxy_SetPromisedDataForImage,
#endif
    WebPageProxy_SetRenderTreeSize,
#if ENABLE(MEDIA_STREAM)
    WebPageProxy_SetShouldListenToVoiceActivity,
#endif
    WebPageProxy_SetTextIndicatorFromFrame,
    WebPageProxy_SetWindowFrameIPC,
#if ENABLE(DEVICE_ORIENTATION)
    WebPageProxy_ShouldAllowDeviceOrientationAndMotionAccess,
    WebPageProxy_ShouldAllowDeviceOrientationAndMotionAccessReply,
#endif
    WebPageProxy_ShouldGoToBackForwardListItem,
    WebPageProxy_ShouldGoToBackForwardListItemReply,
#if ENABLE(VIDEO)
    WebPageProxy_ShowCaptionDisplaySettings,
    WebPageProxy_ShowCaptionDisplaySettingsReply,
#endif
    WebPageProxy_ShowColorPicker,
    WebPageProxy_ShowContactPicker,
    WebPageProxy_ShowContactPickerReply,
#if ENABLE(CONTEXT_MENUS)
    WebPageProxy_ShowContextMenuFromFrame,
#endif
#if PLATFORM(MAC)
    WebPageProxy_ShowCorrectionPanel,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_ShowDataDetectorsUIForPositionInformation,
#endif
    WebPageProxy_ShowDataListSuggestions,
    WebPageProxy_ShowDateTimePicker,
#if USE(DICTATION_ALTERNATIVES)
    WebPageProxy_ShowDictationAlternativeUI,
#endif
#if (ENABLE(WEB_AUTHN) && ENABLE(ISO18013_DOCUMENT_REQUEST_INFO)) || (ENABLE(WEB_AUTHN) && !ENABLE(ISO18013_DOCUMENT_REQUEST_INFO))
    WebPageProxy_ShowDigitalCredentialsChooser,
    WebPageProxy_ShowDigitalCredentialsChooserReply,
#endif
#if PLATFORM(GTK)
    WebPageProxy_ShowEmojiPicker,
    WebPageProxy_ShowEmojiPickerReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_ShowInspectorHighlight,
    WebPageProxy_ShowInspectorIndication,
#endif
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS) && USE(UICONTEXTMENU)
    WebPageProxy_ShowMediaControlsContextMenu,
    WebPageProxy_ShowMediaControlsContextMenuReply,
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    WebPageProxy_ShowPDFContextMenu,
    WebPageProxy_ShowPDFContextMenuReply,
#endif
#if ENABLE(PDF_HUD)
    WebPageProxy_ShowPDFHUD,
#endif
    WebPageProxy_ShowPage,
#if PLATFORM(IOS_FAMILY) || ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPageProxy_ShowPlaybackTargetPicker,
#endif
    WebPageProxy_ShowPopupMenuFromFrame,
    WebPageProxy_ShowShareSheet,
    WebPageProxy_ShowShareSheetReply,
#if (ENABLE(TELEPHONE_NUMBER_DETECTION) && PLATFORM(MAC))
    WebPageProxy_ShowTelephoneNumberMenu,
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
    WebPageProxy_ShowValidationMessage,
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    WebPageProxy_SpeechSynthesisCancel,
    WebPageProxy_SpeechSynthesisPause,
    WebPageProxy_SpeechSynthesisPauseReply,
    WebPageProxy_SpeechSynthesisResetState,
    WebPageProxy_SpeechSynthesisResume,
    WebPageProxy_SpeechSynthesisResumeReply,
    WebPageProxy_SpeechSynthesisSetFinishedCallback,
    WebPageProxy_SpeechSynthesisSetFinishedCallbackReply,
    WebPageProxy_SpeechSynthesisSpeak,
    WebPageProxy_SpeechSynthesisSpeakReply,
#endif
#if ENABLE(APPLE_PAY_AMS_UI)
    WebPageProxy_StartApplePayAMSUISession,
    WebPageProxy_StartApplePayAMSUISessionReply,
#endif
#if PLATFORM(COCOA) && ENABLE(DRAG_SUPPORT) || (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
    WebPageProxy_StartDrag,
#endif
    WebPageProxy_StartNetworkRequestsForPageLoadTiming,
    WebPageProxy_StartURLSchemeTask,
    WebPageProxy_StopURLSchemeTask,
    WebPageProxy_TakeFocus,
#if PLATFORM(MAC) || PLATFORM(WPE) || PLATFORM(GTK)
    WebPageProxy_ThemeColorChanged,
#endif
    WebPageProxy_TranscodeChosenFiles,
    WebPageProxy_TranscodeChosenFilesReply,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_UpdateFocusedElementInformation,
    WebPageProxy_UpdateInputContextAfterBlurringAndRefocusingElement,
#endif
#if ENABLE(MEDIA_USAGE)
    WebPageProxy_UpdateMediaUsageManagerSessionState,
#endif
    WebPageProxy_UpdateOpener,
#if ENABLE(PDF_HUD)
    WebPageProxy_UpdatePDFHUDLocation,
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
    WebPageProxy_UpdatePDFPageNumberIndicatorCurrentPage,
    WebPageProxy_UpdatePDFPageNumberIndicatorLocation,
#endif
    WebPageProxy_UpdateReferrerPolicy,
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    WebPageProxy_UpdateRemoteFrameAccessibilityInheritedState,
#endif
    WebPageProxy_UpdateRemoteFrameAccessibilityOffset,
    WebPageProxy_UpdateRemoteIntersectionObserversInOtherWebProcesses,
    WebPageProxy_UpdateSandboxFlags,
    WebPageProxy_UpdateScrollingMode,
    WebPageProxy_UpdateSpellingUIWithGrammarString,
    WebPageProxy_UpdateSpellingUIWithMisspelledWord,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_UpdateStringForFind,
#endif
    WebPageProxy_UpdateTextIndicatorFromFrame,
    WebPageProxy_UseFixedLayoutDidChange,
#if ENABLE(MEDIA_STREAM)
    WebPageProxy_ValidateCaptureStateUpdate,
    WebPageProxy_ValidateCaptureStateUpdateReply,
#endif
    WebPageProxy_ViewScaleFactorDidChange,
    WebPageProxy_WillPerformClientRedirectForFrame,
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPageProxy_WillReceiveEditDragSnapshot,
#endif
    WebPageProxy_WillSubmitForm,
    WebPageProxy_WillSubmitFormReply,
#if (ENABLE(ATTACHMENT_ELEMENT) && PLATFORM(IOS_FAMILY))
    WebPageProxy_WritePromisedAttachmentToPasteboard,
#endif
#if USE(AUTOMATIC_TEXT_REPLACEMENT)
    WebPageProxy_toggleAutomaticDashSubstitution,
    WebPageProxy_toggleAutomaticLinkDetection,
    WebPageProxy_toggleAutomaticQuoteSubstitution,
    WebPageProxy_toggleAutomaticTextReplacement,
    WebPageProxy_toggleSmartInsertDelete,
    WebPageProxy_toggleSmartLists,
#endif
    WebPageTesting_ClearCachedBackForwardListCounts,
    WebPageTesting_ClearCachedBackForwardListCountsReply,
#if ENABLE(NOTIFICATIONS)
    WebPageTesting_ClearNotificationPermissionState,
#endif
    WebPageTesting_ClearWheelEventTestMonitor,
    WebPageTesting_DisplayAndTrackRepaints,
    WebPageTesting_DisplayAndTrackRepaintsReply,
    WebPageTesting_IsLayerTreeFrozen,
    WebPageTesting_IsLayerTreeFrozenReply,
    WebPageTesting_NumberOfLiveDocuments,
    WebPageTesting_NumberOfLiveDocumentsReply,
    WebPageTesting_ResetStateBetweenTests,
    WebPageTesting_SetObscuredContentInsets,
    WebPageTesting_SetObscuredContentInsetsReply,
    WebPageTesting_SetPermissionLevel,
    WebPageTesting_SetTracksRepaints,
    WebPageTesting_SetTracksRepaintsReply,
    WebPageTesting_StartMonitoringWheelEventsForTesting,
    WebPageTesting_StartMonitoringWheelEventsForTestingReply,
    WebPageTesting_WaitForWheelEventsToCompleteForTesting,
    WebPageTesting_WaitForWheelEventsToCompleteForTestingReply,
    WebPage_AccessibilitySettingsDidChange,
    WebPage_AddConsoleMessage,
#if PLATFORM(COCOA)
    WebPage_AddDictationAlternative,
    WebPage_AddDictationAlternativeReply,
#endif
    WebPage_AddLayerForFindOverlay,
    WebPage_AddLayerForFindOverlayReply,
    WebPage_AddResourceTimingFromSubframe,
    WebPage_AdjustVisibilityForTargetedElements,
    WebPage_AdjustVisibilityForTargetedElementsReply,
    WebPage_AdvanceToNextMisspelling,
    WebPage_AllFrameTreeSyncDataChangedInAnotherProcess,
    WebPage_AllTopDocumentSyncDataChangedInAnotherProcess,
#if (ENABLE(GAMEPAD) && PLATFORM(VISION))
    WebPage_AllowGamepadAccess,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_ApplicationDidBecomeActive,
    WebPage_ApplicationDidEnterBackground,
    WebPage_ApplicationDidEnterBackgroundForMedia,
    WebPage_ApplicationDidFinishSnapshottingAfterEnteringBackground,
    WebPage_ApplicationWillEnterForeground,
    WebPage_ApplicationWillEnterForegroundForMedia,
    WebPage_ApplicationWillResignActive,
    WebPage_ApplyAutocorrection,
    WebPage_ApplyAutocorrectionReply,
#endif
    WebPage_ApplyMonitorUnloadToIFrameElement,
    WebPage_ApplyTextExtractionFilter,
    WebPage_ApplyTextExtractionFilterReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_AttemptSyntheticClick,
#endif
#if PLATFORM(MAC)
    WebPage_AttributedSubstringForCharacterRangeAsync,
    WebPage_AttributedSubstringForCharacterRangeAsyncReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_AutofillLoginCredentials,
#endif
    WebPage_BeginPrinting,
    WebPage_BeginPrintingDuringDOMPrintOperation,
#if PLATFORM(IOS_FAMILY)
    WebPage_BeginSelectionInDirection,
    WebPage_BeginSelectionInDirectionReply,
    WebPage_BlurFocusedElement,
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    WebPage_BoundaryEventOccurred,
#endif
#if PLATFORM(COCOA)
    WebPage_CancelAutoscroll,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPage_CancelComposition,
#endif
    WebPage_CancelPointer,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPage_CancelPotentialTap,
#endif
#if USE(APPKIT)
    WebPage_CapitalizeWord,
#endif
#if ENABLE(MEDIA_STREAM)
    WebPage_CaptureDevicesChanged,
#endif
    WebPage_CenterSelectionInVisibleArea,
    WebPage_ChangeFont,
    WebPage_ChangeFontAttributes,
    WebPage_ChangeListType,
    WebPage_ChangeSpellingToWord,
#if PLATFORM(COCOA)
    WebPage_CharacterIndexForPointAsync,
    WebPage_CharacterIndexForPointAsyncReply,
#endif
#if (PLATFORM(MAC) && ENABLE(ACCESSIBILITY_ISOLATED_TREE))
    WebPage_ClearAccessibilityIsolatedTree,
#endif
    WebPage_ClearAllDecoratedFoundText,
    WebPage_ClearContentWorld,
    WebPage_ClearContentWorldReply,
#if ENABLE(DEVICE_ORIENTATION)
    WebPage_ClearDeviceOrientationAndMotionPermissions,
#endif
#if PLATFORM(COCOA)
    WebPage_ClearDictationAlternatives,
    WebPage_ClearDictationStreamingOpacity,
#endif
    WebPage_ClearLoadedSubresourceDomains,
    WebPage_ClearSelection,
#if PLATFORM(IOS_FAMILY)
    WebPage_ClearSelectionAfterTappingSelectionHighlightIfNeeded,
    WebPage_ClearServiceWorkerEntitlementOverride,
    WebPage_ClearServiceWorkerEntitlementOverrideReply,
#endif
    WebPage_Close,
    WebPage_CloseCurrentTypingCommand,
    WebPage_CloseReply,
#if PLATFORM(GTK)
    WebPage_CollapseSelectionInFrame,
#endif
#if ENABLE(TWO_PHASE_CLICKS)
    WebPage_CommitPotentialTap,
    WebPage_CommitPotentialTapReply,
#endif
    WebPage_CompleteTextManipulation,
    WebPage_CompleteTextManipulationReply,
#if ENABLE(WRITING_TOOLS)
    WebPage_CompositionSessionDidReceiveTextWithReplacementRange,
    WebPage_CompositionSessionDidReceiveTextWithReplacementRangeReply,
#endif
    WebPage_ComputePagesForPrinting,
    WebPage_ComputePagesForPrintingDuringDOMPrintOperation,
    WebPage_ComputePagesForPrintingDuringDOMPrintOperationReply,
    WebPage_ComputePagesForPrintingReply,
#if PLATFORM(COCOA)
    WebPage_ConfirmCompositionAsync,
#endif
    WebPage_ConnectInspector,
    WebPage_ConsumeUserActivations,
#if PLATFORM(IOS_FAMILY)
    WebPage_ContentSizeCategoryDidChange,
#endif
    WebPage_ContentsToRootViewPoint,
    WebPage_ContentsToRootViewPointReply,
    WebPage_ContentsToRootViewRect,
    WebPage_ContentsToRootViewRectReply,
    WebPage_ContentsToRootViewRects,
    WebPage_ContentsToRootViewRectsReply,
#if ENABLE(CONTEXT_MENUS)
    WebPage_ContextMenuForKeyEvent,
#endif
#if PLATFORM(MAC)
    WebPage_ContinueAccessibilitySearchInParentFrame,
    WebPage_ContinueAccessibilitySearchInParentFrameReply,
#endif
#if USE(APPKIT)
    WebPage_ConvertToSimplifiedChinese,
    WebPage_ConvertToTraditionalChinese,
#endif
    WebPage_CopyLinkWithHighlight,
    WebPage_CountStringMatches,
    WebPage_CountStringMatchesReply,
#if ENABLE(APP_HIGHLIGHTS)
    WebPage_CreateAppHighlightInSelectedRange,
    WebPage_CreateAppHighlightInSelectedRangeReply,
#endif
#if PLATFORM(COCOA)
    WebPage_CreateBitmapsFromImageData,
    WebPage_CreateBitmapsFromImageDataReply,
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    WebPage_CreateMediaSessionCoordinator,
    WebPage_CreateMediaSessionCoordinatorReply,
#endif
    WebPage_CreateRemoteSubframe,
    WebPage_CreateTextFragmentDirectiveFromSelection,
    WebPage_CreateTextFragmentDirectiveFromSelectionReply,
#if PLATFORM(COCOA)
    WebPage_CreateTextIndicatorForElementWithID,
    WebPage_CreateTextIndicatorForElementWithIDReply,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_CreateTextIndicatorForTextAnimationID,
    WebPage_CreateTextIndicatorForTextAnimationIDReply,
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    WebPage_CreateTextIndicatorForTextEffectID,
    WebPage_CreateTextIndicatorForTextEffectIDReply,
#endif
#if PLATFORM(MAC)
    WebPage_DataDetectorsDidChangeUI,
    WebPage_DataDetectorsDidHideUI,
    WebPage_DataDetectorsDidPresentUI,
#endif
#if PLATFORM(COCOA)
    WebPage_DecodeImageData,
    WebPage_DecodeImageDataReply,
#endif
    WebPage_DecorateTextRangeWithStyle,
#if ENABLE(WRITING_TOOLS)
    WebPage_DecorateTextReplacementsForActiveWritingToolsSession,
    WebPage_DecorateTextReplacementsForActiveWritingToolsSessionReply,
#endif
    WebPage_DecreaseListLevel,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPage_DeleteSurrounding,
#endif
#if ENABLE(DATA_DETECTION)
    WebPage_DetectDataInAllFrames,
    WebPage_DetectDataInAllFramesReply,
#endif
#if PLATFORM(COCOA)
    WebPage_DictationAlternativesAtSelection,
    WebPage_DictationAlternativesAtSelectionReply,
#endif
#if PLATFORM(MAC)
    WebPage_DidBeginMagnificationGesture,
#endif
    WebPage_DidBeginTextSearchOperation,
#if ENABLE(IOS_TOUCH_EVENTS)
    WebPage_DidBeginTouchPoint,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_DidBeginWritingToolsSession,
#endif
    WebPage_DidCancelCheckingText,
    WebPage_DidCancelForOpenPanel,
#if !PLATFORM(IOS_FAMILY)
    WebPage_DidChangeSelectedIndexForActivePopupMenu,
#endif
    WebPage_DidChooseColor,
    WebPage_DidChooseDate,
    WebPage_DidChooseFilesForOpenPanel,
#if PLATFORM(IOS_FAMILY)
    WebPage_DidChooseFilesForOpenPanelWithDisplayStringAndIcon,
#endif
    WebPage_DidCloseSuggestions,
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPage_DidConcludeDrop,
#endif
#if ENABLE(CONTEXT_MENUS)
    WebPage_DidDismissContextMenu,
#endif
    WebPage_DidEndColorPicker,
#if USE(UICONTEXTMENU)
    WebPage_DidEndContextMenuInteraction,
#endif
    WebPage_DidEndDateTimePicker,
#if PLATFORM(MAC)
    WebPage_DidEndMagnificationGesture,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_DidEndUserTriggeredZooming,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_DidEndWritingToolsSession,
#endif
    WebPage_DidFinishCheckingText,
    WebPage_DidFinishLoadInAnotherProcess,
    WebPage_DidGetLoadDecisionForIcon,
    WebPage_DidGetLoadDecisionForIconReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_DidInsertFinalDictationResult,
#endif
#if ENABLE(POINTER_LOCK)
    WebPage_DidLosePointerLock,
#endif
#if ENABLE(GEOLOCATION)
    WebPage_DidReceiveGeolocationPermissionDecision,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_DidRecognizeLongPress,
    WebPage_DidReleaseAllTouchPoints,
#endif
    WebPage_DidRemoveBackForwardItem,
    WebPage_DidRemoveEditCommand,
    WebPage_DidScalePage,
    WebPage_DidScalePageInViewCoordinates,
    WebPage_DidScalePageRelativeToScrollPosition,
    WebPage_DidScaleView,
    WebPage_DidSelectDataListOption,
#if ENABLE(CONTEXT_MENUS)
    WebPage_DidSelectItemFromActiveContextMenu,
#endif
    WebPage_DidSetPageZoomFactor,
    WebPage_DidSetTextZoomFactor,
#if ENABLE(DRAG_SUPPORT)
    WebPage_DidStartDrag,
#endif
    WebPage_DisconnectInspector,
    WebPage_DispatchCrossOriginBeforeUnloadCheckForFrame,
    WebPage_DispatchLoadEventToFrameOwnerElement,
#if PLATFORM(IOS_FAMILY)
    WebPage_DispatchWheelEventWithoutScrolling,
    WebPage_DispatchWheelEventWithoutScrollingReply,
#endif
#if ENABLE(DRAG_SUPPORT)
    WebPage_DragCancelled,
    WebPage_DragEnded,
    WebPage_DragEndedReply,
#endif
    WebPage_DrawFrameToSnapshot,
    WebPage_DrawFrameToSnapshotReply,
#if PLATFORM(GTK)
    WebPage_DrawPagesForPrinting,
    WebPage_DrawPagesForPrintingDuringDOMPrintOperation,
    WebPage_DrawPagesForPrintingDuringDOMPrintOperationReply,
    WebPage_DrawPagesForPrintingReply,
#endif
#if PLATFORM(COCOA)
    WebPage_DrawPagesToPDF,
    WebPage_DrawPagesToPDFDuringDOMPrintOperation,
    WebPage_DrawPagesToPDFDuringDOMPrintOperationReply,
    WebPage_DrawPagesToPDFReply,
    WebPage_DrawPrintingPagesToSnapshot,
    WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperation,
    WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperationReply,
    WebPage_DrawPrintingPagesToSnapshotReply,
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    WebPage_DrawPrintingPagesToSnapshotiOS,
    WebPage_DrawPrintingPagesToSnapshotiOSReply,
#endif
#if PLATFORM(COCOA)
    WebPage_DrawPrintingRectToSnapshot,
    WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperation,
    WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperationReply,
    WebPage_DrawPrintingRectToSnapshotReply,
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    WebPage_DrawPrintingToSnapshotiOS,
    WebPage_DrawPrintingToSnapshotiOSReply,
#endif
#if PLATFORM(COCOA)
    WebPage_DrawRectToImage,
    WebPage_DrawRectToImageDuringDOMPrintOperation,
    WebPage_DrawRectToImageDuringDOMPrintOperationReply,
    WebPage_DrawRectToImageReply,
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    WebPage_DrawToImage,
    WebPage_DrawToImageReply,
#endif
#if PLATFORM(COCOA)
    WebPage_DrawToPDF,
    WebPage_DrawToPDFReply,
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    WebPage_DrawToPDFiOS,
    WebPage_DrawToPDFiOSReply,
#endif
    WebPage_DrawToSnapshot,
    WebPage_DrawToSnapshotReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_DynamicViewportSizeUpdate,
#endif
    WebPage_ElementWasFocusedInAnotherProcess,
    WebPage_EndPrinting,
    WebPage_EndPrintingDuringDOMPrintOperation,
    WebPage_EndPrintingDuringDOMPrintOperationReply,
    WebPage_EndPrintingReply,
    WebPage_EnqueueSecurityPolicyViolationEvent,
    WebPage_ExecuteEditCommand,
    WebPage_ExecuteEditCommandWithCallback,
    WebPage_ExecuteEditCommandWithCallbackReply,
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    WebPage_ExitImmersive,
    WebPage_ExitImmersiveReply,
#endif
#if ENABLE(SANDBOX_EXTENSIONS)
    WebPage_ExtendSandboxForFilesFromOpenPanel,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_ExtendSelection,
    WebPage_ExtendSelectionForReplacement,
    WebPage_ExtendSelectionForReplacementReply,
    WebPage_ExtendSelectionReply,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPage_FailedToShowPopupMenu,
#endif
    WebPage_FindString,
#if ENABLE(IMAGE_ANALYSIS)
    WebPage_FindStringIncludingImages,
    WebPage_FindStringIncludingImagesReply,
#endif
    WebPage_FindStringMatches,
    WebPage_FindStringMatchesReply,
    WebPage_FindStringReply,
    WebPage_FindTextRangesForStringMatches,
    WebPage_FindTextRangesForStringMatchesReply,
#if PLATFORM(COCOA)
    WebPage_FirstRectForCharacterRangeAsync,
    WebPage_FirstRectForCharacterRangeAsyncReply,
#endif
    WebPage_FlushDeferredDidReceiveMouseEvent,
    WebPage_FlushDeferredIntersectionObservations,
    WebPage_FlushDeferredResizeEvents,
    WebPage_FlushDeferredScrollEvents,
#if PLATFORM(IOS_FAMILY)
    WebPage_FocusNextFocusedElement,
    WebPage_FocusNextFocusedElementReply,
    WebPage_FocusTextInputContextAndPlaceCaret,
    WebPage_FocusTextInputContextAndPlaceCaretReply,
#endif
    WebPage_FrameNameWasChangedInAnotherProcess,
    WebPage_FrameTreeSyncDataChangedInAnotherProcess,
    WebPage_FrameWasFocusedInAnotherProcess,
    WebPage_FrameWasRemovedInAnotherProcess,
#if ENABLE(GAMEPAD)
    WebPage_GamepadActivity,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_GenerateSyntheticEditingCommand,
#endif
    WebPage_GenerateTestReport,
    WebPage_GetAccessibilityTreeData,
    WebPage_GetAccessibilityTreeDataReply,
#if ENABLE(APPLICATION_MANIFEST)
    WebPage_GetApplicationManifest,
    WebPage_GetApplicationManifestReply,
#endif
    WebPage_GetBytecodeProfile,
    WebPage_GetBytecodeProfileReply,
#if PLATFORM(COCOA)
    WebPage_GetContentsAsAttributedString,
    WebPage_GetContentsAsAttributedStringForFrames,
    WebPage_GetContentsAsAttributedStringForFramesReply,
    WebPage_GetContentsAsAttributedStringReply,
#endif
#if ENABLE(MHTML)
    WebPage_GetContentsAsMHTMLData,
    WebPage_GetContentsAsMHTMLDataReply,
#endif
    WebPage_GetContentsAsString,
    WebPage_GetContentsAsStringReply,
    WebPage_GetFrameTree,
    WebPage_GetFrameTreeForBackForwardCacheEntry,
    WebPage_GetFrameTreeForBackForwardCacheEntryReply,
    WebPage_GetFrameTreeReply,
    WebPage_GetImageForFindMatch,
#if PLATFORM(COCOA)
    WebPage_GetImageMetadata,
    WebPage_GetImageMetadataReply,
    WebPage_GetInformationFromImageData,
    WebPage_GetInformationFromImageDataReply,
#endif
    WebPage_GetLoadedSubresourceDomains,
    WebPage_GetLoadedSubresourceDomainsReply,
    WebPage_GetMainResourceDataOfFrame,
    WebPage_GetMainResourceDataOfFrameReply,
#if PLATFORM(COCOA)
    WebPage_GetMarkedRangeAsync,
    WebPage_GetMarkedRangeAsyncReply,
#endif
    WebPage_GetPDFFirstPageSize,
    WebPage_GetPDFFirstPageSizeReply,
    WebPage_GetProcessDisplayName,
    WebPage_GetProcessDisplayNameReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_GetRectsAtSelectionOffsetWithText,
    WebPage_GetRectsAtSelectionOffsetWithTextReply,
    WebPage_GetRectsForGranularityWithSelectionOffset,
    WebPage_GetRectsForGranularityWithSelectionOffsetReply,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPage_GetRenderProcessInfo,
    WebPage_GetRenderProcessInfoReply,
#endif
    WebPage_GetRenderTreeExternalRepresentation,
    WebPage_GetRenderTreeExternalRepresentationReply,
    WebPage_GetResourceDataFromFrame,
    WebPage_GetResourceDataFromFrameReply,
    WebPage_GetSamplingProfilerOutput,
    WebPage_GetSamplingProfilerOutputReply,
#if PLATFORM(COCOA)
    WebPage_GetSelectedRangeAsync,
    WebPage_GetSelectedRangeAsyncReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_GetSelectionContext,
    WebPage_GetSelectionContextReply,
#endif
    WebPage_GetSelectionOrContentsAsString,
    WebPage_GetSelectionOrContentsAsStringReply,
    WebPage_GetSourceForFrame,
    WebPage_GetSourceForFrameReply,
    WebPage_GetTextFragmentMatch,
    WebPage_GetTextFragmentMatchReply,
    WebPage_GetTextFragmentRanges,
    WebPage_GetTextFragmentRangesReply,
#if PLATFORM(COCOA)
    WebPage_GetWebArchiveData,
    WebPage_GetWebArchiveDataReply,
#endif
    WebPage_GetWebArchiveOfFrameWithFileName,
    WebPage_GetWebArchiveOfFrameWithFileNameReply,
#if PLATFORM(COCOA)
    WebPage_GetWebArchivesForFrames,
    WebPage_GetWebArchivesForFramesReply,
#endif
    WebPage_GoToBackForwardItem,
    WebPage_GoToBackForwardItemWaitingForProcessLaunch,
#if PLATFORM(MAC)
    WebPage_HandleAcceptedCandidate,
#endif
#if PLATFORM(COCOA)
    WebPage_HandleAlternativeTextUIResult,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_HandleAutocorrectionContextRequest,
#endif
#if ENABLE(TWO_PHASE_CLICKS)
    WebPage_HandleDoubleTapForDoubleClickAtPoint,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_HandleTwoFingerTapAtPoint,
#endif
    WebPage_HandleWheelEvent,
    WebPage_HandleWheelEventReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_HardwareKeyboardAvailabilityChanged,
#endif
#if PLATFORM(COCOA)
    WebPage_HasMarkedText,
    WebPage_HasMarkedTextReply,
#endif
    WebPage_HasTextExtractionFilterRules,
    WebPage_HasTextExtractionFilterRulesReply,
#if ENABLE(VIDEO)
    WebPage_HideCaptionDisplaySettingsPreview,
#endif
    WebPage_HideFindUI,
    WebPage_HitTestAtPoint,
    WebPage_HitTestAtPointReply,
#if PLATFORM(MAC)
    WebPage_ImmediateActionDidCancel,
    WebPage_ImmediateActionDidComplete,
    WebPage_ImmediateActionDidUpdate,
#endif
    WebPage_IncreaseListLevel,
    WebPage_IndicateFindMatch,
    WebPage_InheritAccessibilityMode,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPage_InsertAttachment,
    WebPage_InsertAttachmentReply,
#endif
#if PLATFORM(COCOA)
    WebPage_InsertDictatedTextAsync,
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPage_InsertDroppedImagePlaceholders,
    WebPage_InsertDroppedImagePlaceholdersReply,
#endif
#if (PLATFORM(COCOA) && ENABLE(MULTI_REPRESENTATION_HEIC))
    WebPage_InsertMultiRepresentationHEIC,
#endif
#if PLATFORM(COCOA)
    WebPage_InsertTextAsync,
    WebPage_InsertTextPlaceholder,
    WebPage_InsertTextPlaceholderReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_InspectorNodeSearchEndedAtPosition,
    WebPage_InspectorNodeSearchMovedToPosition,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_IntelligenceTextAnimationsDidComplete,
#endif
    WebPage_InvalidateBackForwardListCache,
#if PLATFORM(COCOA)
    WebPage_IsMarkedTextRequiredForComposition,
    WebPage_IsMarkedTextRequiredForCompositionReply,
#endif
    WebPage_KeepBlobURLAliveForNewWindowNavigation,
    WebPage_KeyEvent,
    WebPage_KeyEventReply,
    WebPage_LastNavigationWasAppInitiated,
    WebPage_LastNavigationWasAppInitiatedReply,
    WebPage_ListenForLayoutMilestones,
    WebPage_LoadAlternateHTML,
    WebPage_LoadAndDecodeImage,
    WebPage_LoadAndDecodeImageReply,
    WebPage_LoadData,
    WebPage_LoadDataInFrame,
    WebPage_LoadDidCommitInAnotherProcess,
    WebPage_LoadRequest,
    WebPage_LoadRequestWaitingForProcessLaunch,
    WebPage_LoadSimulatedRequestAndResponse,
    WebPage_LoadURLInFrame,
#if USE(APPKIT)
    WebPage_LowercaseWord,
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    WebPage_MediaKeySystemWasDenied,
    WebPage_MediaKeySystemWasGranted,
#endif
#if ENABLE(MODEL_PROCESS) && ENABLE(DRAG_SUPPORT)
    WebPage_ModelDragEnded,
#endif
    WebPage_MouseEvent,
    WebPage_MouseEventReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_MoveSelectionAtBoundaryWithDirection,
    WebPage_MoveSelectionAtBoundaryWithDirectionReply,
    WebPage_MoveSelectionByOffset,
    WebPage_MoveSelectionByOffsetReply,
#endif
    WebPage_NavigateServiceWorkerClient,
    WebPage_NavigateServiceWorkerClientReply,
    WebPage_NotifyReportObservers,
    WebPage_NumberOfVisibilityAdjustmentRects,
    WebPage_NumberOfVisibilityAdjustmentRectsReply,
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    WebPage_OpenPDFWithPreview,
    WebPage_OpenPDFWithPreviewReply,
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    WebPage_PauseAllAnimations,
    WebPage_PauseAllAnimationsReply,
#endif
    WebPage_PauseAllMediaPlayback,
    WebPage_PauseAllMediaPlaybackReply,
#if PLATFORM(MAC)
    WebPage_PerformAccessibilitySearchInRemoteFrame,
    WebPage_PerformAccessibilitySearchInRemoteFrameReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_PerformActionOnElement,
    WebPage_PerformActionOnElementReply,
    WebPage_PerformActionOnElements,
#endif
#if PLATFORM(COCOA)
    WebPage_PerformDictionaryLookupAtLocation,
#endif
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT) || !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
    WebPage_PerformDragControllerAction,
    WebPage_PerformDragControllerActionReply,
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
    WebPage_PerformDragOperation,
    WebPage_PerformDragOperationReply,
#endif
    WebPage_PerformHitTestForMouseEvent,
    WebPage_PerformHitTestForMouseEventReply,
#if PLATFORM(MAC)
    WebPage_PerformImmediateActionHitTestAtLocation,
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    WebPage_PlayAllAnimations,
    WebPage_PlayAllAnimationsReply,
#endif
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPage_PlaybackTargetAvailabilityDidChange,
    WebPage_PlaybackTargetPickerWasDismissed,
    WebPage_PlaybackTargetSelected,
#endif
    WebPage_PostInjectedBundleMessage,
#if ENABLE(TWO_PHASE_CLICKS)
    WebPage_PotentialTapAtPosition,
    WebPage_PotentialTapAtPositionReply,
#endif
    WebPage_PreferencesDidChange,
    WebPage_PreferencesDidChangeDuringDOMPrintOperation,
#if PLATFORM(WPE) && ENABLE(WPE_PLATFORM) && (USE(GBM) || OS(ANDROID))
    WebPage_PreferredBufferFormatsDidChange,
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
    WebPage_PrepareSelectionForContextMenuWithLocationInView,
    WebPage_PrepareSelectionForContextMenuWithLocationInViewReply,
#endif
    WebPage_ProcessDidResume,
    WebPage_ProcessWillSuspend,
#if ENABLE(WRITING_TOOLS)
    WebPage_ProofreadingSessionDidReceiveSuggestions,
    WebPage_ProofreadingSessionDidReceiveSuggestionsReply,
    WebPage_ProofreadingSessionDidUpdateStateForSuggestion,
    WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinates,
    WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinatesReply,
#endif
    WebPage_ReapplyEditCommand,
    WebPage_ReapplyEditCommandReply,
#if PLATFORM(COCOA)
    WebPage_RegisterUIProcessAccessibilityTokens,
#endif
    WebPage_RegisterURLSchemeHandler,
    WebPage_ReleaseKeptBlobURLForNewWindowNavigation,
    WebPage_Reload,
    WebPage_RemoteDictionaryPopupInfoToRootView,
    WebPage_RemoteDictionaryPopupInfoToRootViewReply,
    WebPage_RemotePostMessage,
#if ENABLE(DATA_DETECTION)
    WebPage_RemoveDataDetectedLinks,
    WebPage_RemoveDataDetectedLinksReply,
#endif
    WebPage_RemoveLayerForFindOverlay,
    WebPage_RemoveLayerForFindOverlayReply,
#if PLATFORM(COCOA)
    WebPage_RemoveTextPlaceholder,
    WebPage_RemoveTextPlaceholderReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_ReplaceDictatedText,
#endif
    WebPage_ReplaceFoundTextRangeWithString,
#if ENABLE(IMAGE_ANALYSIS)
    WebPage_ReplaceImageForRemoveBackground,
#endif
    WebPage_ReplaceMatches,
    WebPage_ReplaceMatchesReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_ReplaceSelectedText,
#endif
#if PLATFORM(COCOA)
    WebPage_ReplaceSelectionWithPasteboardData,
#endif
#if PLATFORM(MAC)
    WebPage_RequestAcceptsFirstMouse,
#endif
#if PLATFORM(COCOA)
    WebPage_RequestActiveNowPlayingSessionInfo,
    WebPage_RequestActiveNowPlayingSessionInfoReply,
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPage_RequestAdditionalItemsForDragSession,
    WebPage_RequestAdditionalItemsForDragSessionReply,
#endif
    WebPage_RequestAllTargetableElements,
    WebPage_RequestAllTargetableElementsReply,
    WebPage_RequestAllTextAndRects,
    WebPage_RequestAllTextAndRectsReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_RequestAutocorrectionData,
    WebPage_RequestAutocorrectionDataReply,
    WebPage_RequestDocumentEditingContext,
    WebPage_RequestDocumentEditingContextReply,
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    WebPage_RequestDragStart,
    WebPage_RequestDragStartReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_RequestEvasionRectsAboveSelection,
    WebPage_RequestEvasionRectsAboveSelectionReply,
    WebPage_RequestFocusedElementInformation,
    WebPage_RequestFocusedElementInformationReply,
#endif
    WebPage_RequestFontAttributesAtSelectionStart,
    WebPage_RequestFontAttributesAtSelectionStartReply,
    WebPage_RequestImageBitmap,
    WebPage_RequestImageBitmapReply,
#if ENABLE(MODEL_PROCESS)
    WebPage_RequestInteractiveModelElementAtPoint,
#endif
    WebPage_RequestMediaPlaybackState,
    WebPage_RequestMediaPlaybackStateReply,
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
    WebPage_RequestPDFDisplayMode,
#endif
#if PLATFORM(COCOA)
    WebPage_RequestPositionInformation,
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
    WebPage_RequestRVItemInCurrentSelectedRange,
    WebPage_RequestRVItemInCurrentSelectedRangeReply,
#endif
    WebPage_RequestRectForFoundTextRange,
    WebPage_RequestRectForFoundTextRangeReply,
    WebPage_RequestTargetedElement,
    WebPage_RequestTargetedElementReply,
    WebPage_ResetPointerCapture,
    WebPage_ResetVisibilityAdjustmentsForTargetedElements,
    WebPage_ResetVisibilityAdjustmentsForTargetedElementsReply,
    WebPage_ResolveAccessibilityHitTestForTesting,
    WebPage_ResolveAccessibilityHitTestForTestingReply,
#if ENABLE(APP_HIGHLIGHTS)
    WebPage_RestoreAppHighlightsAndScrollToIndex,
#endif
    WebPage_RestoreSelectionInFocusedEditableElement,
    WebPage_RestoreWithFrameItem,
    WebPage_RestoreWithFrameItemReply,
    WebPage_Resume,
    WebPage_ResumeActiveDOMObjectsAndAnimations,
    WebPage_ResumeAllMediaPlayback,
    WebPage_ResumeAllMediaPlaybackReply,
    WebPage_ResumeReply,
    WebPage_RunJavaScriptInFrameInScriptWorld,
    WebPage_RunJavaScriptInFrameInScriptWorldReply,
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    WebPage_SavePDF,
    WebPage_SavePDFReply,
#endif
    WebPage_ScheduleFullEditorStateUpdate,
    WebPage_ScrollBy,
    WebPage_ScrollTextRangeToVisible,
    WebPage_ScrollToEdge,
    WebPage_ScrollToRect,
    WebPage_SelectAll,
    WebPage_SelectFindMatch,
    WebPage_SelectLastFoundRange,
    WebPage_SelectLastFoundRangeReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_SelectPositionAtBoundaryWithDirection,
    WebPage_SelectPositionAtBoundaryWithDirectionReply,
#endif
#if PLATFORM(COCOA)
    WebPage_SelectPositionAtPoint,
    WebPage_SelectPositionAtPointReply,
    WebPage_SelectTextWithGranularityAtPoint,
    WebPage_SelectTextWithGranularityAtPointReply,
    WebPage_SelectWithGesture,
    WebPage_SelectWithGestureReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SelectWithTwoTouches,
    WebPage_SelectWithTwoTouchesReply,
    WebPage_SelectWordBackward,
#endif
#if PLATFORM(MAC)
    WebPage_SemanticContextDidChange,
#endif
    WebPage_SendMessageToTargetBackend,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPage_SendMessageToWebProcessExtension,
    WebPage_SendMessageToWebProcessExtensionWithReply,
    WebPage_SendMessageToWebProcessExtensionWithReplyReply,
#endif
    WebPage_SendReportToEndpoints,
#if HAVE(APP_ACCENT_COLORS)
    WebPage_SetAccentColor,
#endif
    WebPage_SetActivityState,
    WebPage_SetActivityStateReply,
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
    WebPage_SetAllowedQueryParametersForAdvancedPrivacyProtections,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SetAllowsMediaDocumentInlinePlayback,
#endif
    WebPage_SetAlwaysShowsHorizontalScroller,
    WebPage_SetAlwaysShowsVerticalScroller,
#if ENABLE(APP_HIGHLIGHTS)
    WebPage_SetAppHighlightsVisibility,
#endif
    WebPage_SetAutoSizingShouldExpandToViewHeight,
    WebPage_SetBackgroundColor,
    WebPage_SetBackgroundExtendsBeyondPage,
    WebPage_SetBaseWritingDirection,
    WebPage_SetCanRunBeforeUnloadConfirmPanel,
    WebPage_SetCanRunModal,
    WebPage_SetCanShowPlaceholder,
    WebPage_SetCanUseCredentialStorage,
#if ENABLE(VIDEO)
    WebPage_SetCaptionDisplaySettingsPreviewProfileID,
#endif
#if PLATFORM(MAC)
    WebPage_SetCaretAnimatorType,
    WebPage_SetCaretBlinkingSuspended,
#endif
#if PLATFORM(COCOA)
    WebPage_SetCompositionAsync,
#endif
    WebPage_SetContentOffset,
    WebPage_SetControlledByAutomation,
    WebPage_SetCurrentHistoryItemForReattach,
    WebPage_SetCustomTextEncodingName,
#if HAVE(SPATIAL_TRACKING_LABEL)
    WebPage_SetDefaultSpatialTrackingLabel,
#endif
    WebPage_SetDefaultUnobscuredSize,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetDeviceOrientation,
#endif
#if PLATFORM(COCOA)
    WebPage_SetDictationStreamingOpacity,
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
    WebPage_SetDisplayCaptureEnvironment,
#endif
    WebPage_SetEditable,
    WebPage_SetEnableHorizontalRubberBanding,
    WebPage_SetEnableVerticalRubberBanding,
    WebPage_SetFixedLayoutSize,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetFocusedElementSelectedIndex,
    WebPage_SetFocusedElementValue,
#endif
#if PLATFORM(MAC)
    WebPage_SetFooterBannerHeight,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SetForceAlwaysUserScalable,
#endif
    WebPage_SetFramePrinting,
#if (PLATFORM(MAC) && ENABLE(SCROLL_POCKET_IN_FULLSCREEN))
    WebPage_SetFullScreenTitlebarOverlayIsDisplayed,
#endif
    WebPage_SetGapBetweenPages,
    WebPage_SetHasCustomUserAgent,
#if HAVE(NSREFRESHCONTROLLER)
    WebPage_SetHasRefreshController,
#endif
    WebPage_SetHasResourceLoadClient,
#if PLATFORM(MAC)
    WebPage_SetHeaderBannerHeight,
#endif
#if ENABLE(REMOTE_INSPECTOR)
    WebPage_SetIndicating,
#endif
    WebPage_SetInitialFocus,
    WebPage_SetInitialFocusReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetInsertionPointColor,
#endif
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
    WebPage_SetInteractionRegionsEnabled,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SetIsShowingInputViewForFocusedElement,
#endif
    WebPage_SetIsSuspended,
    WebPage_SetIsSuspendedReply,
    WebPage_SetIsTakingSnapshotsForApplicationSuspension,
#if HAVE(UIKIT_RESIZABLE_WINDOWS)
    WebPage_SetIsWindowResizingEnabled,
#endif
    WebPage_SetLastKnownMousePosition,
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
    WebPage_SetLinkDecorationFilteringData,
#endif
#if PLATFORM(COCOA)
    WebPage_SetMainFrameIsScrollable,
#endif
    WebPage_SetMaximumUnobscuredSize,
    WebPage_SetMayStartMediaWhenInWindow,
#if ENABLE(EXTENSION_CAPABILITIES)
    WebPage_SetMediaPlaybackEnvironment,
#endif
    WebPage_SetMediaVolume,
    WebPage_SetMinimumSizeForAutoLayout,
    WebPage_SetMinimumUnobscuredSize,
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    WebPage_SetMockCaptureDevicesInterrupted,
#endif
    WebPage_SetMuted,
    WebPage_SetMutedReply,
    WebPage_SetNeedsDOMWindowResizeEvent,
    WebPage_SetNeedsFixedContainerEdgesUpdate,
    WebPage_SetNeedsFontAttributes,
    WebPage_SetNeedsScrollGeometryUpdates,
#if !PLATFORM(COCOA)
    WebPage_SetObscuredContentInsets,
#endif
#if PLATFORM(COCOA)
    WebPage_SetObscuredContentInsetsFenced,
#endif
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    WebPage_SetOrientationForMediaCapture,
#endif
#if PLATFORM(MAC)
    WebPage_SetOverflowHeightForTopScrollEdgeEffect,
#endif
    WebPage_SetOverriddenMediaType,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetOverrideViewportArguments,
#endif
    WebPage_SetPageLength,
    WebPage_SetPaginationBehavesLikeColumns,
    WebPage_SetPaginationMode,
#if HAVE(AUDIT_TOKEN)
    WebPage_SetPresentingApplicationAuditTokenAndBundleIdentifier,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SetSceneIdentifier,
    WebPage_SetScreenIsBeingCaptured,
#endif
    WebPage_SetScrollPinningBehavior,
#if HAVE(NSVIEW_CORNER_CONFIGURATION)
    WebPage_SetScrollbarAvoidanceCornerRadii,
#endif
    WebPage_SetScrollbarOverlayStyle,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetSelectElementIsOpen,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_SetSelectionForActiveWritingToolsSession,
    WebPage_SetSelectionForActiveWritingToolsSessionReply,
#endif
    WebPage_SetShouldDispatchFakeMouseMoveEvents,
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    WebPage_SetShouldPlayToPlaybackTarget,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SetShouldRevealCurrentSelectionAfterInsertion,
#endif
    WebPage_SetShouldScaleViewToFitDocument,
    WebPage_SetShouldSuppressHDR,
    WebPage_SetSizeToContentAutoSizeMaximumSize,
#if PLATFORM(COCOA)
    WebPage_SetSmartInsertDeleteEnabled,
#endif
    WebPage_SetSuppressScrollbarAnimations,
#if PLATFORM(COCOA)
    WebPage_SetTextAsync,
#endif
#if !PLATFORM(COCOA)
    WebPage_SetTextForActivePopupMenu,
#endif
    WebPage_SetUnderPageBackgroundColorOverride,
    WebPage_SetUnderlayColor,
    WebPage_SetUseColorAppearance,
    WebPage_SetUseFixedLayout,
    WebPage_SetUserAgent,
    WebPage_SetUserInterfaceLayoutDirection,
#if PLATFORM(IOS_FAMILY)
    WebPage_SetViewportConfigurationViewLayoutSize,
#endif
    WebPage_SetViewportSizeForCSSViewportUnits,
#if PLATFORM(COCOA)
    WebPage_SetWritingSuggestion,
#endif
#if ENABLE(IMAGE_ANALYSIS)
    WebPage_ShouldAllowRemoveBackground,
    WebPage_ShouldAllowRemoveBackgroundReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_ShouldDismissKeyboardAfterTapAtPoint,
    WebPage_ShouldDismissKeyboardAfterTapAtPointReply,
#endif
#if ENABLE(VIDEO)
    WebPage_ShowCaptionDisplaySettingsPreview,
#endif
    WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteraction,
    WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteractionReply,
    WebPage_SimulateDeviceMotionChange,
    WebPage_SimulateDeviceOrientationChange,
#if ENABLE(SPEECH_SYNTHESIS)
    WebPage_SpeakingErrorOccurred,
#endif
#if ENABLE(MODEL_PROCESS)
    WebPage_StageModeSessionDidEnd,
    WebPage_StageModeSessionDidUpdate,
#endif
#if PLATFORM(COCOA)
    WebPage_StartAutoscrollAtPosition,
    WebPage_StartAutoscrollAtPositionReply,
#endif
    WebPage_StartDeferringIntersectionObservations,
    WebPage_StartDeferringResizeEvents,
    WebPage_StartDeferringScrollEvents,
#if PLATFORM(IOS_FAMILY)
    WebPage_StartInteractionWithElementContextOrPosition,
#endif
    WebPage_StartObservingNowPlayingMetadata,
#if ENABLE(VIDEO_PRESENTATION_MODE)
    WebPage_StartPlayingPredominantVideo,
    WebPage_StartPlayingPredominantVideoReply,
#endif
    WebPage_StartTextManipulations,
    WebPage_StartTextManipulationsReply,
#if ENABLE(IMAGE_ANALYSIS)
    WebPage_StartVisualTranslation,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_StopInteraction,
#endif
    WebPage_StopLoading,
    WebPage_StopLoadingDueToProcessSwap,
    WebPage_StopMediaCapture,
    WebPage_StopMediaCaptureReply,
    WebPage_StopObservingNowPlayingMetadata,
#if PLATFORM(IOS_FAMILY)
    WebPage_StoreSelectionForAccessibility,
#endif
    WebPage_Suspend,
    WebPage_SuspendActiveDOMObjectsAndAnimations,
    WebPage_SuspendAllMediaPlayback,
    WebPage_SuspendAllMediaPlaybackReply,
    WebPage_SuspendReply,
    WebPage_SuspendWithFrameItem,
    WebPage_SuspendWithFrameItemReply,
    WebPage_SwipeAnimationDidEnd,
    WebPage_SwipeAnimationDidStart,
#if USE(SYSTEM_PREVIEW)
    WebPage_SystemPreviewActionTriggered,
#endif
    WebPage_TakeRemoteSnapshot,
    WebPage_TakeRemoteSnapshotReply,
    WebPage_TakeSnapshot,
    WebPage_TakeSnapshotForTargetedElement,
    WebPage_TakeSnapshotForTargetedElementReply,
    WebPage_TakeSnapshotReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_TapHighlightAtPosition,
    WebPage_TextInputContextsInRect,
    WebPage_TextInputContextsInRectReply,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_TextPreviewDataForActiveWritingToolsSession,
    WebPage_TextPreviewDataForActiveWritingToolsSessionReply,
#endif
    WebPage_TopDocumentSyncDataChangedInAnotherProcess,
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
    WebPage_TouchEvent,
    WebPage_TouchEventReply,
#endif
    WebPage_TouchWithIdentifierWasRemoved,
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    WebPage_TriggerMockCaptureConfigurationChange,
#endif
    WebPage_TryClose,
    WebPage_TryCloseReply,
    WebPage_TryRestoreScrollPosition,
    WebPage_URLSchemeTaskDidComplete,
    WebPage_URLSchemeTaskDidPerformRedirection,
    WebPage_URLSchemeTaskDidReceiveData,
    WebPage_URLSchemeTaskDidReceiveResponse,
    WebPage_URLSchemeTaskWillPerformRedirection,
    WebPage_URLSchemeTaskWillPerformRedirectionReply,
    WebPage_UnapplyEditCommand,
    WebPage_UnapplyEditCommandReply,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPage_UpdateAttachmentAttributes,
    WebPage_UpdateAttachmentAttributesReply,
    WebPage_UpdateAttachmentIcon,
#endif
    WebPage_UpdateCORSDisablingPatterns,
    WebPage_UpdateCurrentModifierState,
    WebPage_UpdateFrameScrollingMode,
#if PLATFORM(COCOA)
    WebPage_UpdateMouseEventTargetAfterWindowAndViewFramesChanged,
#endif
    WebPage_UpdateOpener,
    WebPage_UpdateRemoteIntersectionObservers,
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    WebPage_UpdateRemotePageAccessibilityInheritedState,
#endif
    WebPage_UpdateRemotePageAccessibilityOffset,
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    WebPage_UpdateRemotePageAccessibilityScreenPosition,
#endif
    WebPage_UpdateRenderingWithForcedRepaint,
    WebPage_UpdateRenderingWithForcedRepaintReply,
#if PLATFORM(IOS_FAMILY)
    WebPage_UpdateSelectionWithDelta,
    WebPage_UpdateSelectionWithDeltaReply,
#endif
#if PLATFORM(COCOA)
    WebPage_UpdateSelectionWithExtentPoint,
    WebPage_UpdateSelectionWithExtentPointAndBoundary,
    WebPage_UpdateSelectionWithExtentPointAndBoundaryReply,
    WebPage_UpdateSelectionWithExtentPointReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_UpdateSelectionWithTouches,
    WebPage_UpdateSelectionWithTouchesReply,
#endif
    WebPage_UpdateTextExtractionFilterRules,
#if ENABLE(WRITING_TOOLS)
    WebPage_UpdateTextVisibilityForActiveWritingToolsSession,
    WebPage_UpdateTextVisibilityForActiveWritingToolsSessionReply,
    WebPage_UpdateUnderlyingTextVisibilityForTextAnimationID,
    WebPage_UpdateUnderlyingTextVisibilityForTextAnimationIDReply,
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    WebPage_UpdateUnderlyingTextVisibilityForTextEffectID,
    WebPage_UpdateUnderlyingTextVisibilityForTextEffectIDReply,
#endif
    WebPage_UpdateUserActivationState,
    WebPage_UpdateWebsitePolicies,
#if ENABLE(IMAGE_ANALYSIS)
    WebPage_UpdateWithTextRecognitionResult,
    WebPage_UpdateWithTextRecognitionResultReply,
#endif
#if USE(APPKIT)
    WebPage_UppercaseWord,
#endif
    WebPage_UseRedirectionForCurrentNavigation,
#if ENABLE(MEDIA_STREAM)
    WebPage_UserMediaAccessWasDenied,
    WebPage_UserMediaAccessWasGranted,
    WebPage_UserMediaAccessWasGrantedReply,
#endif
    WebPage_ValidateCommand,
    WebPage_ValidateCommandReply,
    WebPage_ViewWillEndLiveResize,
    WebPage_ViewWillStartLiveResize,
#if ENABLE(MEDIA_STREAM)
    WebPage_VoiceActivityDetected,
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    WebPage_VoicesDidChange,
#endif
    WebPage_WasLoadedWithDataTransferFromPrevalentResource,
#if USE(UICONTEXTMENU)
    WebPage_WillBeginContextMenuInteraction,
#endif
#if ENABLE(WRITING_TOOLS)
    WebPage_WillBeginWritingToolsSession,
    WebPage_WillBeginWritingToolsSessionReply,
    WebPage_WillEndWritingToolsSession,
    WebPage_WillEndWritingToolsSessionReply,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_WillInsertFinalDictationResult,
    WebPage_WillStartUserTriggeredZooming,
#endif
#if PLATFORM(COCOA)
    WebPage_WindowAndViewFramesChanged,
    WebPage_WindowAndViewFramesChangedReply,
#endif
    WebPage_WindowScreenDidChange,
#if ENABLE(WRITING_TOOLS)
    WebPage_WritingToolsSessionDidReceiveAction,
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    WebPage_ZoomPDFIn,
    WebPage_ZoomPDFOut,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_ClearClipboard,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPasteboardProxy_UpdateSupportedTypeIdentifiers,
    WebPasteboardProxy_WriteImageToPasteboard,
#endif
#if PLATFORM(IOS_FAMILY) || USE(LIBWPE) && !PLATFORM(WPE)
    WebPasteboardProxy_WriteStringToPasteboard,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_WriteToClipboard,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPasteboardProxy_WriteURLToPasteboard,
#endif
#if PLATFORM(IOS_FAMILY) || USE(LIBWPE) && !PLATFORM(WPE)
    WebPasteboardProxy_WriteWebContentToPasteboard,
#endif
    WebPermissionControllerProxy_Query,
    WebPermissionControllerProxy_QueryReply,
    WebPermissionController_permissionChanged,
    WebProcessPool_HandleMessage,
#if ENABLE(GAMEPAD)
    WebProcessPool_PlayGamepadEffect,
    WebProcessPool_PlayGamepadEffectReply,
#endif
    WebProcessPool_ReportWebContentCPUTime,
#if ENABLE(MODEL_PROCESS)
    WebProcessPool_StartedPlayingModels,
#endif
#if ENABLE(GAMEPAD)
    WebProcessPool_StartedUsingGamepads,
    WebProcessPool_StopGamepadEffects,
    WebProcessPool_StopGamepadEffectsReply,
#endif
#if ENABLE(MODEL_PROCESS)
    WebProcessPool_StoppedPlayingModels,
#endif
#if ENABLE(GAMEPAD)
    WebProcessPool_StoppedUsingGamepads,
    WebProcessPool_StoppedUsingGamepadsReply,
#endif
#if PLATFORM(COCOA)
    WebProcessProxy_CacheMediaMIMETypes,
    WebProcessProxy_CacheMediaSourceTypeSupported,
#endif
#if ENABLE(GPU_PROCESS)
    WebProcessProxy_CreateGPUProcessConnection,
#endif
#if (ENABLE(LOGD_BLOCKING_IN_WEBCONTENT) && ENABLE(STREAMING_IPC_IN_LOG_FORWARDING)) || (ENABLE(LOGD_BLOCKING_IN_WEBCONTENT) && !ENABLE(STREAMING_IPC_IN_LOG_FORWARDING))
    WebProcessProxy_CreateLogStream,
    WebProcessProxy_CreateLogStreamReply,
#endif
#if ENABLE(MODEL_PROCESS)
    WebProcessProxy_CreateModelProcessConnection,
#endif
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    WebProcessProxy_CreateServiceWorkerDebuggable,
    WebProcessProxy_CreateServiceWorkerDebuggableReply,
#endif
    WebProcessProxy_CreateSpeechRecognitionServer,
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    WebProcessProxy_DeleteServiceWorkerDebuggable,
#endif
    WebProcessProxy_DestroySpeechRecognitionServer,
    WebProcessProxy_DidCollectPrewarmInformation,
    WebProcessProxy_DidDestroyUserGestureToken,
    WebProcessProxy_DidExceedActiveMemoryLimit,
    WebProcessProxy_DidExceedCPULimit,
    WebProcessProxy_DidExceedInactiveMemoryLimit,
    WebProcessProxy_DidExceedMemoryFootprintThreshold,
    WebProcessProxy_DidPostMessage,
    WebProcessProxy_DidPostMessageReply,
    WebProcessProxy_DidReceiveBackgroundResponsivenessPing,
    WebProcessProxy_DisableSuddenTermination,
    WebProcessProxy_EnableSuddenTermination,
#if ENABLE(GPU_PROCESS)
    WebProcessProxy_GPUProcessConnectionDidBecomeUnresponsive,
#endif
#if ENABLE(NOTIFICATION_EVENT)
    WebProcessProxy_GetNotifications,
    WebProcessProxy_GetNotificationsReply,
#endif
    WebProcessProxy_MemoryPressureStatusChanged,
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    WebProcessProxy_SendMessageToInspector,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebProcessProxy_SendMessageToWebContext,
    WebProcessProxy_SendMessageToWebContextWithReply,
    WebProcessProxy_SendMessageToWebContextWithReplyReply,
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
    WebProcessProxy_SendWasmDebuggerResponse,
#endif
    WebProcessProxy_SetAppBadgeFromWorker,
#if HAVE(MEDIA_ACCESSIBILITY_FRAMEWORK)
    WebProcessProxy_SetCaptionDisplayMode,
    WebProcessProxy_SetCaptionLanguage,
#endif
#if HAVE(DISPLAY_LINK)
    WebProcessProxy_SetDisplayLinkPreferredFramesPerSecond,
    WebProcessProxy_StartDisplayLink,
    WebProcessProxy_StopDisplayLink,
#endif
    WebProcessProxy_StopResponsivenessTimer,
    WebProcessProxy_SystemBeep,
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
    WebProcessProxy_WasmDebugServerReady,
#endif
#if PLATFORM(COCOA)
    WebProcess_AccessibilityPreferencesDidChange,
#endif
#if ENABLE(MEDIA_STREAM)
    WebProcess_AddMockMediaDevice,
#endif
    WebProcess_BackgroundResponsivenessPing,
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
    WebProcess_BacklightLevelDidChange,
#endif
    WebProcess_BindAccessibilityFrameWithData,
    WebProcess_ClearCachedPage,
    WebProcess_ClearCachedPageReply,
    WebProcess_ClearCurrentModifierStateForTesting,
#if ENABLE(MEDIA_STREAM)
    WebProcess_ClearMockMediaDevices,
#endif
    WebProcess_ClearResourceLoadStatistics,
#if PLATFORM(MAC) || PLATFORM(MACCATALYST)
    WebProcess_ColorPreferencesDidChange,
#endif
#if HAVE(AUDIO_COMPONENT_SERVER_REGISTRATIONS)
    WebProcess_ConsumeAudioComponentRegistrations,
#endif
    WebProcess_ContentWorldDestroyed,
    WebProcess_CountWebPagesForTesting,
    WebProcess_CountWebPagesForTestingReply,
    WebProcess_CreateWebPage,
    WebProcess_DeleteAllCookies,
    WebProcess_DeleteAllCookiesReply,
    WebProcess_DeleteWebsiteData,
    WebProcess_DeleteWebsiteDataForOrigin,
    WebProcess_DeleteWebsiteDataForOriginReply,
    WebProcess_DeleteWebsiteDataForOrigins,
    WebProcess_DeleteWebsiteDataForOriginsReply,
    WebProcess_DeleteWebsiteDataReply,
    WebProcess_DestroyAutomationSessionProxy,
#if PLATFORM(COCOA)
    WebProcess_DidWriteToPasteboardAsynchronously,
    WebProcess_DisableURLSchemeCheckInDataDetectors,
#endif
#if HAVE(DISPLAY_LINK)
    WebProcess_DisplayDidRefresh,
#endif
#if (PLATFORM(COCOA) && ENABLE(REMOTE_INSPECTOR))
    WebProcess_EnableRemoteWebInspector,
#endif
    WebProcess_EnsureAutomationSessionProxy,
    WebProcess_EstablishRemoteWorkerContextConnectionToNetworkProcess,
    WebProcess_EstablishRemoteWorkerContextConnectionToNetworkProcessReply,
    WebProcess_FetchWebsiteData,
    WebProcess_FetchWebsiteDataReply,
    WebProcess_FullKeyboardAccessModeChanged,
#if ENABLE(GAMEPAD)
    WebProcess_GamepadConnected,
    WebProcess_GamepadDisconnected,
#endif
    WebProcess_GarbageCollectJavaScriptObjects,
    WebProcess_GetActivePagesOriginsForTesting,
    WebProcess_GetActivePagesOriginsForTestingReply,
#if ENABLE(NOTIFY_BLOCKING)
    WebProcess_GetNotifyStateForTesting,
    WebProcess_GetNotifyStateForTestingReply,
#endif
    WebProcess_GetStorageAreaMapCountForTesting,
    WebProcess_GetStorageAreaMapCountForTestingReply,
    WebProcess_GrantAccessToAssetServices,
#if (ENABLE(MEDIA_STREAM) && ENABLE(SANDBOX_EXTENSIONS))
    WebProcess_GrantUserMediaDeviceSandboxExtensions,
#endif
    WebProcess_HandleInjectedBundleMessage,
#if ENABLE(INITIALIZE_ACCESSIBILITY_ON_DEMAND)
    WebProcess_InitializeAccessibility,
#endif
    WebProcess_InitializeWebProcess,
    WebProcess_InitializeWebProcessReply,
    WebProcess_IsEnhancedSecurityEnabled,
    WebProcess_IsEnhancedSecurityEnabledReply,
    WebProcess_IsJITEnabled,
    WebProcess_IsJITEnabledReply,
    WebProcess_JSHandleDestroyed,
    WebProcess_MarkIsNoLongerPrewarmed,
#if PLATFORM(MAC)
    WebProcess_OpenDirectoryCacheInvalidated,
#endif
#if ENABLE(NOTIFY_BLOCKING)
    WebProcess_PostNotification,
    WebProcess_PostObserverNotification,
#endif
#if PLATFORM(COCOA)
    WebProcess_PowerSourceDidChange,
#endif
    WebProcess_PrepareToSuspend,
    WebProcess_PrepareToSuspendReply,
    WebProcess_PrewarmWithDomainInformation,
    WebProcess_ProcessDidResume,
#if PLATFORM(COCOA)
    WebProcess_RegisterAdditionalFonts,
    WebProcess_RegisterFontMap,
#endif
    WebProcess_RegisterServiceWorkerClients,
    WebProcess_RegisterServiceWorkerClientsReply,
    WebProcess_RegisterURLSchemeAsBypassingContentSecurityPolicy,
    WebProcess_RegisterURLSchemeAsCORSEnabled,
    WebProcess_RegisterURLSchemeAsCachePartitioned,
    WebProcess_RegisterURLSchemeAsCanDisplayOnlyIfCanRequest,
    WebProcess_RegisterURLSchemeAsDisplayIsolated,
    WebProcess_RegisterURLSchemeAsEmptyDocument,
    WebProcess_RegisterURLSchemeAsLocal,
#if ENABLE(ALL_LEGACY_REGISTERED_SPECIAL_URL_SCHEMES)
    WebProcess_RegisterURLSchemeAsNoAccess,
#endif
    WebProcess_RegisterURLSchemeAsSecure,
#if ENABLE(WK_WEB_EXTENSIONS)
    WebProcess_RegisterURLSchemeAsWebExtension,
#endif
    WebProcess_ReleaseMemory,
    WebProcess_ReleaseMemoryReply,
    WebProcess_ReloadExecutionContextsForOrigin,
    WebProcess_ReloadExecutionContextsForOriginReply,
#if ENABLE(MEDIA_STREAM)
    WebProcess_RemoveMockMediaDevice,
    WebProcess_ResetMockMediaDevices,
#endif
    WebProcess_RevokeAccessToAssetServices,
#if (ENABLE(MEDIA_STREAM) && ENABLE(SANDBOX_EXTENSIONS))
    WebProcess_RevokeUserMediaDeviceSandboxExtensions,
#endif
#if PLATFORM(MAC)
    WebProcess_ScrollerStylePreferenceChanged,
#endif
    WebProcess_SeedResourceLoadStatisticsForTesting,
    WebProcess_SeedResourceLoadStatisticsForTestingReply,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebProcess_SendMessageToWebProcessExtension,
#endif
    WebProcess_SendResourceLoadStatisticsDataImmediately,
    WebProcess_SendResourceLoadStatisticsDataImmediatelyReply,
    WebProcess_SetAlwaysUsesComplexTextCodePath,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebProcess_SetAvailableInputDevices,
#endif
    WebProcess_SetBackForwardCacheCapacity,
    WebProcess_SetCacheModel,
    WebProcess_SetDefaultRequestTimeoutInterval,
    WebProcess_SetDisableFontSubpixelAntialiasingForTesting,
    WebProcess_SetDomainRelaxationForbiddenForURLScheme,
    WebProcess_SetDomainsWithCrossPageStorageAccess,
    WebProcess_SetDomainsWithCrossPageStorageAccessReply,
    WebProcess_SetDomainsWithUserInteraction,
#if ENABLE(SERVICE_CONTROLS)
    WebProcess_SetEnabledServices,
#endif
    WebProcess_SetEnhancedAccessibility,
#if HAVE(MOUSE_DEVICE_OBSERVATION)
    WebProcess_SetHasMouseDevice,
#endif
#if HAVE(STYLUS_DEVICE_OBSERVATION)
    WebProcess_SetHasStylusDevice,
#endif
    WebProcess_SetHasSuspendedPageProxy,
    WebProcess_SetHiddenPageDOMTimerThrottlingIncreaseLimit,
#if ENABLE(GAMEPAD)
    WebProcess_SetInitialGamepads,
#endif
    WebProcess_SetInjectedBundleParameter,
    WebProcess_SetInjectedBundleParameters,
    WebProcess_SetIsInProcessCache,
    WebProcess_SetIsInProcessCacheReply,
    WebProcess_SetJavaScriptGarbageCollectorTimerEnabled,
#if HAVE(MEDIA_ACCESSIBILITY_FRAMEWORK)
    WebProcess_SetMediaAccessibilityPreferences,
    WebProcess_SetMediaAccessibilityPreferredCaptionDisplayMode,
    WebProcess_SetMediaAccessibilityPreferredLanguages,
#endif
#if PLATFORM(COCOA)
    WebProcess_SetMediaMIMETypes,
#endif
    WebProcess_SetMemoryCacheDisabled,
#if ENABLE(MEDIA_STREAM)
    WebProcess_SetMockMediaDeviceIsEphemeral,
#endif
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
    WebProcess_SetOptInCookiePartitioningEnabled,
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    WebProcess_SetResourceMonitorContentRuleList,
    WebProcess_SetResourceMonitorContentRuleListAsync,
    WebProcess_SetResourceMonitorContentRuleListAsyncReply,
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    WebProcess_SetScreenProperties,
#endif
    WebProcess_SetTextCheckerState,
    WebProcess_SetThirdPartyCookieBlockingMode,
    WebProcess_SetThirdPartyCookieBlockingModeReply,
    WebProcess_SetTrackingPreventionEnabled,
    WebProcess_SetWebsiteDataStoreParameters,
    WebProcess_StartMemorySampler,
    WebProcess_StopMemorySampler,
#if !ENABLE(REMOVE_XPC_AND_MACH_SANDBOX_EXTENSIONS_IN_WEBCONTENT)
    WebProcess_SwitchFromStaticFontRegistryToUserFontRegistry,
#endif
#if PLATFORM(MAC)
    WebProcess_SystemDidWake,
    WebProcess_SystemWillPowerOn,
    WebProcess_SystemWillSleep,
#endif
#if PLATFORM(COCOA)
    WebProcess_UnblockServicesRequiredByAccessibility,
#endif
    WebProcess_UpdateConsistentPrivacyQuirkFilter,
    WebProcess_UpdateDomainsWithStorageAccessQuirks,
    WebProcess_UpdateScriptTrackingPrivacyFilter,
    WebProcess_UpdateStorageAccessUserAgentStringQuirks,
#if PLATFORM(IOS_FAMILY)
    WebProcess_UserInterfaceIdiomDidChange,
#endif
    WebProcess_UserPreferredLanguagesChanged,
    WebRTCMonitor_NetworksChanged,
    WebRTCResolver_ResolvedAddressError,
    WebRTCResolver_SetResolvedAddress,
#if ENABLE(CONTENT_FILTERING)
    WebResourceLoader_ContentFilterDidBlockLoad,
#endif
    WebResourceLoader_DidBlockAuthenticationChallenge,
    WebResourceLoader_DidFailResourceLoad,
    WebResourceLoader_DidFailServiceWorkerLoad,
    WebResourceLoader_DidFinishResourceLoad,
    WebResourceLoader_DidReceiveData,
#if ENABLE(SHAREABLE_RESOURCE)
    WebResourceLoader_DidReceiveResource,
#endif
    WebResourceLoader_DidReceiveResponse,
    WebResourceLoader_DidSendData,
    WebResourceLoader_ServiceWorkerDidNotHandle,
    WebResourceLoader_SetServiceWorkerTimingInfo,
    WebResourceLoader_StopLoadingAfterXFrameOptionsOrContentSecurityPolicyDenied,
    WebResourceLoader_UpdateResultingClientIdentifier,
    WebResourceLoader_WillSendRequest,
    WebResourceLoader_WillSendRequestReply,
    WebSWClientConnection_FireUpdateFoundEvent,
    WebSWClientConnection_FocusServiceWorkerClient,
    WebSWClientConnection_FocusServiceWorkerClientReply,
    WebSWClientConnection_JobRejectedInServer,
    WebSWClientConnection_NotifyClientsOfControllerChange,
    WebSWClientConnection_NotifyRecordResponseBodyChunk,
    WebSWClientConnection_NotifyRecordResponseBodyEnd,
    WebSWClientConnection_PostMessageToServiceWorkerClient,
    WebSWClientConnection_RegistrationJobResolvedInServer,
#if ENABLE(CONTENT_EXTENSIONS)
    WebSWClientConnection_ReportNetworkUsageToWorkerClient,
#endif
    WebSWClientConnection_SetRegistrationLastUpdateTime,
    WebSWClientConnection_SetRegistrationUpdateViaCache,
    WebSWClientConnection_SetSWOriginTableIsImported,
    WebSWClientConnection_SetSWOriginTableSharedMemory,
    WebSWClientConnection_SetServiceWorkerClientIsControlled,
    WebSWClientConnection_SetServiceWorkerClientIsControlledReply,
    WebSWClientConnection_StartScriptFetchForServer,
    WebSWClientConnection_UpdateBackgroundFetchRegistration,
    WebSWClientConnection_UpdateRegistrationState,
    WebSWClientConnection_UpdateWorkerState,
    WebSWContextManagerConnection_CancelFetch,
    WebSWContextManagerConnection_Close,
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    WebSWContextManagerConnection_ConnectToInspector,
#endif
    WebSWContextManagerConnection_ContinueDidReceiveFetchResponse,
    WebSWContextManagerConnection_ConvertFetchToDownload,
#if ENABLE(SHAREABLE_RESOURCE) && PLATFORM(COCOA)
    WebSWContextManagerConnection_DidSaveScriptsToDisk,
#endif
#if ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)
    WebSWContextManagerConnection_DisconnectFromInspector,
    WebSWContextManagerConnection_DispatchMessageFromInspector,
#endif
    WebSWContextManagerConnection_FireActivateEvent,
    WebSWContextManagerConnection_FireBackgroundFetchClickEvent,
    WebSWContextManagerConnection_FireBackgroundFetchClickEventReply,
    WebSWContextManagerConnection_FireBackgroundFetchEvent,
    WebSWContextManagerConnection_FireBackgroundFetchEventReply,
    WebSWContextManagerConnection_FireInstallEvent,
    WebSWContextManagerConnection_FireNotificationEvent,
    WebSWContextManagerConnection_FireNotificationEventReply,
    WebSWContextManagerConnection_FirePushEvent,
    WebSWContextManagerConnection_FirePushEventReply,
    WebSWContextManagerConnection_FireUpdateFoundEvent,
    WebSWContextManagerConnection_InstallServiceWorker,
    WebSWContextManagerConnection_NavigationPreloadFailed,
    WebSWContextManagerConnection_NavigationPreloadIsReady,
    WebSWContextManagerConnection_PostMessageToServiceWorker,
    WebSWContextManagerConnection_SetInspectable,
    WebSWContextManagerConnection_SetRegistrationLastUpdateTime,
    WebSWContextManagerConnection_SetRegistrationUpdateViaCache,
    WebSWContextManagerConnection_SetThrottleState,
    WebSWContextManagerConnection_SetUserAgent,
    WebSWContextManagerConnection_StartFetch,
    WebSWContextManagerConnection_TerminateWorker,
#if ((ENABLE(REMOTE_INSPECTOR) && PLATFORM(COCOA)) && ENABLE(REMOTE_INSPECTOR_SERVICE_WORKER_AUTO_INSPECTION))
    WebSWContextManagerConnection_UnpauseServiceWorkerForRejectedAutomaticInspection,
#endif
    WebSWContextManagerConnection_UpdateAppInitiatedValue,
    WebSWContextManagerConnection_UpdatePreferencesStore,
    WebSWContextManagerConnection_UpdateRegistrationState,
    WebSWContextManagerConnection_UpdateWorkerState,
    WebSWServerConnection_AbortBackgroundFetch,
    WebSWServerConnection_AbortBackgroundFetchReply,
    WebSWServerConnection_AddCookieChangeSubscriptions,
    WebSWServerConnection_AddCookieChangeSubscriptionsReply,
    WebSWServerConnection_AddRoutes,
    WebSWServerConnection_AddRoutesReply,
    WebSWServerConnection_AddServiceWorkerRegistrationInServer,
    WebSWServerConnection_BackgroundFetchIdentifiers,
    WebSWServerConnection_BackgroundFetchIdentifiersReply,
    WebSWServerConnection_BackgroundFetchInformation,
    WebSWServerConnection_BackgroundFetchInformationReply,
    WebSWServerConnection_CookieChangeSubscriptions,
    WebSWServerConnection_CookieChangeSubscriptionsReply,
    WebSWServerConnection_DidResolveRegistrationPromise,
    WebSWServerConnection_DisableNavigationPreload,
    WebSWServerConnection_DisableNavigationPreloadReply,
    WebSWServerConnection_EnableNavigationPreload,
    WebSWServerConnection_EnableNavigationPreloadReply,
    WebSWServerConnection_FinishFetchingScriptInServer,
    WebSWServerConnection_GetNavigationPreloadState,
    WebSWServerConnection_GetNavigationPreloadStateReply,
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    WebSWServerConnection_GetNotifications,
    WebSWServerConnection_GetNotificationsReply,
#endif
    WebSWServerConnection_GetPushPermissionState,
    WebSWServerConnection_GetPushPermissionStateReply,
    WebSWServerConnection_GetPushSubscription,
    WebSWServerConnection_GetPushSubscriptionReply,
    WebSWServerConnection_GetRegistrations,
    WebSWServerConnection_GetRegistrationsReply,
    WebSWServerConnection_MatchBackgroundFetch,
    WebSWServerConnection_MatchBackgroundFetchReply,
    WebSWServerConnection_MatchRegistration,
    WebSWServerConnection_MatchRegistrationReply,
    WebSWServerConnection_PostMessageToServiceWorker,
    WebSWServerConnection_RegisterServiceWorkerClient,
    WebSWServerConnection_RegisterServiceWorkerInServer,
    WebSWServerConnection_RemoveCookieChangeSubscriptions,
    WebSWServerConnection_RemoveCookieChangeSubscriptionsReply,
    WebSWServerConnection_RemoveServiceWorkerRegistrationInServer,
    WebSWServerConnection_RetrieveRecordResponse,
    WebSWServerConnection_RetrieveRecordResponseBody,
    WebSWServerConnection_RetrieveRecordResponseReply,
    WebSWServerConnection_ScheduleJobInServer,
    WebSWServerConnection_ScheduleUnregisterJobInServer,
    WebSWServerConnection_ScheduleUnregisterJobInServerReply,
    WebSWServerConnection_SetNavigationPreloadHeaderValue,
    WebSWServerConnection_SetNavigationPreloadHeaderValueReply,
    WebSWServerConnection_SetThrottleState,
    WebSWServerConnection_StartBackgroundFetch,
    WebSWServerConnection_StartBackgroundFetchReply,
    WebSWServerConnection_StoreRegistrationsOnDisk,
    WebSWServerConnection_StoreRegistrationsOnDiskReply,
    WebSWServerConnection_SubscribeToPushService,
    WebSWServerConnection_SubscribeToPushServiceReply,
    WebSWServerConnection_TerminateWorkerFromClient,
    WebSWServerConnection_TerminateWorkerFromClientReply,
    WebSWServerConnection_UnregisterServiceWorkerClient,
    WebSWServerConnection_UnregisterServiceWorkerInServer,
    WebSWServerConnection_UnsubscribeFromPushService,
    WebSWServerConnection_UnsubscribeFromPushServiceReply,
    WebSWServerConnection_WhenRegistrationReady,
    WebSWServerConnection_WhenRegistrationReadyReply,
    WebSWServerConnection_WhenServiceWorkerIsTerminatedForTesting,
    WebSWServerConnection_WhenServiceWorkerIsTerminatedForTestingReply,
    WebSWServerToContextConnection_Claim,
    WebSWServerToContextConnection_ClaimReply,
    WebSWServerToContextConnection_DidFailHeartBeatCheck,
    WebSWServerToContextConnection_DidFinishActivation,
    WebSWServerToContextConnection_DidFinishInstall,
    WebSWServerToContextConnection_FindClientByVisibleIdentifier,
    WebSWServerToContextConnection_FindClientByVisibleIdentifierReply,
    WebSWServerToContextConnection_Focus,
    WebSWServerToContextConnection_FocusReply,
    WebSWServerToContextConnection_MatchAll,
    WebSWServerToContextConnection_MatchAllReply,
    WebSWServerToContextConnection_Navigate,
    WebSWServerToContextConnection_NavigateReply,
    WebSWServerToContextConnection_OpenWindow,
    WebSWServerToContextConnection_OpenWindowReply,
    WebSWServerToContextConnection_PostMessageToServiceWorkerClient,
    WebSWServerToContextConnection_ReportConsoleMessage,
    WebSWServerToContextConnection_ScriptContextFailedToStart,
    WebSWServerToContextConnection_ScriptContextStarted,
    WebSWServerToContextConnection_SetAsInspected,
    WebSWServerToContextConnection_SetScriptResource,
    WebSWServerToContextConnection_SetServiceWorkerHasPendingEvents,
    WebSWServerToContextConnection_SkipWaiting,
    WebSWServerToContextConnection_SkipWaitingReply,
    WebSWServerToContextConnection_WorkerTerminated,
    WebScreenOrientationManagerProxy_Lock,
    WebScreenOrientationManagerProxy_LockReply,
    WebScreenOrientationManagerProxy_SetShouldSendChangeNotification,
    WebScreenOrientationManagerProxy_Unlock,
    WebScreenOrientationManager_OrientationDidChange,
    WebSharedWorkerContextManagerConnection_Close,
    WebSharedWorkerContextManagerConnection_LaunchSharedWorker,
    WebSharedWorkerContextManagerConnection_PostConnectEvent,
    WebSharedWorkerContextManagerConnection_PostConnectEventReply,
    WebSharedWorkerContextManagerConnection_ResumeSharedWorker,
    WebSharedWorkerContextManagerConnection_SetUserAgent,
    WebSharedWorkerContextManagerConnection_SuspendSharedWorker,
    WebSharedWorkerContextManagerConnection_TerminateSharedWorker,
    WebSharedWorkerContextManagerConnection_UpdatePreferencesStore,
    WebSharedWorkerObjectConnection_FetchScriptInClient,
    WebSharedWorkerObjectConnection_FetchScriptInClientReply,
    WebSharedWorkerObjectConnection_NotifyWorkerObjectOfLoadCompletion,
    WebSharedWorkerObjectConnection_PostErrorToWorkerObject,
#if ENABLE(CONTENT_EXTENSIONS)
    WebSharedWorkerObjectConnection_ReportNetworkUsageToWorkerObject,
#endif
    WebSharedWorkerServerConnection_RequestSharedWorker,
    WebSharedWorkerServerConnection_ResumeForBackForwardCache,
    WebSharedWorkerServerConnection_SharedWorkerObjectIsGoingAway,
    WebSharedWorkerServerConnection_SuspendForBackForwardCache,
    WebSharedWorkerServerToContextConnection_PostErrorToWorkerObject,
    WebSharedWorkerServerToContextConnection_SharedWorkerTerminated,
    WebSocketChannel_DidClose,
    WebSocketChannel_DidConnect,
    WebSocketChannel_DidReceiveBinaryData,
    WebSocketChannel_DidReceiveHandshakeResponse,
    WebSocketChannel_DidReceiveMessageError,
    WebSocketChannel_DidReceiveText,
    WebSocketChannel_DidSendHandshakeRequest,
    WebSpeechRecognitionConnection_DidReceiveUpdate,
    WebTransportSession_DidDrain,
    WebTransportSession_DidFail,
    WebTransportSession_ReceiveBidirectionalStream,
    WebTransportSession_ReceiveDatagram,
    WebTransportSession_ReceiveIncomingUnidirectionalStream,
    WebTransportSession_StreamReceiveBytes,
    WebTransportSession_StreamReceiveError,
    WebTransportSession_StreamSendError,
#if ENABLE(CONTENT_EXTENSIONS)
    WebUserContentController_AddContentRuleLists,
#endif
    WebUserContentController_AddJSBuffer,
    WebUserContentController_AddUserScriptMessageHandlers,
    WebUserContentController_AddUserScripts,
    WebUserContentController_AddUserStyleSheets,
#if ENABLE(CONTENT_EXTENSIONS)
    WebUserContentController_RemoveAllContentRuleLists,
#endif
    WebUserContentController_RemoveAllUserScriptMessageHandlers,
    WebUserContentController_RemoveAllUserScriptMessageHandlersForWorlds,
    WebUserContentController_RemoveAllUserScripts,
    WebUserContentController_RemoveAllUserStyleSheets,
#if ENABLE(CONTENT_EXTENSIONS)
    WebUserContentController_RemoveContentRuleList,
#endif
    WebUserContentController_RemoveJSBuffer,
    WebUserContentController_RemoveUserScript,
    WebUserContentController_RemoveUserScriptMessageHandler,
    WebUserContentController_RemoveUserStyleSheet,
    CancelSyncMessageReply,
#if PLATFORM(COCOA)
    InitializeConnection,
#endif
    LegacySessionState,
    ProcessOutOfStreamMessage,
    SetStreamDestinationID,
    SyncMessageReply,
    FirstSynchronous,
    LastAsynchronous = FirstSynchronous - 1,
#if USE(AUDIO_SESSION)
    GPUConnectionToWebProcess_EnsureAudioSession,
#endif
#if ENABLE(IPC_TESTING_API)
    GPUConnectionToWebProcess_TakeInvalidMessageStringForTesting,
#endif
    IPCConnectionTester_SyncMessage,
    IPCStreamTester_CheckAutoreleasePool,
    IPCStreamTester_CheckInvalidMessages,
    IPCStreamTester_SyncCrashOnZero,
    IPCStreamTester_SyncMessage,
    IPCStreamTester_SyncMessageEmptyReply,
    IPCStreamTester_SyncMessageNotStreamEncodableBoth,
    IPCStreamTester_SyncMessageNotStreamEncodableReply,
    IPCStreamTester_SyncMessageReturningSharedMemory1,
    IPCTester_ReleaseConnectionTester,
    IPCTester_ReleaseStreamTester,
    IPCTester_StopMessageTesting,
    IPCTester_SyncPing,
    IPCTester_SyncPingEmptyReply,
#if ENABLE(IPC_TESTING_API)
    NetworkConnectionToWebProcess_AddSyntheticParkedLoaderForTesting,
#endif
    NetworkConnectionToWebProcess_BlobSize,
    NetworkConnectionToWebProcess_BlobType,
    NetworkConnectionToWebProcess_CookieRequestHeaderFieldValue,
    NetworkConnectionToWebProcess_CookiesEnabledSync,
    NetworkConnectionToWebProcess_CookiesForDOM,
    NetworkConnectionToWebProcess_DomCookiesForHost,
    NetworkConnectionToWebProcess_GetNetworkLoadInformationResponse,
    NetworkConnectionToWebProcess_GetNetworkLoadIntermediateInformation,
    NetworkConnectionToWebProcess_GetRawCookies,
#if USE(LIBRICE)
    NetworkConnectionToWebProcess_InitializeRiceBackend,
#endif
    NetworkConnectionToWebProcess_PerformSynchronousLoad,
#if ENABLE(IPC_TESTING_API)
    NetworkConnectionToWebProcess_RemoveSyntheticParkedLoaderForTesting,
    NetworkConnectionToWebProcess_TakeInvalidMessageStringForTesting,
#endif
    NetworkConnectionToWebProcess_TakeNetworkLoadInformationMetrics,
    NetworkConnectionToWebProcess_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply,
    NetworkProcessProxy_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply,
    NetworkProcess_ClearCrossOriginPreflightResultCacheForTesting,
    NetworkProcess_ProcessWillSuspendImminentlyForTestingSync,
    NetworkProcess_ResetServiceWorkerFetchTimeoutForTesting,
    NetworkProcess_SetCacheModelSynchronouslyForTesting,
    NetworkProcess_SetServiceWorkerFetchTimeoutForTesting,
    NetworkStorageManager_ConnectToStorageAreaSync,
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    NotificationManagerMessageHandler_GetPermissionStateSync,
#endif
#if ENABLE(WEBXR_LAYERS)
    PlatformXRSystem_CreateCompositionLayer,
#endif
#if USE(OPENXR)
    PlatformXRSystem_CreateLayerProjection,
#endif
    RemoteAdapter_RequestDevice,
    RemoteAudioSessionProxy_TryToSetActive,
    RemoteAudioVideoRendererProxyManager_AddTrack,
    RemoteAudioVideoRendererProxyManager_CurrentVideoFrame,
    RemoteBindGroup_UpdateExternalTextures,
    RemoteBuffer_GetMappedRange,
    RemoteCDMFactoryProxy_CreateCDM,
    RemoteCDMFactoryProxy_SupportsKeySystem,
    RemoteCDMInstanceProxy_CreateSession,
    RemoteCDMProxy_CreateInstance,
    RemoteCompositorIntegration_PaintCompositedResultsToCanvas,
    RemoteCompositorIntegration_PrepareForDisplay,
#if PLATFORM(COCOA)
    RemoteCompositorIntegration_RecreateRenderBuffers,
#endif
#if ENABLE(GPU_PROCESS_MODEL)
    RemoteGPU_CreateModelBacking,
#endif
    RemoteGPU_IsValid,
    RemoteGPU_RequestAdapter,
    RemoteGraphicsContextGL_ActiveAttribs,
    RemoteGraphicsContextGL_ActiveUniforms,
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_AddFoveation,
#endif
    RemoteGraphicsContextGL_CheckFramebufferStatus,
    RemoteGraphicsContextGL_ClientWaitSync,
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    RemoteGraphicsContextGL_CopyTextureFromVideoFrame,
#endif
#if ENABLE(WEBXR)
    RemoteGraphicsContextGL_EnableRequiredWebXRExtensions,
#endif
    RemoteGraphicsContextGL_FenceSync,
    RemoteGraphicsContextGL_GetActiveUniformBlockName,
    RemoteGraphicsContextGL_GetActiveUniformBlockiv,
    RemoteGraphicsContextGL_GetBooleanv,
    RemoteGraphicsContextGL_GetBufferParameteri,
    RemoteGraphicsContextGL_GetBufferSubDataInline,
    RemoteGraphicsContextGL_GetBufferSubDataSharedMemory,
    RemoteGraphicsContextGL_GetErrors,
    RemoteGraphicsContextGL_GetFloatv,
    RemoteGraphicsContextGL_GetFragDataLocation,
    RemoteGraphicsContextGL_GetFramebufferAttachmentParameteri,
    RemoteGraphicsContextGL_GetInteger64,
    RemoteGraphicsContextGL_GetInteger64EXT,
    RemoteGraphicsContextGL_GetInteger64i,
    RemoteGraphicsContextGL_GetIntegeri_v,
    RemoteGraphicsContextGL_GetIntegerv,
    RemoteGraphicsContextGL_GetInternalformativ,
    RemoteGraphicsContextGL_GetProgramInfoLog,
    RemoteGraphicsContextGL_GetProgrami,
    RemoteGraphicsContextGL_GetQuery,
    RemoteGraphicsContextGL_GetQueryObjectiEXT,
    RemoteGraphicsContextGL_GetQueryObjectui,
    RemoteGraphicsContextGL_GetQueryObjectui64EXT,
    RemoteGraphicsContextGL_GetQueryiEXT,
    RemoteGraphicsContextGL_GetRenderbufferParameteri,
    RemoteGraphicsContextGL_GetSamplerParameterf,
    RemoteGraphicsContextGL_GetSamplerParameteri,
    RemoteGraphicsContextGL_GetShaderInfoLog,
    RemoteGraphicsContextGL_GetShaderPrecisionFormat,
    RemoteGraphicsContextGL_GetShaderi,
    RemoteGraphicsContextGL_GetString,
    RemoteGraphicsContextGL_GetSynci,
    RemoteGraphicsContextGL_GetTexParameterf,
    RemoteGraphicsContextGL_GetTexParameteri,
    RemoteGraphicsContextGL_GetTransformFeedbackVarying,
    RemoteGraphicsContextGL_GetTranslatedShaderSourceANGLE,
    RemoteGraphicsContextGL_GetUniformBlockIndex,
    RemoteGraphicsContextGL_GetUniformfv,
    RemoteGraphicsContextGL_GetUniformiv,
    RemoteGraphicsContextGL_GetUniformuiv,
    RemoteGraphicsContextGL_GetVertexAttribOffset,
    RemoteGraphicsContextGL_IsBuffer,
    RemoteGraphicsContextGL_IsEnabled,
    RemoteGraphicsContextGL_IsFramebuffer,
    RemoteGraphicsContextGL_IsProgram,
    RemoteGraphicsContextGL_IsQuery,
    RemoteGraphicsContextGL_IsQueryEXT,
    RemoteGraphicsContextGL_IsRenderbuffer,
    RemoteGraphicsContextGL_IsSampler,
    RemoteGraphicsContextGL_IsShader,
    RemoteGraphicsContextGL_IsSync,
    RemoteGraphicsContextGL_IsTexture,
    RemoteGraphicsContextGL_IsTransformFeedback,
    RemoteGraphicsContextGL_IsVertexArray,
#if PLATFORM(COCOA) || USE(GRAPHICS_LAYER_WC) || USE(GBM) || !PLATFORM(COCOA) && !USE(GRAPHICS_LAYER_WC) && !USE(GBM)
    RemoteGraphicsContextGL_PrepareForDisplay,
#endif
    RemoteGraphicsContextGL_ReadPixelsInline,
    RemoteGraphicsContextGL_ReadPixelsSharedMemory,
#if ENABLE(MEDIA_STREAM) || ENABLE(WEB_CODECS)
    RemoteGraphicsContextGL_SurfaceBufferToVideoFrame,
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
    RemoteImageBufferSet_DynamicContentScalingDisplayList,
    RemoteImageBuffer_DynamicContentScalingDisplayList,
#endif
    RemoteImageBuffer_FilteredNativeImage,
    RemoteImageBuffer_FlushContextSync,
    RemoteImageBuffer_GetPixelBuffer,
    RemoteImageBuffer_GetPixelBufferWithNewMemory,
    RemoteLegacyCDMFactoryProxy_CreateCDM,
    RemoteLegacyCDMFactoryProxy_SupportsKeySystem,
    RemoteLegacyCDMProxy_CreateSession,
    RemoteLegacyCDMProxy_SupportsMIMEType,
    RemoteLegacyCDMSessionProxy_CachedKeyForKeyID,
    RemoteLegacyCDMSessionProxy_GenerateKeyRequest,
    RemoteLegacyCDMSessionProxy_Update,
    RemoteMediaPlayerManagerProxy_GetSupportedTypes,
    RemoteMediaPlayerManagerProxy_SupportsKeySystem,
    RemoteMediaPlayerManagerProxy_SupportsTypeAndCodecs,
#if PLATFORM(IOS_FAMILY)
    RemoteMediaPlayerProxy_AccessLog,
#endif
#if PLATFORM(COCOA)
    RemoteMediaPlayerProxy_ColorSpace,
#endif
#if PLATFORM(IOS_FAMILY)
    RemoteMediaPlayerProxy_ErrorLog,
#endif
    RemoteMediaPlayerProxy_IsCrossOrigin,
#if PLATFORM(COCOA)
    RemoteMediaPlayerProxy_NativeImageForCurrentTime,
#endif
    RemoteMediaPlayerProxy_VideoFrameForCurrentTimeIfChanged,
    RemoteMesh_PaintCurrentFrameToImageBuffer,
    RemoteRenderingBackend_NativeImageBitmap,
#if PLATFORM(COCOA)
    RemoteRenderingBackend_PrepareImageBufferSetsForDisplaySync,
    RemoteVideoFrameObjectHeap_ConvertFrameBuffer,
    RemoteVideoFrameObjectHeap_PixelBuffer,
#endif
    RiceBackend_GatherSocketAddresses,
    RiceBackend_ResolveAddressSync,
    WebBackForwardList_BackForwardAllItems,
    WebBackForwardList_BackForwardGoToItem,
    WebBackForwardList_BackForwardItemAtIndexForWebContent,
    WebBackForwardList_BackForwardListContainsItem,
    WebBackForwardList_BackForwardListCounts,
    WebPageProxy_AccessibilityScreenToRootView,
    WebPageProxy_BindRemoteAccessibilityFrames,
    WebPageProxy_CanUndoRedo,
    WebPageProxy_CheckGrammarOfString,
    WebPageProxy_CheckSpellingOfString,
#if USE(UNIFIED_TEXT_CHECKING)
    WebPageProxy_CheckTextOfParagraph,
#endif
    WebPageProxy_CreateNewPage,
    WebPageProxy_DecidePolicyForNavigationActionSync,
#if USE(DICTATION_ALTERNATIVES)
    WebPageProxy_DictationAlternatives,
#endif
#if PLATFORM(MAC)
    WebPageProxy_DismissCorrectionPanelSoon,
#endif
    WebPageProxy_ExceededDatabaseQuota,
#if PLATFORM(COCOA)
    WebPageProxy_ExecuteSavedCommandBySelector,
#endif
    WebPageProxy_ExecuteUndoRedo,
    WebPageProxy_FrameTextForTesting,
#if PLATFORM(COCOA)
    WebPageProxy_GetAttributedStringsForRemoteFrames,
#endif
    WebPageProxy_GetGuessesForWord,
#if PLATFORM(COCOA)
    WebPageProxy_GetIsSpeaking,
#endif
    WebPageProxy_GetWindowFrame,
    WebPageProxy_HandleSynchronousMessage,
#if PLATFORM(IOS_FAMILY)
    WebPageProxy_InterpretKeyEvent,
#endif
    WebPageProxy_LayerTreeAsTextForTesting,
    WebPageProxy_LoadRecentSearches,
    WebPageProxy_LoadSynchronousURLSchemeTask,
    WebPageProxy_PrintFrame,
    WebPageProxy_RenderTreeAsTextForTesting,
    WebPageProxy_RequestDOMPasteAccess,
    WebPageProxy_RootViewPointToScreen,
    WebPageProxy_RootViewRectToScreen,
    WebPageProxy_RootViewToAccessibilityScreen,
    WebPageProxy_RunBeforeUnloadConfirmPanel,
    WebPageProxy_RunJavaScriptAlert,
    WebPageProxy_RunJavaScriptConfirm,
    WebPageProxy_RunJavaScriptPrompt,
    WebPageProxy_ScreenToRootView,
    WebPageProxy_SerializeAndWrapCryptoKey,
#if ENABLE(ATTACHMENT_ELEMENT)
    WebPageProxy_SerializedAttachmentDataForIdentifiers,
#endif
    WebPageProxy_ShouldGoToBackForwardListItemSync,
#if ENABLE(SPEECH_SYNTHESIS)
    WebPageProxy_SpeechSynthesisVoiceList,
#endif
    WebPageProxy_SpellingUIIsShowing,
#if USE(APPKIT)
    WebPageProxy_SubstitutionsPanelIsShowing,
#endif
    WebPageProxy_UnwrapCryptoKey,
    WebPageTesting_IsEditingCommandEnabled,
    WebPage_BindRemoteAccessibilityFrames,
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    WebPage_ComputePagesForPrintingiOS,
#endif
    WebPage_FrameTextForTesting,
#if PLATFORM(MAC)
    WebPage_GetAccessibilityWebProcessDebugInfo,
#endif
#if PLATFORM(COCOA)
    WebPage_GetDataSelectionForPasteboard,
    WebPage_GetStringSelectionForPasteboard,
#endif
    WebPage_LayerTreeAsTextForTesting,
#if PLATFORM(COCOA)
    WebPage_ReadSelectionFromPasteboard,
#endif
    WebPage_RenderTreeAsTextForTesting,
#if PLATFORM(COCOA)
    WebPage_ShouldDelayWindowOrderingEvent,
#endif
#if PLATFORM(IOS_FAMILY)
    WebPage_SyncApplyAutocorrection,
#endif
    WebPage_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply,
#if PLATFORM(COCOA)
    WebPasteboardProxy_AddPasteboardTypes,
#endif
    WebPasteboardProxy_AllPasteboardItemInfo,
    WebPasteboardProxy_ContainsStringSafeForDOMToReadForType,
#if PLATFORM(COCOA)
    WebPasteboardProxy_ContainsURLStringSuitableForLoading,
    WebPasteboardProxy_GetNumberOfFiles,
    WebPasteboardProxy_GetPasteboardBufferForType,
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_GetPasteboardChangeCount,
#endif
#if PLATFORM(COCOA)
    WebPasteboardProxy_GetPasteboardColor,
#endif
    WebPasteboardProxy_GetPasteboardItemsCount,
#if PLATFORM(COCOA)
    WebPasteboardProxy_GetPasteboardPathnamesForType,
    WebPasteboardProxy_GetPasteboardStringForType,
    WebPasteboardProxy_GetPasteboardStringsForType,
#endif
#if PLATFORM(COCOA) || USE(LIBWPE) && !PLATFORM(WPE)
    WebPasteboardProxy_GetPasteboardTypes,
#endif
#if PLATFORM(COCOA)
    WebPasteboardProxy_GetPasteboardURL,
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_GetTypes,
#endif
    WebPasteboardProxy_InformationForItemAtIndex,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_ReadBuffer,
#endif
    WebPasteboardProxy_ReadBufferFromPasteboard,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_ReadFilePaths,
#endif
    WebPasteboardProxy_ReadStringFromPasteboard,
#if PLATFORM(GTK) || PLATFORM(WPE)
    WebPasteboardProxy_ReadText,
#endif
    WebPasteboardProxy_ReadURLFromPasteboard,
#if PLATFORM(COCOA)
    WebPasteboardProxy_SetPasteboardBufferForType,
    WebPasteboardProxy_SetPasteboardColor,
    WebPasteboardProxy_SetPasteboardStringForType,
    WebPasteboardProxy_SetPasteboardTypes,
    WebPasteboardProxy_SetPasteboardURL,
#endif
#if (PLATFORM(COCOA) && ENABLE(IPC_TESTING_API))
    WebPasteboardProxy_TestIPCSharedMemory,
#endif
    WebPasteboardProxy_TypesSafeForDOMToReadAndWrite,
#if PLATFORM(COCOA)
    WebPasteboardProxy_URLStringSuitableForLoading,
#endif
    WebPasteboardProxy_WriteCustomData,
#if PLATFORM(COCOA)
    WebPasteboardProxy_WriteWebArchiveToPasteBoard,
#endif
    WebProcessPool_HandleSynchronousMessage,
    WebProcessProxy_DidPostLegacySynchronousMessage,
    WebProcessProxy_GetNetworkProcessConnection,
#if PLATFORM(MAC) || PLATFORM(MACCATALYST)
    WebProcessProxy_IsAXAuthenticated,
#endif
    WebProcessProxy_SerializeAndWrapCryptoKey,
    WebProcessProxy_ShouldTerminate,
#if ENABLE(IPC_TESTING_API)
    WebProcessProxy_TakeInvalidMessageStringForTesting,
#endif
    WebProcessProxy_UnwrapCryptoKey,
    WebProcessProxy_WaitForSharedPreferencesForWebProcessToSync,
    WebScreenOrientationManagerProxy_CurrentOrientation,
    WrappedAsyncMessageForTesting,
    Count,
    Invalid = Count,
    Last = Count - 1
};

namespace Detail {
struct MessageDescription {
    ASCIILiteral description;
    ReceiverName receiverName;
    bool messageAllowedWhenWaitingForSyncReply : 1;
    bool messageAllowedWhenWaitingForUnboundedSyncReply : 1;
    bool isAsyncReply : 1;
    ProcessName dispatchedFrom;
    ProcessName dispatchedTo;
};

using MessageDescriptionsArray = std::array<MessageDescription, static_cast<size_t>(MessageName::Count) + 1>;
extern const MessageDescriptionsArray messageDescriptions;

}

inline ReceiverName receiverName(MessageName messageName)
{
    messageName = std::min(messageName, MessageName::Last);
    return Detail::messageDescriptions[static_cast<size_t>(messageName)].receiverName;
}

inline ASCIILiteral description(MessageName messageName)
{
    messageName = std::min(messageName, MessageName::Last);
    return Detail::messageDescriptions[static_cast<size_t>(messageName)].description;
}

inline bool messageAllowedWhenWaitingForSyncReply(MessageName messageName)
{
    messageName = std::min(messageName, MessageName::Last);
    return Detail::messageDescriptions[static_cast<size_t>(messageName)].messageAllowedWhenWaitingForSyncReply;
}

inline bool messageAllowedWhenWaitingForUnboundedSyncReply(MessageName messageName)
{
    messageName = std::min(messageName, MessageName::Last);
    return Detail::messageDescriptions[static_cast<size_t>(messageName)].messageAllowedWhenWaitingForUnboundedSyncReply;
}

inline bool isAsyncReply(MessageName messageName)
{
    messageName = std::min(messageName, MessageName::Last);
    return Detail::messageDescriptions[static_cast<size_t>(messageName)].isAsyncReply;
}

constexpr bool messageIsSync(MessageName name)
{
    return name >= MessageName::FirstSynchronous;
}

ASCIILiteral processLiteral(ProcessName);
ASCIILiteral dispatchedFrom(MessageName);
ASCIILiteral dispatchedTo(MessageName);

} // namespace IPC

namespace WTF {

template<> constexpr bool isValidEnum<IPC::MessageName>(std::underlying_type_t<IPC::MessageName> messageName)
{
    return messageName <= std::to_underlying(IPC::MessageName::Last);
}

} // namespace WTF
