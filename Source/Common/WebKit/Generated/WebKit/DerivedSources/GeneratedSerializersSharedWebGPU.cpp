/*
 * Copyright (C) 2022-2023 Apple Inc. All rights reserved.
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
#include "GeneratedSerializers.h"
#include "GeneratedWebKitSecureCoding.h"
#include <wtf/IsIncreasing.h>

#include "APIArray.h"
#include "APIDictionary.h"
#include "APIError.h"
#include "APIFrameHandle.h"
#include "APIGeometry.h"
#include "APINumber.h"
#include "APIObject.h"
#include "APIPageHandle.h"
#include "APIString.h"
#include "APIURL.h"
#include "APIURLRequest.h"
#include "APIURLResponse.h"
#include "APIUserContentURLPattern.h"
#include "AccessibilityPreferences.h"
#include "ArgumentCoders.h"
#if USE(SOUP)
#include "ArgumentCodersGLib.h"
#endif
#if PLATFORM(GTK)
#include "ArgumentCodersGtk.h"
#endif
#if OS(TIGHTOS)
#include "ArgumentCodersTightOS.h"
#endif
#if USE(UNIX_DOMAIN_SOCKETS)
#include "ArgumentCodersUnix.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "AudioTrackPrivateRemoteConfiguration.h"
#endif
#include "AuthenticationChallengeDisposition.h"
#include "AuxiliaryProcessCreationParameters.h"
#if ENABLE(MODEL_PROCESS)
#include "AuxiliaryProcessCreationParameters.h"
#endif
#include "BackgroundFetchChange.h"
#include "BackgroundFetchState.h"
#if ENABLE(GPU_PROCESS)
#include "BufferIdentifierSet.h"
#endif
#include "CacheModel.h"
#include "CallbackID.h"
#include "ContentWorldData.h"
#if ENABLE(CONTEXT_MENUS)
#include "ContextMenuContextData.h"
#endif
#include "CoordinateSystem.h"
#if USE(SKIA)
#include "CoreIPCSkColorSpace.h"
#endif
#if USE(SKIA)
#include "CoreIPCSkData.h"
#endif
#if USE(SKIA)
#include "CoreIPCSkFontStyleSlant.h"
#endif
#if USE(SKIA)
#include "CoreIPCSkString.h"
#endif
#include "DebuggableInfoData.h"
#if PLATFORM(IOS_FAMILY)
#include "DocumentEditingContext.h"
#endif
#include "DragControllerAction.h"
#include "DragEventForwardingData.h"
#include "EditingRange.h"
#include "EditorState.h"
#include "FileSystemStorageError.h"
#include "FileSystemSyncAccessHandleInfo.h"
#include "FocusedElementInformation.h"
#include "FormDataReference.h"
#include "FrameInfoData.h"
#include "FrameTreeCreationParameters.h"
#include "FrameTreeNodeData.h"
#include "FullScreenMediaDetails.h"
#if ENABLE(GPU_PROCESS)
#include "GPUProcessConnectionInfo.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "GPUProcessConnectionParameters.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "GPUProcessCreationParameters.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "GPUProcessMediaCodecCapabilities.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "GPUProcessPreferences.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "GPUProcessSessionParameters.h"
#endif
#if ENABLE(GAMEPAD)
#include "GamepadData.h"
#endif
#include "GoToBackForwardItemParameters.h"
#include "ITPThirdPartyData.h"
#include "ITPThirdPartyDataForSpecificFirstParty.h"
#include "ImageBufferBackendHandle.h"
#if ENABLE(GPU_PROCESS)
#include "ImageBufferSetIdentifier.h"
#endif
#include "ImageOptions.h"
#if ENABLE(GPU_PROCESS) && ENABLE(MEDIA_SOURCE)
#include "InitializationSegmentInfo.h"
#endif
#include "InjectUserScriptImmediately.h"
#include "InspectorExtensionTypes.h"
#include "JSHandleInfo.h"
#include "JavaScriptEvaluationResult.h"
#include "LayerTreeContext.h"
#include "LoadParameters.h"
#if ENABLE(GPU_PROCESS) && ENABLE(MEDIA_SOURCE)
#include "MediaDescriptionInfo.h"
#endif
#if ENABLE(MEDIA_STREAM)
#include "MediaDeviceSandboxExtensions.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "MediaOverridesForTesting.h"
#endif
#include "MediaPlaybackState.h"
#if ENABLE(MODEL_PROCESS)
#include "ModelProcessConnectionInfo.h"
#endif
#if ENABLE(MODEL_PROCESS)
#include "ModelProcessConnectionParameters.h"
#endif
#if ENABLE(MODEL_PROCESS)
#include "ModelProcessCreationParameters.h"
#endif
#include "MonotonicObjectIdentifier.h"
#include "NavigationActionData.h"
#include "NetworkActivityTracker.h"
#include "NetworkProcessConnectionInfo.h"
#include "NetworkProcessConnectionParameters.h"
#include "NetworkProcessCreationParameters.h"
#include "NetworkResourceLoadParameters.h"
#include "NetworkSessionCreationParameters.h"
#include "NodeHitTestResult.h"
#include "PDFDisplayMode.h"
#include "PlatformPopupMenuData.h"
#include "PolicyDecision.h"
#include "PreconnectRequest.h"
#if ENABLE(GPU_PROCESS)
#include "PrepareBackingStoreBuffersData.h"
#endif
#include "PrintInfo.h"
#include "PrivateClickMeasurementManagerInterface.h"
#include "ProvisionalFrameCreationParameters.h"
#if USE(LIBWEBRTC)
#include "RTCNetwork.h"
#endif
#if USE(LIBWEBRTC)
#include "RTCPacketOptions.h"
#endif
#if USE(LIBWEBRTC)
#include "RTCSocketCreationFlags.h"
#endif
#if (USE(LIBWEBRTC)) && (USE(LIBWEBRTC) && PLATFORM(COCOA))
#include "RTCWebKitEncodedFrameInfo.h"
#endif
#if USE(AUDIO_SESSION)
#include "RemoteAudioSessionConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "RemoteAudioVideoRendererState.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(ENCRYPTED_MEDIA)
#include "RemoteCDMConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(ENCRYPTED_MEDIA)
#include "RemoteCDMInstanceConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "RemoteGPURequestAdapterResponse.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
#include "RemoteGraphicsContextGLInitializationState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "RemoteImageBufferSetConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "RemoteMediaPlayerConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "RemoteMediaPlayerProxyConfiguration.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "RemoteMediaPlayerState.h"
#endif
#if ENABLE(GPU_PROCESS) && PLATFORM(IOS_FAMILY)
#include "RemoteMediaSessionHelper.h"
#endif
#if ENABLE(VIDEO) || ENABLE(WEB_AUDIO)
#include "RemoteMediaSessionState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "RemoteSerializedImageBufferIdentifier.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "RemoteVideoFrameIdentifier.h"
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "RemoteVideoFrameProxyProperties.h"
#endif
#if ENABLE(TOUCH_EVENTS)
#include "RemoteWebTouchEvent.h"
#endif
#include "RemoteWorkerInitializationData.h"
#include "RemoteWorkerType.h"
#include "ResourceLoadInfo.h"
#include "ResourceLoadStatisticsParameters.h"
#include "RunJavaScriptParameters.h"
#include "SameDocumentNavigationType.h"
#include "ScriptTrackingPrivacyFilter.h"
#if ENABLE(MOMENTUM_EVENT_DISPATCHER)
#include "ScrollingAccelerationCurve.h"
#endif
#include "ServiceWorkerTimingInfo.h"
#include "SessionState.h"
#include "SharedBufferReference.h"
#include "SharedFileHandle.h"
#include "SharedPreferencesForWebProcess.h"
#if ENABLE(GPU_PROCESS) && PLATFORM(COCOA) && ENABLE(VIDEO)
#include "SharedVideoFrame.h"
#endif
#include "StreamConnectionEncoder.h"
#include "StreamServerConnection.h"
#include "SyntheticEditingCommandType.h"
#if ENABLE(IPC_TESTING_API)
#include "TestParameter.h"
#endif
#include "TextManipulationParameters.h"
#include "TextRecognitionUpdateResult.h"
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "TextTrackPrivateRemoteConfiguration.h"
#endif
#include "TimeBasedEvictionMode.h"
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "TrackPrivateRemoteConfiguration.h"
#endif
#include "URLSchemeTaskParameters.h"
#include "UndoOrRedo.h"
#include "UnifiedOriginStorageLevel.h"
#if !PLATFORM(WPE) && !PLATFORM(GTK) && (USE(COORDINATED_GRAPHICS) || USE(TEXTURE_MAPPER))
#include "UpdateInfo.h"
#endif
#include "UserContentControllerParameters.h"
#include "UserData.h"
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include "VideoTrackPrivateRemoteConfiguration.h"
#endif
#if ENABLE(UI_SIDE_COMPOSITING)
#include "VisibleContentRectUpdateInfo.h"
#endif
#include "WebBackForwardListCounts.h"
#if ENABLE(CONTENT_EXTENSIONS)
#include "WebCompiledContentRuleListData.h"
#endif
#if ENABLE(CONTEXT_MENUS)
#include "WebContextMenuItemData.h"
#endif
#include "WebEvent.h"
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtension.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
#include "WebExtensionActionClickBehavior.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionAlarmParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
#include "WebExtensionBookmarksParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionCommandParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionContentWorldType.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionContext.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionContextParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionControllerParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionCookieParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionDataType.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionEventListenerType.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionFrameParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionMatchedRuleParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionMenuItemContextParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionMenuItemParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionMessageSenderParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionMessageTargetParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionRegisteredScriptParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionScriptInjectionParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionScriptInjectionResultParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
#include "WebExtensionSidebarParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionStorageAccessLevel.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionTab.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionTabParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionTabQueryParameters.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionWindow.h"
#endif
#if ENABLE(WK_WEB_EXTENSIONS)
#include "WebExtensionWindowParameters.h"
#endif
#include "WebFindOptions.h"
#include "WebFoundTextRange.h"
#include "WebFrameMetrics.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPUBindGroupDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBindGroupEntry.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBindGroupLayoutDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBindGroupLayoutEntry.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBlendComponent.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBlendState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBufferBinding.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBufferBindingLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUBufferDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUCanvasConfiguration.h"
#endif
#include "WebGPUColor.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPUColorTargetState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUCommandBufferDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUCommandEncoderDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUCompilationMessage.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUComputePassDescriptor.h"
#endif
#include "WebGPUComputePassTimestampWrites.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPUComputePipelineDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUDepthStencilState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUDeviceDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUError.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUExtent3D.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUExternalTextureBindingLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUExternalTextureDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUFragmentState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUImageCopyBuffer.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUImageCopyExternalImage.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUImageCopyTexture.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUImageCopyTextureTagged.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUImageDataLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUInternalError.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUMultisampleState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUObjectDescriptorBase.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUOrigin2D.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUOrigin3D.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUOutOfMemoryError.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUPipelineDescriptorBase.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUPipelineLayoutDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUPresentationContextDescriptor.h"
#endif
#include "WebGPUPrimitiveState.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPUPrimitiveState.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUProgrammableStage.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUQuerySetDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderBundleDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderBundleEncoderDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderPassColorAttachment.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderPassDepthStencilAttachment.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderPassDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderPassLayout.h"
#endif
#include "WebGPURenderPassTimestampWrites.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPURenderPipelineDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPURequestAdapterOptions.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUSamplerBindingLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUSamplerDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUShaderModuleCompilationHint.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUShaderModuleDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUStencilFaceState.h"
#endif
#include "WebGPUStorageTextureBindingLayout.h"
#if ENABLE(GPU_PROCESS)
#include "WebGPUStorageTextureBindingLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUSupportedFeatures.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUSupportedLimits.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUTextureBindingLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUTextureDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUTextureViewDescriptor.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUValidationError.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUVertexAttribute.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUVertexBufferLayout.h"
#endif
#if ENABLE(GPU_PROCESS)
#include "WebGPUVertexState.h"
#endif
#if ENABLE(MAC_GESTURE_EVENTS)
#include "WebGestureEvent.h"
#endif
#include "WebHitTestResultData.h"
#include "WebIDBResult.h"
#include "WebImage.h"
#include "WebKeyboardEvent.h"
#include "WebMouseEvent.h"
#include "WebNavigationDataStore.h"
#include "WebPageCreationParameters.h"
#include "WebPageGroupData.h"
#include "WebPageNetworkParameters.h"
#include "WebPopupItem.h"
#include "WebPreferencesStore.h"
#include "WebProcessCreationParameters.h"
#include "WebProcessDataStoreParameters.h"
#if ENABLE(SPEECH_SYNTHESIS)
#include "WebSpeechSynthesisVoice.h"
#endif
#if ENABLE(TOUCH_EVENTS)
#include "WebTouchEvent.h"
#endif
#include "WebUserContentControllerDataTypes.h"
#include "WebWheelEvent.h"
#include "WebsiteAutoplayPolicy.h"
#include "WebsiteAutoplayQuirk.h"
#include "WebsiteData.h"
#include "WebsiteDataFetchOption.h"
#include "WebsiteDataStoreParameters.h"
#include "WebsiteDataType.h"
#include "WebsitePoliciesData.h"
#include "WebsitePopUpPolicy.h"
#include "WebsitePushAndNotificationsEnabledPolicy.h"
#include "WriteWebArchiveToPasteBoardResult.h"
#if ENABLE(WEBXR)
#include "XRDeviceInfo.h"
#endif
#include <JavaScriptCore/ArrayBuffer.h>
#include <JavaScriptCore/ConsoleTypes.h>
#include <JavaScriptCore/InspectorFrontendChannel.h>
#include <JavaScriptCore/InspectorTarget.h>
#include <JavaScriptCore/SourceTaintedOrigin.h>
#include <JavaScriptCore/WasmModule.h>
#if USE(SYSTEM_PREVIEW)
#include <WebCore/ARKitBadgeSystemImage.h>
#endif
#include <WebCore/AXCoreObject.h>
#include <WebCore/AXObjectCache.h>
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
#include <WebCore/AXObjectCache.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/AXObjectCache.h>
#endif
#include <WebCore/AXSearchManager.h>
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffect.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectBasicShape.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectBasicShapePath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectBoxPath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectCircleFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectClipPath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectEllipseFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectInsetFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOffsetAnchor.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOffsetDistance.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOffsetPath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOffsetPosition.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOffsetRotate.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectOpacity.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectPathFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectPolygonFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectRayFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectRayPath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectReferencePath.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectShapeFunction.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectTransformOrigin.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedEffectValues.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AcceleratedTimeline.h>
#endif
#include <WebCore/AffineTransform.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/AllAcceptedCredentialsOptions.h>
#endif
#include <WebCore/Allowlist.h>
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/AnimationEffectTiming.h>
#endif
#if ENABLE(APP_HIGHLIGHTS)
#include <WebCore/AppHighlight.h>
#endif
#if USE(APPKIT)
#include <WebCore/AppKitControlSystemImage.h>
#endif
#if ENABLE(APPLE_PAY_AMS_UI) && ENABLE(PAYMENT_REQUEST)
#include <WebCore/ApplePayAMSUIRequest.h>
#endif
#if ENABLE(APPLE_PAY_AUTOMATIC_RELOAD_PAYMENTS)
#include <WebCore/ApplePayAutomaticReloadPaymentRequest.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayButtonPart.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayContactField.h>
#endif
#if ENABLE(APPLE_PAY_COUPON_CODE)
#include <WebCore/ApplePayCouponCodeUpdate.h>
#endif
#if ENABLE(APPLE_PAY_SHIPPING_METHOD_DATE_COMPONENTS_RANGE)
#include <WebCore/ApplePayDateComponents.h>
#endif
#if ENABLE(APPLE_PAY_SHIPPING_METHOD_DATE_COMPONENTS_RANGE)
#include <WebCore/ApplePayDateComponentsRange.h>
#endif
#if ENABLE(APPLE_PAY_DEFERRED_PAYMENTS)
#include <WebCore/ApplePayDeferredPaymentRequest.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayDetailsUpdateBase.h>
#endif
#if ENABLE(APPLE_PAY_DISBURSEMENTS)
#include <WebCore/ApplePayDisbursementRequest.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayError.h>
#endif
#if ENABLE(APPLE_PAY_INSTALLMENTS)
#include <WebCore/ApplePayInstallmentConfigurationWebCore.h>
#endif
#if ENABLE(APPLE_PAY_INSTALLMENTS)
#include <WebCore/ApplePayInstallmentItem.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayLineItem.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayLogoSystemImage.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayPaymentAuthorizationResult.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayPaymentMethodUpdate.h>
#endif
#if ENABLE(APPLE_PAY_PAYMENT_ORDER_DETAILS)
#include <WebCore/ApplePayPaymentOrderDetails.h>
#endif
#if ENABLE(APPLE_PAY_MULTI_MERCHANT_PAYMENTS)
#include <WebCore/ApplePayPaymentTokenContext.h>
#endif
#if ENABLE(APPLE_PAY_RECURRING_PAYMENTS)
#include <WebCore/ApplePayRecurringPaymentRequest.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePaySetupConfiguration.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayShippingContactUpdate.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayShippingMethod.h>
#endif
#if ENABLE(APPLE_PAY)
#include <WebCore/ApplePayShippingMethodUpdate.h>
#endif
#if HAVE(CORE_MATERIAL)
#include <WebCore/AppleVisualEffect.h>
#endif
#if ENABLE(APPLICATION_MANIFEST)
#include <WebCore/ApplicationManifest.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/ArchiveResource.h>
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
#include <WebCore/AttachmentAssociatedElement.h>
#endif
#if USE(AUDIO_SESSION)
#include <WebCore/AudioSession.h>
#endif
#if ENABLE(VIDEO)
#include <WebCore/AudioTrackPrivate.h>
#endif
#include <WebCore/AuthenticationChallenge.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/AuthenticationExtensionsClientInputs.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/AuthenticationExtensionsClientOutputs.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/AuthenticatorResponseData.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/AuthenticatorSelectionCriteria.h>
#endif
#include <WebCore/AutocapitalizeTypes.h>
#include <WebCore/Autofill.h>
#include <WebCore/AutoplayEvent.h>
#include <WebCore/BackgroundFetchFailureReason.h>
#include <WebCore/BackgroundFetchInformation.h>
#include <WebCore/BackgroundFetchOptions.h>
#include <WebCore/BackgroundFetchRecordInformation.h>
#include <WebCore/BackgroundFetchRequest.h>
#include <WebCore/BackgroundFetchResult.h>
#include <WebCore/BackgroundFetchUIOptions.h>
#if ENABLE(GPU_PROCESS)
#include <WebCore/BarcodeDetectorOptionsInterface.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/BarcodeFormatInterface.h>
#endif
#include <WebCore/BlobPart.h>
#include <WebCore/BufferSource.h>
#include <WebCore/ButtonPart.h>
#if PLATFORM(COCOA)
#include <WebCore/CAAudioStreamDescription.h>
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/CDMInstance.h>
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/CDMInstanceSession.h>
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/CDMKeySystemConfiguration.h>
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/CDMMediaCapability.h>
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/CDMPrivate.h>
#endif
#include <WebCore/COEPInheritenceViolationReportBody.h>
#include <WebCore/CORPViolationReportBody.h>
#include <WebCore/CSPViolationReportBody.h>
#include <WebCore/CSSFilterRenderer.h>
#include <WebCore/CSSValueKey.h>
#include <WebCore/CacheQueryOptions.h>
#include <WebCore/CanvasActivityRecord.h>
#if ENABLE(VIDEO)
#include <WebCore/CaptionUserPreferences.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/CaptureDevice.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/CaptureDeviceWithCapabilities.h>
#endif
#if PLATFORM(MAC)
#include <WebCore/CaretAnimator.h>
#endif
#include <WebCore/CertificateInfo.h>
#include <WebCore/CharacterRange.h>
#include <WebCore/ClientOrigin.h>
#include <WebCore/Color.h>
#include <WebCore/ColorInterpolationMethod.h>
#include <WebCore/ColorTypes.h>
#include <WebCore/ColorWellPart.h>
#include <WebCore/CompositionHighlight.h>
#include <WebCore/CompositionUnderline.h>
#include <WebCore/ContactInfo.h>
#include <WebCore/ContactsRequestData.h>
#if ENABLE(CONTENT_EXTENSIONS)
#include <WebCore/ContentRuleListMatchedRule.h>
#endif
#if ENABLE(CONTENT_EXTENSIONS)
#include <WebCore/ContentRuleListResults.h>
#endif
#include <WebCore/ContentSecurityPolicy.h>
#include <WebCore/ContentSecurityPolicyResponseHeaders.h>
#include <WebCore/ContentType.h>
#if ENABLE(CONTEXT_MENUS)
#include <WebCore/ContextMenuContext.h>
#endif
#include <WebCore/ContextMenuItem.h>
#include <WebCore/ControlPart.h>
#include <WebCore/ControlStyle.h>
#include <WebCore/Cookie.h>
#include <WebCore/CookieChangeSubscription.h>
#include <WebCore/CookieStoreGetOptions.h>
#include <WebCore/CornerRadii.h>
#include <WebCore/Credential.h>
#if PLATFORM(COCOA)
#include <WebCore/Credential.h>
#endif
#if USE(CURL)
#include <WebCore/Credential.h>
#endif
#if USE(SOUP)
#include <WebCore/Credential.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/CredentialPropertiesOutput.h>
#endif
#include <WebCore/CrossOriginAccessControl.h>
#include <WebCore/CrossOriginEmbedderPolicy.h>
#include <WebCore/CrossOriginOpenerPolicy.h>
#include <WebCore/CrossSiteNavigationDataTransfer.h>
#include <WebCore/CryptoKeyData.h>
#if USE(CURL)
#include <WebCore/CurlProxySettings.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/CurrentUserDetailsOptions.h>
#endif
#include <WebCore/Cursor.h>
#include <WebCore/CustomHeaderFields.h>
#if ENABLE(DOM_AUDIO_SESSION)
#include <WebCore/DOMAudioSession.h>
#endif
#include <WebCore/DOMCacheEngine.h>
#include <WebCore/DOMPasteAccess.h>
#if ENABLE(DATA_DETECTION)
#include <WebCore/DataDetectorElementInfo.h>
#endif
#if ENABLE(DATA_DETECTION)
#include <WebCore/DataDetectorType.h>
#endif
#include <WebCore/DataListSuggestionInformation.h>
#include <WebCore/DateTimeChooserParameters.h>
#include <WebCore/DeprecationReportBody.h>
#if !(USE(CG) || USE(SKIA))
#include <WebCore/DestinationColorSpace.h>
#endif
#if USE(CG) || USE(SKIA)
#include <WebCore/DestinationColorSpace.h>
#endif
#if ENABLE(WEB_RTC)
#include <WebCore/DetachedRTCDataChannel.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/DetectedBarcodeInterface.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/DetectedFaceInterface.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/DetectedTextInterface.h>
#endif
#include <WebCore/DeviceOrientationOrMotionPermissionState.h>
#include <WebCore/DiagnosticLoggingClient.h>
#include <WebCore/DiagnosticLoggingDomain.h>
#include <WebCore/DictationAlternative.h>
#include <WebCore/DictionaryPopupInfo.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/DigitalCredentialsMobileDocumentRequestData.h>
#endif
#if (ENABLE(WEB_AUTHN)) && (ENABLE(ISO18013_DOCUMENT_REQUEST_INFO))
#include <WebCore/DigitalCredentialsMobileDocumentRequestDataWithRequestInfo.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/DigitalCredentialsRequestData.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/DigitalCredentialsResponseData.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/DigitalCredentialsSecurityOriginData.h>
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
#include <WebCore/DisplayCapturePromptType.h>
#endif
#include <WebCore/DisplayUpdate.h>
#include <WebCore/DistantLightSource.h>
#include <WebCore/Document.h>
#include <WebCore/DocumentClasses.h>
#include <WebCore/DocumentLoader.h>
#include <WebCore/DocumentSecurityPolicy.h>
#include <WebCore/DocumentStorageAccess.h>
#include <WebCore/DocumentSyncData.h>
#include <WebCore/DoublePoint.h>
#include <WebCore/DoubleRect.h>
#include <WebCore/DoubleSize.h>
#include <WebCore/DragData.h>
#if ENABLE(DRAG_SUPPORT)
#include <WebCore/DragData.h>
#endif
#include <WebCore/DragImage.h>
#include <WebCore/DragItem.h>
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
#include <WebCore/DynamicContentScalingDisplayList.h>
#endif
#include <WebCore/ElementAnimationContext.h>
#include <WebCore/ElementContext.h>
#include <WebCore/ElementTargetingTypes.h>
#include <WebCore/EventHandler.h>
#include <WebCore/EventInit.h>
#include <WebCore/EventRegion.h>
#include <WebCore/EventTrackingRegions.h>
#include <WebCore/Exception.h>
#include <WebCore/ExceptionData.h>
#include <WebCore/ExceptionDetails.h>
#include <WebCore/FEBlend.h>
#include <WebCore/FEColorMatrix.h>
#include <WebCore/FEComponentTransfer.h>
#include <WebCore/FEComposite.h>
#include <WebCore/FEConvolveMatrix.h>
#include <WebCore/FEDiffuseLighting.h>
#include <WebCore/FEDisplacementMap.h>
#include <WebCore/FEDropShadow.h>
#include <WebCore/FEFlood.h>
#include <WebCore/FEGaussianBlur.h>
#include <WebCore/FEImage.h>
#include <WebCore/FEMerge.h>
#include <WebCore/FEMorphology.h>
#include <WebCore/FEOffset.h>
#include <WebCore/FESpecularLighting.h>
#include <WebCore/FETile.h>
#include <WebCore/FETurbulence.h>
#if ENABLE(GPU_PROCESS)
#include <WebCore/FaceDetectorOptionsInterface.h>
#endif
#include <WebCore/FetchOptions.h>
#include <WebCore/FileChooser.h>
#include <WebCore/FileSystemHandleInfo.h>
#include <WebCore/FileSystemWriteCommandType.h>
#if ENABLE(MEDIA_STREAM)
#include <WebCore/FillLightMode.h>
#endif
#include <WebCore/Filter.h>
#include <WebCore/FilterEffect.h>
#include <WebCore/FilterEffectGeometry.h>
#include <WebCore/FilterFunction.h>
#include <WebCore/FilterOperation.h>
#if !USE(COORDINATED_GRAPHICS)
#include <WebCore/FilterOperation.h>
#endif
#if !USE(COORDINATED_GRAPHICS)
#include <WebCore/FilterOperations.h>
#endif
#include <WebCore/FilterRenderingMode.h>
#include <WebCore/FixedContainerEdges.h>
#include <WebCore/FloatLine.h>
#include <WebCore/FloatPoint.h>
#include <WebCore/FloatPoint3D.h>
#include <WebCore/FloatQuad.h>
#include <WebCore/FloatRect.h>
#include <WebCore/FloatRoundedRect.h>
#include <WebCore/FloatSegment.h>
#include <WebCore/FloatSize.h>
#include <WebCore/FocusControllerTypes.h>
#include <WebCore/FocusDirection.h>
#include <WebCore/FocusEventData.h>
#include <WebCore/FocusOptions.h>
#include <WebCore/Font.h>
#if !USE(CORE_TEXT)
#include <WebCore/Font.h>
#endif
#if USE(CORE_TEXT)
#include <WebCore/Font.h>
#endif
#include <WebCore/FontAttributeChanges.h>
#include <WebCore/FontAttributes.h>
#include <WebCore/FontCache.h>
#include <WebCore/FontCustomPlatformData.h>
#include <WebCore/FontPlatformData.h>
#if !USE(CORE_TEXT)
#include <WebCore/FontPlatformData.h>
#endif
#if USE(CORE_TEXT)
#include <WebCore/FontPlatformData.h>
#endif
#if USE(SKIA)
#include <WebCore/FontPlatformData.h>
#endif
#include <WebCore/FontShadow.h>
#include <WebCore/FormData.h>
#include <WebCore/FourCC.h>
#include <WebCore/FrameLoaderTypes.h>
#include <WebCore/FrameTreeSyncData.h>
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GCGLExtension.h>
#endif
#if ENABLE(GAMEPAD)
#include <WebCore/GamepadEffectParameters.h>
#endif
#if ENABLE(GAMEPAD)
#include <WebCore/GamepadHapticEffectType.h>
#endif
#include <WebCore/GeolocationPositionData.h>
#include <WebCore/Gradient.h>
#include <WebCore/GradientColorStop.h>
#include <WebCore/GradientColorStops.h>
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GraphicsContextGL.h>
#endif
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GraphicsContextGLActiveInfo.h>
#endif
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GraphicsContextGLAttributes.h>
#endif
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GraphicsContextGLEnums.h>
#endif
#include <WebCore/GraphicsLayer.h>
#include <WebCore/GraphicsStyle.h>
#include <WebCore/GraphicsTypes.h>
#if ENABLE(WEBGL) && ENABLE(GPU_PROCESS)
#include <WebCore/GraphicsTypesGL.h>
#endif
#include <WebCore/HTMLModelElementCamera.h>
#include <WebCore/HTTPCookieAcceptPolicy.h>
#include <WebCore/HTTPHeaderField.h>
#include <WebCore/HTTPHeaderMap.h>
#include <WebCore/HostingContext.h>
#include <WebCore/IDBCursorInfo.h>
#include <WebCore/IDBCursorRecord.h>
#include <WebCore/IDBDatabaseIdentifier.h>
#include <WebCore/IDBDatabaseInfo.h>
#include <WebCore/IDBDatabaseNameAndVersion.h>
#include <WebCore/IDBError.h>
#include <WebCore/IDBGetAllRecordsData.h>
#include <WebCore/IDBGetAllResult.h>
#include <WebCore/IDBGetRecordData.h>
#include <WebCore/IDBGetResult.h>
#include <WebCore/IDBIndexInfo.h>
#include <WebCore/IDBIterateCursorData.h>
#include <WebCore/IDBKeyData.h>
#include <WebCore/IDBKeyRangeData.h>
#include <WebCore/IDBObjectStoreInfo.h>
#include <WebCore/IDBOpenRequestData.h>
#include <WebCore/IDBRequestData.h>
#include <WebCore/IDBResourceIdentifier.h>
#include <WebCore/IDBResultData.h>
#include <WebCore/IDBTransactionInfo.h>
#include <WebCore/IDBValue.h>
#include <WebCore/IPAddressSpace.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/ISO18013.h>
#endif
#include <WebCore/ISOVTTCue.h>
#include <WebCore/IdentityTransformOperation.h>
#include <WebCore/Image.h>
#if ENABLE(IMAGE_ANALYSIS)
#include <WebCore/ImageAnalysisQueue.h>
#endif
#include <WebCore/ImageBitmap.h>
#include <WebCore/ImageBuffer.h>
#include <WebCore/ImageBufferFormat.h>
#include <WebCore/ImageBufferResourceLimits.h>
#if ENABLE(SERVICE_CONTROLS)
#include <WebCore/ImageControlsButtonPart.h>
#endif
#include <WebCore/ImageDecoder.h>
#include <WebCore/ImageOrientation.h>
#include <WebCore/ImagePaintingOptions.h>
#include <WebCore/ImageResource.h>
#include <WebCore/ImageTypes.h>
#if PLATFORM(COCOA)
#include <WebCore/ImageUtilities.h>
#endif
#if ENABLE(VIDEO)
#include <WebCore/ImmersiveVideoMetadata.h>
#endif
#if ENABLE(VIDEO)
#include <WebCore/InbandGenericCue.h>
#endif
#include <WebCore/IndexKey.h>
#include <WebCore/InnerSpinButtonPart.h>
#include <WebCore/InspectorBackendClient.h>
#include <WebCore/InspectorFrontendClient.h>
#if ENABLE(INSPECTOR_EXTENSIONS)
#include <WebCore/InspectorFrontendClient.h>
#endif
#if PLATFORM(IOS_FAMILY)
#include <WebCore/InspectorOverlay.h>
#endif
#if PLATFORM(IOS_FAMILY)
#include <WebCore/InspectorOverlayLabel.h>
#endif
#include <WebCore/InspectorResourceType.h>
#include <WebCore/InspectorResourceUtilities.h>
#include <WebCore/IntPoint.h>
#include <WebCore/IntRect.h>
#include <WebCore/IntSize.h>
#include <WebCore/InteractionRegion.h>
#include <WebCore/IsLoggedIn.h>
#include <WebCore/JsonWebKey.h>
#include <WebCore/KeyboardScroll.h>
#if PLATFORM(COCOA)
#include <WebCore/KeypressCommand.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/LandmarkInterface.h>
#endif
#if ENABLE(GPU_PROCESS)
#include <WebCore/LandmarkTypeInterface.h>
#endif
#include <WebCore/LayerTreeAsTextOptions.h>
#include <WebCore/LayoutPoint.h>
#include <WebCore/LayoutRect.h>
#include <WebCore/LayoutSize.h>
#include <WebCore/LayoutUnit.h>
#if ENABLE(GPU_PROCESS) && ENABLE(LEGACY_ENCRYPTED_MEDIA)
#include <WebCore/LegacyCDMSession.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/LegacyWebArchive.h>
#endif
#include <WebCore/LightSource.h>
#include <WebCore/LinkDecorationFilteringData.h>
#include <WebCore/LinkIcon.h>
#include <WebCore/LoadSchedulingMode.h>
#include <WebCore/LocalFrameLoaderClient.h>
#include <WebCore/LoginStatus.h>
#include <WebCore/MDNSRegisterError.h>
#include <WebCore/MarkupExclusionRule.h>
#include <WebCore/Matrix3DTransformOperation.h>
#include <WebCore/MatrixTransformOperation.h>
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MediaConstraints.h>
#endif
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS) && USE(UICONTEXTMENU)
#include <WebCore/MediaControlsContextMenuItem.h>
#endif
#include <WebCore/MediaDeviceHashSalts.h>
#if ENABLE(VIDEO)
#include <WebCore/MediaPlayer.h>
#endif
#if ENABLE(MEDIA_SESSION)
#include <WebCore/MediaPositionState.h>
#endif
#include <WebCore/MediaProducer.h>
#include <WebCore/MediaSamplesBlock.h>
#include <WebCore/MediaSelectionOption.h>
#if ENABLE(MEDIA_SESSION_COORDINATOR)
#include <WebCore/MediaSessionCoordinatorState.h>
#endif
#if ENABLE(MEDIA_SESSION)
#include <WebCore/MediaSessionPlaybackState.h>
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
#include <WebCore/MediaSessionReadyState.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MediaSettingsRange.h>
#endif
#if ENABLE(MEDIA_SOURCE)
#include <WebCore/MediaSourceConfiguration.h>
#endif
#if ENABLE(MEDIA_SOURCE)
#include <WebCore/MediaSourcePrivate.h>
#endif
#include <WebCore/MediaStreamRequest.h>
#if ! ENABLE(MEDIA_STREAM)
#include <WebCore/MediaStreamRequest.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MediaStreamRequest.h>
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(VIDEO)
#include <WebCore/MediaTimeUpdateData.h>
#endif
#include <WebCore/MediaUsageInfo.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/MediationRequirement.h>
#endif
#include <WebCore/MenuListButtonPart.h>
#include <WebCore/MenuListPart.h>
#include <WebCore/MessageForTesting.h>
#include <WebCore/MessagePort.h>
#include <WebCore/MessagePortIdentifier.h>
#include <WebCore/MessageWithMessagePorts.h>
#include <WebCore/MeterPart.h>
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MeteringMode.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/MobileDocumentRequest.h>
#endif
#if ENABLE(CONTENT_FILTERING)
#include <WebCore/MockContentFilterSettings.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MockMediaDevice.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/MockWebAuthenticationConfiguration.h>
#endif
#include <WebCore/ModalContainerTypes.h>
#include <WebCore/Model.h>
#if ENABLE(MODEL_PROCESS)
#include <WebCore/ModelContext.h>
#endif
#include <WebCore/ModelPlayerAnimationState.h>
#include <WebCore/MotionPath.h>
#include <WebCore/NavigationPreloadState.h>
#include <WebCore/NavigationRequester.h>
#include <WebCore/NavigationScheduler.h>
#include <WebCore/NetworkLoadInformation.h>
#include <WebCore/NetworkLoadMetrics.h>
#include <WebCore/NonSerializedDataToken.h>
#include <WebCore/NotificationData.h>
#include <WebCore/NotificationOptionsPayload.h>
#include <WebCore/NotificationPayload.h>
#include <WebCore/NotificationResources.h>
#include <WebCore/NowPlayingInfo.h>
#include <WebCore/OffscreenCanvas.h>
#include <WebCore/OrganizationStorageAccessPromptQuirk.h>
#include <WebCore/OwnerPermissionsPolicyData.h>
#include <WebCore/Pagination.h>
#if HAVE(WEBCONTENTRESTRICTIONS)
#include <WebCore/ParentalControlsURLFilterParameters.h>
#endif
#include <WebCore/Pasteboard.h>
#include <WebCore/PasteboardCustomData.h>
#include <WebCore/PasteboardItemInfo.h>
#include <WebCore/Path.h>
#include <WebCore/PathImpl.h>
#include <WebCore/PathSegment.h>
#include <WebCore/PathSegmentData.h>
#include <WebCore/Pattern.h>
#if ENABLE(APPLE_PAY_INSTALLMENTS)
#include <WebCore/PaymentInstallmentConfigurationWebCore.h>
#endif
#include <WebCore/PermissionDescriptor.h>
#include <WebCore/PermissionQuerySource.h>
#include <WebCore/PermissionState.h>
#include <WebCore/PermissionsPolicy.h>
#include <WebCore/PerspectiveTransformOperation.h>
#if ENABLE(MEDIA_STREAM)
#include <WebCore/PhotoCapabilities.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/PhotoSettings.h>
#endif
#include <WebCore/PixelBuffer.h>
#include <WebCore/PixelBufferFormat.h>
#if ENABLE(VIDEO)
#include <WebCore/PlatformAudioTrackConfiguration.h>
#endif
#if (!(USE(CG))) && (!(USE(SKIA)))
#include <WebCore/PlatformColorSpace.h>
#endif
#include <WebCore/PlatformDynamicRangeLimit.h>
#include <WebCore/PlatformMediaCapabilitiesAudioConfiguration.h>
#include <WebCore/PlatformMediaCapabilitiesDecodingInfo.h>
#include <WebCore/PlatformMediaCapabilitiesEncodingInfo.h>
#include <WebCore/PlatformMediaCapabilitiesInfo.h>
#include <WebCore/PlatformMediaCapabilitiesVideoConfiguration.h>
#include <WebCore/PlatformMediaConfiguration.h>
#include <WebCore/PlatformMediaDecodingConfiguration.h>
#include <WebCore/PlatformMediaEncodingConfiguration.h>
#include <WebCore/PlatformMediaSession.h>
#include <WebCore/PlatformPathImpl.h>
#if ENABLE(VIDEO)
#include <WebCore/PlatformTextTrack.h>
#endif
#include <WebCore/PlatformTimeRanges.h>
#if ENABLE(VIDEO)
#include <WebCore/PlatformTrackConfiguration.h>
#endif
#include <WebCore/PlatformVideoColorSpace.h>
#if ENABLE(VIDEO)
#include <WebCore/PlatformVideoTrackConfiguration.h>
#endif
#include <WebCore/PlatformWheelEvent.h>
#if (ENABLE(WEBXR)) && (USE(OPENXR))
#include <WebCore/PlatformXR.h>
#endif
#if ENABLE(WEBXR)
#include <WebCore/PlatformXR.h>
#endif
#include <WebCore/PointLightSource.h>
#include <WebCore/PolicyContainer.h>
#include <WebCore/PredefinedColorSpace.h>
#include <WebCore/PrewarmInformation.h>
#include <WebCore/PrivateClickMeasurement.h>
#include <WebCore/ProcessIdentity.h>
#include <WebCore/ProcessQualified.h>
#include <WebCore/ProcessSwapDisposition.h>
#include <WebCore/ProgressBarPart.h>
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/ProgressResolutionData.h>
#endif
#include <WebCore/PromisedAttachmentInfo.h>
#include <WebCore/ProtectionSpace.h>
#include <WebCore/ProtectionSpaceBase.h>
#include <WebCore/PublicKeyCredentialCreationOptions.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/PublicKeyCredentialDescriptor.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/PublicKeyCredentialEntity.h>
#endif
#include <WebCore/PublicKeyCredentialRequestOptions.h>
#if ENABLE(WEB_AUTHN)
#include <WebCore/PublicKeyCredentialRpEntity.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/PublicKeyCredentialUserEntity.h>
#endif
#include <WebCore/PublicSuffix.h>
#include <WebCore/PushPermissionState.h>
#include <WebCore/PushSubscriptionData.h>
#if ENABLE(WEB_RTC)
#include <WebCore/RTCDataChannelHandler.h>
#endif
#if ENABLE(WEB_RTC)
#include <WebCore/RTCErrorDetailType.h>
#endif
#if ENABLE(WEB_RTC)
#include <WebCore/RTCIceComponent.h>
#endif
#if ENABLE(WEB_RTC)
#include <WebCore/RTCIceProtocol.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RealtimeMediaSource.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RealtimeMediaSourceCapabilities.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RealtimeMediaSourceCenter.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RealtimeMediaSourceSettings.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RealtimeMediaSourceSupportedConstraints.h>
#endif
#include <WebCore/RectEdges.h>
#if ENABLE(MEDIA_STREAM)
#include <WebCore/RedEyeReduction.h>
#endif
#include <WebCore/Region.h>
#include <WebCore/RegistrableDomain.h>
#include <WebCore/RemoteFrameLayoutInfo.h>
#include <WebCore/RemoteUserInputEventData.h>
#include <WebCore/RenderStyleConstants.h>
#include <WebCore/RenderTreeAsText.h>
#include <WebCore/Report.h>
#include <WebCore/ReportBody.h>
#include <WebCore/ResolvedCaptionDisplaySettingsOptions.h>
#include <WebCore/ResourceError.h>
#include <WebCore/ResourceLoadStatistics.h>
#include <WebCore/ResourceLoadTiming.h>
#include <WebCore/ResourceLoaderIdentifier.h>
#include <WebCore/ResourceLoaderOptions.h>
#include <WebCore/ResourceRequest.h>
#if !USE(CURL) && !PLATFORM(COCOA)
#include <WebCore/ResourceRequest.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/ResourceRequest.h>
#endif
#if USE(CURL)
#include <WebCore/ResourceRequest.h>
#endif
#if USE(SOUP)
#include <WebCore/ResourceRequest.h>
#endif
#include <WebCore/ResourceResponse.h>
#include <WebCore/ResourceResponseBase.h>
#include <WebCore/ResourceTiming.h>
#include <WebCore/RetrieveRecordsOptions.h>
#if USE(LIBRICE)
#include <WebCore/RiceGatherResult.h>
#endif
#include <WebCore/RotateTransformOperation.h>
#include <WebCore/RouterSourceDict.h>
#include <WebCore/RsaOtherPrimesInfo.h>
#include <WebCore/SVGFilterExpression.h>
#include <WebCore/SVGFilterRenderer.h>
#include <WebCore/SVGPathByteStream.h>
#include <WebCore/SVGPreserveAspectRatioValue.h>
#include <WebCore/SameSiteInfo.h>
#include <WebCore/ScaleTransformOperation.h>
#include <WebCore/ScreenOrientationLockType.h>
#include <WebCore/ScreenOrientationType.h>
#include <WebCore/ScreenProperties.h>
#include <WebCore/ScriptBuffer.h>
#include <WebCore/ScriptTrackingPrivacyCategory.h>
#include <WebCore/ScrollTypes.h>
#if USE(APPKIT)
#include <WebCore/ScrollbarTrackCornerSystemImageMac.h>
#endif
#include <WebCore/ScrollingConstraints.h>
#include <WebCore/ScrollingCoordinatorTypes.h>
#if ENABLE(ASYNC_SCROLLING)
#include <WebCore/ScrollingStateNode.h>
#endif
#include <WebCore/SearchFieldCancelButtonPart.h>
#include <WebCore/SearchFieldPart.h>
#include <WebCore/SearchFieldResultsPart.h>
#include <WebCore/SearchPopupMenu.h>
#include <WebCore/SecurityOrigin.h>
#include <WebCore/SecurityOriginData.h>
#include <WebCore/SecurityPolicyViolationEvent.h>
#include <WebCore/SecurityPolicyViolationEventDisposition.h>
#include <WebCore/SelectionGeometry.h>
#if ENABLE(ATTACHMENT_ELEMENT)
#include <WebCore/SerializedAttachmentData.h>
#endif
#include <WebCore/SerializedNode.h>
#if ENABLE(VIDEO)
#include <WebCore/SerializedPlatformDataCueValue.h>
#endif
#include <WebCore/SerializedScriptValue.h>
#include <WebCore/SerializedScriptValueInternals.h>
#include <WebCore/ServerTiming.h>
#include <WebCore/ServiceWorkerClientData.h>
#include <WebCore/ServiceWorkerClientQueryOptions.h>
#include <WebCore/ServiceWorkerContextData.h>
#include <WebCore/ServiceWorkerData.h>
#include <WebCore/ServiceWorkerImportedScript.h>
#include <WebCore/ServiceWorkerJobData.h>
#include <WebCore/ServiceWorkerJobDataIdentifier.h>
#include <WebCore/ServiceWorkerRegistrationData.h>
#include <WebCore/ServiceWorkerRegistrationKey.h>
#include <WebCore/ServiceWorkerRegistrationOptions.h>
#include <WebCore/ServiceWorkerRoute.h>
#include <WebCore/ShareData.h>
#include <WebCore/ShareableBitmap.h>
#if PLATFORM(COCOA)
#include <WebCore/ShareableCVPixelBuffer.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/ShareableCVPixelFormat.h>
#endif
#if PLATFORM(COCOA)
#include <WebCore/ShareableGainMap.h>
#endif
#if ENABLE(SPATIAL_IMAGE_DETECTION)
#include <WebCore/ShareableSpatialImage.h>
#endif
#include <WebCore/SharedBuffer.h>
#include <WebCore/SharedMemory.h>
#include <WebCore/SharedStringHash.h>
#include <WebCore/SharedTimebase.h>
#include <WebCore/SharedWorkerKey.h>
#include <WebCore/ShouldTreatAsContinuingLoad.h>
#include <WebCore/Site.h>
#include <WebCore/SkewTransformOperation.h>
#include <WebCore/SliderThumbPart.h>
#include <WebCore/SliderTrackPart.h>
#include <WebCore/SourceAlpha.h>
#if ENABLE(MEDIA_SOURCE)
#include <WebCore/SourceBufferPrivate.h>
#endif
#if ENABLE(MEDIA_SOURCE)
#include <WebCore/SourceBufferPrivateClient.h>
#endif
#include <WebCore/SourceGraphic.h>
#include <WebCore/SourceImage.h>
#if ENABLE(SPATIAL_IMAGE_DETECTION)
#include <WebCore/SpatialImageTypes.h>
#endif
#include <WebCore/SpeechRecognitionError.h>
#include <WebCore/SpeechRecognitionResultData.h>
#include <WebCore/SpeechRecognitionUpdate.h>
#include <WebCore/SpotLightSource.h>
#if ENABLE(MODEL_PROCESS)
#include <WebCore/StageModeOperations.h>
#endif
#include <WebCore/StorageEstimate.h>
#include <WebCore/StorageType.h>
#include <WebCore/StyleListStyleType.h>
#include <WebCore/SubstituteData.h>
#include <WebCore/SwitchPart.h>
#include <WebCore/SystemImage.h>
#include <WebCore/SystemPreviewInfo.h>
#include <WebCore/TestReportBody.h>
#include <WebCore/TextAreaPart.h>
#if PLATFORM(COCOA)
#include <WebCore/TextAttachmentForSerialization.h>
#endif
#include <WebCore/TextChecking.h>
#include <WebCore/TextExtractionTypes.h>
#include <WebCore/TextFieldPart.h>
#include <WebCore/TextGranularity.h>
#include <WebCore/TextIndicator.h>
#include <WebCore/TextManipulationController.h>
#include <WebCore/TextManipulationControllerManipulationFailure.h>
#include <WebCore/TextManipulationItem.h>
#include <WebCore/TextManipulationToken.h>
#if ENABLE(IMAGE_ANALYSIS)
#include <WebCore/TextRecognitionResult.h>
#endif
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(DATA_DETECTION)
#include <WebCore/TextRecognitionResult.h>
#endif
#include <WebCore/ThreadSafeDataBuffer.h>
#include <WebCore/TimingFunction.h>
#include <WebCore/ToggleButtonPart.h>
#include <WebCore/TrackInfo.h>
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/TrackInfo.h>
#endif
#include <WebCore/TransformOperation.h>
#include <WebCore/TransformOperationData.h>
#include <WebCore/TransformOperations.h>
#include <WebCore/TransformationMatrix.h>
#include <WebCore/TranslateTransformOperation.h>
#if HAVE(TRANSLATION_UI_SERVICES) && ENABLE(CONTEXT_MENUS)
#include <WebCore/TranslationContextMenuInfo.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/UnknownCredentialOptions.h>
#endif
#include <WebCore/UserGestureIndicator.h>
#include <WebCore/UserScript.h>
#include <WebCore/UserStyleSheet.h>
#include <WebCore/VP9Utilities.h>
#if ENABLE(VIDEO)
#include <WebCore/VTTCue.h>
#endif
#include <WebCore/VelocityData.h>
#include <WebCore/VideoCodecType.h>
#include <WebCore/VideoEncoderScalabilityMode.h>
#if ENABLE(VIDEO)
#include <WebCore/VideoFrame.h>
#endif
#if ENABLE(VIDEO)
#include <WebCore/VideoFrameMetadata.h>
#endif
#include <WebCore/VideoFrameTimeMetadata.h>
#if ENABLE(VIDEO)
#include <WebCore/VideoPlaybackQualityMetrics.h>
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/VideoPreset.h>
#endif
#if ENABLE(VIDEO)
#include <WebCore/VideoTrackPrivate.h>
#endif
#if ENABLE(META_VIEWPORT)
#include <WebCore/ViewportArguments.h>
#endif
#include <WebCore/VisibleSelection.h>
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/WebAnimationTime.h>
#endif
#if ENABLE(THREADED_ANIMATIONS)
#include <WebCore/WebAnimationTypes.h>
#endif
#include <WebCore/WebCodecsEncodedAudioChunk.h>
#if ENABLE(WEB_CODECS)
#include <WebCore/WebCodecsEncodedAudioChunk.h>
#endif
#if ENABLE(WEB_CODECS)
#include <WebCore/WebCodecsEncodedAudioChunkData.h>
#endif
#include <WebCore/WebCodecsEncodedVideoChunk.h>
#if ENABLE(WEB_CODECS)
#include <WebCore/WebCodecsEncodedVideoChunk.h>
#endif
#if ENABLE(WEB_CODECS)
#include <WebCore/WebCodecsEncodedVideoChunkData.h>
#endif
#include <WebCore/WebGPUAddressMode.h>
#include <WebCore/WebGPUBlendFactor.h>
#include <WebCore/WebGPUBlendOperation.h>
#include <WebCore/WebGPUBufferBindingType.h>
#include <WebCore/WebGPUBufferUsage.h>
#include <WebCore/WebGPUCanvasAlphaMode.h>
#include <WebCore/WebGPUCanvasToneMappingMode.h>
#include <WebCore/WebGPUColorWrite.h>
#include <WebCore/WebGPUCompareFunction.h>
#include <WebCore/WebGPUCompilationMessageType.h>
#include <WebCore/WebGPUCullMode.h>
#include <WebCore/WebGPUDeviceLostReason.h>
#include <WebCore/WebGPUErrorFilter.h>
#include <WebCore/WebGPUFilterMode.h>
#include <WebCore/WebGPUFrontFace.h>
#include <WebCore/WebGPUIndexFormat.h>
#include <WebCore/WebGPULoadOp.h>
#include <WebCore/WebGPUMapMode.h>
#include <WebCore/WebGPUPredefinedColorSpace.h>
#include <WebCore/WebGPUPrimitiveTopology.h>
#include <WebCore/WebGPUQueryType.h>
#include <WebCore/WebGPUSamplerBindingType.h>
#include <WebCore/WebGPUShaderStage.h>
#include <WebCore/WebGPUStencilOperation.h>
#include <WebCore/WebGPUStorageTextureAccess.h>
#include <WebCore/WebGPUStoreOp.h>
#include <WebCore/WebGPUTextureAspect.h>
#include <WebCore/WebGPUTextureDimension.h>
#include <WebCore/WebGPUTextureFormat.h>
#include <WebCore/WebGPUTextureSampleType.h>
#include <WebCore/WebGPUTextureUsage.h>
#include <WebCore/WebGPUTextureViewDimension.h>
#include <WebCore/WebGPUVertexFormat.h>
#include <WebCore/WebGPUVertexStepMode.h>
#include <WebCore/WebKitJSHandle.h>
#include <WebCore/WebLockManagerSnapshot.h>
#include <WebCore/WebTransportConnectionInfo.h>
#include <WebCore/WebTransportConnectionStats.h>
#include <WebCore/WebTransportDatagramStats.h>
#include <WebCore/WebTransportHash.h>
#include <WebCore/WebTransportOptions.h>
#include <WebCore/WebTransportReceiveStreamStats.h>
#include <WebCore/WebTransportSendStreamStats.h>
#include <WebCore/WheelEventTestMonitor.h>
#include <WebCore/WindowFeatures.h>
#include <WebCore/WorkerFetchResult.h>
#include <WebCore/WorkerInitializationData.h>
#include <WebCore/WorkerOptions.h>
#include <WebCore/WrappedCryptoKey.h>
#include <WebCore/WritingDirection.h>
#if ENABLE(WRITING_TOOLS)
#include <WebCore/WritingToolsTypes.h>
#endif
#if ENABLE(WEB_AUTHN)
#include <WebCore/X509SubjectKeyIdentifier.h>
#endif
#if (ENABLE(WEBXR)) && (ENABLE(WEBXR_HIT_TEST))
#include <WebCore/XRHitTestTrackableType.h>
#endif
#if ENABLE(GPU_PROCESS_MODEL)
#include <WebKit/Float3.h>
#endif
#if ENABLE(GPU_PROCESS_MODEL)
#include <WebKit/Float4x4.h>
#endif
#if ENABLE(GPU_PROCESS_MODEL)
#include <WebKit/ModelTypes.h>
#endif
#if USE(SKIA)
#include <hb.h>
#endif
#include <pal/SessionID.h>
#include <skia/core/SkFontStyle.h>
#include <wtf/JSONValues.h>
#if OS(DARWIN)
#include <wtf/MachSendRight.h>
#endif
#if PLATFORM(COCOA)
#include <wtf/MachSendRightAnnotated.h>
#endif
#include <wtf/MediaTime.h>
#include <wtf/MemoryPressureHandler.h>
#include <wtf/MonotonicTime.h>
#include <wtf/NativePromise.h>
#include <wtf/ObjectIdentifier.h>
#if ENABLE(MODEL_PROCESS)
#include <wtf/ProcessID.h>
#endif
#include <wtf/RobinHoodHashTable.h>
#include <wtf/Seconds.h>
#include <wtf/URL.h>
#include <wtf/UUID.h>
#include <wtf/WallTime.h>
#if OS(TIGHTOS)
#include <wtf/tightos/TightOSHandle.h>
#endif
#include <wtf/text/AtomString.h>
#include <wtf/text/CString.h>
#if USE(UNIX_DOMAIN_SOCKETS)
#include <wtf/unix/UnixFileDescriptor.h>
#endif

template<uint64_t...> struct BitsInIncreasingOrder;
template<uint64_t onlyBit> struct BitsInIncreasingOrder<onlyBit> {
    static constexpr bool value = true;
};
template<uint64_t firstBit, uint64_t secondBit, uint64_t... remainingBits> struct BitsInIncreasingOrder<firstBit, secondBit, remainingBits...> {
    static constexpr bool value = firstBit == secondBit >> 1 && BitsInIncreasingOrder<secondBit, remainingBits...>::value;
};

template<bool, bool> struct VirtualTableAndRefCountOverhead;
template<> struct VirtualTableAndRefCountOverhead<true, true> : public RefCounted<VirtualTableAndRefCountOverhead<true, true>> {
    virtual ~VirtualTableAndRefCountOverhead() { }
};
template<> struct VirtualTableAndRefCountOverhead<false, true> : public RefCounted<VirtualTableAndRefCountOverhead<false, true>> { };
template<> struct VirtualTableAndRefCountOverhead<true, false> {
    virtual ~VirtualTableAndRefCountOverhead() { }
};
template<> struct VirtualTableAndRefCountOverhead<false, false> { };

IGNORE_WARNINGS_BEGIN("invalid-offsetof")

namespace IPC {


#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BindGroupDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::BindGroupDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bindGroupLayout)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entries)>, Vector<WebKit::WebGPU::BindGroupEntry>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupDescriptor, bindGroupLayout)
        , offsetof(WebKit::WebGPU::BindGroupDescriptor, entries)
    >);

    encoder << instance.label;
    encoder << instance.bindGroupLayout;
    encoder << instance.entries;
}

void ArgumentCoder<WebKit::WebGPU::BindGroupDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BindGroupDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bindGroupLayout)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entries)>, Vector<WebKit::WebGPU::BindGroupEntry>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupDescriptor, bindGroupLayout)
        , offsetof(WebKit::WebGPU::BindGroupDescriptor, entries)
    >);

    encoder << instance.label;
    encoder << instance.bindGroupLayout;
    encoder << instance.entries;
}

std::optional<WebKit::WebGPU::BindGroupDescriptor> ArgumentCoder<WebKit::WebGPU::BindGroupDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto bindGroupLayout = decoder.decode<WebKit::WebGPUIdentifier>();
    auto entries = decoder.decode<Vector<WebKit::WebGPU::BindGroupEntry>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BindGroupDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*bindGroupLayout),
            WTF::move(*entries)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BindGroupEntry>::encode(Encoder& encoder, const WebKit::WebGPU::BindGroupEntry& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.binding)>, WebCore::WebGPU::Index32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bufferBinding)>, WebKit::WebGPU::BufferBinding>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.identifier)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebKit::WebGPU::BindingResourceType>);
    struct ShouldBeSameSizeAsBindGroupEntry : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BindGroupEntry>, false> {
        WebCore::WebGPU::Index32 binding;
        WebKit::WebGPU::BufferBinding bufferBinding;
        WebKit::WebGPUIdentifier identifier;
        WebKit::WebGPU::BindingResourceType type;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBindGroupEntry) == sizeof(WebKit::WebGPU::BindGroupEntry));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupEntry, binding)
        , offsetof(WebKit::WebGPU::BindGroupEntry, bufferBinding)
        , offsetof(WebKit::WebGPU::BindGroupEntry, identifier)
        , offsetof(WebKit::WebGPU::BindGroupEntry, type)
    >);

    encoder << instance.binding;
    encoder << instance.bufferBinding;
    encoder << instance.identifier;
    encoder << instance.type;
}

void ArgumentCoder<WebKit::WebGPU::BindGroupEntry>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BindGroupEntry& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.binding)>, WebCore::WebGPU::Index32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bufferBinding)>, WebKit::WebGPU::BufferBinding>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.identifier)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebKit::WebGPU::BindingResourceType>);
    struct ShouldBeSameSizeAsBindGroupEntry : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BindGroupEntry>, false> {
        WebCore::WebGPU::Index32 binding;
        WebKit::WebGPU::BufferBinding bufferBinding;
        WebKit::WebGPUIdentifier identifier;
        WebKit::WebGPU::BindingResourceType type;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBindGroupEntry) == sizeof(WebKit::WebGPU::BindGroupEntry));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupEntry, binding)
        , offsetof(WebKit::WebGPU::BindGroupEntry, bufferBinding)
        , offsetof(WebKit::WebGPU::BindGroupEntry, identifier)
        , offsetof(WebKit::WebGPU::BindGroupEntry, type)
    >);

    encoder << instance.binding;
    encoder << instance.bufferBinding;
    encoder << instance.identifier;
    encoder << instance.type;
}

std::optional<WebKit::WebGPU::BindGroupEntry> ArgumentCoder<WebKit::WebGPU::BindGroupEntry>::decode(Decoder& decoder)
{
    auto binding = decoder.decode<WebCore::WebGPU::Index32>();
    auto bufferBinding = decoder.decode<WebKit::WebGPU::BufferBinding>();
    auto identifier = decoder.decode<WebKit::WebGPUIdentifier>();
    auto type = decoder.decode<WebKit::WebGPU::BindingResourceType>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BindGroupEntry {
            WTF::move(*binding),
            WTF::move(*bufferBinding),
            WTF::move(*identifier),
            WTF::move(*type)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BindGroupLayoutDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::BindGroupLayoutDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entries)>, Vector<WebKit::WebGPU::BindGroupLayoutEntry>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupLayoutDescriptor, entries)
    >);

    encoder << instance.label;
    encoder << instance.entries;
}

void ArgumentCoder<WebKit::WebGPU::BindGroupLayoutDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BindGroupLayoutDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entries)>, Vector<WebKit::WebGPU::BindGroupLayoutEntry>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupLayoutDescriptor, entries)
    >);

    encoder << instance.label;
    encoder << instance.entries;
}

std::optional<WebKit::WebGPU::BindGroupLayoutDescriptor> ArgumentCoder<WebKit::WebGPU::BindGroupLayoutDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto entries = decoder.decode<Vector<WebKit::WebGPU::BindGroupLayoutEntry>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BindGroupLayoutDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*entries)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BindGroupLayoutEntry>::encode(Encoder& encoder, const WebKit::WebGPU::BindGroupLayoutEntry& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.binding)>, WebCore::WebGPU::Index32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.visibility)>, WebCore::WebGPU::ShaderStageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, std::optional<WebKit::WebGPU::BufferBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampler)>, std::optional<WebKit::WebGPU::SamplerBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, std::optional<WebKit::WebGPU::TextureBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.storageTexture)>, std::optional<WebKit::WebGPU::StorageTextureBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.externalTexture)>, std::optional<WebKit::WebGPU::ExternalTextureBindingLayout>>);
    struct ShouldBeSameSizeAsBindGroupLayoutEntry : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BindGroupLayoutEntry>, false> {
        WebCore::WebGPU::Index32 binding;
        WebCore::WebGPU::ShaderStageFlags visibility;
        std::optional<WebKit::WebGPU::BufferBindingLayout> buffer;
        std::optional<WebKit::WebGPU::SamplerBindingLayout> sampler;
        std::optional<WebKit::WebGPU::TextureBindingLayout> texture;
        std::optional<WebKit::WebGPU::StorageTextureBindingLayout> storageTexture;
        std::optional<WebKit::WebGPU::ExternalTextureBindingLayout> externalTexture;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBindGroupLayoutEntry) == sizeof(WebKit::WebGPU::BindGroupLayoutEntry));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, binding)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, visibility)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, buffer)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, sampler)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, texture)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, storageTexture)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, externalTexture)
    >);

    encoder << instance.binding;
    encoder << instance.visibility;
    encoder << instance.buffer;
    encoder << instance.sampler;
    encoder << instance.texture;
    encoder << instance.storageTexture;
    encoder << instance.externalTexture;
}

void ArgumentCoder<WebKit::WebGPU::BindGroupLayoutEntry>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BindGroupLayoutEntry& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.binding)>, WebCore::WebGPU::Index32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.visibility)>, WebCore::WebGPU::ShaderStageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, std::optional<WebKit::WebGPU::BufferBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampler)>, std::optional<WebKit::WebGPU::SamplerBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, std::optional<WebKit::WebGPU::TextureBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.storageTexture)>, std::optional<WebKit::WebGPU::StorageTextureBindingLayout>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.externalTexture)>, std::optional<WebKit::WebGPU::ExternalTextureBindingLayout>>);
    struct ShouldBeSameSizeAsBindGroupLayoutEntry : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BindGroupLayoutEntry>, false> {
        WebCore::WebGPU::Index32 binding;
        WebCore::WebGPU::ShaderStageFlags visibility;
        std::optional<WebKit::WebGPU::BufferBindingLayout> buffer;
        std::optional<WebKit::WebGPU::SamplerBindingLayout> sampler;
        std::optional<WebKit::WebGPU::TextureBindingLayout> texture;
        std::optional<WebKit::WebGPU::StorageTextureBindingLayout> storageTexture;
        std::optional<WebKit::WebGPU::ExternalTextureBindingLayout> externalTexture;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBindGroupLayoutEntry) == sizeof(WebKit::WebGPU::BindGroupLayoutEntry));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, binding)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, visibility)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, buffer)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, sampler)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, texture)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, storageTexture)
        , offsetof(WebKit::WebGPU::BindGroupLayoutEntry, externalTexture)
    >);

    encoder << instance.binding;
    encoder << instance.visibility;
    encoder << instance.buffer;
    encoder << instance.sampler;
    encoder << instance.texture;
    encoder << instance.storageTexture;
    encoder << instance.externalTexture;
}

std::optional<WebKit::WebGPU::BindGroupLayoutEntry> ArgumentCoder<WebKit::WebGPU::BindGroupLayoutEntry>::decode(Decoder& decoder)
{
    auto binding = decoder.decode<WebCore::WebGPU::Index32>();
    auto visibility = decoder.decode<WebCore::WebGPU::ShaderStageFlags>();
    auto buffer = decoder.decode<std::optional<WebKit::WebGPU::BufferBindingLayout>>();
    auto sampler = decoder.decode<std::optional<WebKit::WebGPU::SamplerBindingLayout>>();
    auto texture = decoder.decode<std::optional<WebKit::WebGPU::TextureBindingLayout>>();
    auto storageTexture = decoder.decode<std::optional<WebKit::WebGPU::StorageTextureBindingLayout>>();
    auto externalTexture = decoder.decode<std::optional<WebKit::WebGPU::ExternalTextureBindingLayout>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BindGroupLayoutEntry {
            WTF::move(*binding),
            WTF::move(*visibility),
            WTF::move(*buffer),
            WTF::move(*sampler),
            WTF::move(*texture),
            WTF::move(*storageTexture),
            WTF::move(*externalTexture)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BlendComponent>::encode(Encoder& encoder, const WebKit::WebGPU::BlendComponent& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.operation)>, WebCore::WebGPU::BlendOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.srcFactor)>, WebCore::WebGPU::BlendFactor>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dstFactor)>, WebCore::WebGPU::BlendFactor>);
    struct ShouldBeSameSizeAsBlendComponent : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BlendComponent>, false> {
        WebCore::WebGPU::BlendOperation operation;
        WebCore::WebGPU::BlendFactor srcFactor;
        WebCore::WebGPU::BlendFactor dstFactor;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBlendComponent) == sizeof(WebKit::WebGPU::BlendComponent));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BlendComponent, operation)
        , offsetof(WebKit::WebGPU::BlendComponent, srcFactor)
        , offsetof(WebKit::WebGPU::BlendComponent, dstFactor)
    >);

    encoder << instance.operation;
    encoder << instance.srcFactor;
    encoder << instance.dstFactor;
}

void ArgumentCoder<WebKit::WebGPU::BlendComponent>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BlendComponent& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.operation)>, WebCore::WebGPU::BlendOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.srcFactor)>, WebCore::WebGPU::BlendFactor>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dstFactor)>, WebCore::WebGPU::BlendFactor>);
    struct ShouldBeSameSizeAsBlendComponent : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BlendComponent>, false> {
        WebCore::WebGPU::BlendOperation operation;
        WebCore::WebGPU::BlendFactor srcFactor;
        WebCore::WebGPU::BlendFactor dstFactor;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBlendComponent) == sizeof(WebKit::WebGPU::BlendComponent));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BlendComponent, operation)
        , offsetof(WebKit::WebGPU::BlendComponent, srcFactor)
        , offsetof(WebKit::WebGPU::BlendComponent, dstFactor)
    >);

    encoder << instance.operation;
    encoder << instance.srcFactor;
    encoder << instance.dstFactor;
}

std::optional<WebKit::WebGPU::BlendComponent> ArgumentCoder<WebKit::WebGPU::BlendComponent>::decode(Decoder& decoder)
{
    auto operation = decoder.decode<WebCore::WebGPU::BlendOperation>();
    auto srcFactor = decoder.decode<WebCore::WebGPU::BlendFactor>();
    auto dstFactor = decoder.decode<WebCore::WebGPU::BlendFactor>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BlendComponent {
            WTF::move(*operation),
            WTF::move(*srcFactor),
            WTF::move(*dstFactor)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BlendState>::encode(Encoder& encoder, const WebKit::WebGPU::BlendState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.color)>, WebKit::WebGPU::BlendComponent>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.alpha)>, WebKit::WebGPU::BlendComponent>);
    struct ShouldBeSameSizeAsBlendState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BlendState>, false> {
        WebKit::WebGPU::BlendComponent color;
        WebKit::WebGPU::BlendComponent alpha;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBlendState) == sizeof(WebKit::WebGPU::BlendState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BlendState, color)
        , offsetof(WebKit::WebGPU::BlendState, alpha)
    >);

    encoder << instance.color;
    encoder << instance.alpha;
}

void ArgumentCoder<WebKit::WebGPU::BlendState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BlendState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.color)>, WebKit::WebGPU::BlendComponent>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.alpha)>, WebKit::WebGPU::BlendComponent>);
    struct ShouldBeSameSizeAsBlendState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BlendState>, false> {
        WebKit::WebGPU::BlendComponent color;
        WebKit::WebGPU::BlendComponent alpha;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBlendState) == sizeof(WebKit::WebGPU::BlendState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BlendState, color)
        , offsetof(WebKit::WebGPU::BlendState, alpha)
    >);

    encoder << instance.color;
    encoder << instance.alpha;
}

std::optional<WebKit::WebGPU::BlendState> ArgumentCoder<WebKit::WebGPU::BlendState>::decode(Decoder& decoder)
{
    auto color = decoder.decode<WebKit::WebGPU::BlendComponent>();
    auto alpha = decoder.decode<WebKit::WebGPU::BlendComponent>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BlendState {
            WTF::move(*color),
            WTF::move(*alpha)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BufferBinding>::encode(Encoder& encoder, const WebKit::WebGPU::BufferBinding& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, std::optional<WebCore::WebGPU::Size64>>);
    struct ShouldBeSameSizeAsBufferBinding : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BufferBinding>, false> {
        WebKit::WebGPUIdentifier buffer;
        WebCore::WebGPU::Size64 offset;
        std::optional<WebCore::WebGPU::Size64> size;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBufferBinding) == sizeof(WebKit::WebGPU::BufferBinding));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferBinding, buffer)
        , offsetof(WebKit::WebGPU::BufferBinding, offset)
        , offsetof(WebKit::WebGPU::BufferBinding, size)
    >);

    encoder << instance.buffer;
    encoder << instance.offset;
    encoder << instance.size;
}

void ArgumentCoder<WebKit::WebGPU::BufferBinding>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BufferBinding& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, std::optional<WebCore::WebGPU::Size64>>);
    struct ShouldBeSameSizeAsBufferBinding : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BufferBinding>, false> {
        WebKit::WebGPUIdentifier buffer;
        WebCore::WebGPU::Size64 offset;
        std::optional<WebCore::WebGPU::Size64> size;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBufferBinding) == sizeof(WebKit::WebGPU::BufferBinding));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferBinding, buffer)
        , offsetof(WebKit::WebGPU::BufferBinding, offset)
        , offsetof(WebKit::WebGPU::BufferBinding, size)
    >);

    encoder << instance.buffer;
    encoder << instance.offset;
    encoder << instance.size;
}

std::optional<WebKit::WebGPU::BufferBinding> ArgumentCoder<WebKit::WebGPU::BufferBinding>::decode(Decoder& decoder)
{
    auto buffer = decoder.decode<WebKit::WebGPUIdentifier>();
    auto offset = decoder.decode<WebCore::WebGPU::Size64>();
    auto size = decoder.decode<std::optional<WebCore::WebGPU::Size64>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BufferBinding {
            WTF::move(*buffer),
            WTF::move(*offset),
            WTF::move(*size)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BufferBindingLayout>::encode(Encoder& encoder, const WebKit::WebGPU::BufferBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::BufferBindingType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.hasDynamicOffset)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minBindingSize)>, WebCore::WebGPU::Size64>);
    struct ShouldBeSameSizeAsBufferBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BufferBindingLayout>, false> {
        WebCore::WebGPU::BufferBindingType type;
        bool hasDynamicOffset;
        WebCore::WebGPU::Size64 minBindingSize;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBufferBindingLayout) == sizeof(WebKit::WebGPU::BufferBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferBindingLayout, type)
        , offsetof(WebKit::WebGPU::BufferBindingLayout, hasDynamicOffset)
        , offsetof(WebKit::WebGPU::BufferBindingLayout, minBindingSize)
    >);

    encoder << instance.type;
    encoder << instance.hasDynamicOffset;
    encoder << instance.minBindingSize;
}

void ArgumentCoder<WebKit::WebGPU::BufferBindingLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BufferBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::BufferBindingType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.hasDynamicOffset)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minBindingSize)>, WebCore::WebGPU::Size64>);
    struct ShouldBeSameSizeAsBufferBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::BufferBindingLayout>, false> {
        WebCore::WebGPU::BufferBindingType type;
        bool hasDynamicOffset;
        WebCore::WebGPU::Size64 minBindingSize;
    };
    static_assert(sizeof(ShouldBeSameSizeAsBufferBindingLayout) == sizeof(WebKit::WebGPU::BufferBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferBindingLayout, type)
        , offsetof(WebKit::WebGPU::BufferBindingLayout, hasDynamicOffset)
        , offsetof(WebKit::WebGPU::BufferBindingLayout, minBindingSize)
    >);

    encoder << instance.type;
    encoder << instance.hasDynamicOffset;
    encoder << instance.minBindingSize;
}

std::optional<WebKit::WebGPU::BufferBindingLayout> ArgumentCoder<WebKit::WebGPU::BufferBindingLayout>::decode(Decoder& decoder)
{
    auto type = decoder.decode<WebCore::WebGPU::BufferBindingType>();
    auto hasDynamicOffset = decoder.decode<bool>();
    auto minBindingSize = decoder.decode<WebCore::WebGPU::Size64>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BufferBindingLayout {
            WTF::move(*type),
            WTF::move(*hasDynamicOffset),
            WTF::move(*minBindingSize)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::BufferDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::BufferDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::BufferUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mappedAtCreation)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferDescriptor, size)
        , offsetof(WebKit::WebGPU::BufferDescriptor, usage)
        , offsetof(WebKit::WebGPU::BufferDescriptor, mappedAtCreation)
    >);

    encoder << instance.label;
    encoder << instance.size;
    encoder << instance.usage;
    encoder << instance.mappedAtCreation;
}

void ArgumentCoder<WebKit::WebGPU::BufferDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::BufferDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::BufferUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mappedAtCreation)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::BufferDescriptor, size)
        , offsetof(WebKit::WebGPU::BufferDescriptor, usage)
        , offsetof(WebKit::WebGPU::BufferDescriptor, mappedAtCreation)
    >);

    encoder << instance.label;
    encoder << instance.size;
    encoder << instance.usage;
    encoder << instance.mappedAtCreation;
}

std::optional<WebKit::WebGPU::BufferDescriptor> ArgumentCoder<WebKit::WebGPU::BufferDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto size = decoder.decode<WebCore::WebGPU::Size64>();
    auto usage = decoder.decode<WebCore::WebGPU::BufferUsageFlags>();
    auto mappedAtCreation = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::BufferDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*size),
            WTF::move(*usage),
            WTF::move(*mappedAtCreation)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::CanvasConfiguration>::encode(Encoder& encoder, const WebKit::WebGPU::CanvasConfiguration& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.device)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewFormats)>, Vector<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorSpace)>, WebCore::WebGPU::PredefinedColorSpace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.toneMappingMode)>, WebCore::WebGPU::CanvasToneMappingMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compositingAlphaMode)>, WebCore::WebGPU::CanvasAlphaMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.reportValidationErrors)>, bool>);
    struct ShouldBeSameSizeAsCanvasConfiguration : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::CanvasConfiguration>, false> {
        WebKit::WebGPUIdentifier device;
        WebCore::WebGPU::TextureFormat format;
        WebCore::WebGPU::TextureUsageFlags usage;
        Vector<WebCore::WebGPU::TextureFormat> viewFormats;
        WebCore::WebGPU::PredefinedColorSpace colorSpace;
        WebCore::WebGPU::CanvasToneMappingMode toneMappingMode;
        WebCore::WebGPU::CanvasAlphaMode compositingAlphaMode;
        bool reportValidationErrors;
    };
    static_assert(sizeof(ShouldBeSameSizeAsCanvasConfiguration) == sizeof(WebKit::WebGPU::CanvasConfiguration));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::CanvasConfiguration, device)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, format)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, usage)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, viewFormats)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, colorSpace)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, toneMappingMode)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, compositingAlphaMode)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, reportValidationErrors)
    >);

    encoder << instance.device;
    encoder << instance.format;
    encoder << instance.usage;
    encoder << instance.viewFormats;
    encoder << instance.colorSpace;
    encoder << instance.toneMappingMode;
    encoder << instance.compositingAlphaMode;
    encoder << instance.reportValidationErrors;
}

void ArgumentCoder<WebKit::WebGPU::CanvasConfiguration>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::CanvasConfiguration& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.device)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewFormats)>, Vector<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorSpace)>, WebCore::WebGPU::PredefinedColorSpace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.toneMappingMode)>, WebCore::WebGPU::CanvasToneMappingMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compositingAlphaMode)>, WebCore::WebGPU::CanvasAlphaMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.reportValidationErrors)>, bool>);
    struct ShouldBeSameSizeAsCanvasConfiguration : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::CanvasConfiguration>, false> {
        WebKit::WebGPUIdentifier device;
        WebCore::WebGPU::TextureFormat format;
        WebCore::WebGPU::TextureUsageFlags usage;
        Vector<WebCore::WebGPU::TextureFormat> viewFormats;
        WebCore::WebGPU::PredefinedColorSpace colorSpace;
        WebCore::WebGPU::CanvasToneMappingMode toneMappingMode;
        WebCore::WebGPU::CanvasAlphaMode compositingAlphaMode;
        bool reportValidationErrors;
    };
    static_assert(sizeof(ShouldBeSameSizeAsCanvasConfiguration) == sizeof(WebKit::WebGPU::CanvasConfiguration));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::CanvasConfiguration, device)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, format)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, usage)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, viewFormats)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, colorSpace)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, toneMappingMode)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, compositingAlphaMode)
        , offsetof(WebKit::WebGPU::CanvasConfiguration, reportValidationErrors)
    >);

    encoder << instance.device;
    encoder << instance.format;
    encoder << instance.usage;
    encoder << instance.viewFormats;
    encoder << instance.colorSpace;
    encoder << instance.toneMappingMode;
    encoder << instance.compositingAlphaMode;
    encoder << instance.reportValidationErrors;
}

std::optional<WebKit::WebGPU::CanvasConfiguration> ArgumentCoder<WebKit::WebGPU::CanvasConfiguration>::decode(Decoder& decoder)
{
    auto device = decoder.decode<WebKit::WebGPUIdentifier>();
    auto format = decoder.decode<WebCore::WebGPU::TextureFormat>();
    auto usage = decoder.decode<WebCore::WebGPU::TextureUsageFlags>();
    auto viewFormats = decoder.decode<Vector<WebCore::WebGPU::TextureFormat>>();
    auto colorSpace = decoder.decode<WebCore::WebGPU::PredefinedColorSpace>();
    auto toneMappingMode = decoder.decode<WebCore::WebGPU::CanvasToneMappingMode>();
    auto compositingAlphaMode = decoder.decode<WebCore::WebGPU::CanvasAlphaMode>();
    auto reportValidationErrors = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::CanvasConfiguration {
            WTF::move(*device),
            WTF::move(*format),
            WTF::move(*usage),
            WTF::move(*viewFormats),
            WTF::move(*colorSpace),
            WTF::move(*toneMappingMode),
            WTF::move(*compositingAlphaMode),
            WTF::move(*reportValidationErrors)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ColorDict>::encode(Encoder& encoder, const WebKit::WebGPU::ColorDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.r)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.g)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.b)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.a)>, double>);
    struct ShouldBeSameSizeAsColorDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ColorDict>, false> {
        double r;
        double g;
        double b;
        double a;
    };
    static_assert(sizeof(ShouldBeSameSizeAsColorDict) == sizeof(WebKit::WebGPU::ColorDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ColorDict, r)
        , offsetof(WebKit::WebGPU::ColorDict, g)
        , offsetof(WebKit::WebGPU::ColorDict, b)
        , offsetof(WebKit::WebGPU::ColorDict, a)
    >);

    encoder << instance.r;
    encoder << instance.g;
    encoder << instance.b;
    encoder << instance.a;
}

void ArgumentCoder<WebKit::WebGPU::ColorDict>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ColorDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.r)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.g)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.b)>, double>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.a)>, double>);
    struct ShouldBeSameSizeAsColorDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ColorDict>, false> {
        double r;
        double g;
        double b;
        double a;
    };
    static_assert(sizeof(ShouldBeSameSizeAsColorDict) == sizeof(WebKit::WebGPU::ColorDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ColorDict, r)
        , offsetof(WebKit::WebGPU::ColorDict, g)
        , offsetof(WebKit::WebGPU::ColorDict, b)
        , offsetof(WebKit::WebGPU::ColorDict, a)
    >);

    encoder << instance.r;
    encoder << instance.g;
    encoder << instance.b;
    encoder << instance.a;
}

std::optional<WebKit::WebGPU::ColorDict> ArgumentCoder<WebKit::WebGPU::ColorDict>::decode(Decoder& decoder)
{
    auto r = decoder.decode<double>();
    auto g = decoder.decode<double>();
    auto b = decoder.decode<double>();
    auto a = decoder.decode<double>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ColorDict {
            WTF::move(*r),
            WTF::move(*g),
            WTF::move(*b),
            WTF::move(*a)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ColorTargetState>::encode(Encoder& encoder, const WebKit::WebGPU::ColorTargetState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.blend)>, std::optional<WebKit::WebGPU::BlendState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.writeMask)>, WebCore::WebGPU::ColorWriteFlags>);
    struct ShouldBeSameSizeAsColorTargetState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ColorTargetState>, false> {
        WebCore::WebGPU::TextureFormat format;
        std::optional<WebKit::WebGPU::BlendState> blend;
        WebCore::WebGPU::ColorWriteFlags writeMask;
    };
    static_assert(sizeof(ShouldBeSameSizeAsColorTargetState) == sizeof(WebKit::WebGPU::ColorTargetState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ColorTargetState, format)
        , offsetof(WebKit::WebGPU::ColorTargetState, blend)
        , offsetof(WebKit::WebGPU::ColorTargetState, writeMask)
    >);

    encoder << instance.format;
    encoder << instance.blend;
    encoder << instance.writeMask;
}

void ArgumentCoder<WebKit::WebGPU::ColorTargetState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ColorTargetState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.blend)>, std::optional<WebKit::WebGPU::BlendState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.writeMask)>, WebCore::WebGPU::ColorWriteFlags>);
    struct ShouldBeSameSizeAsColorTargetState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ColorTargetState>, false> {
        WebCore::WebGPU::TextureFormat format;
        std::optional<WebKit::WebGPU::BlendState> blend;
        WebCore::WebGPU::ColorWriteFlags writeMask;
    };
    static_assert(sizeof(ShouldBeSameSizeAsColorTargetState) == sizeof(WebKit::WebGPU::ColorTargetState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ColorTargetState, format)
        , offsetof(WebKit::WebGPU::ColorTargetState, blend)
        , offsetof(WebKit::WebGPU::ColorTargetState, writeMask)
    >);

    encoder << instance.format;
    encoder << instance.blend;
    encoder << instance.writeMask;
}

std::optional<WebKit::WebGPU::ColorTargetState> ArgumentCoder<WebKit::WebGPU::ColorTargetState>::decode(Decoder& decoder)
{
    auto format = decoder.decode<WebCore::WebGPU::TextureFormat>();
    auto blend = decoder.decode<std::optional<WebKit::WebGPU::BlendState>>();
    auto writeMask = decoder.decode<WebCore::WebGPU::ColorWriteFlags>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ColorTargetState {
            WTF::move(*format),
            WTF::move(*blend),
            WTF::move(*writeMask)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::CommandBufferDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::CommandBufferDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

void ArgumentCoder<WebKit::WebGPU::CommandBufferDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::CommandBufferDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

std::optional<WebKit::WebGPU::CommandBufferDescriptor> ArgumentCoder<WebKit::WebGPU::CommandBufferDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::CommandBufferDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            }
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::CommandEncoderDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::CommandEncoderDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

void ArgumentCoder<WebKit::WebGPU::CommandEncoderDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::CommandEncoderDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

std::optional<WebKit::WebGPU::CommandEncoderDescriptor> ArgumentCoder<WebKit::WebGPU::CommandEncoderDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::CommandEncoderDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            }
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::CompilationMessage>::encode(Encoder& encoder, const WebKit::WebGPU::CompilationMessage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::CompilationMessageType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lineNum)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.linePos)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.length)>, uint64_t>);
    struct ShouldBeSameSizeAsCompilationMessage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::CompilationMessage>, false> {
        String message;
        WebCore::WebGPU::CompilationMessageType type;
        uint64_t lineNum;
        uint64_t linePos;
        uint64_t offset;
        uint64_t length;
    };
    static_assert(sizeof(ShouldBeSameSizeAsCompilationMessage) == sizeof(WebKit::WebGPU::CompilationMessage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::CompilationMessage, message)
        , offsetof(WebKit::WebGPU::CompilationMessage, type)
        , offsetof(WebKit::WebGPU::CompilationMessage, lineNum)
        , offsetof(WebKit::WebGPU::CompilationMessage, linePos)
        , offsetof(WebKit::WebGPU::CompilationMessage, offset)
        , offsetof(WebKit::WebGPU::CompilationMessage, length)
    >);

    encoder << instance.message;
    encoder << instance.type;
    encoder << instance.lineNum;
    encoder << instance.linePos;
    encoder << instance.offset;
    encoder << instance.length;
}

void ArgumentCoder<WebKit::WebGPU::CompilationMessage>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::CompilationMessage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::CompilationMessageType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lineNum)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.linePos)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.length)>, uint64_t>);
    struct ShouldBeSameSizeAsCompilationMessage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::CompilationMessage>, false> {
        String message;
        WebCore::WebGPU::CompilationMessageType type;
        uint64_t lineNum;
        uint64_t linePos;
        uint64_t offset;
        uint64_t length;
    };
    static_assert(sizeof(ShouldBeSameSizeAsCompilationMessage) == sizeof(WebKit::WebGPU::CompilationMessage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::CompilationMessage, message)
        , offsetof(WebKit::WebGPU::CompilationMessage, type)
        , offsetof(WebKit::WebGPU::CompilationMessage, lineNum)
        , offsetof(WebKit::WebGPU::CompilationMessage, linePos)
        , offsetof(WebKit::WebGPU::CompilationMessage, offset)
        , offsetof(WebKit::WebGPU::CompilationMessage, length)
    >);

    encoder << instance.message;
    encoder << instance.type;
    encoder << instance.lineNum;
    encoder << instance.linePos;
    encoder << instance.offset;
    encoder << instance.length;
}

std::optional<WebKit::WebGPU::CompilationMessage> ArgumentCoder<WebKit::WebGPU::CompilationMessage>::decode(Decoder& decoder)
{
    auto message = decoder.decode<String>();
    auto type = decoder.decode<WebCore::WebGPU::CompilationMessageType>();
    auto lineNum = decoder.decode<uint64_t>();
    auto linePos = decoder.decode<uint64_t>();
    auto offset = decoder.decode<uint64_t>();
    auto length = decoder.decode<uint64_t>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::CompilationMessage {
            WTF::move(*message),
            WTF::move(*type),
            WTF::move(*lineNum),
            WTF::move(*linePos),
            WTF::move(*offset),
            WTF::move(*length)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ComputePassDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::ComputePassDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.timestampWrites)>, std::optional<WebKit::WebGPU::ComputePassTimestampWrites>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePassDescriptor, timestampWrites)
    >);

    encoder << instance.label;
    encoder << instance.timestampWrites;
}

void ArgumentCoder<WebKit::WebGPU::ComputePassDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ComputePassDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.timestampWrites)>, std::optional<WebKit::WebGPU::ComputePassTimestampWrites>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePassDescriptor, timestampWrites)
    >);

    encoder << instance.label;
    encoder << instance.timestampWrites;
}

std::optional<WebKit::WebGPU::ComputePassDescriptor> ArgumentCoder<WebKit::WebGPU::ComputePassDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto timestampWrites = decoder.decode<std::optional<WebKit::WebGPU::ComputePassTimestampWrites>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ComputePassDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*timestampWrites)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ComputePassTimestampWrites>::encode(Encoder& encoder, const WebKit::WebGPU::ComputePassTimestampWrites& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.querySet)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.beginningOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.endOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    struct ShouldBeSameSizeAsComputePassTimestampWrites : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ComputePassTimestampWrites>, false> {
        WebKit::WebGPUIdentifier querySet;
        WebCore::WebGPU::Size32 beginningOfPassWriteIndex;
        WebCore::WebGPU::Size32 endOfPassWriteIndex;
    };
    static_assert(sizeof(ShouldBeSameSizeAsComputePassTimestampWrites) == sizeof(WebKit::WebGPU::ComputePassTimestampWrites));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, querySet)
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, beginningOfPassWriteIndex)
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, endOfPassWriteIndex)
    >);

    encoder << instance.querySet;
    encoder << instance.beginningOfPassWriteIndex;
    encoder << instance.endOfPassWriteIndex;
}

void ArgumentCoder<WebKit::WebGPU::ComputePassTimestampWrites>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ComputePassTimestampWrites& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.querySet)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.beginningOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.endOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    struct ShouldBeSameSizeAsComputePassTimestampWrites : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ComputePassTimestampWrites>, false> {
        WebKit::WebGPUIdentifier querySet;
        WebCore::WebGPU::Size32 beginningOfPassWriteIndex;
        WebCore::WebGPU::Size32 endOfPassWriteIndex;
    };
    static_assert(sizeof(ShouldBeSameSizeAsComputePassTimestampWrites) == sizeof(WebKit::WebGPU::ComputePassTimestampWrites));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, querySet)
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, beginningOfPassWriteIndex)
        , offsetof(WebKit::WebGPU::ComputePassTimestampWrites, endOfPassWriteIndex)
    >);

    encoder << instance.querySet;
    encoder << instance.beginningOfPassWriteIndex;
    encoder << instance.endOfPassWriteIndex;
}

std::optional<WebKit::WebGPU::ComputePassTimestampWrites> ArgumentCoder<WebKit::WebGPU::ComputePassTimestampWrites>::decode(Decoder& decoder)
{
    auto querySet = decoder.decode<WebKit::WebGPUIdentifier>();
    auto beginningOfPassWriteIndex = decoder.decode<WebCore::WebGPU::Size32>();
    auto endOfPassWriteIndex = decoder.decode<WebCore::WebGPU::Size32>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ComputePassTimestampWrites {
            WTF::move(*querySet),
            WTF::move(*beginningOfPassWriteIndex),
            WTF::move(*endOfPassWriteIndex)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ComputePipelineDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::ComputePipelineDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compute)>, WebKit::WebGPU::ProgrammableStage>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePipelineDescriptor, compute)
    >);

    encoder << instance.label;
    encoder << instance.layout;
    encoder << instance.compute;
}

void ArgumentCoder<WebKit::WebGPU::ComputePipelineDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ComputePipelineDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compute)>, WebKit::WebGPU::ProgrammableStage>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ComputePipelineDescriptor, compute)
    >);

    encoder << instance.label;
    encoder << instance.layout;
    encoder << instance.compute;
}

std::optional<WebKit::WebGPU::ComputePipelineDescriptor> ArgumentCoder<WebKit::WebGPU::ComputePipelineDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto layout = decoder.decode<Markable<WebKit::WebGPUIdentifier>>();
    auto compute = decoder.decode<WebKit::WebGPU::ProgrammableStage>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ComputePipelineDescriptor {
            WebKit::WebGPU::PipelineDescriptorBase {
                WebKit::WebGPU::ObjectDescriptorBase {
                    WTF::move(*label)
                },
                WTF::move(*layout)
            },
            WTF::move(*compute)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::DepthStencilState>::encode(Encoder& encoder, const WebKit::WebGPU::DepthStencilState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthWriteEnabled)>, std::optional<bool>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthCompare)>, std::optional<WebCore::WebGPU::CompareFunction>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilFront)>, WebKit::WebGPU::StencilFaceState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilBack)>, WebKit::WebGPU::StencilFaceState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadMask)>, std::optional<WebCore::WebGPU::StencilValue>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilWriteMask)>, std::optional<WebCore::WebGPU::StencilValue>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBias)>, WebCore::WebGPU::DepthBias>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBiasSlopeScale)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBiasClamp)>, float>);
    struct ShouldBeSameSizeAsDepthStencilState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::DepthStencilState>, false> {
        WebCore::WebGPU::TextureFormat format;
        std::optional<bool> depthWriteEnabled;
        std::optional<WebCore::WebGPU::CompareFunction> depthCompare;
        WebKit::WebGPU::StencilFaceState stencilFront;
        WebKit::WebGPU::StencilFaceState stencilBack;
        std::optional<WebCore::WebGPU::StencilValue> stencilReadMask;
        std::optional<WebCore::WebGPU::StencilValue> stencilWriteMask;
        WebCore::WebGPU::DepthBias depthBias;
        float depthBiasSlopeScale;
        float depthBiasClamp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsDepthStencilState) == sizeof(WebKit::WebGPU::DepthStencilState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::DepthStencilState, format)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthWriteEnabled)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthCompare)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilFront)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilBack)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilReadMask)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilWriteMask)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBias)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBiasSlopeScale)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBiasClamp)
    >);

    encoder << instance.format;
    encoder << instance.depthWriteEnabled;
    encoder << instance.depthCompare;
    encoder << instance.stencilFront;
    encoder << instance.stencilBack;
    encoder << instance.stencilReadMask;
    encoder << instance.stencilWriteMask;
    encoder << instance.depthBias;
    encoder << instance.depthBiasSlopeScale;
    encoder << instance.depthBiasClamp;
}

void ArgumentCoder<WebKit::WebGPU::DepthStencilState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::DepthStencilState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthWriteEnabled)>, std::optional<bool>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthCompare)>, std::optional<WebCore::WebGPU::CompareFunction>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilFront)>, WebKit::WebGPU::StencilFaceState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilBack)>, WebKit::WebGPU::StencilFaceState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadMask)>, std::optional<WebCore::WebGPU::StencilValue>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilWriteMask)>, std::optional<WebCore::WebGPU::StencilValue>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBias)>, WebCore::WebGPU::DepthBias>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBiasSlopeScale)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthBiasClamp)>, float>);
    struct ShouldBeSameSizeAsDepthStencilState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::DepthStencilState>, false> {
        WebCore::WebGPU::TextureFormat format;
        std::optional<bool> depthWriteEnabled;
        std::optional<WebCore::WebGPU::CompareFunction> depthCompare;
        WebKit::WebGPU::StencilFaceState stencilFront;
        WebKit::WebGPU::StencilFaceState stencilBack;
        std::optional<WebCore::WebGPU::StencilValue> stencilReadMask;
        std::optional<WebCore::WebGPU::StencilValue> stencilWriteMask;
        WebCore::WebGPU::DepthBias depthBias;
        float depthBiasSlopeScale;
        float depthBiasClamp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsDepthStencilState) == sizeof(WebKit::WebGPU::DepthStencilState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::DepthStencilState, format)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthWriteEnabled)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthCompare)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilFront)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilBack)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilReadMask)
        , offsetof(WebKit::WebGPU::DepthStencilState, stencilWriteMask)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBias)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBiasSlopeScale)
        , offsetof(WebKit::WebGPU::DepthStencilState, depthBiasClamp)
    >);

    encoder << instance.format;
    encoder << instance.depthWriteEnabled;
    encoder << instance.depthCompare;
    encoder << instance.stencilFront;
    encoder << instance.stencilBack;
    encoder << instance.stencilReadMask;
    encoder << instance.stencilWriteMask;
    encoder << instance.depthBias;
    encoder << instance.depthBiasSlopeScale;
    encoder << instance.depthBiasClamp;
}

std::optional<WebKit::WebGPU::DepthStencilState> ArgumentCoder<WebKit::WebGPU::DepthStencilState>::decode(Decoder& decoder)
{
    auto format = decoder.decode<WebCore::WebGPU::TextureFormat>();
    auto depthWriteEnabled = decoder.decode<std::optional<bool>>();
    auto depthCompare = decoder.decode<std::optional<WebCore::WebGPU::CompareFunction>>();
    auto stencilFront = decoder.decode<WebKit::WebGPU::StencilFaceState>();
    auto stencilBack = decoder.decode<WebKit::WebGPU::StencilFaceState>();
    auto stencilReadMask = decoder.decode<std::optional<WebCore::WebGPU::StencilValue>>();
    auto stencilWriteMask = decoder.decode<std::optional<WebCore::WebGPU::StencilValue>>();
    auto depthBias = decoder.decode<WebCore::WebGPU::DepthBias>();
    auto depthBiasSlopeScale = decoder.decode<float>();
    auto depthBiasClamp = decoder.decode<float>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::DepthStencilState {
            WTF::move(*format),
            WTF::move(*depthWriteEnabled),
            WTF::move(*depthCompare),
            WTF::move(*stencilFront),
            WTF::move(*stencilBack),
            WTF::move(*stencilReadMask),
            WTF::move(*stencilWriteMask),
            WTF::move(*depthBias),
            WTF::move(*depthBiasSlopeScale),
            WTF::move(*depthBiasClamp)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::DeviceDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::DeviceDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.requiredFeatures)>, Vector<WebCore::WebGPU::FeatureName>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.requiredLimits)>, Vector<KeyValuePair<String, uint64_t>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::DeviceDescriptor, requiredFeatures)
        , offsetof(WebKit::WebGPU::DeviceDescriptor, requiredLimits)
    >);

    encoder << instance.label;
    encoder << instance.requiredFeatures;
    encoder << instance.requiredLimits;
}

void ArgumentCoder<WebKit::WebGPU::DeviceDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::DeviceDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.requiredFeatures)>, Vector<WebCore::WebGPU::FeatureName>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.requiredLimits)>, Vector<KeyValuePair<String, uint64_t>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::DeviceDescriptor, requiredFeatures)
        , offsetof(WebKit::WebGPU::DeviceDescriptor, requiredLimits)
    >);

    encoder << instance.label;
    encoder << instance.requiredFeatures;
    encoder << instance.requiredLimits;
}

std::optional<WebKit::WebGPU::DeviceDescriptor> ArgumentCoder<WebKit::WebGPU::DeviceDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto requiredFeatures = decoder.decode<Vector<WebCore::WebGPU::FeatureName>>();
    auto requiredLimits = decoder.decode<Vector<KeyValuePair<String, uint64_t>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::DeviceDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*requiredFeatures),
            WTF::move(*requiredLimits)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::Extent3DDict>::encode(Encoder& encoder, const WebKit::WebGPU::Extent3DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.width)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.height)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthOrArrayLayers)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsExtent3DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Extent3DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate width;
        WebCore::WebGPU::IntegerCoordinate height;
        WebCore::WebGPU::IntegerCoordinate depthOrArrayLayers;
    };
    static_assert(sizeof(ShouldBeSameSizeAsExtent3DDict) == sizeof(WebKit::WebGPU::Extent3DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Extent3DDict, width)
        , offsetof(WebKit::WebGPU::Extent3DDict, height)
        , offsetof(WebKit::WebGPU::Extent3DDict, depthOrArrayLayers)
    >);

    encoder << instance.width;
    encoder << instance.height;
    encoder << instance.depthOrArrayLayers;
}

void ArgumentCoder<WebKit::WebGPU::Extent3DDict>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::Extent3DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.width)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.height)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthOrArrayLayers)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsExtent3DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Extent3DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate width;
        WebCore::WebGPU::IntegerCoordinate height;
        WebCore::WebGPU::IntegerCoordinate depthOrArrayLayers;
    };
    static_assert(sizeof(ShouldBeSameSizeAsExtent3DDict) == sizeof(WebKit::WebGPU::Extent3DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Extent3DDict, width)
        , offsetof(WebKit::WebGPU::Extent3DDict, height)
        , offsetof(WebKit::WebGPU::Extent3DDict, depthOrArrayLayers)
    >);

    encoder << instance.width;
    encoder << instance.height;
    encoder << instance.depthOrArrayLayers;
}

std::optional<WebKit::WebGPU::Extent3DDict> ArgumentCoder<WebKit::WebGPU::Extent3DDict>::decode(Decoder& decoder)
{
    auto width = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto height = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto depthOrArrayLayers = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::Extent3DDict {
            WTF::move(*width),
            WTF::move(*height),
            WTF::move(*depthOrArrayLayers)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ExternalTextureBindingLayout>::encode(Encoder& encoder, const WebKit::WebGPU::ExternalTextureBindingLayout& instance)
{
    struct ShouldBeSameSizeAsExternalTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ExternalTextureBindingLayout>, false> {
    };
    static_assert(sizeof(ShouldBeSameSizeAsExternalTextureBindingLayout) == sizeof(WebKit::WebGPU::ExternalTextureBindingLayout));
    static_assert(IsIncreasing < 0
    >);

}

void ArgumentCoder<WebKit::WebGPU::ExternalTextureBindingLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ExternalTextureBindingLayout& instance)
{
    struct ShouldBeSameSizeAsExternalTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ExternalTextureBindingLayout>, false> {
    };
    static_assert(sizeof(ShouldBeSameSizeAsExternalTextureBindingLayout) == sizeof(WebKit::WebGPU::ExternalTextureBindingLayout));
    static_assert(IsIncreasing < 0
    >);

}

std::optional<WebKit::WebGPU::ExternalTextureBindingLayout> ArgumentCoder<WebKit::WebGPU::ExternalTextureBindingLayout>::decode(Decoder& decoder)
{
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ExternalTextureBindingLayout {
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ExternalTextureDescriptor>::encode(Encoder& encoder, WebKit::WebGPU::ExternalTextureDescriptor&& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mediaIdentifier)>, std::optional<WebCore::MediaPlayerIdentifier>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorSpace)>, WebCore::WebGPU::PredefinedColorSpace>);
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sharedFrame)>, std::optional<WebKit::SharedVideoFrame>>);
#endif
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ExternalTextureDescriptor, mediaIdentifier)
        , offsetof(WebKit::WebGPU::ExternalTextureDescriptor, colorSpace)
#if PLATFORM(COCOA) && ENABLE(VIDEO)
        , offsetof(WebKit::WebGPU::ExternalTextureDescriptor, sharedFrame)
#endif
    >);

    encoder << instance.label;
    encoder << WTF::move(instance.mediaIdentifier);
    encoder << WTF::move(instance.colorSpace);
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    encoder << WTF::move(instance.sharedFrame);
#endif
}

std::optional<WebKit::WebGPU::ExternalTextureDescriptor> ArgumentCoder<WebKit::WebGPU::ExternalTextureDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto mediaIdentifier = decoder.decode<std::optional<WebCore::MediaPlayerIdentifier>>();
    auto colorSpace = decoder.decode<WebCore::WebGPU::PredefinedColorSpace>();
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    auto sharedFrame = decoder.decode<std::optional<WebKit::SharedVideoFrame>>();
#endif
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ExternalTextureDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*mediaIdentifier),
            WTF::move(*colorSpace),
#if PLATFORM(COCOA) && ENABLE(VIDEO)
            WTF::move(*sharedFrame)
#endif
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::FragmentState>::encode(Encoder& encoder, const WebKit::WebGPU::FragmentState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.targets)>, Vector<std::optional<WebKit::WebGPU::ColorTargetState>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::FragmentState, targets)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
    encoder << instance.targets;
}

void ArgumentCoder<WebKit::WebGPU::FragmentState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::FragmentState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.targets)>, Vector<std::optional<WebKit::WebGPU::ColorTargetState>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::FragmentState, targets)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
    encoder << instance.targets;
}

std::optional<WebKit::WebGPU::FragmentState> ArgumentCoder<WebKit::WebGPU::FragmentState>::decode(Decoder& decoder)
{
    auto module = decoder.decode<WebKit::WebGPUIdentifier>();
    auto entryPoint = decoder.decode<String>();
    auto constants = decoder.decode<Vector<KeyValuePair<String, double>>>();
    auto targets = decoder.decode<Vector<std::optional<WebKit::WebGPU::ColorTargetState>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::FragmentState {
            WebKit::WebGPU::ProgrammableStage {
                WTF::move(*module),
                WTF::move(*entryPoint),
                WTF::move(*constants)
            },
            WTF::move(*targets)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ImageCopyBuffer>::encode(Encoder& encoder, const WebKit::WebGPU::ImageCopyBuffer& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bytesPerRow)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.rowsPerImage)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageDataLayout, offset)
        , offsetof(WebKit::WebGPU::ImageDataLayout, bytesPerRow)
        , offsetof(WebKit::WebGPU::ImageDataLayout, rowsPerImage)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, WebKit::WebGPUIdentifier>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyBuffer, buffer)
    >);

    encoder << instance.offset;
    encoder << instance.bytesPerRow;
    encoder << instance.rowsPerImage;
    encoder << instance.buffer;
}

void ArgumentCoder<WebKit::WebGPU::ImageCopyBuffer>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ImageCopyBuffer& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bytesPerRow)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.rowsPerImage)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageDataLayout, offset)
        , offsetof(WebKit::WebGPU::ImageDataLayout, bytesPerRow)
        , offsetof(WebKit::WebGPU::ImageDataLayout, rowsPerImage)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffer)>, WebKit::WebGPUIdentifier>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyBuffer, buffer)
    >);

    encoder << instance.offset;
    encoder << instance.bytesPerRow;
    encoder << instance.rowsPerImage;
    encoder << instance.buffer;
}

std::optional<WebKit::WebGPU::ImageCopyBuffer> ArgumentCoder<WebKit::WebGPU::ImageCopyBuffer>::decode(Decoder& decoder)
{
    auto offset = decoder.decode<WebCore::WebGPU::Size64>();
    auto bytesPerRow = decoder.decode<std::optional<WebCore::WebGPU::Size32>>();
    auto rowsPerImage = decoder.decode<std::optional<WebCore::WebGPU::Size32>>();
    auto buffer = decoder.decode<WebKit::WebGPUIdentifier>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ImageCopyBuffer {
            WebKit::WebGPU::ImageDataLayout {
                WTF::move(*offset),
                WTF::move(*bytesPerRow),
                WTF::move(*rowsPerImage)
            },
            WTF::move(*buffer)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ImageCopyExternalImage>::encode(Encoder& encoder, const WebKit::WebGPU::ImageCopyExternalImage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin2D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.flipY)>, bool>);
    struct ShouldBeSameSizeAsImageCopyExternalImage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageCopyExternalImage>, false> {
        std::optional<WebKit::WebGPU::Origin2D> origin;
        bool flipY;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageCopyExternalImage) == sizeof(WebKit::WebGPU::ImageCopyExternalImage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyExternalImage, origin)
        , offsetof(WebKit::WebGPU::ImageCopyExternalImage, flipY)
    >);

    encoder << instance.origin;
    encoder << instance.flipY;
}

void ArgumentCoder<WebKit::WebGPU::ImageCopyExternalImage>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ImageCopyExternalImage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin2D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.flipY)>, bool>);
    struct ShouldBeSameSizeAsImageCopyExternalImage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageCopyExternalImage>, false> {
        std::optional<WebKit::WebGPU::Origin2D> origin;
        bool flipY;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageCopyExternalImage) == sizeof(WebKit::WebGPU::ImageCopyExternalImage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyExternalImage, origin)
        , offsetof(WebKit::WebGPU::ImageCopyExternalImage, flipY)
    >);

    encoder << instance.origin;
    encoder << instance.flipY;
}

std::optional<WebKit::WebGPU::ImageCopyExternalImage> ArgumentCoder<WebKit::WebGPU::ImageCopyExternalImage>::decode(Decoder& decoder)
{
    auto origin = decoder.decode<std::optional<WebKit::WebGPU::Origin2D>>();
    auto flipY = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ImageCopyExternalImage {
            WTF::move(*origin),
            WTF::move(*flipY)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ImageCopyTexture>::encode(Encoder& encoder, const WebKit::WebGPU::ImageCopyTexture& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin3D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    struct ShouldBeSameSizeAsImageCopyTexture : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageCopyTexture>, false> {
        WebKit::WebGPUIdentifier texture;
        WebCore::WebGPU::IntegerCoordinate mipLevel;
        std::optional<WebKit::WebGPU::Origin3D> origin;
        WebCore::WebGPU::TextureAspect aspect;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageCopyTexture) == sizeof(WebKit::WebGPU::ImageCopyTexture));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTexture, texture)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, mipLevel)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, origin)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, aspect)
    >);

    encoder << instance.texture;
    encoder << instance.mipLevel;
    encoder << instance.origin;
    encoder << instance.aspect;
}

void ArgumentCoder<WebKit::WebGPU::ImageCopyTexture>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ImageCopyTexture& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin3D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    struct ShouldBeSameSizeAsImageCopyTexture : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageCopyTexture>, false> {
        WebKit::WebGPUIdentifier texture;
        WebCore::WebGPU::IntegerCoordinate mipLevel;
        std::optional<WebKit::WebGPU::Origin3D> origin;
        WebCore::WebGPU::TextureAspect aspect;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageCopyTexture) == sizeof(WebKit::WebGPU::ImageCopyTexture));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTexture, texture)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, mipLevel)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, origin)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, aspect)
    >);

    encoder << instance.texture;
    encoder << instance.mipLevel;
    encoder << instance.origin;
    encoder << instance.aspect;
}

std::optional<WebKit::WebGPU::ImageCopyTexture> ArgumentCoder<WebKit::WebGPU::ImageCopyTexture>::decode(Decoder& decoder)
{
    auto texture = decoder.decode<WebKit::WebGPUIdentifier>();
    auto mipLevel = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto origin = decoder.decode<std::optional<WebKit::WebGPU::Origin3D>>();
    auto aspect = decoder.decode<WebCore::WebGPU::TextureAspect>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ImageCopyTexture {
            WTF::move(*texture),
            WTF::move(*mipLevel),
            WTF::move(*origin),
            WTF::move(*aspect)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ImageCopyTextureTagged>::encode(Encoder& encoder, const WebKit::WebGPU::ImageCopyTextureTagged& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin3D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTexture, texture)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, mipLevel)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, origin)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, aspect)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorSpace)>, WebCore::WebGPU::PredefinedColorSpace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.premultipliedAlpha)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTextureTagged, colorSpace)
        , offsetof(WebKit::WebGPU::ImageCopyTextureTagged, premultipliedAlpha)
    >);

    encoder << instance.texture;
    encoder << instance.mipLevel;
    encoder << instance.origin;
    encoder << instance.aspect;
    encoder << instance.colorSpace;
    encoder << instance.premultipliedAlpha;
}

void ArgumentCoder<WebKit::WebGPU::ImageCopyTextureTagged>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ImageCopyTextureTagged& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.texture)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.origin)>, std::optional<WebKit::WebGPU::Origin3D>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTexture, texture)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, mipLevel)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, origin)
        , offsetof(WebKit::WebGPU::ImageCopyTexture, aspect)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorSpace)>, WebCore::WebGPU::PredefinedColorSpace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.premultipliedAlpha)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageCopyTextureTagged, colorSpace)
        , offsetof(WebKit::WebGPU::ImageCopyTextureTagged, premultipliedAlpha)
    >);

    encoder << instance.texture;
    encoder << instance.mipLevel;
    encoder << instance.origin;
    encoder << instance.aspect;
    encoder << instance.colorSpace;
    encoder << instance.premultipliedAlpha;
}

std::optional<WebKit::WebGPU::ImageCopyTextureTagged> ArgumentCoder<WebKit::WebGPU::ImageCopyTextureTagged>::decode(Decoder& decoder)
{
    auto texture = decoder.decode<WebKit::WebGPUIdentifier>();
    auto mipLevel = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto origin = decoder.decode<std::optional<WebKit::WebGPU::Origin3D>>();
    auto aspect = decoder.decode<WebCore::WebGPU::TextureAspect>();
    auto colorSpace = decoder.decode<WebCore::WebGPU::PredefinedColorSpace>();
    auto premultipliedAlpha = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ImageCopyTextureTagged {
            WebKit::WebGPU::ImageCopyTexture {
                WTF::move(*texture),
                WTF::move(*mipLevel),
                WTF::move(*origin),
                WTF::move(*aspect)
            },
            WTF::move(*colorSpace),
            WTF::move(*premultipliedAlpha)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ImageDataLayout>::encode(Encoder& encoder, const WebKit::WebGPU::ImageDataLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bytesPerRow)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.rowsPerImage)>, std::optional<WebCore::WebGPU::Size32>>);
    struct ShouldBeSameSizeAsImageDataLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageDataLayout>, false> {
        WebCore::WebGPU::Size64 offset;
        std::optional<WebCore::WebGPU::Size32> bytesPerRow;
        std::optional<WebCore::WebGPU::Size32> rowsPerImage;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageDataLayout) == sizeof(WebKit::WebGPU::ImageDataLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageDataLayout, offset)
        , offsetof(WebKit::WebGPU::ImageDataLayout, bytesPerRow)
        , offsetof(WebKit::WebGPU::ImageDataLayout, rowsPerImage)
    >);

    encoder << instance.offset;
    encoder << instance.bytesPerRow;
    encoder << instance.rowsPerImage;
}

void ArgumentCoder<WebKit::WebGPU::ImageDataLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ImageDataLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bytesPerRow)>, std::optional<WebCore::WebGPU::Size32>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.rowsPerImage)>, std::optional<WebCore::WebGPU::Size32>>);
    struct ShouldBeSameSizeAsImageDataLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ImageDataLayout>, false> {
        WebCore::WebGPU::Size64 offset;
        std::optional<WebCore::WebGPU::Size32> bytesPerRow;
        std::optional<WebCore::WebGPU::Size32> rowsPerImage;
    };
    static_assert(sizeof(ShouldBeSameSizeAsImageDataLayout) == sizeof(WebKit::WebGPU::ImageDataLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ImageDataLayout, offset)
        , offsetof(WebKit::WebGPU::ImageDataLayout, bytesPerRow)
        , offsetof(WebKit::WebGPU::ImageDataLayout, rowsPerImage)
    >);

    encoder << instance.offset;
    encoder << instance.bytesPerRow;
    encoder << instance.rowsPerImage;
}

std::optional<WebKit::WebGPU::ImageDataLayout> ArgumentCoder<WebKit::WebGPU::ImageDataLayout>::decode(Decoder& decoder)
{
    auto offset = decoder.decode<WebCore::WebGPU::Size64>();
    auto bytesPerRow = decoder.decode<std::optional<WebCore::WebGPU::Size32>>();
    auto rowsPerImage = decoder.decode<std::optional<WebCore::WebGPU::Size32>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ImageDataLayout {
            WTF::move(*offset),
            WTF::move(*bytesPerRow),
            WTF::move(*rowsPerImage)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::InternalError>::encode(Encoder& encoder, const WebKit::WebGPU::InternalError& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    struct ShouldBeSameSizeAsInternalError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::InternalError>, false> {
        String message;
    };
    static_assert(sizeof(ShouldBeSameSizeAsInternalError) == sizeof(WebKit::WebGPU::InternalError));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::InternalError, message)
    >);

    encoder << instance.message;
}

void ArgumentCoder<WebKit::WebGPU::InternalError>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::InternalError& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    struct ShouldBeSameSizeAsInternalError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::InternalError>, false> {
        String message;
    };
    static_assert(sizeof(ShouldBeSameSizeAsInternalError) == sizeof(WebKit::WebGPU::InternalError));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::InternalError, message)
    >);

    encoder << instance.message;
}

std::optional<WebKit::WebGPU::InternalError> ArgumentCoder<WebKit::WebGPU::InternalError>::decode(Decoder& decoder)
{
    auto message = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::InternalError {
            WTF::move(*message)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::MultisampleState>::encode(Encoder& encoder, const WebKit::WebGPU::MultisampleState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.count)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mask)>, WebCore::WebGPU::SampleMask>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.alphaToCoverageEnabled)>, bool>);
    struct ShouldBeSameSizeAsMultisampleState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::MultisampleState>, false> {
        WebCore::WebGPU::Size32 count;
        WebCore::WebGPU::SampleMask mask;
        bool alphaToCoverageEnabled;
    };
    static_assert(sizeof(ShouldBeSameSizeAsMultisampleState) == sizeof(WebKit::WebGPU::MultisampleState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::MultisampleState, count)
        , offsetof(WebKit::WebGPU::MultisampleState, mask)
        , offsetof(WebKit::WebGPU::MultisampleState, alphaToCoverageEnabled)
    >);

    encoder << instance.count;
    encoder << instance.mask;
    encoder << instance.alphaToCoverageEnabled;
}

void ArgumentCoder<WebKit::WebGPU::MultisampleState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::MultisampleState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.count)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mask)>, WebCore::WebGPU::SampleMask>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.alphaToCoverageEnabled)>, bool>);
    struct ShouldBeSameSizeAsMultisampleState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::MultisampleState>, false> {
        WebCore::WebGPU::Size32 count;
        WebCore::WebGPU::SampleMask mask;
        bool alphaToCoverageEnabled;
    };
    static_assert(sizeof(ShouldBeSameSizeAsMultisampleState) == sizeof(WebKit::WebGPU::MultisampleState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::MultisampleState, count)
        , offsetof(WebKit::WebGPU::MultisampleState, mask)
        , offsetof(WebKit::WebGPU::MultisampleState, alphaToCoverageEnabled)
    >);

    encoder << instance.count;
    encoder << instance.mask;
    encoder << instance.alphaToCoverageEnabled;
}

std::optional<WebKit::WebGPU::MultisampleState> ArgumentCoder<WebKit::WebGPU::MultisampleState>::decode(Decoder& decoder)
{
    auto count = decoder.decode<WebCore::WebGPU::Size32>();
    auto mask = decoder.decode<WebCore::WebGPU::SampleMask>();
    auto alphaToCoverageEnabled = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::MultisampleState {
            WTF::move(*count),
            WTF::move(*mask),
            WTF::move(*alphaToCoverageEnabled)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ObjectDescriptorBase>::encode(Encoder& encoder, const WebKit::WebGPU::ObjectDescriptorBase& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    struct ShouldBeSameSizeAsObjectDescriptorBase : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ObjectDescriptorBase>, false> {
        String label;
    };
    static_assert(sizeof(ShouldBeSameSizeAsObjectDescriptorBase) == sizeof(WebKit::WebGPU::ObjectDescriptorBase));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    encoder << instance.label;
}

void ArgumentCoder<WebKit::WebGPU::ObjectDescriptorBase>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ObjectDescriptorBase& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    struct ShouldBeSameSizeAsObjectDescriptorBase : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ObjectDescriptorBase>, false> {
        String label;
    };
    static_assert(sizeof(ShouldBeSameSizeAsObjectDescriptorBase) == sizeof(WebKit::WebGPU::ObjectDescriptorBase));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    encoder << instance.label;
}

std::optional<WebKit::WebGPU::ObjectDescriptorBase> ArgumentCoder<WebKit::WebGPU::ObjectDescriptorBase>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ObjectDescriptorBase {
            WTF::move(*label)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::Origin2DDict>::encode(Encoder& encoder, const WebKit::WebGPU::Origin2DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.x)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.y)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsOrigin2DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Origin2DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate x;
        WebCore::WebGPU::IntegerCoordinate y;
    };
    static_assert(sizeof(ShouldBeSameSizeAsOrigin2DDict) == sizeof(WebKit::WebGPU::Origin2DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Origin2DDict, x)
        , offsetof(WebKit::WebGPU::Origin2DDict, y)
    >);

    encoder << instance.x;
    encoder << instance.y;
}

void ArgumentCoder<WebKit::WebGPU::Origin2DDict>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::Origin2DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.x)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.y)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsOrigin2DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Origin2DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate x;
        WebCore::WebGPU::IntegerCoordinate y;
    };
    static_assert(sizeof(ShouldBeSameSizeAsOrigin2DDict) == sizeof(WebKit::WebGPU::Origin2DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Origin2DDict, x)
        , offsetof(WebKit::WebGPU::Origin2DDict, y)
    >);

    encoder << instance.x;
    encoder << instance.y;
}

std::optional<WebKit::WebGPU::Origin2DDict> ArgumentCoder<WebKit::WebGPU::Origin2DDict>::decode(Decoder& decoder)
{
    auto x = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto y = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::Origin2DDict {
            WTF::move(*x),
            WTF::move(*y)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::Origin3DDict>::encode(Encoder& encoder, const WebKit::WebGPU::Origin3DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.x)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.y)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.z)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsOrigin3DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Origin3DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate x;
        WebCore::WebGPU::IntegerCoordinate y;
        WebCore::WebGPU::IntegerCoordinate z;
    };
    static_assert(sizeof(ShouldBeSameSizeAsOrigin3DDict) == sizeof(WebKit::WebGPU::Origin3DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Origin3DDict, x)
        , offsetof(WebKit::WebGPU::Origin3DDict, y)
        , offsetof(WebKit::WebGPU::Origin3DDict, z)
    >);

    encoder << instance.x;
    encoder << instance.y;
    encoder << instance.z;
}

void ArgumentCoder<WebKit::WebGPU::Origin3DDict>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::Origin3DDict& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.x)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.y)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.z)>, WebCore::WebGPU::IntegerCoordinate>);
    struct ShouldBeSameSizeAsOrigin3DDict : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::Origin3DDict>, false> {
        WebCore::WebGPU::IntegerCoordinate x;
        WebCore::WebGPU::IntegerCoordinate y;
        WebCore::WebGPU::IntegerCoordinate z;
    };
    static_assert(sizeof(ShouldBeSameSizeAsOrigin3DDict) == sizeof(WebKit::WebGPU::Origin3DDict));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::Origin3DDict, x)
        , offsetof(WebKit::WebGPU::Origin3DDict, y)
        , offsetof(WebKit::WebGPU::Origin3DDict, z)
    >);

    encoder << instance.x;
    encoder << instance.y;
    encoder << instance.z;
}

std::optional<WebKit::WebGPU::Origin3DDict> ArgumentCoder<WebKit::WebGPU::Origin3DDict>::decode(Decoder& decoder)
{
    auto x = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto y = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto z = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::Origin3DDict {
            WTF::move(*x),
            WTF::move(*y),
            WTF::move(*z)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::OutOfMemoryError>::encode(Encoder& encoder, const WebKit::WebGPU::OutOfMemoryError& instance)
{
    struct ShouldBeSameSizeAsOutOfMemoryError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::OutOfMemoryError>, false> {
    };
    static_assert(sizeof(ShouldBeSameSizeAsOutOfMemoryError) == sizeof(WebKit::WebGPU::OutOfMemoryError));
    static_assert(IsIncreasing < 0
    >);

}

void ArgumentCoder<WebKit::WebGPU::OutOfMemoryError>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::OutOfMemoryError& instance)
{
    struct ShouldBeSameSizeAsOutOfMemoryError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::OutOfMemoryError>, false> {
    };
    static_assert(sizeof(ShouldBeSameSizeAsOutOfMemoryError) == sizeof(WebKit::WebGPU::OutOfMemoryError));
    static_assert(IsIncreasing < 0
    >);

}

std::optional<WebKit::WebGPU::OutOfMemoryError> ArgumentCoder<WebKit::WebGPU::OutOfMemoryError>::decode(Decoder& decoder)
{
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::OutOfMemoryError {
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::PipelineDescriptorBase>::encode(Encoder& encoder, const WebKit::WebGPU::PipelineDescriptorBase& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    encoder << instance.label;
    encoder << instance.layout;
}

void ArgumentCoder<WebKit::WebGPU::PipelineDescriptorBase>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::PipelineDescriptorBase& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    encoder << instance.label;
    encoder << instance.layout;
}

std::optional<WebKit::WebGPU::PipelineDescriptorBase> ArgumentCoder<WebKit::WebGPU::PipelineDescriptorBase>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto layout = decoder.decode<Markable<WebKit::WebGPUIdentifier>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::PipelineDescriptorBase {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*layout)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::PipelineLayoutDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::PipelineLayoutDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bindGroupLayouts)>, std::optional<Vector<WebKit::WebGPUIdentifier>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineLayoutDescriptor, bindGroupLayouts)
    >);

    encoder << instance.label;
    encoder << instance.bindGroupLayouts;
}

void ArgumentCoder<WebKit::WebGPU::PipelineLayoutDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::PipelineLayoutDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.bindGroupLayouts)>, std::optional<Vector<WebKit::WebGPUIdentifier>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineLayoutDescriptor, bindGroupLayouts)
    >);

    encoder << instance.label;
    encoder << instance.bindGroupLayouts;
}

std::optional<WebKit::WebGPU::PipelineLayoutDescriptor> ArgumentCoder<WebKit::WebGPU::PipelineLayoutDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto bindGroupLayouts = decoder.decode<std::optional<Vector<WebKit::WebGPUIdentifier>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::PipelineLayoutDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*bindGroupLayouts)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::PresentationContextDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::PresentationContextDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compositorIntegration)>, WebKit::WebGPUIdentifier>);
    struct ShouldBeSameSizeAsPresentationContextDescriptor : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::PresentationContextDescriptor>, false> {
        WebKit::WebGPUIdentifier compositorIntegration;
    };
    static_assert(sizeof(ShouldBeSameSizeAsPresentationContextDescriptor) == sizeof(WebKit::WebGPU::PresentationContextDescriptor));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PresentationContextDescriptor, compositorIntegration)
    >);

    encoder << instance.compositorIntegration;
}

void ArgumentCoder<WebKit::WebGPU::PresentationContextDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::PresentationContextDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compositorIntegration)>, WebKit::WebGPUIdentifier>);
    struct ShouldBeSameSizeAsPresentationContextDescriptor : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::PresentationContextDescriptor>, false> {
        WebKit::WebGPUIdentifier compositorIntegration;
    };
    static_assert(sizeof(ShouldBeSameSizeAsPresentationContextDescriptor) == sizeof(WebKit::WebGPU::PresentationContextDescriptor));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PresentationContextDescriptor, compositorIntegration)
    >);

    encoder << instance.compositorIntegration;
}

std::optional<WebKit::WebGPU::PresentationContextDescriptor> ArgumentCoder<WebKit::WebGPU::PresentationContextDescriptor>::decode(Decoder& decoder)
{
    auto compositorIntegration = decoder.decode<WebKit::WebGPUIdentifier>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::PresentationContextDescriptor {
            WTF::move(*compositorIntegration)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::PrimitiveState>::encode(Encoder& encoder, const WebKit::WebGPU::PrimitiveState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.topology)>, WebCore::WebGPU::PrimitiveTopology>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stripIndexFormat)>, std::optional<WebCore::WebGPU::IndexFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.frontFace)>, WebCore::WebGPU::FrontFace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.cullMode)>, WebCore::WebGPU::CullMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.unclippedDepth)>, bool>);
    struct ShouldBeSameSizeAsPrimitiveState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::PrimitiveState>, false> {
        WebCore::WebGPU::PrimitiveTopology topology;
        std::optional<WebCore::WebGPU::IndexFormat> stripIndexFormat;
        WebCore::WebGPU::FrontFace frontFace;
        WebCore::WebGPU::CullMode cullMode;
        bool unclippedDepth;
    };
    static_assert(sizeof(ShouldBeSameSizeAsPrimitiveState) == sizeof(WebKit::WebGPU::PrimitiveState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PrimitiveState, topology)
        , offsetof(WebKit::WebGPU::PrimitiveState, stripIndexFormat)
        , offsetof(WebKit::WebGPU::PrimitiveState, frontFace)
        , offsetof(WebKit::WebGPU::PrimitiveState, cullMode)
        , offsetof(WebKit::WebGPU::PrimitiveState, unclippedDepth)
    >);

    encoder << instance.topology;
    encoder << instance.stripIndexFormat;
    encoder << instance.frontFace;
    encoder << instance.cullMode;
    encoder << instance.unclippedDepth;
}

void ArgumentCoder<WebKit::WebGPU::PrimitiveState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::PrimitiveState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.topology)>, WebCore::WebGPU::PrimitiveTopology>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stripIndexFormat)>, std::optional<WebCore::WebGPU::IndexFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.frontFace)>, WebCore::WebGPU::FrontFace>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.cullMode)>, WebCore::WebGPU::CullMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.unclippedDepth)>, bool>);
    struct ShouldBeSameSizeAsPrimitiveState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::PrimitiveState>, false> {
        WebCore::WebGPU::PrimitiveTopology topology;
        std::optional<WebCore::WebGPU::IndexFormat> stripIndexFormat;
        WebCore::WebGPU::FrontFace frontFace;
        WebCore::WebGPU::CullMode cullMode;
        bool unclippedDepth;
    };
    static_assert(sizeof(ShouldBeSameSizeAsPrimitiveState) == sizeof(WebKit::WebGPU::PrimitiveState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PrimitiveState, topology)
        , offsetof(WebKit::WebGPU::PrimitiveState, stripIndexFormat)
        , offsetof(WebKit::WebGPU::PrimitiveState, frontFace)
        , offsetof(WebKit::WebGPU::PrimitiveState, cullMode)
        , offsetof(WebKit::WebGPU::PrimitiveState, unclippedDepth)
    >);

    encoder << instance.topology;
    encoder << instance.stripIndexFormat;
    encoder << instance.frontFace;
    encoder << instance.cullMode;
    encoder << instance.unclippedDepth;
}

std::optional<WebKit::WebGPU::PrimitiveState> ArgumentCoder<WebKit::WebGPU::PrimitiveState>::decode(Decoder& decoder)
{
    auto topology = decoder.decode<WebCore::WebGPU::PrimitiveTopology>();
    auto stripIndexFormat = decoder.decode<std::optional<WebCore::WebGPU::IndexFormat>>();
    auto frontFace = decoder.decode<WebCore::WebGPU::FrontFace>();
    auto cullMode = decoder.decode<WebCore::WebGPU::CullMode>();
    auto unclippedDepth = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::PrimitiveState {
            WTF::move(*topology),
            WTF::move(*stripIndexFormat),
            WTF::move(*frontFace),
            WTF::move(*cullMode),
            WTF::move(*unclippedDepth)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ProgrammableStage>::encode(Encoder& encoder, const WebKit::WebGPU::ProgrammableStage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    struct ShouldBeSameSizeAsProgrammableStage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ProgrammableStage>, false> {
        WebKit::WebGPUIdentifier module;
        String entryPoint;
        Vector<KeyValuePair<String, double>> constants;
    };
    static_assert(sizeof(ShouldBeSameSizeAsProgrammableStage) == sizeof(WebKit::WebGPU::ProgrammableStage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
}

void ArgumentCoder<WebKit::WebGPU::ProgrammableStage>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ProgrammableStage& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    struct ShouldBeSameSizeAsProgrammableStage : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ProgrammableStage>, false> {
        WebKit::WebGPUIdentifier module;
        String entryPoint;
        Vector<KeyValuePair<String, double>> constants;
    };
    static_assert(sizeof(ShouldBeSameSizeAsProgrammableStage) == sizeof(WebKit::WebGPU::ProgrammableStage));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
}

std::optional<WebKit::WebGPU::ProgrammableStage> ArgumentCoder<WebKit::WebGPU::ProgrammableStage>::decode(Decoder& decoder)
{
    auto module = decoder.decode<WebKit::WebGPUIdentifier>();
    auto entryPoint = decoder.decode<String>();
    auto constants = decoder.decode<Vector<KeyValuePair<String, double>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ProgrammableStage {
            WTF::move(*module),
            WTF::move(*entryPoint),
            WTF::move(*constants)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::QuerySetDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::QuerySetDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::QueryType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.count)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::QuerySetDescriptor, type)
        , offsetof(WebKit::WebGPU::QuerySetDescriptor, count)
    >);

    encoder << instance.label;
    encoder << instance.type;
    encoder << instance.count;
}

void ArgumentCoder<WebKit::WebGPU::QuerySetDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::QuerySetDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::QueryType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.count)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::QuerySetDescriptor, type)
        , offsetof(WebKit::WebGPU::QuerySetDescriptor, count)
    >);

    encoder << instance.label;
    encoder << instance.type;
    encoder << instance.count;
}

std::optional<WebKit::WebGPU::QuerySetDescriptor> ArgumentCoder<WebKit::WebGPU::QuerySetDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto type = decoder.decode<WebCore::WebGPU::QueryType>();
    auto count = decoder.decode<WebCore::WebGPU::Size32>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::QuerySetDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*type),
            WTF::move(*count)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderBundleDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::RenderBundleDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

void ArgumentCoder<WebKit::WebGPU::RenderBundleDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderBundleDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(IsIncreasing < 0
    >);

    encoder << instance.label;
}

std::optional<WebKit::WebGPU::RenderBundleDescriptor> ArgumentCoder<WebKit::WebGPU::RenderBundleDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderBundleDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            }
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderBundleEncoderDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::RenderBundleEncoderDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorFormats)>, Vector<std::optional<WebCore::WebGPU::TextureFormat>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilFormat)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassLayout, colorFormats)
        , offsetof(WebKit::WebGPU::RenderPassLayout, depthStencilFormat)
        , offsetof(WebKit::WebGPU::RenderPassLayout, sampleCount)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthReadOnly)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadOnly)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderBundleEncoderDescriptor, depthReadOnly)
        , offsetof(WebKit::WebGPU::RenderBundleEncoderDescriptor, stencilReadOnly)
    >);

    encoder << instance.label;
    encoder << instance.colorFormats;
    encoder << instance.depthStencilFormat;
    encoder << instance.sampleCount;
    encoder << instance.depthReadOnly;
    encoder << instance.stencilReadOnly;
}

void ArgumentCoder<WebKit::WebGPU::RenderBundleEncoderDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderBundleEncoderDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorFormats)>, Vector<std::optional<WebCore::WebGPU::TextureFormat>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilFormat)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassLayout, colorFormats)
        , offsetof(WebKit::WebGPU::RenderPassLayout, depthStencilFormat)
        , offsetof(WebKit::WebGPU::RenderPassLayout, sampleCount)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthReadOnly)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadOnly)>, bool>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderBundleEncoderDescriptor, depthReadOnly)
        , offsetof(WebKit::WebGPU::RenderBundleEncoderDescriptor, stencilReadOnly)
    >);

    encoder << instance.label;
    encoder << instance.colorFormats;
    encoder << instance.depthStencilFormat;
    encoder << instance.sampleCount;
    encoder << instance.depthReadOnly;
    encoder << instance.stencilReadOnly;
}

std::optional<WebKit::WebGPU::RenderBundleEncoderDescriptor> ArgumentCoder<WebKit::WebGPU::RenderBundleEncoderDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto colorFormats = decoder.decode<Vector<std::optional<WebCore::WebGPU::TextureFormat>>>();
    auto depthStencilFormat = decoder.decode<std::optional<WebCore::WebGPU::TextureFormat>>();
    auto sampleCount = decoder.decode<WebCore::WebGPU::Size32>();
    auto depthReadOnly = decoder.decode<bool>();
    auto stencilReadOnly = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderBundleEncoderDescriptor {
            WebKit::WebGPU::RenderPassLayout {
                WebKit::WebGPU::ObjectDescriptorBase {
                    WTF::move(*label)
                },
                WTF::move(*colorFormats),
                WTF::move(*depthStencilFormat),
                WTF::move(*sampleCount)
            },
            WTF::move(*depthReadOnly),
            WTF::move(*stencilReadOnly)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPassColorAttachment>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPassColorAttachment& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.view)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthSlice)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.resolveTarget)>, std::optional<WebKit::WebGPUIdentifier>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.clearValue)>, std::optional<WebKit::WebGPU::Color>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.loadOp)>, WebCore::WebGPU::LoadOp>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.storeOp)>, WebCore::WebGPU::StoreOp>);
    struct ShouldBeSameSizeAsRenderPassColorAttachment : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassColorAttachment>, false> {
        WebKit::WebGPUIdentifier view;
        std::optional<WebCore::WebGPU::IntegerCoordinate> depthSlice;
        std::optional<WebKit::WebGPUIdentifier> resolveTarget;
        std::optional<WebKit::WebGPU::Color> clearValue;
        WebCore::WebGPU::LoadOp loadOp;
        WebCore::WebGPU::StoreOp storeOp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassColorAttachment) == sizeof(WebKit::WebGPU::RenderPassColorAttachment));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, view)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, depthSlice)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, resolveTarget)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, clearValue)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, loadOp)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, storeOp)
    >);

    encoder << instance.view;
    encoder << instance.depthSlice;
    encoder << instance.resolveTarget;
    encoder << instance.clearValue;
    encoder << instance.loadOp;
    encoder << instance.storeOp;
}

void ArgumentCoder<WebKit::WebGPU::RenderPassColorAttachment>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPassColorAttachment& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.view)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthSlice)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.resolveTarget)>, std::optional<WebKit::WebGPUIdentifier>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.clearValue)>, std::optional<WebKit::WebGPU::Color>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.loadOp)>, WebCore::WebGPU::LoadOp>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.storeOp)>, WebCore::WebGPU::StoreOp>);
    struct ShouldBeSameSizeAsRenderPassColorAttachment : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassColorAttachment>, false> {
        WebKit::WebGPUIdentifier view;
        std::optional<WebCore::WebGPU::IntegerCoordinate> depthSlice;
        std::optional<WebKit::WebGPUIdentifier> resolveTarget;
        std::optional<WebKit::WebGPU::Color> clearValue;
        WebCore::WebGPU::LoadOp loadOp;
        WebCore::WebGPU::StoreOp storeOp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassColorAttachment) == sizeof(WebKit::WebGPU::RenderPassColorAttachment));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, view)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, depthSlice)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, resolveTarget)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, clearValue)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, loadOp)
        , offsetof(WebKit::WebGPU::RenderPassColorAttachment, storeOp)
    >);

    encoder << instance.view;
    encoder << instance.depthSlice;
    encoder << instance.resolveTarget;
    encoder << instance.clearValue;
    encoder << instance.loadOp;
    encoder << instance.storeOp;
}

std::optional<WebKit::WebGPU::RenderPassColorAttachment> ArgumentCoder<WebKit::WebGPU::RenderPassColorAttachment>::decode(Decoder& decoder)
{
    auto view = decoder.decode<WebKit::WebGPUIdentifier>();
    auto depthSlice = decoder.decode<std::optional<WebCore::WebGPU::IntegerCoordinate>>();
    auto resolveTarget = decoder.decode<std::optional<WebKit::WebGPUIdentifier>>();
    auto clearValue = decoder.decode<std::optional<WebKit::WebGPU::Color>>();
    auto loadOp = decoder.decode<WebCore::WebGPU::LoadOp>();
    auto storeOp = decoder.decode<WebCore::WebGPU::StoreOp>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPassColorAttachment {
            WTF::move(*view),
            WTF::move(*depthSlice),
            WTF::move(*resolveTarget),
            WTF::move(*clearValue),
            WTF::move(*loadOp),
            WTF::move(*storeOp)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPassDepthStencilAttachment>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPassDepthStencilAttachment& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.view)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthClearValue)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthLoadOp)>, std::optional<WebCore::WebGPU::LoadOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStoreOp)>, std::optional<WebCore::WebGPU::StoreOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthReadOnly)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilClearValue)>, WebCore::WebGPU::StencilValue>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilLoadOp)>, std::optional<WebCore::WebGPU::LoadOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilStoreOp)>, std::optional<WebCore::WebGPU::StoreOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadOnly)>, bool>);
    struct ShouldBeSameSizeAsRenderPassDepthStencilAttachment : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassDepthStencilAttachment>, false> {
        WebKit::WebGPUIdentifier view;
        float depthClearValue;
        std::optional<WebCore::WebGPU::LoadOp> depthLoadOp;
        std::optional<WebCore::WebGPU::StoreOp> depthStoreOp;
        bool depthReadOnly;
        WebCore::WebGPU::StencilValue stencilClearValue;
        std::optional<WebCore::WebGPU::LoadOp> stencilLoadOp;
        std::optional<WebCore::WebGPU::StoreOp> stencilStoreOp;
        bool stencilReadOnly;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassDepthStencilAttachment) == sizeof(WebKit::WebGPU::RenderPassDepthStencilAttachment));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, view)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthClearValue)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthLoadOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthStoreOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthReadOnly)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilClearValue)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilLoadOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilStoreOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilReadOnly)
    >);

    encoder << instance.view;
    encoder << instance.depthClearValue;
    encoder << instance.depthLoadOp;
    encoder << instance.depthStoreOp;
    encoder << instance.depthReadOnly;
    encoder << instance.stencilClearValue;
    encoder << instance.stencilLoadOp;
    encoder << instance.stencilStoreOp;
    encoder << instance.stencilReadOnly;
}

void ArgumentCoder<WebKit::WebGPU::RenderPassDepthStencilAttachment>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPassDepthStencilAttachment& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.view)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthClearValue)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthLoadOp)>, std::optional<WebCore::WebGPU::LoadOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStoreOp)>, std::optional<WebCore::WebGPU::StoreOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthReadOnly)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilClearValue)>, WebCore::WebGPU::StencilValue>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilLoadOp)>, std::optional<WebCore::WebGPU::LoadOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilStoreOp)>, std::optional<WebCore::WebGPU::StoreOp>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stencilReadOnly)>, bool>);
    struct ShouldBeSameSizeAsRenderPassDepthStencilAttachment : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassDepthStencilAttachment>, false> {
        WebKit::WebGPUIdentifier view;
        float depthClearValue;
        std::optional<WebCore::WebGPU::LoadOp> depthLoadOp;
        std::optional<WebCore::WebGPU::StoreOp> depthStoreOp;
        bool depthReadOnly;
        WebCore::WebGPU::StencilValue stencilClearValue;
        std::optional<WebCore::WebGPU::LoadOp> stencilLoadOp;
        std::optional<WebCore::WebGPU::StoreOp> stencilStoreOp;
        bool stencilReadOnly;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassDepthStencilAttachment) == sizeof(WebKit::WebGPU::RenderPassDepthStencilAttachment));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, view)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthClearValue)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthLoadOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthStoreOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, depthReadOnly)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilClearValue)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilLoadOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilStoreOp)
        , offsetof(WebKit::WebGPU::RenderPassDepthStencilAttachment, stencilReadOnly)
    >);

    encoder << instance.view;
    encoder << instance.depthClearValue;
    encoder << instance.depthLoadOp;
    encoder << instance.depthStoreOp;
    encoder << instance.depthReadOnly;
    encoder << instance.stencilClearValue;
    encoder << instance.stencilLoadOp;
    encoder << instance.stencilStoreOp;
    encoder << instance.stencilReadOnly;
}

std::optional<WebKit::WebGPU::RenderPassDepthStencilAttachment> ArgumentCoder<WebKit::WebGPU::RenderPassDepthStencilAttachment>::decode(Decoder& decoder)
{
    auto view = decoder.decode<WebKit::WebGPUIdentifier>();
    auto depthClearValue = decoder.decode<float>();
    auto depthLoadOp = decoder.decode<std::optional<WebCore::WebGPU::LoadOp>>();
    auto depthStoreOp = decoder.decode<std::optional<WebCore::WebGPU::StoreOp>>();
    auto depthReadOnly = decoder.decode<bool>();
    auto stencilClearValue = decoder.decode<WebCore::WebGPU::StencilValue>();
    auto stencilLoadOp = decoder.decode<std::optional<WebCore::WebGPU::LoadOp>>();
    auto stencilStoreOp = decoder.decode<std::optional<WebCore::WebGPU::StoreOp>>();
    auto stencilReadOnly = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPassDepthStencilAttachment {
            WTF::move(*view),
            WTF::move(*depthClearValue),
            WTF::move(*depthLoadOp),
            WTF::move(*depthStoreOp),
            WTF::move(*depthReadOnly),
            WTF::move(*stencilClearValue),
            WTF::move(*stencilLoadOp),
            WTF::move(*stencilStoreOp),
            WTF::move(*stencilReadOnly)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPassDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPassDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorAttachments)>, Vector<std::optional<WebKit::WebGPU::RenderPassColorAttachment>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilAttachment)>, std::optional<WebKit::WebGPU::RenderPassDepthStencilAttachment>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.occlusionQuerySet)>, std::optional<WebKit::WebGPUIdentifier>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.timestampWrites)>, std::optional<WebKit::WebGPU::RenderPassTimestampWrites>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDrawCount)>, std::optional<uint64_t>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, colorAttachments)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, depthStencilAttachment)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, occlusionQuerySet)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, timestampWrites)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, maxDrawCount)
    >);

    encoder << instance.label;
    encoder << instance.colorAttachments;
    encoder << instance.depthStencilAttachment;
    encoder << instance.occlusionQuerySet;
    encoder << instance.timestampWrites;
    encoder << instance.maxDrawCount;
}

void ArgumentCoder<WebKit::WebGPU::RenderPassDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPassDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorAttachments)>, Vector<std::optional<WebKit::WebGPU::RenderPassColorAttachment>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilAttachment)>, std::optional<WebKit::WebGPU::RenderPassDepthStencilAttachment>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.occlusionQuerySet)>, std::optional<WebKit::WebGPUIdentifier>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.timestampWrites)>, std::optional<WebKit::WebGPU::RenderPassTimestampWrites>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDrawCount)>, std::optional<uint64_t>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, colorAttachments)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, depthStencilAttachment)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, occlusionQuerySet)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, timestampWrites)
        , offsetof(WebKit::WebGPU::RenderPassDescriptor, maxDrawCount)
    >);

    encoder << instance.label;
    encoder << instance.colorAttachments;
    encoder << instance.depthStencilAttachment;
    encoder << instance.occlusionQuerySet;
    encoder << instance.timestampWrites;
    encoder << instance.maxDrawCount;
}

std::optional<WebKit::WebGPU::RenderPassDescriptor> ArgumentCoder<WebKit::WebGPU::RenderPassDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto colorAttachments = decoder.decode<Vector<std::optional<WebKit::WebGPU::RenderPassColorAttachment>>>();
    auto depthStencilAttachment = decoder.decode<std::optional<WebKit::WebGPU::RenderPassDepthStencilAttachment>>();
    auto occlusionQuerySet = decoder.decode<std::optional<WebKit::WebGPUIdentifier>>();
    auto timestampWrites = decoder.decode<std::optional<WebKit::WebGPU::RenderPassTimestampWrites>>();
    auto maxDrawCount = decoder.decode<std::optional<uint64_t>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPassDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*colorAttachments),
            WTF::move(*depthStencilAttachment),
            WTF::move(*occlusionQuerySet),
            WTF::move(*timestampWrites),
            WTF::move(*maxDrawCount)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPassLayout>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPassLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorFormats)>, Vector<std::optional<WebCore::WebGPU::TextureFormat>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilFormat)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassLayout, colorFormats)
        , offsetof(WebKit::WebGPU::RenderPassLayout, depthStencilFormat)
        , offsetof(WebKit::WebGPU::RenderPassLayout, sampleCount)
    >);

    encoder << instance.label;
    encoder << instance.colorFormats;
    encoder << instance.depthStencilFormat;
    encoder << instance.sampleCount;
}

void ArgumentCoder<WebKit::WebGPU::RenderPassLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPassLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.colorFormats)>, Vector<std::optional<WebCore::WebGPU::TextureFormat>>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencilFormat)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassLayout, colorFormats)
        , offsetof(WebKit::WebGPU::RenderPassLayout, depthStencilFormat)
        , offsetof(WebKit::WebGPU::RenderPassLayout, sampleCount)
    >);

    encoder << instance.label;
    encoder << instance.colorFormats;
    encoder << instance.depthStencilFormat;
    encoder << instance.sampleCount;
}

std::optional<WebKit::WebGPU::RenderPassLayout> ArgumentCoder<WebKit::WebGPU::RenderPassLayout>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto colorFormats = decoder.decode<Vector<std::optional<WebCore::WebGPU::TextureFormat>>>();
    auto depthStencilFormat = decoder.decode<std::optional<WebCore::WebGPU::TextureFormat>>();
    auto sampleCount = decoder.decode<WebCore::WebGPU::Size32>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPassLayout {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*colorFormats),
            WTF::move(*depthStencilFormat),
            WTF::move(*sampleCount)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPassTimestampWrites>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPassTimestampWrites& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.querySet)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.beginningOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.endOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    struct ShouldBeSameSizeAsRenderPassTimestampWrites : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassTimestampWrites>, false> {
        WebKit::WebGPUIdentifier querySet;
        WebCore::WebGPU::Size32 beginningOfPassWriteIndex;
        WebCore::WebGPU::Size32 endOfPassWriteIndex;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassTimestampWrites) == sizeof(WebKit::WebGPU::RenderPassTimestampWrites));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, querySet)
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, beginningOfPassWriteIndex)
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, endOfPassWriteIndex)
    >);

    encoder << instance.querySet;
    encoder << instance.beginningOfPassWriteIndex;
    encoder << instance.endOfPassWriteIndex;
}

void ArgumentCoder<WebKit::WebGPU::RenderPassTimestampWrites>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPassTimestampWrites& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.querySet)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.beginningOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.endOfPassWriteIndex)>, WebCore::WebGPU::Size32>);
    struct ShouldBeSameSizeAsRenderPassTimestampWrites : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RenderPassTimestampWrites>, false> {
        WebKit::WebGPUIdentifier querySet;
        WebCore::WebGPU::Size32 beginningOfPassWriteIndex;
        WebCore::WebGPU::Size32 endOfPassWriteIndex;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRenderPassTimestampWrites) == sizeof(WebKit::WebGPU::RenderPassTimestampWrites));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, querySet)
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, beginningOfPassWriteIndex)
        , offsetof(WebKit::WebGPU::RenderPassTimestampWrites, endOfPassWriteIndex)
    >);

    encoder << instance.querySet;
    encoder << instance.beginningOfPassWriteIndex;
    encoder << instance.endOfPassWriteIndex;
}

std::optional<WebKit::WebGPU::RenderPassTimestampWrites> ArgumentCoder<WebKit::WebGPU::RenderPassTimestampWrites>::decode(Decoder& decoder)
{
    auto querySet = decoder.decode<WebKit::WebGPUIdentifier>();
    auto beginningOfPassWriteIndex = decoder.decode<WebCore::WebGPU::Size32>();
    auto endOfPassWriteIndex = decoder.decode<WebCore::WebGPU::Size32>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPassTimestampWrites {
            WTF::move(*querySet),
            WTF::move(*beginningOfPassWriteIndex),
            WTF::move(*endOfPassWriteIndex)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RenderPipelineDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::RenderPipelineDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.vertex)>, WebKit::WebGPU::VertexState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.primitive)>, std::optional<WebKit::WebGPU::PrimitiveState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencil)>, std::optional<WebKit::WebGPU::DepthStencilState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.multisample)>, std::optional<WebKit::WebGPU::MultisampleState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.fragment)>, std::optional<WebKit::WebGPU::FragmentState>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, vertex)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, primitive)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, depthStencil)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, multisample)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, fragment)
    >);

    encoder << instance.label;
    encoder << instance.layout;
    encoder << instance.vertex;
    encoder << instance.primitive;
    encoder << instance.depthStencil;
    encoder << instance.multisample;
    encoder << instance.fragment;
}

void ArgumentCoder<WebKit::WebGPU::RenderPipelineDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RenderPipelineDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.layout)>, Markable<WebKit::WebGPUIdentifier>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::PipelineDescriptorBase, layout)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.vertex)>, WebKit::WebGPU::VertexState>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.primitive)>, std::optional<WebKit::WebGPU::PrimitiveState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthStencil)>, std::optional<WebKit::WebGPU::DepthStencilState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.multisample)>, std::optional<WebKit::WebGPU::MultisampleState>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.fragment)>, std::optional<WebKit::WebGPU::FragmentState>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, vertex)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, primitive)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, depthStencil)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, multisample)
        , offsetof(WebKit::WebGPU::RenderPipelineDescriptor, fragment)
    >);

    encoder << instance.label;
    encoder << instance.layout;
    encoder << instance.vertex;
    encoder << instance.primitive;
    encoder << instance.depthStencil;
    encoder << instance.multisample;
    encoder << instance.fragment;
}

std::optional<WebKit::WebGPU::RenderPipelineDescriptor> ArgumentCoder<WebKit::WebGPU::RenderPipelineDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto layout = decoder.decode<Markable<WebKit::WebGPUIdentifier>>();
    auto vertex = decoder.decode<WebKit::WebGPU::VertexState>();
    auto primitive = decoder.decode<std::optional<WebKit::WebGPU::PrimitiveState>>();
    auto depthStencil = decoder.decode<std::optional<WebKit::WebGPU::DepthStencilState>>();
    auto multisample = decoder.decode<std::optional<WebKit::WebGPU::MultisampleState>>();
    auto fragment = decoder.decode<std::optional<WebKit::WebGPU::FragmentState>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RenderPipelineDescriptor {
            WebKit::WebGPU::PipelineDescriptorBase {
                WebKit::WebGPU::ObjectDescriptorBase {
                    WTF::move(*label)
                },
                WTF::move(*layout)
            },
            WTF::move(*vertex),
            WTF::move(*primitive),
            WTF::move(*depthStencil),
            WTF::move(*multisample),
            WTF::move(*fragment)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::RequestAdapterOptions>::encode(Encoder& encoder, const WebKit::WebGPU::RequestAdapterOptions& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.powerPreference)>, std::optional<WebCore::WebGPU::PowerPreference>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.forceFallbackAdapter)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.xrCompatible)>, bool>);
    struct ShouldBeSameSizeAsRequestAdapterOptions : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RequestAdapterOptions>, false> {
        std::optional<WebCore::WebGPU::PowerPreference> powerPreference;
        bool forceFallbackAdapter;
        bool xrCompatible;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRequestAdapterOptions) == sizeof(WebKit::WebGPU::RequestAdapterOptions));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, powerPreference)
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, forceFallbackAdapter)
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, xrCompatible)
    >);

    encoder << instance.powerPreference;
    encoder << instance.forceFallbackAdapter;
    encoder << instance.xrCompatible;
}

void ArgumentCoder<WebKit::WebGPU::RequestAdapterOptions>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::RequestAdapterOptions& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.powerPreference)>, std::optional<WebCore::WebGPU::PowerPreference>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.forceFallbackAdapter)>, bool>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.xrCompatible)>, bool>);
    struct ShouldBeSameSizeAsRequestAdapterOptions : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::RequestAdapterOptions>, false> {
        std::optional<WebCore::WebGPU::PowerPreference> powerPreference;
        bool forceFallbackAdapter;
        bool xrCompatible;
    };
    static_assert(sizeof(ShouldBeSameSizeAsRequestAdapterOptions) == sizeof(WebKit::WebGPU::RequestAdapterOptions));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, powerPreference)
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, forceFallbackAdapter)
        , offsetof(WebKit::WebGPU::RequestAdapterOptions, xrCompatible)
    >);

    encoder << instance.powerPreference;
    encoder << instance.forceFallbackAdapter;
    encoder << instance.xrCompatible;
}

std::optional<WebKit::WebGPU::RequestAdapterOptions> ArgumentCoder<WebKit::WebGPU::RequestAdapterOptions>::decode(Decoder& decoder)
{
    auto powerPreference = decoder.decode<std::optional<WebCore::WebGPU::PowerPreference>>();
    auto forceFallbackAdapter = decoder.decode<bool>();
    auto xrCompatible = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::RequestAdapterOptions {
            WTF::move(*powerPreference),
            WTF::move(*forceFallbackAdapter),
            WTF::move(*xrCompatible)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::SamplerBindingLayout>::encode(Encoder& encoder, const WebKit::WebGPU::SamplerBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::SamplerBindingType>);
    struct ShouldBeSameSizeAsSamplerBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SamplerBindingLayout>, false> {
        WebCore::WebGPU::SamplerBindingType type;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSamplerBindingLayout) == sizeof(WebKit::WebGPU::SamplerBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SamplerBindingLayout, type)
    >);

    encoder << instance.type;
}

void ArgumentCoder<WebKit::WebGPU::SamplerBindingLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::SamplerBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.type)>, WebCore::WebGPU::SamplerBindingType>);
    struct ShouldBeSameSizeAsSamplerBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SamplerBindingLayout>, false> {
        WebCore::WebGPU::SamplerBindingType type;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSamplerBindingLayout) == sizeof(WebKit::WebGPU::SamplerBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SamplerBindingLayout, type)
    >);

    encoder << instance.type;
}

std::optional<WebKit::WebGPU::SamplerBindingLayout> ArgumentCoder<WebKit::WebGPU::SamplerBindingLayout>::decode(Decoder& decoder)
{
    auto type = decoder.decode<WebCore::WebGPU::SamplerBindingType>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::SamplerBindingLayout {
            WTF::move(*type)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::SamplerDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::SamplerDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeU)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeV)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeW)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.magFilter)>, WebCore::WebGPU::FilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minFilter)>, WebCore::WebGPU::FilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipmapFilter)>, WebCore::WebGPU::MipmapFilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lodMinClamp)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lodMaxClamp)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compare)>, std::optional<WebCore::WebGPU::CompareFunction>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxAnisotropy)>, uint16_t>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeU)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeV)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeW)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, magFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, minFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, mipmapFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, lodMinClamp)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, lodMaxClamp)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, compare)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, maxAnisotropy)
    >);

    encoder << instance.label;
    encoder << instance.addressModeU;
    encoder << instance.addressModeV;
    encoder << instance.addressModeW;
    encoder << instance.magFilter;
    encoder << instance.minFilter;
    encoder << instance.mipmapFilter;
    encoder << instance.lodMinClamp;
    encoder << instance.lodMaxClamp;
    encoder << instance.compare;
    encoder << instance.maxAnisotropy;
}

void ArgumentCoder<WebKit::WebGPU::SamplerDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::SamplerDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeU)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeV)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.addressModeW)>, WebCore::WebGPU::AddressMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.magFilter)>, WebCore::WebGPU::FilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minFilter)>, WebCore::WebGPU::FilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipmapFilter)>, WebCore::WebGPU::MipmapFilterMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lodMinClamp)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.lodMaxClamp)>, float>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compare)>, std::optional<WebCore::WebGPU::CompareFunction>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxAnisotropy)>, uint16_t>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeU)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeV)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, addressModeW)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, magFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, minFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, mipmapFilter)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, lodMinClamp)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, lodMaxClamp)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, compare)
        , offsetof(WebKit::WebGPU::SamplerDescriptor, maxAnisotropy)
    >);

    encoder << instance.label;
    encoder << instance.addressModeU;
    encoder << instance.addressModeV;
    encoder << instance.addressModeW;
    encoder << instance.magFilter;
    encoder << instance.minFilter;
    encoder << instance.mipmapFilter;
    encoder << instance.lodMinClamp;
    encoder << instance.lodMaxClamp;
    encoder << instance.compare;
    encoder << instance.maxAnisotropy;
}

std::optional<WebKit::WebGPU::SamplerDescriptor> ArgumentCoder<WebKit::WebGPU::SamplerDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto addressModeU = decoder.decode<WebCore::WebGPU::AddressMode>();
    auto addressModeV = decoder.decode<WebCore::WebGPU::AddressMode>();
    auto addressModeW = decoder.decode<WebCore::WebGPU::AddressMode>();
    auto magFilter = decoder.decode<WebCore::WebGPU::FilterMode>();
    auto minFilter = decoder.decode<WebCore::WebGPU::FilterMode>();
    auto mipmapFilter = decoder.decode<WebCore::WebGPU::MipmapFilterMode>();
    auto lodMinClamp = decoder.decode<float>();
    auto lodMaxClamp = decoder.decode<float>();
    auto compare = decoder.decode<std::optional<WebCore::WebGPU::CompareFunction>>();
    auto maxAnisotropy = decoder.decode<uint16_t>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::SamplerDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*addressModeU),
            WTF::move(*addressModeV),
            WTF::move(*addressModeW),
            WTF::move(*magFilter),
            WTF::move(*minFilter),
            WTF::move(*mipmapFilter),
            WTF::move(*lodMinClamp),
            WTF::move(*lodMaxClamp),
            WTF::move(*compare),
            WTF::move(*maxAnisotropy)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ShaderModuleCompilationHint>::encode(Encoder& encoder, const WebKit::WebGPU::ShaderModuleCompilationHint& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.pipelineLayout)>, WebKit::WebGPUIdentifier>);
    struct ShouldBeSameSizeAsShaderModuleCompilationHint : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ShaderModuleCompilationHint>, false> {
        WebKit::WebGPUIdentifier pipelineLayout;
    };
    static_assert(sizeof(ShouldBeSameSizeAsShaderModuleCompilationHint) == sizeof(WebKit::WebGPU::ShaderModuleCompilationHint));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ShaderModuleCompilationHint, pipelineLayout)
    >);

    encoder << instance.pipelineLayout;
}

void ArgumentCoder<WebKit::WebGPU::ShaderModuleCompilationHint>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ShaderModuleCompilationHint& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.pipelineLayout)>, WebKit::WebGPUIdentifier>);
    struct ShouldBeSameSizeAsShaderModuleCompilationHint : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ShaderModuleCompilationHint>, false> {
        WebKit::WebGPUIdentifier pipelineLayout;
    };
    static_assert(sizeof(ShouldBeSameSizeAsShaderModuleCompilationHint) == sizeof(WebKit::WebGPU::ShaderModuleCompilationHint));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ShaderModuleCompilationHint, pipelineLayout)
    >);

    encoder << instance.pipelineLayout;
}

std::optional<WebKit::WebGPU::ShaderModuleCompilationHint> ArgumentCoder<WebKit::WebGPU::ShaderModuleCompilationHint>::decode(Decoder& decoder)
{
    auto pipelineLayout = decoder.decode<WebKit::WebGPUIdentifier>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ShaderModuleCompilationHint {
            WTF::move(*pipelineLayout)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ShaderModuleDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::ShaderModuleDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.code)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.hints)>, Vector<KeyValuePair<String, WebKit::WebGPU::ShaderModuleCompilationHint>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ShaderModuleDescriptor, code)
        , offsetof(WebKit::WebGPU::ShaderModuleDescriptor, hints)
    >);

    encoder << instance.label;
    encoder << instance.code;
    encoder << instance.hints;
}

void ArgumentCoder<WebKit::WebGPU::ShaderModuleDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ShaderModuleDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.code)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.hints)>, Vector<KeyValuePair<String, WebKit::WebGPU::ShaderModuleCompilationHint>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ShaderModuleDescriptor, code)
        , offsetof(WebKit::WebGPU::ShaderModuleDescriptor, hints)
    >);

    encoder << instance.label;
    encoder << instance.code;
    encoder << instance.hints;
}

std::optional<WebKit::WebGPU::ShaderModuleDescriptor> ArgumentCoder<WebKit::WebGPU::ShaderModuleDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto code = decoder.decode<String>();
    auto hints = decoder.decode<Vector<KeyValuePair<String, WebKit::WebGPU::ShaderModuleCompilationHint>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ShaderModuleDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*code),
            WTF::move(*hints)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::StencilFaceState>::encode(Encoder& encoder, const WebKit::WebGPU::StencilFaceState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compare)>, WebCore::WebGPU::CompareFunction>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.failOp)>, WebCore::WebGPU::StencilOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthFailOp)>, WebCore::WebGPU::StencilOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.passOp)>, WebCore::WebGPU::StencilOperation>);
    struct ShouldBeSameSizeAsStencilFaceState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::StencilFaceState>, false> {
        WebCore::WebGPU::CompareFunction compare;
        WebCore::WebGPU::StencilOperation failOp;
        WebCore::WebGPU::StencilOperation depthFailOp;
        WebCore::WebGPU::StencilOperation passOp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsStencilFaceState) == sizeof(WebKit::WebGPU::StencilFaceState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::StencilFaceState, compare)
        , offsetof(WebKit::WebGPU::StencilFaceState, failOp)
        , offsetof(WebKit::WebGPU::StencilFaceState, depthFailOp)
        , offsetof(WebKit::WebGPU::StencilFaceState, passOp)
    >);

    encoder << instance.compare;
    encoder << instance.failOp;
    encoder << instance.depthFailOp;
    encoder << instance.passOp;
}

void ArgumentCoder<WebKit::WebGPU::StencilFaceState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::StencilFaceState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.compare)>, WebCore::WebGPU::CompareFunction>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.failOp)>, WebCore::WebGPU::StencilOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.depthFailOp)>, WebCore::WebGPU::StencilOperation>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.passOp)>, WebCore::WebGPU::StencilOperation>);
    struct ShouldBeSameSizeAsStencilFaceState : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::StencilFaceState>, false> {
        WebCore::WebGPU::CompareFunction compare;
        WebCore::WebGPU::StencilOperation failOp;
        WebCore::WebGPU::StencilOperation depthFailOp;
        WebCore::WebGPU::StencilOperation passOp;
    };
    static_assert(sizeof(ShouldBeSameSizeAsStencilFaceState) == sizeof(WebKit::WebGPU::StencilFaceState));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::StencilFaceState, compare)
        , offsetof(WebKit::WebGPU::StencilFaceState, failOp)
        , offsetof(WebKit::WebGPU::StencilFaceState, depthFailOp)
        , offsetof(WebKit::WebGPU::StencilFaceState, passOp)
    >);

    encoder << instance.compare;
    encoder << instance.failOp;
    encoder << instance.depthFailOp;
    encoder << instance.passOp;
}

std::optional<WebKit::WebGPU::StencilFaceState> ArgumentCoder<WebKit::WebGPU::StencilFaceState>::decode(Decoder& decoder)
{
    auto compare = decoder.decode<WebCore::WebGPU::CompareFunction>();
    auto failOp = decoder.decode<WebCore::WebGPU::StencilOperation>();
    auto depthFailOp = decoder.decode<WebCore::WebGPU::StencilOperation>();
    auto passOp = decoder.decode<WebCore::WebGPU::StencilOperation>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::StencilFaceState {
            WTF::move(*compare),
            WTF::move(*failOp),
            WTF::move(*depthFailOp),
            WTF::move(*passOp)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::StorageTextureBindingLayout>::encode(Encoder& encoder, const WebKit::WebGPU::StorageTextureBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.access)>, WebCore::WebGPU::StorageTextureAccess>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewDimension)>, WebCore::WebGPU::TextureViewDimension>);
    struct ShouldBeSameSizeAsStorageTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::StorageTextureBindingLayout>, false> {
        WebCore::WebGPU::StorageTextureAccess access;
        WebCore::WebGPU::TextureFormat format;
        WebCore::WebGPU::TextureViewDimension viewDimension;
    };
    static_assert(sizeof(ShouldBeSameSizeAsStorageTextureBindingLayout) == sizeof(WebKit::WebGPU::StorageTextureBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, access)
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, format)
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, viewDimension)
    >);

    encoder << instance.access;
    encoder << instance.format;
    encoder << instance.viewDimension;
}

void ArgumentCoder<WebKit::WebGPU::StorageTextureBindingLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::StorageTextureBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.access)>, WebCore::WebGPU::StorageTextureAccess>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewDimension)>, WebCore::WebGPU::TextureViewDimension>);
    struct ShouldBeSameSizeAsStorageTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::StorageTextureBindingLayout>, false> {
        WebCore::WebGPU::StorageTextureAccess access;
        WebCore::WebGPU::TextureFormat format;
        WebCore::WebGPU::TextureViewDimension viewDimension;
    };
    static_assert(sizeof(ShouldBeSameSizeAsStorageTextureBindingLayout) == sizeof(WebKit::WebGPU::StorageTextureBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, access)
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, format)
        , offsetof(WebKit::WebGPU::StorageTextureBindingLayout, viewDimension)
    >);

    encoder << instance.access;
    encoder << instance.format;
    encoder << instance.viewDimension;
}

std::optional<WebKit::WebGPU::StorageTextureBindingLayout> ArgumentCoder<WebKit::WebGPU::StorageTextureBindingLayout>::decode(Decoder& decoder)
{
    auto access = decoder.decode<WebCore::WebGPU::StorageTextureAccess>();
    auto format = decoder.decode<WebCore::WebGPU::TextureFormat>();
    auto viewDimension = decoder.decode<WebCore::WebGPU::TextureViewDimension>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::StorageTextureBindingLayout {
            WTF::move(*access),
            WTF::move(*format),
            WTF::move(*viewDimension)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::SupportedFeatures>::encode(Encoder& encoder, const WebKit::WebGPU::SupportedFeatures& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.features)>, Vector<String>>);
    struct ShouldBeSameSizeAsSupportedFeatures : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SupportedFeatures>, false> {
        Vector<String> features;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSupportedFeatures) == sizeof(WebKit::WebGPU::SupportedFeatures));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SupportedFeatures, features)
    >);

    encoder << instance.features;
}

void ArgumentCoder<WebKit::WebGPU::SupportedFeatures>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::SupportedFeatures& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.features)>, Vector<String>>);
    struct ShouldBeSameSizeAsSupportedFeatures : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SupportedFeatures>, false> {
        Vector<String> features;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSupportedFeatures) == sizeof(WebKit::WebGPU::SupportedFeatures));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SupportedFeatures, features)
    >);

    encoder << instance.features;
}

std::optional<WebKit::WebGPU::SupportedFeatures> ArgumentCoder<WebKit::WebGPU::SupportedFeatures>::decode(Decoder& decoder)
{
    auto features = decoder.decode<Vector<String>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::SupportedFeatures {
            WTF::move(*features)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::SupportedLimits>::encode(Encoder& encoder, const WebKit::WebGPU::SupportedLimits& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension1D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension2D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension3D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureArrayLayers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindGroups)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindGroupsPlusVertexBuffers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindingsPerBindGroup)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDynamicUniformBuffersPerPipelineLayout)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDynamicStorageBuffersPerPipelineLayout)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxSampledTexturesPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxSamplersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxUniformBuffersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxUniformBufferBindingSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBufferBindingSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minUniformBufferOffsetAlignment)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minStorageBufferOffsetAlignment)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexBuffers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBufferSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexAttributes)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexBufferArrayStride)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxInterStageShaderVariables)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxColorAttachments)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxColorAttachmentBytesPerSample)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupStorageSize)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeInvocationsPerWorkgroup)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeX)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeY)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeZ)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupsPerDimension)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersInFragmentStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesInFragmentStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersInVertexStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesInVertexStage)>, uint32_t>);
    struct ShouldBeSameSizeAsSupportedLimits : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SupportedLimits>, false> {
        uint32_t maxTextureDimension1D;
        uint32_t maxTextureDimension2D;
        uint32_t maxTextureDimension3D;
        uint32_t maxTextureArrayLayers;
        uint32_t maxBindGroups;
        uint32_t maxBindGroupsPlusVertexBuffers;
        uint32_t maxBindingsPerBindGroup;
        uint32_t maxDynamicUniformBuffersPerPipelineLayout;
        uint32_t maxDynamicStorageBuffersPerPipelineLayout;
        uint32_t maxSampledTexturesPerShaderStage;
        uint32_t maxSamplersPerShaderStage;
        uint32_t maxStorageBuffersPerShaderStage;
        uint32_t maxStorageTexturesPerShaderStage;
        uint32_t maxUniformBuffersPerShaderStage;
        uint64_t maxUniformBufferBindingSize;
        uint64_t maxStorageBufferBindingSize;
        uint32_t minUniformBufferOffsetAlignment;
        uint32_t minStorageBufferOffsetAlignment;
        uint32_t maxVertexBuffers;
        uint64_t maxBufferSize;
        uint32_t maxVertexAttributes;
        uint32_t maxVertexBufferArrayStride;
        uint32_t maxInterStageShaderVariables;
        uint32_t maxColorAttachments;
        uint32_t maxColorAttachmentBytesPerSample;
        uint32_t maxComputeWorkgroupStorageSize;
        uint32_t maxComputeInvocationsPerWorkgroup;
        uint32_t maxComputeWorkgroupSizeX;
        uint32_t maxComputeWorkgroupSizeY;
        uint32_t maxComputeWorkgroupSizeZ;
        uint32_t maxComputeWorkgroupsPerDimension;
        uint32_t maxStorageBuffersInFragmentStage;
        uint32_t maxStorageTexturesInFragmentStage;
        uint32_t maxStorageBuffersInVertexStage;
        uint32_t maxStorageTexturesInVertexStage;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSupportedLimits) == sizeof(WebKit::WebGPU::SupportedLimits));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension1D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension2D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension3D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureArrayLayers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindGroups)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindGroupsPlusVertexBuffers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindingsPerBindGroup)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxDynamicUniformBuffersPerPipelineLayout)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxDynamicStorageBuffersPerPipelineLayout)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxSampledTexturesPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxSamplersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxUniformBuffersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxUniformBufferBindingSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBufferBindingSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, minUniformBufferOffsetAlignment)
        , offsetof(WebKit::WebGPU::SupportedLimits, minStorageBufferOffsetAlignment)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexBuffers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBufferSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexAttributes)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexBufferArrayStride)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxInterStageShaderVariables)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxColorAttachments)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxColorAttachmentBytesPerSample)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupStorageSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeInvocationsPerWorkgroup)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeX)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeY)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeZ)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupsPerDimension)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersInFragmentStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesInFragmentStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersInVertexStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesInVertexStage)
    >);

    encoder << instance.maxTextureDimension1D;
    encoder << instance.maxTextureDimension2D;
    encoder << instance.maxTextureDimension3D;
    encoder << instance.maxTextureArrayLayers;
    encoder << instance.maxBindGroups;
    encoder << instance.maxBindGroupsPlusVertexBuffers;
    encoder << instance.maxBindingsPerBindGroup;
    encoder << instance.maxDynamicUniformBuffersPerPipelineLayout;
    encoder << instance.maxDynamicStorageBuffersPerPipelineLayout;
    encoder << instance.maxSampledTexturesPerShaderStage;
    encoder << instance.maxSamplersPerShaderStage;
    encoder << instance.maxStorageBuffersPerShaderStage;
    encoder << instance.maxStorageTexturesPerShaderStage;
    encoder << instance.maxUniformBuffersPerShaderStage;
    encoder << instance.maxUniformBufferBindingSize;
    encoder << instance.maxStorageBufferBindingSize;
    encoder << instance.minUniformBufferOffsetAlignment;
    encoder << instance.minStorageBufferOffsetAlignment;
    encoder << instance.maxVertexBuffers;
    encoder << instance.maxBufferSize;
    encoder << instance.maxVertexAttributes;
    encoder << instance.maxVertexBufferArrayStride;
    encoder << instance.maxInterStageShaderVariables;
    encoder << instance.maxColorAttachments;
    encoder << instance.maxColorAttachmentBytesPerSample;
    encoder << instance.maxComputeWorkgroupStorageSize;
    encoder << instance.maxComputeInvocationsPerWorkgroup;
    encoder << instance.maxComputeWorkgroupSizeX;
    encoder << instance.maxComputeWorkgroupSizeY;
    encoder << instance.maxComputeWorkgroupSizeZ;
    encoder << instance.maxComputeWorkgroupsPerDimension;
    encoder << instance.maxStorageBuffersInFragmentStage;
    encoder << instance.maxStorageTexturesInFragmentStage;
    encoder << instance.maxStorageBuffersInVertexStage;
    encoder << instance.maxStorageTexturesInVertexStage;
}

void ArgumentCoder<WebKit::WebGPU::SupportedLimits>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::SupportedLimits& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension1D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension2D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureDimension3D)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxTextureArrayLayers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindGroups)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindGroupsPlusVertexBuffers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBindingsPerBindGroup)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDynamicUniformBuffersPerPipelineLayout)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxDynamicStorageBuffersPerPipelineLayout)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxSampledTexturesPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxSamplersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxUniformBuffersPerShaderStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxUniformBufferBindingSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBufferBindingSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minUniformBufferOffsetAlignment)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.minStorageBufferOffsetAlignment)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexBuffers)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxBufferSize)>, uint64_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexAttributes)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxVertexBufferArrayStride)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxInterStageShaderVariables)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxColorAttachments)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxColorAttachmentBytesPerSample)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupStorageSize)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeInvocationsPerWorkgroup)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeX)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeY)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupSizeZ)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxComputeWorkgroupsPerDimension)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersInFragmentStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesInFragmentStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageBuffersInVertexStage)>, uint32_t>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.maxStorageTexturesInVertexStage)>, uint32_t>);
    struct ShouldBeSameSizeAsSupportedLimits : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::SupportedLimits>, false> {
        uint32_t maxTextureDimension1D;
        uint32_t maxTextureDimension2D;
        uint32_t maxTextureDimension3D;
        uint32_t maxTextureArrayLayers;
        uint32_t maxBindGroups;
        uint32_t maxBindGroupsPlusVertexBuffers;
        uint32_t maxBindingsPerBindGroup;
        uint32_t maxDynamicUniformBuffersPerPipelineLayout;
        uint32_t maxDynamicStorageBuffersPerPipelineLayout;
        uint32_t maxSampledTexturesPerShaderStage;
        uint32_t maxSamplersPerShaderStage;
        uint32_t maxStorageBuffersPerShaderStage;
        uint32_t maxStorageTexturesPerShaderStage;
        uint32_t maxUniformBuffersPerShaderStage;
        uint64_t maxUniformBufferBindingSize;
        uint64_t maxStorageBufferBindingSize;
        uint32_t minUniformBufferOffsetAlignment;
        uint32_t minStorageBufferOffsetAlignment;
        uint32_t maxVertexBuffers;
        uint64_t maxBufferSize;
        uint32_t maxVertexAttributes;
        uint32_t maxVertexBufferArrayStride;
        uint32_t maxInterStageShaderVariables;
        uint32_t maxColorAttachments;
        uint32_t maxColorAttachmentBytesPerSample;
        uint32_t maxComputeWorkgroupStorageSize;
        uint32_t maxComputeInvocationsPerWorkgroup;
        uint32_t maxComputeWorkgroupSizeX;
        uint32_t maxComputeWorkgroupSizeY;
        uint32_t maxComputeWorkgroupSizeZ;
        uint32_t maxComputeWorkgroupsPerDimension;
        uint32_t maxStorageBuffersInFragmentStage;
        uint32_t maxStorageTexturesInFragmentStage;
        uint32_t maxStorageBuffersInVertexStage;
        uint32_t maxStorageTexturesInVertexStage;
    };
    static_assert(sizeof(ShouldBeSameSizeAsSupportedLimits) == sizeof(WebKit::WebGPU::SupportedLimits));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension1D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension2D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureDimension3D)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxTextureArrayLayers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindGroups)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindGroupsPlusVertexBuffers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBindingsPerBindGroup)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxDynamicUniformBuffersPerPipelineLayout)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxDynamicStorageBuffersPerPipelineLayout)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxSampledTexturesPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxSamplersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxUniformBuffersPerShaderStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxUniformBufferBindingSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBufferBindingSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, minUniformBufferOffsetAlignment)
        , offsetof(WebKit::WebGPU::SupportedLimits, minStorageBufferOffsetAlignment)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexBuffers)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxBufferSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexAttributes)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxVertexBufferArrayStride)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxInterStageShaderVariables)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxColorAttachments)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxColorAttachmentBytesPerSample)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupStorageSize)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeInvocationsPerWorkgroup)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeX)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeY)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupSizeZ)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxComputeWorkgroupsPerDimension)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersInFragmentStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesInFragmentStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageBuffersInVertexStage)
        , offsetof(WebKit::WebGPU::SupportedLimits, maxStorageTexturesInVertexStage)
    >);

    encoder << instance.maxTextureDimension1D;
    encoder << instance.maxTextureDimension2D;
    encoder << instance.maxTextureDimension3D;
    encoder << instance.maxTextureArrayLayers;
    encoder << instance.maxBindGroups;
    encoder << instance.maxBindGroupsPlusVertexBuffers;
    encoder << instance.maxBindingsPerBindGroup;
    encoder << instance.maxDynamicUniformBuffersPerPipelineLayout;
    encoder << instance.maxDynamicStorageBuffersPerPipelineLayout;
    encoder << instance.maxSampledTexturesPerShaderStage;
    encoder << instance.maxSamplersPerShaderStage;
    encoder << instance.maxStorageBuffersPerShaderStage;
    encoder << instance.maxStorageTexturesPerShaderStage;
    encoder << instance.maxUniformBuffersPerShaderStage;
    encoder << instance.maxUniformBufferBindingSize;
    encoder << instance.maxStorageBufferBindingSize;
    encoder << instance.minUniformBufferOffsetAlignment;
    encoder << instance.minStorageBufferOffsetAlignment;
    encoder << instance.maxVertexBuffers;
    encoder << instance.maxBufferSize;
    encoder << instance.maxVertexAttributes;
    encoder << instance.maxVertexBufferArrayStride;
    encoder << instance.maxInterStageShaderVariables;
    encoder << instance.maxColorAttachments;
    encoder << instance.maxColorAttachmentBytesPerSample;
    encoder << instance.maxComputeWorkgroupStorageSize;
    encoder << instance.maxComputeInvocationsPerWorkgroup;
    encoder << instance.maxComputeWorkgroupSizeX;
    encoder << instance.maxComputeWorkgroupSizeY;
    encoder << instance.maxComputeWorkgroupSizeZ;
    encoder << instance.maxComputeWorkgroupsPerDimension;
    encoder << instance.maxStorageBuffersInFragmentStage;
    encoder << instance.maxStorageTexturesInFragmentStage;
    encoder << instance.maxStorageBuffersInVertexStage;
    encoder << instance.maxStorageTexturesInVertexStage;
}

std::optional<WebKit::WebGPU::SupportedLimits> ArgumentCoder<WebKit::WebGPU::SupportedLimits>::decode(Decoder& decoder)
{
    auto maxTextureDimension1D = decoder.decode<uint32_t>();
    auto maxTextureDimension2D = decoder.decode<uint32_t>();
    auto maxTextureDimension3D = decoder.decode<uint32_t>();
    auto maxTextureArrayLayers = decoder.decode<uint32_t>();
    auto maxBindGroups = decoder.decode<uint32_t>();
    auto maxBindGroupsPlusVertexBuffers = decoder.decode<uint32_t>();
    auto maxBindingsPerBindGroup = decoder.decode<uint32_t>();
    auto maxDynamicUniformBuffersPerPipelineLayout = decoder.decode<uint32_t>();
    auto maxDynamicStorageBuffersPerPipelineLayout = decoder.decode<uint32_t>();
    auto maxSampledTexturesPerShaderStage = decoder.decode<uint32_t>();
    auto maxSamplersPerShaderStage = decoder.decode<uint32_t>();
    auto maxStorageBuffersPerShaderStage = decoder.decode<uint32_t>();
    auto maxStorageTexturesPerShaderStage = decoder.decode<uint32_t>();
    auto maxUniformBuffersPerShaderStage = decoder.decode<uint32_t>();
    auto maxUniformBufferBindingSize = decoder.decode<uint64_t>();
    auto maxStorageBufferBindingSize = decoder.decode<uint64_t>();
    auto minUniformBufferOffsetAlignment = decoder.decode<uint32_t>();
    auto minStorageBufferOffsetAlignment = decoder.decode<uint32_t>();
    auto maxVertexBuffers = decoder.decode<uint32_t>();
    auto maxBufferSize = decoder.decode<uint64_t>();
    auto maxVertexAttributes = decoder.decode<uint32_t>();
    auto maxVertexBufferArrayStride = decoder.decode<uint32_t>();
    auto maxInterStageShaderVariables = decoder.decode<uint32_t>();
    auto maxColorAttachments = decoder.decode<uint32_t>();
    auto maxColorAttachmentBytesPerSample = decoder.decode<uint32_t>();
    auto maxComputeWorkgroupStorageSize = decoder.decode<uint32_t>();
    auto maxComputeInvocationsPerWorkgroup = decoder.decode<uint32_t>();
    auto maxComputeWorkgroupSizeX = decoder.decode<uint32_t>();
    auto maxComputeWorkgroupSizeY = decoder.decode<uint32_t>();
    auto maxComputeWorkgroupSizeZ = decoder.decode<uint32_t>();
    auto maxComputeWorkgroupsPerDimension = decoder.decode<uint32_t>();
    auto maxStorageBuffersInFragmentStage = decoder.decode<uint32_t>();
    auto maxStorageTexturesInFragmentStage = decoder.decode<uint32_t>();
    auto maxStorageBuffersInVertexStage = decoder.decode<uint32_t>();
    auto maxStorageTexturesInVertexStage = decoder.decode<uint32_t>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::SupportedLimits {
            WTF::move(*maxTextureDimension1D),
            WTF::move(*maxTextureDimension2D),
            WTF::move(*maxTextureDimension3D),
            WTF::move(*maxTextureArrayLayers),
            WTF::move(*maxBindGroups),
            WTF::move(*maxBindGroupsPlusVertexBuffers),
            WTF::move(*maxBindingsPerBindGroup),
            WTF::move(*maxDynamicUniformBuffersPerPipelineLayout),
            WTF::move(*maxDynamicStorageBuffersPerPipelineLayout),
            WTF::move(*maxSampledTexturesPerShaderStage),
            WTF::move(*maxSamplersPerShaderStage),
            WTF::move(*maxStorageBuffersPerShaderStage),
            WTF::move(*maxStorageTexturesPerShaderStage),
            WTF::move(*maxUniformBuffersPerShaderStage),
            WTF::move(*maxUniformBufferBindingSize),
            WTF::move(*maxStorageBufferBindingSize),
            WTF::move(*minUniformBufferOffsetAlignment),
            WTF::move(*minStorageBufferOffsetAlignment),
            WTF::move(*maxVertexBuffers),
            WTF::move(*maxBufferSize),
            WTF::move(*maxVertexAttributes),
            WTF::move(*maxVertexBufferArrayStride),
            WTF::move(*maxInterStageShaderVariables),
            WTF::move(*maxColorAttachments),
            WTF::move(*maxColorAttachmentBytesPerSample),
            WTF::move(*maxComputeWorkgroupStorageSize),
            WTF::move(*maxComputeInvocationsPerWorkgroup),
            WTF::move(*maxComputeWorkgroupSizeX),
            WTF::move(*maxComputeWorkgroupSizeY),
            WTF::move(*maxComputeWorkgroupSizeZ),
            WTF::move(*maxComputeWorkgroupsPerDimension),
            WTF::move(*maxStorageBuffersInFragmentStage),
            WTF::move(*maxStorageTexturesInFragmentStage),
            WTF::move(*maxStorageBuffersInVertexStage),
            WTF::move(*maxStorageTexturesInVertexStage)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::TextureBindingLayout>::encode(Encoder& encoder, const WebKit::WebGPU::TextureBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleType)>, WebCore::WebGPU::TextureSampleType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewDimension)>, WebCore::WebGPU::TextureViewDimension>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.multisampled)>, bool>);
    struct ShouldBeSameSizeAsTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::TextureBindingLayout>, false> {
        WebCore::WebGPU::TextureSampleType sampleType;
        WebCore::WebGPU::TextureViewDimension viewDimension;
        bool multisampled;
    };
    static_assert(sizeof(ShouldBeSameSizeAsTextureBindingLayout) == sizeof(WebKit::WebGPU::TextureBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureBindingLayout, sampleType)
        , offsetof(WebKit::WebGPU::TextureBindingLayout, viewDimension)
        , offsetof(WebKit::WebGPU::TextureBindingLayout, multisampled)
    >);

    encoder << instance.sampleType;
    encoder << instance.viewDimension;
    encoder << instance.multisampled;
}

void ArgumentCoder<WebKit::WebGPU::TextureBindingLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::TextureBindingLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleType)>, WebCore::WebGPU::TextureSampleType>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewDimension)>, WebCore::WebGPU::TextureViewDimension>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.multisampled)>, bool>);
    struct ShouldBeSameSizeAsTextureBindingLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::TextureBindingLayout>, false> {
        WebCore::WebGPU::TextureSampleType sampleType;
        WebCore::WebGPU::TextureViewDimension viewDimension;
        bool multisampled;
    };
    static_assert(sizeof(ShouldBeSameSizeAsTextureBindingLayout) == sizeof(WebKit::WebGPU::TextureBindingLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureBindingLayout, sampleType)
        , offsetof(WebKit::WebGPU::TextureBindingLayout, viewDimension)
        , offsetof(WebKit::WebGPU::TextureBindingLayout, multisampled)
    >);

    encoder << instance.sampleType;
    encoder << instance.viewDimension;
    encoder << instance.multisampled;
}

std::optional<WebKit::WebGPU::TextureBindingLayout> ArgumentCoder<WebKit::WebGPU::TextureBindingLayout>::decode(Decoder& decoder)
{
    auto sampleType = decoder.decode<WebCore::WebGPU::TextureSampleType>();
    auto viewDimension = decoder.decode<WebCore::WebGPU::TextureViewDimension>();
    auto multisampled = decoder.decode<bool>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::TextureBindingLayout {
            WTF::move(*sampleType),
            WTF::move(*viewDimension),
            WTF::move(*multisampled)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::TextureDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::TextureDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, WebKit::WebGPU::Extent3D>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevelCount)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dimension)>, WebCore::WebGPU::TextureDimension>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewFormats)>, Vector<WebCore::WebGPU::TextureFormat>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureDescriptor, size)
        , offsetof(WebKit::WebGPU::TextureDescriptor, mipLevelCount)
        , offsetof(WebKit::WebGPU::TextureDescriptor, sampleCount)
        , offsetof(WebKit::WebGPU::TextureDescriptor, dimension)
        , offsetof(WebKit::WebGPU::TextureDescriptor, format)
        , offsetof(WebKit::WebGPU::TextureDescriptor, usage)
        , offsetof(WebKit::WebGPU::TextureDescriptor, viewFormats)
    >);

    encoder << instance.label;
    encoder << instance.size;
    encoder << instance.mipLevelCount;
    encoder << instance.sampleCount;
    encoder << instance.dimension;
    encoder << instance.format;
    encoder << instance.usage;
    encoder << instance.viewFormats;
}

void ArgumentCoder<WebKit::WebGPU::TextureDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::TextureDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.size)>, WebKit::WebGPU::Extent3D>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevelCount)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.sampleCount)>, WebCore::WebGPU::Size32>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dimension)>, WebCore::WebGPU::TextureDimension>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::TextureFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.viewFormats)>, Vector<WebCore::WebGPU::TextureFormat>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureDescriptor, size)
        , offsetof(WebKit::WebGPU::TextureDescriptor, mipLevelCount)
        , offsetof(WebKit::WebGPU::TextureDescriptor, sampleCount)
        , offsetof(WebKit::WebGPU::TextureDescriptor, dimension)
        , offsetof(WebKit::WebGPU::TextureDescriptor, format)
        , offsetof(WebKit::WebGPU::TextureDescriptor, usage)
        , offsetof(WebKit::WebGPU::TextureDescriptor, viewFormats)
    >);

    encoder << instance.label;
    encoder << instance.size;
    encoder << instance.mipLevelCount;
    encoder << instance.sampleCount;
    encoder << instance.dimension;
    encoder << instance.format;
    encoder << instance.usage;
    encoder << instance.viewFormats;
}

std::optional<WebKit::WebGPU::TextureDescriptor> ArgumentCoder<WebKit::WebGPU::TextureDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto size = decoder.decode<WebKit::WebGPU::Extent3D>();
    auto mipLevelCount = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto sampleCount = decoder.decode<WebCore::WebGPU::Size32>();
    auto dimension = decoder.decode<WebCore::WebGPU::TextureDimension>();
    auto format = decoder.decode<WebCore::WebGPU::TextureFormat>();
    auto usage = decoder.decode<WebCore::WebGPU::TextureUsageFlags>();
    auto viewFormats = decoder.decode<Vector<WebCore::WebGPU::TextureFormat>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::TextureDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*size),
            WTF::move(*mipLevelCount),
            WTF::move(*sampleCount),
            WTF::move(*dimension),
            WTF::move(*format),
            WTF::move(*usage),
            WTF::move(*viewFormats)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::TextureViewDescriptor>::encode(Encoder& encoder, const WebKit::WebGPU::TextureViewDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dimension)>, std::optional<WebCore::WebGPU::TextureViewDimension>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.baseMipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevelCount)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.baseArrayLayer)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.arrayLayerCount)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, format)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, dimension)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, usage)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, aspect)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, baseMipLevel)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, mipLevelCount)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, baseArrayLayer)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, arrayLayerCount)
    >);

    encoder << instance.label;
    encoder << instance.format;
    encoder << instance.dimension;
    encoder << instance.usage;
    encoder << instance.aspect;
    encoder << instance.baseMipLevel;
    encoder << instance.mipLevelCount;
    encoder << instance.baseArrayLayer;
    encoder << instance.arrayLayerCount;
}

void ArgumentCoder<WebKit::WebGPU::TextureViewDescriptor>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::TextureViewDescriptor& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.label)>, String>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ObjectDescriptorBase, label)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, std::optional<WebCore::WebGPU::TextureFormat>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.dimension)>, std::optional<WebCore::WebGPU::TextureViewDimension>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.usage)>, WebCore::WebGPU::TextureUsageFlags>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.aspect)>, WebCore::WebGPU::TextureAspect>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.baseMipLevel)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.mipLevelCount)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.baseArrayLayer)>, WebCore::WebGPU::IntegerCoordinate>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.arrayLayerCount)>, std::optional<WebCore::WebGPU::IntegerCoordinate>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, format)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, dimension)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, usage)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, aspect)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, baseMipLevel)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, mipLevelCount)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, baseArrayLayer)
        , offsetof(WebKit::WebGPU::TextureViewDescriptor, arrayLayerCount)
    >);

    encoder << instance.label;
    encoder << instance.format;
    encoder << instance.dimension;
    encoder << instance.usage;
    encoder << instance.aspect;
    encoder << instance.baseMipLevel;
    encoder << instance.mipLevelCount;
    encoder << instance.baseArrayLayer;
    encoder << instance.arrayLayerCount;
}

std::optional<WebKit::WebGPU::TextureViewDescriptor> ArgumentCoder<WebKit::WebGPU::TextureViewDescriptor>::decode(Decoder& decoder)
{
    auto label = decoder.decode<String>();
    auto format = decoder.decode<std::optional<WebCore::WebGPU::TextureFormat>>();
    auto dimension = decoder.decode<std::optional<WebCore::WebGPU::TextureViewDimension>>();
    auto usage = decoder.decode<WebCore::WebGPU::TextureUsageFlags>();
    auto aspect = decoder.decode<WebCore::WebGPU::TextureAspect>();
    auto baseMipLevel = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto mipLevelCount = decoder.decode<std::optional<WebCore::WebGPU::IntegerCoordinate>>();
    auto baseArrayLayer = decoder.decode<WebCore::WebGPU::IntegerCoordinate>();
    auto arrayLayerCount = decoder.decode<std::optional<WebCore::WebGPU::IntegerCoordinate>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::TextureViewDescriptor {
            WebKit::WebGPU::ObjectDescriptorBase {
                WTF::move(*label)
            },
            WTF::move(*format),
            WTF::move(*dimension),
            WTF::move(*usage),
            WTF::move(*aspect),
            WTF::move(*baseMipLevel),
            WTF::move(*mipLevelCount),
            WTF::move(*baseArrayLayer),
            WTF::move(*arrayLayerCount)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::ValidationError>::encode(Encoder& encoder, const WebKit::WebGPU::ValidationError& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    struct ShouldBeSameSizeAsValidationError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ValidationError>, false> {
        String message;
    };
    static_assert(sizeof(ShouldBeSameSizeAsValidationError) == sizeof(WebKit::WebGPU::ValidationError));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ValidationError, message)
    >);

    encoder << instance.message;
}

void ArgumentCoder<WebKit::WebGPU::ValidationError>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::ValidationError& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.message)>, String>);
    struct ShouldBeSameSizeAsValidationError : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::ValidationError>, false> {
        String message;
    };
    static_assert(sizeof(ShouldBeSameSizeAsValidationError) == sizeof(WebKit::WebGPU::ValidationError));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ValidationError, message)
    >);

    encoder << instance.message;
}

std::optional<WebKit::WebGPU::ValidationError> ArgumentCoder<WebKit::WebGPU::ValidationError>::decode(Decoder& decoder)
{
    auto message = decoder.decode<String>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::ValidationError {
            WTF::move(*message)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::VertexAttribute>::encode(Encoder& encoder, const WebKit::WebGPU::VertexAttribute& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::VertexFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.shaderLocation)>, WebCore::WebGPU::Index32>);
    struct ShouldBeSameSizeAsVertexAttribute : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::VertexAttribute>, false> {
        WebCore::WebGPU::VertexFormat format;
        WebCore::WebGPU::Size64 offset;
        WebCore::WebGPU::Index32 shaderLocation;
    };
    static_assert(sizeof(ShouldBeSameSizeAsVertexAttribute) == sizeof(WebKit::WebGPU::VertexAttribute));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexAttribute, format)
        , offsetof(WebKit::WebGPU::VertexAttribute, offset)
        , offsetof(WebKit::WebGPU::VertexAttribute, shaderLocation)
    >);

    encoder << instance.format;
    encoder << instance.offset;
    encoder << instance.shaderLocation;
}

void ArgumentCoder<WebKit::WebGPU::VertexAttribute>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::VertexAttribute& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.format)>, WebCore::WebGPU::VertexFormat>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.offset)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.shaderLocation)>, WebCore::WebGPU::Index32>);
    struct ShouldBeSameSizeAsVertexAttribute : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::VertexAttribute>, false> {
        WebCore::WebGPU::VertexFormat format;
        WebCore::WebGPU::Size64 offset;
        WebCore::WebGPU::Index32 shaderLocation;
    };
    static_assert(sizeof(ShouldBeSameSizeAsVertexAttribute) == sizeof(WebKit::WebGPU::VertexAttribute));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexAttribute, format)
        , offsetof(WebKit::WebGPU::VertexAttribute, offset)
        , offsetof(WebKit::WebGPU::VertexAttribute, shaderLocation)
    >);

    encoder << instance.format;
    encoder << instance.offset;
    encoder << instance.shaderLocation;
}

std::optional<WebKit::WebGPU::VertexAttribute> ArgumentCoder<WebKit::WebGPU::VertexAttribute>::decode(Decoder& decoder)
{
    auto format = decoder.decode<WebCore::WebGPU::VertexFormat>();
    auto offset = decoder.decode<WebCore::WebGPU::Size64>();
    auto shaderLocation = decoder.decode<WebCore::WebGPU::Index32>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::VertexAttribute {
            WTF::move(*format),
            WTF::move(*offset),
            WTF::move(*shaderLocation)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::VertexBufferLayout>::encode(Encoder& encoder, const WebKit::WebGPU::VertexBufferLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.arrayStride)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stepMode)>, WebCore::WebGPU::VertexStepMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.attributes)>, Vector<WebKit::WebGPU::VertexAttribute>>);
    struct ShouldBeSameSizeAsVertexBufferLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::VertexBufferLayout>, false> {
        WebCore::WebGPU::Size64 arrayStride;
        WebCore::WebGPU::VertexStepMode stepMode;
        Vector<WebKit::WebGPU::VertexAttribute> attributes;
    };
    static_assert(sizeof(ShouldBeSameSizeAsVertexBufferLayout) == sizeof(WebKit::WebGPU::VertexBufferLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexBufferLayout, arrayStride)
        , offsetof(WebKit::WebGPU::VertexBufferLayout, stepMode)
        , offsetof(WebKit::WebGPU::VertexBufferLayout, attributes)
    >);

    encoder << instance.arrayStride;
    encoder << instance.stepMode;
    encoder << instance.attributes;
}

void ArgumentCoder<WebKit::WebGPU::VertexBufferLayout>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::VertexBufferLayout& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.arrayStride)>, WebCore::WebGPU::Size64>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.stepMode)>, WebCore::WebGPU::VertexStepMode>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.attributes)>, Vector<WebKit::WebGPU::VertexAttribute>>);
    struct ShouldBeSameSizeAsVertexBufferLayout : public VirtualTableAndRefCountOverhead<std::is_polymorphic_v<WebKit::WebGPU::VertexBufferLayout>, false> {
        WebCore::WebGPU::Size64 arrayStride;
        WebCore::WebGPU::VertexStepMode stepMode;
        Vector<WebKit::WebGPU::VertexAttribute> attributes;
    };
    static_assert(sizeof(ShouldBeSameSizeAsVertexBufferLayout) == sizeof(WebKit::WebGPU::VertexBufferLayout));
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexBufferLayout, arrayStride)
        , offsetof(WebKit::WebGPU::VertexBufferLayout, stepMode)
        , offsetof(WebKit::WebGPU::VertexBufferLayout, attributes)
    >);

    encoder << instance.arrayStride;
    encoder << instance.stepMode;
    encoder << instance.attributes;
}

std::optional<WebKit::WebGPU::VertexBufferLayout> ArgumentCoder<WebKit::WebGPU::VertexBufferLayout>::decode(Decoder& decoder)
{
    auto arrayStride = decoder.decode<WebCore::WebGPU::Size64>();
    auto stepMode = decoder.decode<WebCore::WebGPU::VertexStepMode>();
    auto attributes = decoder.decode<Vector<WebKit::WebGPU::VertexAttribute>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::VertexBufferLayout {
            WTF::move(*arrayStride),
            WTF::move(*stepMode),
            WTF::move(*attributes)
        }
    };
}

#endif

#if ENABLE(GPU_PROCESS)
void ArgumentCoder<WebKit::WebGPU::VertexState>::encode(Encoder& encoder, const WebKit::WebGPU::VertexState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffers)>, Vector<std::optional<WebKit::WebGPU::VertexBufferLayout>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexState, buffers)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
    encoder << instance.buffers;
}

void ArgumentCoder<WebKit::WebGPU::VertexState>::encode(StreamConnectionEncoder& encoder, const WebKit::WebGPU::VertexState& instance)
{
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.module)>, WebKit::WebGPUIdentifier>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.entryPoint)>, String>);
    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.constants)>, Vector<KeyValuePair<String, double>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::ProgrammableStage, module)
        , offsetof(WebKit::WebGPU::ProgrammableStage, entryPoint)
        , offsetof(WebKit::WebGPU::ProgrammableStage, constants)
    >);

    static_assert(std::is_same_v<std::remove_cvref_t<decltype(instance.buffers)>, Vector<std::optional<WebKit::WebGPU::VertexBufferLayout>>>);
    static_assert(IsIncreasing < 0
        , offsetof(WebKit::WebGPU::VertexState, buffers)
    >);

    encoder << instance.module;
    encoder << instance.entryPoint;
    encoder << instance.constants;
    encoder << instance.buffers;
}

std::optional<WebKit::WebGPU::VertexState> ArgumentCoder<WebKit::WebGPU::VertexState>::decode(Decoder& decoder)
{
    auto module = decoder.decode<WebKit::WebGPUIdentifier>();
    auto entryPoint = decoder.decode<String>();
    auto constants = decoder.decode<Vector<KeyValuePair<String, double>>>();
    auto buffers = decoder.decode<Vector<std::optional<WebKit::WebGPU::VertexBufferLayout>>>();
    if (!decoder.isValid()) [[unlikely]]
        return std::nullopt;
    return {
        WebKit::WebGPU::VertexState {
            WebKit::WebGPU::ProgrammableStage {
                WTF::move(*module),
                WTF::move(*entryPoint),
                WTF::move(*constants)
            },
            WTF::move(*buffers)
        }
    };
}

#endif

} // namespace IPC

namespace WTF {

#if ENABLE(GPU_PROCESS)
template<> bool isValidEnum<WebKit::WebGPU::BindingResourceType>(uint8_t value)
{
    switch (static_cast<WebKit::WebGPU::BindingResourceType>(value)) {
    case WebKit::WebGPU::BindingResourceType::Sampler:
    case WebKit::WebGPU::BindingResourceType::Texture:
    case WebKit::WebGPU::BindingResourceType::TextureView:
    case WebKit::WebGPU::BindingResourceType::BufferBinding:
    case WebKit::WebGPU::BindingResourceType::ExternalTexture:
        return true;
    }
    return false;
}
#endif

#if ENABLE(GPU_PROCESS)
template<> bool isValidEnum<WebCore::WebGPU::FeatureName>(uint8_t value)
{
    switch (static_cast<WebCore::WebGPU::FeatureName>(value)) {
    case WebCore::WebGPU::FeatureName::DepthClipControl:
    case WebCore::WebGPU::FeatureName::Depth32floatStencil8:
    case WebCore::WebGPU::FeatureName::TextureCompressionBc:
    case WebCore::WebGPU::FeatureName::TextureCompressionBcSliced3d:
    case WebCore::WebGPU::FeatureName::TextureCompressionEtc2:
    case WebCore::WebGPU::FeatureName::TextureCompressionAstc:
    case WebCore::WebGPU::FeatureName::TextureCompressionAstcSliced3d:
    case WebCore::WebGPU::FeatureName::TimestampQuery:
    case WebCore::WebGPU::FeatureName::IndirectFirstInstance:
    case WebCore::WebGPU::FeatureName::ShaderF16:
    case WebCore::WebGPU::FeatureName::Rg11b10ufloatRenderable:
    case WebCore::WebGPU::FeatureName::Bgra8unormStorage:
    case WebCore::WebGPU::FeatureName::Float32Filterable:
    case WebCore::WebGPU::FeatureName::Float32Blendable:
    case WebCore::WebGPU::FeatureName::ClipDistances:
    case WebCore::WebGPU::FeatureName::DualSourceBlending:
    case WebCore::WebGPU::FeatureName::Float16Renderable:
    case WebCore::WebGPU::FeatureName::Float32Renderable:
    case WebCore::WebGPU::FeatureName::CoreFeaturesAndLimits:
    case WebCore::WebGPU::FeatureName::TextureFormatsTier1:
    case WebCore::WebGPU::FeatureName::TextureFormatsTier2:
    case WebCore::WebGPU::FeatureName::PrimitiveIndex:
    case WebCore::WebGPU::FeatureName::Subgroups:
        return true;
    }
    return false;
}
#endif

} // namespace WTF

IGNORE_WARNINGS_END
