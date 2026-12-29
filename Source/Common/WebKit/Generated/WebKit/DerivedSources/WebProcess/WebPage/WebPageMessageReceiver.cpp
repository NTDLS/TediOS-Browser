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
#include "WebPage.h"

#include "ArgumentCoders.h" // NOLINT
#include "CallbackID.h" // NOLINT
#include "ContentAsStringIncludesChildFrames.h" // NOLINT
#include "ContentWorldData.h" // NOLINT
#include "ContentWorldShared.h" // NOLINT
#if HAVE(AUDIT_TOKEN)
#include "CoreIPCAuditToken.h" // NOLINT
#endif
#if ENABLE(DATA_DETECTION)
#include "DataDetectionResult.h" // NOLINT
#endif
#include "Decoder.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include "DocumentEditingContext.h" // NOLINT
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT) || (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
#include "DragControllerAction.h" // NOLINT
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
#include "DragEventForwardingData.h" // NOLINT
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
#include "DragInitiationResult.h" // NOLINT
#endif
#include "DrawingAreaInfo.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include "DynamicViewportSizeUpdate.h" // NOLINT
#endif
#include "EditingRange.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include "EditorState.h" // NOLINT
#endif
#if PLATFORM(IOS_FAMILY)
#include "FocusedElementInformation.h" // NOLINT
#endif
#include "FormDataReference.h" // NOLINT
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
#include "FrameInfoData.h" // NOLINT
#endif
#include "FrameTreeNodeData.h" // NOLINT
#if ENABLE(GAMEPAD)
#include "GamepadData.h" // NOLINT
#endif
#if ENABLE(GEOLOCATION)
#include "GeolocationIdentifier.h" // NOLINT
#endif
#if PLATFORM(COCOA) || PLATFORM(IOS_FAMILY)
#include "GestureTypes.h" // NOLINT
#endif
#include "GoToBackForwardItemParameters.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include "HardwareKeyboardState.h" // NOLINT
#endif
#include "IdentifierTypes.h" // NOLINT
#include "ImageBufferBackendHandle.h" // NOLINT
#include "ImageOptions.h" // NOLINT
#if PLATFORM(COCOA)
#include "InsertTextOptions.h" // NOLINT
#endif
#if PLATFORM(COCOA)
#include "InteractionInformationRequest.h" // NOLINT
#endif
#include "JavaScriptEvaluationResult.h" // NOLINT
#include "LoadParameters.h" // NOLINT
#include "MediaPlaybackState.h" // NOLINT
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
#include "MediaPlaybackTargetContextSerialized.h" // NOLINT
#endif
#include "NodeHitTestResult.h" // NOLINT
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
#include "PDFDisplayMode.h" // NOLINT
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
#include "PDFPluginIdentifier.h" // NOLINT
#endif
#include "PageClient.h" // NOLINT
#include "PrintInfo.h" // NOLINT
#include "RemoteSnapshotIdentifier.h" // NOLINT
#if PLATFORM(GTK) || PLATFORM(WPE)
#include "RenderProcessInfo.h" // NOLINT
#endif
#if PLATFORM(WPE) && ENABLE(WPE_PLATFORM) && (USE(GBM) || OS(ANDROID))
#include "RendererBufferFormat.h" // NOLINT
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
#include "RevealItem.h" // NOLINT
#endif
#include "RunJavaScriptParameters.h" // NOLINT
#include "SandboxExtension.h" // NOLINT
#include "SessionState.h" // NOLINT
#include "SharedBufferReference.h" // NOLINT
#if PLATFORM(IOS_FAMILY)
#include "SyntheticEditingCommandType.h" // NOLINT
#endif
#if ENABLE(IMAGE_ANALYSIS)
#include "TextRecognitionUpdateResult.h" // NOLINT
#endif
#if ENABLE(TWO_PHASE_CLICKS) || PLATFORM(IOS_FAMILY)
#include "TransactionID.h" // NOLINT
#endif
#include "UserData.h" // NOLINT
#if PLATFORM(GTK) || PLATFORM(WPE)
#include "UserMessage.h" // NOLINT
#endif
#if PLATFORM(COCOA)
#include "ViewWindowCoordinates.h" // NOLINT
#endif
#if PLATFORM(IOS_FAMILY)
#include "WebAutocorrectionData.h" // NOLINT
#endif
#if ENABLE(CONTEXT_MENUS)
#include "WebContextMenuItemData.h" // NOLINT
#endif
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS) || ENABLE(TWO_PHASE_CLICKS)
#include "WebEvent.h" // NOLINT
#endif
#include "WebEventModifier.h" // NOLINT
#include "WebFindOptions.h" // NOLINT
#include "WebFoundTextRange.h" // NOLINT
#include "WebHitTestResultData.h" // NOLINT
#include "WebKeyboardEvent.h" // NOLINT
#include "WebMouseEvent.h" // NOLINT
#include "WebPageMessages.h" // NOLINT
#include "WebPageProxyIdentifier.h" // NOLINT
#include "WebPreferencesStore.h" // NOLINT
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
#include "WebTouchEvent.h" // NOLINT
#endif
#include "WebURLSchemeHandlerIdentifier.h" // NOLINT
#include "WebUndoStepID.h" // NOLINT
#include "WebWheelEvent.h" // NOLINT
#include "WebsitePoliciesData.h" // NOLINT
#include <JavaScriptCore/ConsoleTypes.h> // NOLINT
#include <JavaScriptCore/InspectorFrontendChannel.h> // NOLINT
#include <WebCore/AXObjectCache.h> // NOLINT
#if PLATFORM(MAC)
#include <WebCore/AXSearchManager.h> // NOLINT
#endif
#include <WebCore/ActivityState.h> // NOLINT
#include <WebCore/AdjustViewSize.h> // NOLINT
#if ENABLE(APP_HIGHLIGHTS)
#include <WebCore/AppHighlight.h> // NOLINT
#endif
#if ENABLE(APPLICATION_MANIFEST)
#include <WebCore/ApplicationManifest.h> // NOLINT
#endif
#if ENABLE(WRITING_TOOLS) || PLATFORM(COCOA) || PLATFORM(MAC)
#include <WebCore/AttributedString.h> // NOLINT
#endif
#include <WebCore/BackForwardFrameItemIdentifier.h> // NOLINT
#if ENABLE(MEDIA_STREAM)
#include <WebCore/CaptureDevice.h> // NOLINT
#endif
#if PLATFORM(MAC)
#include <WebCore/CaretAnimator.h> // NOLINT
#endif
#if ENABLE(WRITING_TOOLS) || PLATFORM(COCOA)
#include <WebCore/CharacterRange.h> // NOLINT
#endif
#include <WebCore/Color.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/CompositionHighlight.h> // NOLINT
#endif
#if PLATFORM(COCOA)
#include <WebCore/CompositionUnderline.h> // NOLINT
#endif
#if HAVE(NSVIEW_CORNER_CONFIGURATION)
#include <WebCore/CornerRadii.h> // NOLINT
#endif
#if ENABLE(DATA_DETECTION)
#include <WebCore/DataDetectorType.h> // NOLINT
#endif
#if PLATFORM(COCOA)
#include <WebCore/DictationAlternative.h> // NOLINT
#endif
#if PLATFORM(COCOA)
#include <WebCore/DictationContext.h> // NOLINT
#endif
#include <WebCore/DictionaryPopupInfo.h> // NOLINT
#include <WebCore/DocumentSyncData.h> // NOLINT
#include <WebCore/DoublePoint.h> // NOLINT
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT) || (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT) || ENABLE(DRAG_SUPPORT) || PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
#include <WebCore/DragActions.h> // NOLINT
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT) || (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
#include <WebCore/DragData.h> // NOLINT
#endif
#include <WebCore/ElementContext.h> // NOLINT
#include <WebCore/ElementTargetingTypes.h> // NOLINT
#include <WebCore/EventHandler.h> // NOLINT
#include <WebCore/FloatPoint.h> // NOLINT
#include <WebCore/FloatRect.h> // NOLINT
#include <WebCore/FloatSize.h> // NOLINT
#include <WebCore/FocusOptions.h> // NOLINT
#include <WebCore/FontAttributeChanges.h> // NOLINT
#include <WebCore/FontAttributes.h> // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/FrameLoaderTypes.h> // NOLINT
#include <WebCore/FrameTreeSyncData.h> // NOLINT
#if ENABLE(GAMEPAD)
#include <WebCore/GamepadProviderClient.h> // NOLINT
#endif
#if ENABLE(APP_HIGHLIGHTS)
#include <WebCore/HighlightVisibility.h> // NOLINT
#endif
#include <WebCore/ImageTypes.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/ImageUtilities.h> // NOLINT
#endif
#if PLATFORM(IOS_FAMILY)
#include <WebCore/IntDegrees.h> // NOLINT
#endif
#include <WebCore/IntPoint.h> // NOLINT
#include <WebCore/IntRect.h> // NOLINT
#include <WebCore/IntSize.h> // NOLINT
#include <WebCore/JSDOMExceptionHandling.h> // NOLINT
#include <WebCore/LayerHostingContextIdentifier.h> // NOLINT
#include <WebCore/LayerTreeAsTextOptions.h> // NOLINT
#include <WebCore/LayoutMilestone.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/LegacyWebArchive.h> // NOLINT
#endif
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
#include <WebCore/LinkDecorationFilteringData.h> // NOLINT
#endif
#include <WebCore/LocalFrameLoaderClient.h> // NOLINT
#include <WebCore/MarkupExclusionRule.h> // NOLINT
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MediaConstraintType.h> // NOLINT
#endif
#if ENABLE(MEDIA_STREAM)
#include <WebCore/MediaDeviceHashSalts.h> // NOLINT
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#include <WebCore/MediaKeySystemRequestIdentifier.h> // NOLINT
#endif
#if ENABLE(VIDEO)
#include <WebCore/MediaPlayerClientIdentifier.h> // NOLINT
#endif
#include <WebCore/MediaProducer.h> // NOLINT
#include <WebCore/MessageWithMessagePorts.h> // NOLINT
#include <WebCore/NavigationIdentifier.h> // NOLINT
#include <WebCore/NavigationScheduler.h> // NOLINT
#include <WebCore/NodeIdentifier.h> // NOLINT
#if PLATFORM(COCOA)
#include <WebCore/NowPlayingInfo.h> // NOLINT
#endif
#include <WebCore/Pagination.h> // NOLINT
#include <WebCore/PlatformEvent.h> // NOLINT
#include <WebCore/PlatformLayerIdentifier.h> // NOLINT
#include <WebCore/PlatformWheelEvent.h> // NOLINT
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
#include <WebCore/PlaybackTargetClientContextIdentifier.h> // NOLINT
#endif
#include <WebCore/PointerID.h> // NOLINT
#include <WebCore/ProcessIdentifier.h> // NOLINT
#include <WebCore/ProcessQualified.h> // NOLINT
#include <WebCore/RectEdges.h> // NOLINT
#include <WebCore/RegistrableDomain.h> // NOLINT
#include <WebCore/RemoteUserInputEventData.h> // NOLINT
#include <WebCore/RenderTreeAsText.h> // NOLINT
#include <WebCore/Report.h> // NOLINT
#include <WebCore/ResourceError.h> // NOLINT
#include <WebCore/ResourceLoaderIdentifier.h> // NOLINT
#include <WebCore/ResourceRequest.h> // NOLINT
#include <WebCore/ResourceResponse.h> // NOLINT
#include <WebCore/ResourceTiming.h> // NOLINT
#include <WebCore/ScriptExecutionContextIdentifier.h> // NOLINT
#include <WebCore/ScrollTypes.h> // NOLINT
#include <WebCore/ScrollingCoordinatorTypes.h> // NOLINT
#include <WebCore/ScrollingNodeID.h> // NOLINT
#include <WebCore/SecurityOriginData.h> // NOLINT
#include <WebCore/SecurityPolicyViolationEvent.h> // NOLINT
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
#include <WebCore/SelectionData.h> // NOLINT
#endif
#include <WebCore/ShareableBitmap.h> // NOLINT
#include <WebCore/ShareableBitmapHandle.h> // NOLINT
#include <WebCore/SharedBuffer.h> // NOLINT
#if ENABLE(APP_HIGHLIGHTS) || PLATFORM(GTK)
#include <WebCore/SharedMemory.h> // NOLINT
#endif
#if USE(SYSTEM_PREVIEW)
#include <WebCore/SystemPreviewInfo.h> // NOLINT
#endif
#include <WebCore/TextCheckerClient.h> // NOLINT
#include <WebCore/TextExtraction.h> // NOLINT
#if PLATFORM(COCOA) || PLATFORM(IOS_FAMILY)
#include <WebCore/TextGranularity.h> // NOLINT
#endif
#if ENABLE(WRITING_TOOLS) || ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS) || PLATFORM(COCOA) || PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
#include <WebCore/TextIndicator.h> // NOLINT
#endif
#include <WebCore/TextManipulationControllerExclusionRule.h> // NOLINT
#include <WebCore/TextManipulationControllerManipulationFailure.h> // NOLINT
#include <WebCore/TextManipulationItem.h> // NOLINT
#if ENABLE(IMAGE_ANALYSIS)
#include <WebCore/TextRecognitionResult.h> // NOLINT
#endif
#if ENABLE(MODEL_PROCESS)
#include <WebCore/TransformationMatrix.h> // NOLINT
#endif
#include <WebCore/UserGestureIndicator.h> // NOLINT
#if ENABLE(MEDIA_STREAM)
#include <WebCore/UserMediaRequestIdentifier.h> // NOLINT
#endif
#if PLATFORM(IOS_FAMILY)
#include <WebCore/ViewportArguments.h> // NOLINT
#endif
#include <WebCore/ViolationReportType.h> // NOLINT
#if PLATFORM(IOS_FAMILY)
#include <WebCore/VisibleSelection.h> // NOLINT
#endif
#if ENABLE(WRITING_TOOLS)
#include <WebCore/WebKitJSHandle.h> // NOLINT
#endif
#include <WebCore/WritingDirection.h> // NOLINT
#if ENABLE(WRITING_TOOLS)
#include <WebCore/WritingToolsTypes.h> // NOLINT
#endif
#include <optional> // NOLINT
#include <span> // NOLINT
#include <utility> // NOLINT
#include <wtf/Expected.h> // NOLINT
#include <wtf/HashMap.h> // NOLINT
#if PLATFORM(COCOA)
#include <wtf/MachSendRight.h> // NOLINT
#endif
#include <wtf/MonotonicTime.h> // NOLINT
#include <wtf/ObjectIdentifier.h> // NOLINT
#include <wtf/OptionSet.h> // NOLINT
#include <wtf/Ref.h> // NOLINT
#include <wtf/RefCounted.h> // NOLINT
#include <wtf/URLHash.h> // NOLINT
#if ENABLE(WRITING_TOOLS) || ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
#include <wtf/UUID.h> // NOLINT
#endif
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void WebPage::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::WebPage::SetInitialFocus::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SetInitialFocus>(connection, decoder, this, &WebPage::setInitialFocus);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetActivityState::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SetActivityState>(connection, decoder, this, &WebPage::setActivityState);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetBackgroundColor::name()) {
        IPC::handleMessage<Messages::WebPage::SetBackgroundColor>(connection, decoder, this, &WebPage::setBackgroundColor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AddConsoleMessage::name()) {
        IPC::handleMessage<Messages::WebPage::AddConsoleMessage>(connection, decoder, this, &WebPage::addConsoleMessage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::EnqueueSecurityPolicyViolationEvent::name()) {
        IPC::handleMessage<Messages::WebPage::EnqueueSecurityPolicyViolationEvent>(connection, decoder, this, &WebPage::enqueueSecurityPolicyViolationEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SendReportToEndpoints::name()) {
        IPC::handleMessage<Messages::WebPage::SendReportToEndpoints>(connection, decoder, this, &WebPage::sendReportToEndpoints);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::NotifyReportObservers::name()) {
        IPC::handleMessage<Messages::WebPage::NotifyReportObservers>(connection, decoder, this, &WebPage::notifyReportObservers);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SetObscuredContentInsetsFenced::name()) {
        IPC::handleMessage<Messages::WebPage::SetObscuredContentInsetsFenced>(connection, decoder, this, &WebPage::setObscuredContentInsetsFenced);
        return;
    }
#endif
#if !PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SetObscuredContentInsets::name()) {
        IPC::handleMessage<Messages::WebPage::SetObscuredContentInsets>(connection, decoder, this, &WebPage::setObscuredContentInsets);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetShouldSuppressHDR::name()) {
        IPC::handleMessage<Messages::WebPage::SetShouldSuppressHDR>(connection, decoder, this, &WebPage::setShouldSuppressHDR);
        return;
    }
#if HAVE(NSREFRESHCONTROLLER)
    if (decoder.messageName() == Messages::WebPage::SetHasRefreshController::name()) {
        IPC::handleMessage<Messages::WebPage::SetHasRefreshController>(connection, decoder, this, &WebPage::setHasRefreshController);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetUnderlayColor::name()) {
        IPC::handleMessage<Messages::WebPage::SetUnderlayColor>(connection, decoder, this, &WebPage::setUnderlayColor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetUnderPageBackgroundColorOverride::name()) {
        IPC::handleMessage<Messages::WebPage::SetUnderPageBackgroundColorOverride>(connection, decoder, this, &WebPage::setUnderPageBackgroundColorOverride);
        return;
    }
#if HAVE(NSVIEW_CORNER_CONFIGURATION)
    if (decoder.messageName() == Messages::WebPage::SetScrollbarAvoidanceCornerRadii::name()) {
        IPC::handleMessage<Messages::WebPage::SetScrollbarAvoidanceCornerRadii>(connection, decoder, this, &WebPage::setScrollbarAvoidanceCornerRadii);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetNeedsFixedContainerEdgesUpdate::name()) {
        IPC::handleMessage<Messages::WebPage::SetNeedsFixedContainerEdgesUpdate>(connection, decoder, this, &WebPage::setNeedsFixedContainerEdgesUpdate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ViewWillStartLiveResize::name()) {
        IPC::handleMessage<Messages::WebPage::ViewWillStartLiveResize>(connection, decoder, this, &WebPage::viewWillStartLiveResize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ViewWillEndLiveResize::name()) {
        IPC::handleMessage<Messages::WebPage::ViewWillEndLiveResize>(connection, decoder, this, &WebPage::viewWillEndLiveResize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ExecuteEditCommandWithCallback::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ExecuteEditCommandWithCallback>(connection, decoder, this, &WebPage::executeEditCommandWithCallback);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::KeyEvent::name()) {
        IPC::handleMessageAsync<Messages::WebPage::KeyEvent>(connection, decoder, this, &WebPage::keyEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::MouseEvent::name()) {
        IPC::handleMessageAsync<Messages::WebPage::MouseEvent>(connection, decoder, this, &WebPage::mouseEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetLastKnownMousePosition::name()) {
        IPC::handleMessage<Messages::WebPage::SetLastKnownMousePosition>(connection, decoder, this, &WebPage::setLastKnownMousePosition);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SelectWithGesture::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectWithGesture>(connection, decoder, this, &WebPage::selectWithGesture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestPositionInformation::name()) {
        IPC::handleMessage<Messages::WebPage::RequestPositionInformation>(connection, decoder, this, &WebPage::requestPositionInformation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectPositionAtPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectPositionAtPoint>(connection, decoder, this, &WebPage::selectPositionAtPoint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateSelectionWithExtentPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateSelectionWithExtentPoint>(connection, decoder, this, &WebPage::updateSelectionWithExtentPoint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateSelectionWithExtentPointAndBoundary::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateSelectionWithExtentPointAndBoundary>(connection, decoder, this, &WebPage::updateSelectionWithExtentPointAndBoundary);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectTextWithGranularityAtPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectTextWithGranularityAtPoint>(connection, decoder, this, &WebPage::selectTextWithGranularityAtPoint);
        return;
    }
#endif
#if ENABLE(TWO_PHASE_CLICKS)
    if (decoder.messageName() == Messages::WebPage::PotentialTapAtPosition::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PotentialTapAtPosition>(connection, decoder, this, &WebPage::potentialTapAtPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CommitPotentialTap::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CommitPotentialTap>(connection, decoder, this, &WebPage::commitPotentialTap);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CancelPotentialTap::name()) {
        IPC::handleMessage<Messages::WebPage::CancelPotentialTap>(connection, decoder, this, &WebPage::cancelPotentialTap);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HandleDoubleTapForDoubleClickAtPoint::name()) {
        IPC::handleMessage<Messages::WebPage::HandleDoubleTapForDoubleClickAtPoint>(connection, decoder, this, &WebPage::handleDoubleTapForDoubleClickAtPoint);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::SetSceneIdentifier::name()) {
        IPC::handleMessage<Messages::WebPage::SetSceneIdentifier>(connection, decoder, this, &WebPage::setSceneIdentifier);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetViewportConfigurationViewLayoutSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetViewportConfigurationViewLayoutSize>(connection, decoder, this, &WebPage::setViewportConfigurationViewLayoutSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetDeviceOrientation::name()) {
        IPC::handleMessage<Messages::WebPage::SetDeviceOrientation>(connection, decoder, this, &WebPage::setDeviceOrientation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetOverrideViewportArguments::name()) {
        IPC::handleMessage<Messages::WebPage::SetOverrideViewportArguments>(connection, decoder, this, &WebPage::setOverrideViewportArguments);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DynamicViewportSizeUpdate::name()) {
        IPC::handleMessage<Messages::WebPage::DynamicViewportSizeUpdate>(connection, decoder, this, &WebPage::dynamicViewportSizeUpdate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetScreenIsBeingCaptured::name()) {
        IPC::handleMessage<Messages::WebPage::SetScreenIsBeingCaptured>(connection, decoder, this, &WebPage::setScreenIsBeingCaptured);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetInsertionPointColor::name()) {
        IPC::handleMessage<Messages::WebPage::SetInsertionPointColor>(connection, decoder, this, &WebPage::setInsertionPointColor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AttemptSyntheticClick::name()) {
        IPC::handleMessage<Messages::WebPage::AttemptSyntheticClick>(connection, decoder, this, &WebPage::attemptSyntheticClick);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TapHighlightAtPosition::name()) {
        IPC::handleMessage<Messages::WebPage::TapHighlightAtPosition>(connection, decoder, this, &WebPage::tapHighlightAtPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidRecognizeLongPress::name()) {
        IPC::handleMessage<Messages::WebPage::DidRecognizeLongPress>(connection, decoder, this, &WebPage::didRecognizeLongPress);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InspectorNodeSearchMovedToPosition::name()) {
        IPC::handleMessage<Messages::WebPage::InspectorNodeSearchMovedToPosition>(connection, decoder, this, &WebPage::inspectorNodeSearchMovedToPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InspectorNodeSearchEndedAtPosition::name()) {
        IPC::handleMessage<Messages::WebPage::InspectorNodeSearchEndedAtPosition>(connection, decoder, this, &WebPage::inspectorNodeSearchEndedAtPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::BlurFocusedElement::name()) {
        IPC::handleMessage<Messages::WebPage::BlurFocusedElement>(connection, decoder, this, &WebPage::blurFocusedElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateSelectionWithTouches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateSelectionWithTouches>(connection, decoder, this, &WebPage::updateSelectionWithTouches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectWithTwoTouches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectWithTwoTouches>(connection, decoder, this, &WebPage::selectWithTwoTouches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ExtendSelection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ExtendSelection>(connection, decoder, this, &WebPage::extendSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectWordBackward::name()) {
        IPC::handleMessage<Messages::WebPage::SelectWordBackward>(connection, decoder, this, &WebPage::selectWordBackward);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ExtendSelectionForReplacement::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ExtendSelectionForReplacement>(connection, decoder, this, &WebPage::extendSelectionForReplacement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::MoveSelectionByOffset::name()) {
        IPC::handleMessageAsync<Messages::WebPage::MoveSelectionByOffset>(connection, decoder, this, &WebPage::moveSelectionByOffset);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectPositionAtBoundaryWithDirection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectPositionAtBoundaryWithDirection>(connection, decoder, this, &WebPage::selectPositionAtBoundaryWithDirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::MoveSelectionAtBoundaryWithDirection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::MoveSelectionAtBoundaryWithDirection>(connection, decoder, this, &WebPage::moveSelectionAtBoundaryWithDirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::BeginSelectionInDirection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::BeginSelectionInDirection>(connection, decoder, this, &WebPage::beginSelectionInDirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidReleaseAllTouchPoints::name()) {
        IPC::handleMessage<Messages::WebPage::DidReleaseAllTouchPoints>(connection, decoder, this, &WebPage::didReleaseAllTouchPoints);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearSelectionAfterTappingSelectionHighlightIfNeeded::name()) {
        IPC::handleMessage<Messages::WebPage::ClearSelectionAfterTappingSelectionHighlightIfNeeded>(connection, decoder, this, &WebPage::clearSelectionAfterTappingSelectionHighlightIfNeeded);
        return;
    }
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
    if (decoder.messageName() == Messages::WebPage::RequestRVItemInCurrentSelectedRange::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestRVItemInCurrentSelectedRange>(connection, decoder, this, &WebPage::requestRVItemInCurrentSelectedRange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PrepareSelectionForContextMenuWithLocationInView::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PrepareSelectionForContextMenuWithLocationInView>(connection, decoder, this, &WebPage::prepareSelectionForContextMenuWithLocationInView);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::WillInsertFinalDictationResult::name()) {
        IPC::handleMessage<Messages::WebPage::WillInsertFinalDictationResult>(connection, decoder, this, &WebPage::willInsertFinalDictationResult);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidInsertFinalDictationResult::name()) {
        IPC::handleMessage<Messages::WebPage::DidInsertFinalDictationResult>(connection, decoder, this, &WebPage::didInsertFinalDictationResult);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReplaceDictatedText::name()) {
        IPC::handleMessage<Messages::WebPage::ReplaceDictatedText>(connection, decoder, this, &WebPage::replaceDictatedText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReplaceSelectedText::name()) {
        IPC::handleMessage<Messages::WebPage::ReplaceSelectedText>(connection, decoder, this, &WebPage::replaceSelectedText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestAutocorrectionData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestAutocorrectionData>(connection, decoder, this, &WebPage::requestAutocorrectionData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplyAutocorrection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ApplyAutocorrection>(connection, decoder, this, &WebPage::applyAutocorrection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HandleAutocorrectionContextRequest::name()) {
        IPC::handleMessage<Messages::WebPage::HandleAutocorrectionContextRequest>(connection, decoder, this, &WebPage::handleAutocorrectionContextRequest);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestEvasionRectsAboveSelection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestEvasionRectsAboveSelection>(connection, decoder, this, &WebPage::requestEvasionRectsAboveSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StartInteractionWithElementContextOrPosition::name()) {
        IPC::handleMessage<Messages::WebPage::StartInteractionWithElementContextOrPosition>(connection, decoder, this, &WebPage::startInteractionWithElementContextOrPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StopInteraction::name()) {
        IPC::handleMessage<Messages::WebPage::StopInteraction>(connection, decoder, this, &WebPage::stopInteraction);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PerformActionOnElement::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformActionOnElement>(connection, decoder, this, &WebPage::performActionOnElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PerformActionOnElements::name()) {
        IPC::handleMessage<Messages::WebPage::PerformActionOnElements>(connection, decoder, this, &WebPage::performActionOnElements);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FocusNextFocusedElement::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FocusNextFocusedElement>(connection, decoder, this, &WebPage::focusNextFocusedElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AutofillLoginCredentials::name()) {
        IPC::handleMessage<Messages::WebPage::AutofillLoginCredentials>(connection, decoder, this, &WebPage::autofillLoginCredentials);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetFocusedElementValue::name()) {
        IPC::handleMessage<Messages::WebPage::SetFocusedElementValue>(connection, decoder, this, &WebPage::setFocusedElementValue);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetFocusedElementSelectedIndex::name()) {
        IPC::handleMessage<Messages::WebPage::SetFocusedElementSelectedIndex>(connection, decoder, this, &WebPage::setFocusedElementSelectedIndex);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetSelectElementIsOpen::name()) {
        IPC::handleMessage<Messages::WebPage::SetSelectElementIsOpen>(connection, decoder, this, &WebPage::setSelectElementIsOpen);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationWillResignActive::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationWillResignActive>(connection, decoder, this, &WebPage::applicationWillResignActive);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationDidEnterBackground::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationDidEnterBackground>(connection, decoder, this, &WebPage::applicationDidEnterBackground);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationDidFinishSnapshottingAfterEnteringBackground::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationDidFinishSnapshottingAfterEnteringBackground>(connection, decoder, this, &WebPage::applicationDidFinishSnapshottingAfterEnteringBackground);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationWillEnterForeground::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationWillEnterForeground>(connection, decoder, this, &WebPage::applicationWillEnterForeground);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationDidBecomeActive::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationDidBecomeActive>(connection, decoder, this, &WebPage::applicationDidBecomeActive);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationDidEnterBackgroundForMedia::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationDidEnterBackgroundForMedia>(connection, decoder, this, &WebPage::applicationDidEnterBackgroundForMedia);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplicationWillEnterForegroundForMedia::name()) {
        IPC::handleMessage<Messages::WebPage::ApplicationWillEnterForegroundForMedia>(connection, decoder, this, &WebPage::applicationWillEnterForegroundForMedia);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContentSizeCategoryDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::ContentSizeCategoryDidChange>(connection, decoder, this, &WebPage::contentSizeCategoryDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetSelectionContext::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetSelectionContext>(connection, decoder, this, &WebPage::getSelectionContext);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetAllowsMediaDocumentInlinePlayback::name()) {
        IPC::handleMessage<Messages::WebPage::SetAllowsMediaDocumentInlinePlayback>(connection, decoder, this, &WebPage::setAllowsMediaDocumentInlinePlayback);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HandleTwoFingerTapAtPoint::name()) {
        IPC::handleMessage<Messages::WebPage::HandleTwoFingerTapAtPoint>(connection, decoder, this, &WebPage::handleTwoFingerTapAtPoint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetForceAlwaysUserScalable::name()) {
        IPC::handleMessage<Messages::WebPage::SetForceAlwaysUserScalable>(connection, decoder, this, &WebPage::setForceAlwaysUserScalable);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetRectsForGranularityWithSelectionOffset::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetRectsForGranularityWithSelectionOffset>(connection, decoder, this, &WebPage::getRectsForGranularityWithSelectionOffset);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetRectsAtSelectionOffsetWithText::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetRectsAtSelectionOffsetWithText>(connection, decoder, this, &WebPage::getRectsAtSelectionOffsetWithText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StoreSelectionForAccessibility::name()) {
        IPC::handleMessage<Messages::WebPage::StoreSelectionForAccessibility>(connection, decoder, this, &WebPage::storeSelectionForAccessibility);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestFocusedElementInformation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestFocusedElementInformation>(connection, decoder, this, &WebPage::requestFocusedElementInformation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HardwareKeyboardAvailabilityChanged::name()) {
        IPC::handleMessage<Messages::WebPage::HardwareKeyboardAvailabilityChanged>(connection, decoder, this, &WebPage::hardwareKeyboardAvailabilityChanged);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetIsShowingInputViewForFocusedElement::name()) {
        IPC::handleMessage<Messages::WebPage::SetIsShowingInputViewForFocusedElement>(connection, decoder, this, &WebPage::setIsShowingInputViewForFocusedElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateSelectionWithDelta::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateSelectionWithDelta>(connection, decoder, this, &WebPage::updateSelectionWithDelta);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestDocumentEditingContext::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestDocumentEditingContext>(connection, decoder, this, &WebPage::requestDocumentEditingContext);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GenerateSyntheticEditingCommand::name()) {
        IPC::handleMessage<Messages::WebPage::GenerateSyntheticEditingCommand>(connection, decoder, this, &WebPage::generateSyntheticEditingCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetShouldRevealCurrentSelectionAfterInsertion::name()) {
        IPC::handleMessage<Messages::WebPage::SetShouldRevealCurrentSelectionAfterInsertion>(connection, decoder, this, &WebPage::setShouldRevealCurrentSelectionAfterInsertion);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TextInputContextsInRect::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TextInputContextsInRect>(connection, decoder, this, &WebPage::textInputContextsInRect);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FocusTextInputContextAndPlaceCaret::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FocusTextInputContextAndPlaceCaret>(connection, decoder, this, &WebPage::focusTextInputContextAndPlaceCaret);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearServiceWorkerEntitlementOverride::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ClearServiceWorkerEntitlementOverride>(connection, decoder, this, &WebPage::clearServiceWorkerEntitlementOverride);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::StartAutoscrollAtPosition::name()) {
        IPC::handleMessageAsync<Messages::WebPage::StartAutoscrollAtPosition>(connection, decoder, this, &WebPage::startAutoscrollAtPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CancelAutoscroll::name()) {
        IPC::handleMessage<Messages::WebPage::CancelAutoscroll>(connection, decoder, this, &WebPage::cancelAutoscroll);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::ProcessWillSuspend::name()) {
        IPC::handleMessage<Messages::WebPage::ProcessWillSuspend>(connection, decoder, this, &WebPage::processWillSuspend);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ProcessDidResume::name()) {
        IPC::handleMessage<Messages::WebPage::ProcessDidResume>(connection, decoder, this, &WebPage::processDidResume);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestImageBitmap::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestImageBitmap>(connection, decoder, this, &WebPage::requestImageBitmap);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetControlledByAutomation::name()) {
        IPC::handleMessage<Messages::WebPage::SetControlledByAutomation>(connection, decoder, this, &WebPage::setControlledByAutomation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ConnectInspector::name()) {
        IPC::handleMessage<Messages::WebPage::ConnectInspector>(connection, decoder, this, &WebPage::connectInspector);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DisconnectInspector::name()) {
        IPC::handleMessage<Messages::WebPage::DisconnectInspector>(connection, decoder, this, &WebPage::disconnectInspector);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SendMessageToTargetBackend::name()) {
        IPC::handleMessage<Messages::WebPage::SendMessageToTargetBackend>(connection, decoder, this, &WebPage::sendMessageToTargetBackend);
        return;
    }
#if ENABLE(REMOTE_INSPECTOR)
    if (decoder.messageName() == Messages::WebPage::SetIndicating::name()) {
        IPC::handleMessage<Messages::WebPage::SetIndicating>(connection, decoder, this, &WebPage::setIndicating);
        return;
    }
#endif
#if ENABLE(IOS_TOUCH_EVENTS)
    if (decoder.messageName() == Messages::WebPage::DidBeginTouchPoint::name()) {
        IPC::handleMessage<Messages::WebPage::DidBeginTouchPoint>(connection, decoder, this, &WebPage::didBeginTouchPoint);
        return;
    }
#endif
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
    if (decoder.messageName() == Messages::WebPage::TouchEvent::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TouchEvent>(connection, decoder, this, &WebPage::touchEvent);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::CancelPointer::name()) {
        IPC::handleMessage<Messages::WebPage::CancelPointer>(connection, decoder, this, &WebPage::cancelPointer);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TouchWithIdentifierWasRemoved::name()) {
        IPC::handleMessage<Messages::WebPage::TouchWithIdentifierWasRemoved>(connection, decoder, this, &WebPage::touchWithIdentifierWasRemoved);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ResetPointerCapture::name()) {
        IPC::handleMessage<Messages::WebPage::ResetPointerCapture>(connection, decoder, this, &WebPage::resetPointerCapture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndColorPicker::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndColorPicker>(connection, decoder, this, &WebPage::didEndColorPicker);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidChooseColor::name()) {
        IPC::handleMessage<Messages::WebPage::DidChooseColor>(connection, decoder, this, &WebPage::didChooseColor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidSelectDataListOption::name()) {
        IPC::handleMessage<Messages::WebPage::DidSelectDataListOption>(connection, decoder, this, &WebPage::didSelectDataListOption);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidCloseSuggestions::name()) {
        IPC::handleMessage<Messages::WebPage::DidCloseSuggestions>(connection, decoder, this, &WebPage::didCloseSuggestions);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidChooseDate::name()) {
        IPC::handleMessage<Messages::WebPage::DidChooseDate>(connection, decoder, this, &WebPage::didChooseDate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndDateTimePicker::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndDateTimePicker>(connection, decoder, this, &WebPage::didEndDateTimePicker);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ScrollBy::name()) {
        IPC::handleMessage<Messages::WebPage::ScrollBy>(connection, decoder, this, &WebPage::scrollBy);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CenterSelectionInVisibleArea::name()) {
        IPC::handleMessage<Messages::WebPage::CenterSelectionInVisibleArea>(connection, decoder, this, &WebPage::centerSelectionInVisibleArea);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GoToBackForwardItem::name()) {
        IPC::handleMessage<Messages::WebPage::GoToBackForwardItem>(connection, decoder, this, &WebPage::goToBackForwardItem);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GoToBackForwardItemWaitingForProcessLaunch::name()) {
        IPC::handleMessage<Messages::WebPage::GoToBackForwardItemWaitingForProcessLaunch>(connection, decoder, this, &WebPage::goToBackForwardItemWaitingForProcessLaunch);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TryRestoreScrollPosition::name()) {
        IPC::handleMessage<Messages::WebPage::TryRestoreScrollPosition>(connection, decoder, this, &WebPage::tryRestoreScrollPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadURLInFrame::name()) {
        IPC::handleMessage<Messages::WebPage::LoadURLInFrame>(connection, decoder, this, &WebPage::loadURLInFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadDataInFrame::name()) {
        IPC::handleMessage<Messages::WebPage::LoadDataInFrame>(connection, decoder, this, &WebPage::loadDataInFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplyMonitorUnloadToIFrameElement::name()) {
        IPC::handleMessage<Messages::WebPage::ApplyMonitorUnloadToIFrameElement>(connection, decoder, this, &WebPage::applyMonitorUnloadToIFrameElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadRequest::name()) {
        IPC::handleMessage<Messages::WebPage::LoadRequest>(connection, decoder, this, &WebPage::loadRequest);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadDidCommitInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::LoadDidCommitInAnotherProcess>(connection, decoder, this, &WebPage::loadDidCommitInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadRequestWaitingForProcessLaunch::name()) {
        IPC::handleMessage<Messages::WebPage::LoadRequestWaitingForProcessLaunch>(connection, decoder, this, &WebPage::loadRequestWaitingForProcessLaunch);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadData::name()) {
        IPC::handleMessage<Messages::WebPage::LoadData>(connection, decoder, this, &WebPage::loadData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadSimulatedRequestAndResponse::name()) {
        IPC::handleMessage<Messages::WebPage::LoadSimulatedRequestAndResponse>(connection, decoder, this, &WebPage::loadSimulatedRequestAndResponse);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadAlternateHTML::name()) {
        IPC::handleMessage<Messages::WebPage::LoadAlternateHTML>(connection, decoder, this, &WebPage::loadAlternateHTML);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CreateRemoteSubframe::name()) {
        IPC::handleMessage<Messages::WebPage::CreateRemoteSubframe>(connection, decoder, this, &WebPage::createRemoteSubframe);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetFrameTree::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetFrameTree>(connection, decoder, this, &WebPage::getFrameTree);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetFrameTreeForBackForwardCacheEntry::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetFrameTreeForBackForwardCacheEntry>(connection, decoder, this, &WebPage::getFrameTreeForBackForwardCacheEntry);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidFinishLoadInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::DidFinishLoadInAnotherProcess>(connection, decoder, this, &WebPage::didFinishLoadInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FrameWasRemovedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::FrameWasRemovedInAnotherProcess>(connection, decoder, this, &WebPage::frameWasRemovedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TopDocumentSyncDataChangedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::TopDocumentSyncDataChangedInAnotherProcess>(connection, decoder, this, &WebPage::topDocumentSyncDataChangedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AllTopDocumentSyncDataChangedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::AllTopDocumentSyncDataChangedInAnotherProcess>(connection, decoder, this, &WebPage::allTopDocumentSyncDataChangedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FrameTreeSyncDataChangedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::FrameTreeSyncDataChangedInAnotherProcess>(connection, decoder, this, &WebPage::frameTreeSyncDataChangedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AllFrameTreeSyncDataChangedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::AllFrameTreeSyncDataChangedInAnotherProcess>(connection, decoder, this, &WebPage::allFrameTreeSyncDataChangedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateUserActivationState::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateUserActivationState>(connection, decoder, this, &WebPage::updateUserActivationState);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ConsumeUserActivations::name()) {
        IPC::handleMessage<Messages::WebPage::ConsumeUserActivations>(connection, decoder, this, &WebPage::consumeUserActivations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetPDFFirstPageSize::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetPDFFirstPageSize>(connection, decoder, this, &WebPage::getPDFFirstPageSize);
        return;
    }
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
    if (decoder.messageName() == Messages::WebPage::RequestPDFDisplayMode::name()) {
        IPC::handleMessage<Messages::WebPage::RequestPDFDisplayMode>(connection, decoder, this, &WebPage::requestPDFDisplayMode);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::Reload::name()) {
        IPC::handleMessage<Messages::WebPage::Reload>(connection, decoder, this, &WebPage::reload);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StopLoading::name()) {
        IPC::handleMessage<Messages::WebPage::StopLoading>(connection, decoder, this, &WebPage::stopLoading);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StopLoadingDueToProcessSwap::name()) {
        IPC::handleMessage<Messages::WebPage::StopLoadingDueToProcessSwap>(connection, decoder, this, &WebPage::stopLoadingDueToProcessSwap);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::KeepBlobURLAliveForNewWindowNavigation::name()) {
        IPC::handleMessage<Messages::WebPage::KeepBlobURLAliveForNewWindowNavigation>(connection, decoder, this, &WebPage::keepBlobURLAliveForNewWindowNavigation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReleaseKeptBlobURLForNewWindowNavigation::name()) {
        IPC::handleMessage<Messages::WebPage::ReleaseKeptBlobURLForNewWindowNavigation>(connection, decoder, this, &WebPage::releaseKeptBlobURLForNewWindowNavigation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCurrentHistoryItemForReattach::name()) {
        IPC::handleMessage<Messages::WebPage::SetCurrentHistoryItemForReattach>(connection, decoder, this, &WebPage::setCurrentHistoryItemForReattach);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidRemoveBackForwardItem::name()) {
        IPC::handleMessage<Messages::WebPage::DidRemoveBackForwardItem>(connection, decoder, this, &WebPage::didRemoveBackForwardItem);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InvalidateBackForwardListCache::name()) {
        IPC::handleMessage<Messages::WebPage::InvalidateBackForwardListCache>(connection, decoder, this, &WebPage::invalidateBackForwardListCache);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateWebsitePolicies::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateWebsitePolicies>(connection, decoder, this, &WebPage::updateWebsitePolicies);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearSelection::name()) {
        IPC::handleMessage<Messages::WebPage::ClearSelection>(connection, decoder, this, &WebPage::clearSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RestoreSelectionInFocusedEditableElement::name()) {
        IPC::handleMessage<Messages::WebPage::RestoreSelectionInFocusedEditableElement>(connection, decoder, this, &WebPage::restoreSelectionInFocusedEditableElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetContentsAsString::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetContentsAsString>(connection, decoder, this, &WebPage::getContentsAsString);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::GetContentsAsAttributedString::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetContentsAsAttributedString>(connection, decoder, this, &WebPage::getContentsAsAttributedString);
        return;
    }
#endif
#if ENABLE(MHTML)
    if (decoder.messageName() == Messages::WebPage::GetContentsAsMHTMLData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetContentsAsMHTMLData>(connection, decoder, this, &WebPage::getContentsAsMHTMLData);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::GetMainResourceDataOfFrame::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetMainResourceDataOfFrame>(connection, decoder, this, &WebPage::getMainResourceDataOfFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetResourceDataFromFrame::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetResourceDataFromFrame>(connection, decoder, this, &WebPage::getResourceDataFromFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetRenderTreeExternalRepresentation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetRenderTreeExternalRepresentation>(connection, decoder, this, &WebPage::getRenderTreeExternalRepresentation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetSelectionOrContentsAsString::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetSelectionOrContentsAsString>(connection, decoder, this, &WebPage::getSelectionOrContentsAsString);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetSourceForFrame::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetSourceForFrame>(connection, decoder, this, &WebPage::getSourceForFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetWebArchiveOfFrameWithFileName::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetWebArchiveOfFrameWithFileName>(connection, decoder, this, &WebPage::getWebArchiveOfFrameWithFileName);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::GetWebArchiveData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetWebArchiveData>(connection, decoder, this, &WebPage::getWebArchiveData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetWebArchivesForFrames::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetWebArchivesForFrames>(connection, decoder, this, &WebPage::getWebArchivesForFrames);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetContentsAsAttributedStringForFrames::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetContentsAsAttributedStringForFrames>(connection, decoder, this, &WebPage::getContentsAsAttributedStringForFrames);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::RunJavaScriptInFrameInScriptWorld::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RunJavaScriptInFrameInScriptWorld>(connection, decoder, this, &WebPage::runJavaScriptInFrameInScriptWorld);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearContentWorld::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ClearContentWorld>(connection, decoder, this, &WebPage::clearContentWorld);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetAccessibilityTreeData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetAccessibilityTreeData>(connection, decoder, this, &WebPage::getAccessibilityTreeData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateRenderingWithForcedRepaint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateRenderingWithForcedRepaint>(connection, decoder, this, &WebPage::updateRenderingWithForcedRepaint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectAll::name()) {
        IPC::handleMessage<Messages::WebPage::SelectAll>(connection, decoder, this, &WebPage::selectAll);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ScheduleFullEditorStateUpdate::name()) {
        IPC::handleMessage<Messages::WebPage::ScheduleFullEditorStateUpdate>(connection, decoder, this, &WebPage::scheduleFullEditorStateUpdate);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::PerformDictionaryLookupAtLocation::name()) {
        IPC::handleMessage<Messages::WebPage::PerformDictionaryLookupAtLocation>(connection, decoder, this, &WebPage::performDictionaryLookupAtLocation);
        return;
    }
#endif
#if ENABLE(DATA_DETECTION)
    if (decoder.messageName() == Messages::WebPage::DetectDataInAllFrames::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DetectDataInAllFrames>(connection, decoder, this, &WebPage::detectDataInAllFrames);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RemoveDataDetectedLinks::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RemoveDataDetectedLinks>(connection, decoder, this, &WebPage::removeDataDetectedLinks);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::ChangeFont::name()) {
        IPC::handleMessage<Messages::WebPage::ChangeFont>(connection, decoder, this, &WebPage::changeFont);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ChangeFontAttributes::name()) {
        IPC::handleMessage<Messages::WebPage::ChangeFontAttributes>(connection, decoder, this, &WebPage::changeFontAttributes);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PreferencesDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::PreferencesDidChange>(connection, decoder, this, &WebPage::preferencesDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PreferencesDidChangeDuringDOMPrintOperation::name()) {
        IPC::handleMessage<Messages::WebPage::PreferencesDidChangeDuringDOMPrintOperation>(connection, decoder, this, &WebPage::preferencesDidChangeDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetUserAgent::name()) {
        IPC::handleMessage<Messages::WebPage::SetUserAgent>(connection, decoder, this, &WebPage::setUserAgent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetHasCustomUserAgent::name()) {
        IPC::handleMessage<Messages::WebPage::SetHasCustomUserAgent>(connection, decoder, this, &WebPage::setHasCustomUserAgent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCustomTextEncodingName::name()) {
        IPC::handleMessage<Messages::WebPage::SetCustomTextEncodingName>(connection, decoder, this, &WebPage::setCustomTextEncodingName);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SuspendActiveDOMObjectsAndAnimations::name()) {
        IPC::handleMessage<Messages::WebPage::SuspendActiveDOMObjectsAndAnimations>(connection, decoder, this, &WebPage::suspendActiveDOMObjectsAndAnimations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ResumeActiveDOMObjectsAndAnimations::name()) {
        IPC::handleMessage<Messages::WebPage::ResumeActiveDOMObjectsAndAnimations>(connection, decoder, this, &WebPage::resumeActiveDOMObjectsAndAnimations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::Suspend::name()) {
        IPC::handleMessageAsync<Messages::WebPage::Suspend>(connection, decoder, this, &WebPage::suspend);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::Resume::name()) {
        IPC::handleMessageAsync<Messages::WebPage::Resume>(connection, decoder, this, &WebPage::resume);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::Close::name()) {
        IPC::handleMessageAsync<Messages::WebPage::Close>(connection, decoder, this, &WebPage::close);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TryClose::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TryClose>(connection, decoder, this, &WebPage::tryClose);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DispatchCrossOriginBeforeUnloadCheckForFrame::name()) {
        IPC::handleMessage<Messages::WebPage::DispatchCrossOriginBeforeUnloadCheckForFrame>(connection, decoder, this, &WebPage::dispatchCrossOriginBeforeUnloadCheckForFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetEditable::name()) {
        IPC::handleMessage<Messages::WebPage::SetEditable>(connection, decoder, this, &WebPage::setEditable);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ValidateCommand::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ValidateCommand>(connection, decoder, this, &WebPage::validateCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ExecuteEditCommand::name()) {
        IPC::handleMessage<Messages::WebPage::ExecuteEditCommand>(connection, decoder, this, &WebPage::executeEditCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::IncreaseListLevel::name()) {
        IPC::handleMessage<Messages::WebPage::IncreaseListLevel>(connection, decoder, this, &WebPage::increaseListLevel);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DecreaseListLevel::name()) {
        IPC::handleMessage<Messages::WebPage::DecreaseListLevel>(connection, decoder, this, &WebPage::decreaseListLevel);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ChangeListType::name()) {
        IPC::handleMessage<Messages::WebPage::ChangeListType>(connection, decoder, this, &WebPage::changeListType);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetBaseWritingDirection::name()) {
        IPC::handleMessage<Messages::WebPage::SetBaseWritingDirection>(connection, decoder, this, &WebPage::setBaseWritingDirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetNeedsFontAttributes::name()) {
        IPC::handleMessage<Messages::WebPage::SetNeedsFontAttributes>(connection, decoder, this, &WebPage::setNeedsFontAttributes);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestFontAttributesAtSelectionStart::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestFontAttributesAtSelectionStart>(connection, decoder, this, &WebPage::requestFontAttributesAtSelectionStart);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidRemoveEditCommand::name()) {
        IPC::handleMessage<Messages::WebPage::DidRemoveEditCommand>(connection, decoder, this, &WebPage::didRemoveEditCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReapplyEditCommand::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ReapplyEditCommand>(connection, decoder, this, &WebPage::reapplyEditCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UnapplyEditCommand::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UnapplyEditCommand>(connection, decoder, this, &WebPage::unapplyEditCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidSetPageZoomFactor::name()) {
        IPC::handleMessage<Messages::WebPage::DidSetPageZoomFactor>(connection, decoder, this, &WebPage::didSetPageZoomFactor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidSetTextZoomFactor::name()) {
        IPC::handleMessage<Messages::WebPage::DidSetTextZoomFactor>(connection, decoder, this, &WebPage::didSetTextZoomFactor);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::WindowScreenDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::WindowScreenDidChange>(connection, decoder, this, &WebPage::windowScreenDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AccessibilitySettingsDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::AccessibilitySettingsDidChange>(connection, decoder, this, &WebPage::accessibilitySettingsDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidScalePage::name()) {
        IPC::handleMessage<Messages::WebPage::DidScalePage>(connection, decoder, this, &WebPage::didScalePage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidScalePageInViewCoordinates::name()) {
        IPC::handleMessage<Messages::WebPage::DidScalePageInViewCoordinates>(connection, decoder, this, &WebPage::didScalePageInViewCoordinates);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidScalePageRelativeToScrollPosition::name()) {
        IPC::handleMessage<Messages::WebPage::DidScalePageRelativeToScrollPosition>(connection, decoder, this, &WebPage::didScalePageRelativeToScrollPosition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidScaleView::name()) {
        IPC::handleMessage<Messages::WebPage::DidScaleView>(connection, decoder, this, &WebPage::didScaleView);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetUseFixedLayout::name()) {
        IPC::handleMessage<Messages::WebPage::SetUseFixedLayout>(connection, decoder, this, &WebPage::setUseFixedLayout);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetFixedLayoutSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetFixedLayoutSize>(connection, decoder, this, &WebPage::setFixedLayoutSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetDefaultUnobscuredSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetDefaultUnobscuredSize>(connection, decoder, this, &WebPage::setDefaultUnobscuredSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMinimumUnobscuredSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetMinimumUnobscuredSize>(connection, decoder, this, &WebPage::setMinimumUnobscuredSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMaximumUnobscuredSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetMaximumUnobscuredSize>(connection, decoder, this, &WebPage::setMaximumUnobscuredSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ListenForLayoutMilestones::name()) {
        IPC::handleMessage<Messages::WebPage::ListenForLayoutMilestones>(connection, decoder, this, &WebPage::listenForLayoutMilestones);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetSuppressScrollbarAnimations::name()) {
        IPC::handleMessage<Messages::WebPage::SetSuppressScrollbarAnimations>(connection, decoder, this, &WebPage::setSuppressScrollbarAnimations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetEnableVerticalRubberBanding::name()) {
        IPC::handleMessage<Messages::WebPage::SetEnableVerticalRubberBanding>(connection, decoder, this, &WebPage::setEnableVerticalRubberBanding);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetEnableHorizontalRubberBanding::name()) {
        IPC::handleMessage<Messages::WebPage::SetEnableHorizontalRubberBanding>(connection, decoder, this, &WebPage::setEnableHorizontalRubberBanding);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetBackgroundExtendsBeyondPage::name()) {
        IPC::handleMessage<Messages::WebPage::SetBackgroundExtendsBeyondPage>(connection, decoder, this, &WebPage::setBackgroundExtendsBeyondPage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetPaginationMode::name()) {
        IPC::handleMessage<Messages::WebPage::SetPaginationMode>(connection, decoder, this, &WebPage::setPaginationMode);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetPaginationBehavesLikeColumns::name()) {
        IPC::handleMessage<Messages::WebPage::SetPaginationBehavesLikeColumns>(connection, decoder, this, &WebPage::setPaginationBehavesLikeColumns);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetPageLength::name()) {
        IPC::handleMessage<Messages::WebPage::SetPageLength>(connection, decoder, this, &WebPage::setPageLength);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetGapBetweenPages::name()) {
        IPC::handleMessage<Messages::WebPage::SetGapBetweenPages>(connection, decoder, this, &WebPage::setGapBetweenPages);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PostInjectedBundleMessage::name()) {
        IPC::handleMessage<Messages::WebPage::PostInjectedBundleMessage>(connection, decoder, this, &WebPage::postInjectedBundleMessage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FindString::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FindString>(connection, decoder, this, &WebPage::findString);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectLastFoundRange::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SelectLastFoundRange>(connection, decoder, this, &WebPage::selectLastFoundRange);
        return;
    }
#if ENABLE(IMAGE_ANALYSIS)
    if (decoder.messageName() == Messages::WebPage::FindStringIncludingImages::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FindStringIncludingImages>(connection, decoder, this, &WebPage::findStringIncludingImages);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::FindStringMatches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FindStringMatches>(connection, decoder, this, &WebPage::findStringMatches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetImageForFindMatch::name()) {
        IPC::handleMessage<Messages::WebPage::GetImageForFindMatch>(connection, decoder, this, &WebPage::getImageForFindMatch);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SelectFindMatch::name()) {
        IPC::handleMessage<Messages::WebPage::SelectFindMatch>(connection, decoder, this, &WebPage::selectFindMatch);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::IndicateFindMatch::name()) {
        IPC::handleMessage<Messages::WebPage::IndicateFindMatch>(connection, decoder, this, &WebPage::indicateFindMatch);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HideFindUI::name()) {
        IPC::handleMessage<Messages::WebPage::HideFindUI>(connection, decoder, this, &WebPage::hideFindUI);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CountStringMatches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CountStringMatches>(connection, decoder, this, &WebPage::countStringMatches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReplaceMatches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ReplaceMatches>(connection, decoder, this, &WebPage::replaceMatches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FindTextRangesForStringMatches::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FindTextRangesForStringMatches>(connection, decoder, this, &WebPage::findTextRangesForStringMatches);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReplaceFoundTextRangeWithString::name()) {
        IPC::handleMessage<Messages::WebPage::ReplaceFoundTextRangeWithString>(connection, decoder, this, &WebPage::replaceFoundTextRangeWithString);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DecorateTextRangeWithStyle::name()) {
        IPC::handleMessage<Messages::WebPage::DecorateTextRangeWithStyle>(connection, decoder, this, &WebPage::decorateTextRangeWithStyle);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ScrollTextRangeToVisible::name()) {
        IPC::handleMessage<Messages::WebPage::ScrollTextRangeToVisible>(connection, decoder, this, &WebPage::scrollTextRangeToVisible);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearAllDecoratedFoundText::name()) {
        IPC::handleMessage<Messages::WebPage::ClearAllDecoratedFoundText>(connection, decoder, this, &WebPage::clearAllDecoratedFoundText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidBeginTextSearchOperation::name()) {
        IPC::handleMessage<Messages::WebPage::DidBeginTextSearchOperation>(connection, decoder, this, &WebPage::didBeginTextSearchOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestRectForFoundTextRange::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestRectForFoundTextRange>(connection, decoder, this, &WebPage::requestRectForFoundTextRange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AddLayerForFindOverlay::name()) {
        IPC::handleMessageAsync<Messages::WebPage::AddLayerForFindOverlay>(connection, decoder, this, &WebPage::addLayerForFindOverlay);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RemoveLayerForFindOverlay::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RemoveLayerForFindOverlay>(connection, decoder, this, &WebPage::removeLayerForFindOverlay);
        return;
    }
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
    if (decoder.messageName() == Messages::WebPage::PerformDragControllerAction::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformDragControllerAction>(connection, decoder, this, &WebPage::performDragControllerAction);
        return;
    }
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
    if (decoder.messageName() == Messages::WebPage::PerformDragControllerAction::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformDragControllerAction>(connection, decoder, this, &WebPage::performDragControllerAction);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PerformDragOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformDragOperation>(connection, decoder, this, &WebPage::performDragOperation);
        return;
    }
#endif
#if ENABLE(DRAG_SUPPORT)
    if (decoder.messageName() == Messages::WebPage::DidStartDrag::name()) {
        IPC::handleMessage<Messages::WebPage::DidStartDrag>(connection, decoder, this, &WebPage::didStartDrag);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DragEnded::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DragEnded>(connection, decoder, this, &WebPage::dragEnded);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DragCancelled::name()) {
        IPC::handleMessage<Messages::WebPage::DragCancelled>(connection, decoder, this, &WebPage::dragCancelled);
        return;
    }
#endif
#if ENABLE(MODEL_PROCESS)
    if (decoder.messageName() == Messages::WebPage::RequestInteractiveModelElementAtPoint::name()) {
        IPC::handleMessage<Messages::WebPage::RequestInteractiveModelElementAtPoint>(connection, decoder, this, &WebPage::requestInteractiveModelElementAtPoint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StageModeSessionDidUpdate::name()) {
        IPC::handleMessage<Messages::WebPage::StageModeSessionDidUpdate>(connection, decoder, this, &WebPage::stageModeSessionDidUpdate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StageModeSessionDidEnd::name()) {
        IPC::handleMessage<Messages::WebPage::StageModeSessionDidEnd>(connection, decoder, this, &WebPage::stageModeSessionDidEnd);
        return;
    }
#endif
#if ENABLE(MODEL_PROCESS) && ENABLE(DRAG_SUPPORT)
    if (decoder.messageName() == Messages::WebPage::ModelDragEnded::name()) {
        IPC::handleMessage<Messages::WebPage::ModelDragEnded>(connection, decoder, this, &WebPage::modelDragEnded);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
    if (decoder.messageName() == Messages::WebPage::RequestDragStart::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestDragStart>(connection, decoder, this, &WebPage::requestDragStart);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestAdditionalItemsForDragSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestAdditionalItemsForDragSession>(connection, decoder, this, &WebPage::requestAdditionalItemsForDragSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InsertDroppedImagePlaceholders::name()) {
        IPC::handleMessageAsync<Messages::WebPage::InsertDroppedImagePlaceholders>(connection, decoder, this, &WebPage::insertDroppedImagePlaceholders);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidConcludeDrop::name()) {
        IPC::handleMessage<Messages::WebPage::DidConcludeDrop>(connection, decoder, this, &WebPage::didConcludeDrop);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::InsertTextPlaceholder::name()) {
        IPC::handleMessageAsync<Messages::WebPage::InsertTextPlaceholder>(connection, decoder, this, &WebPage::insertTextPlaceholder);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RemoveTextPlaceholder::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RemoveTextPlaceholder>(connection, decoder, this, &WebPage::removeTextPlaceholder);
        return;
    }
#endif
#if !PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::DidChangeSelectedIndexForActivePopupMenu::name()) {
        IPC::handleMessage<Messages::WebPage::DidChangeSelectedIndexForActivePopupMenu>(connection, decoder, this, &WebPage::didChangeSelectedIndexForActivePopupMenu);
        return;
    }
#endif
#if !PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SetTextForActivePopupMenu::name()) {
        IPC::handleMessage<Messages::WebPage::SetTextForActivePopupMenu>(connection, decoder, this, &WebPage::setTextForActivePopupMenu);
        return;
    }
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    if (decoder.messageName() == Messages::WebPage::FailedToShowPopupMenu::name()) {
        IPC::handleMessage<Messages::WebPage::FailedToShowPopupMenu>(connection, decoder, this, &WebPage::failedToShowPopupMenu);
        return;
    }
#endif
#if ENABLE(CONTEXT_MENUS)
    if (decoder.messageName() == Messages::WebPage::DidDismissContextMenu::name()) {
        IPC::handleMessage<Messages::WebPage::DidDismissContextMenu>(connection, decoder, this, &WebPage::didDismissContextMenu);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidSelectItemFromActiveContextMenu::name()) {
        IPC::handleMessage<Messages::WebPage::DidSelectItemFromActiveContextMenu>(connection, decoder, this, &WebPage::didSelectItemFromActiveContextMenu);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContextMenuForKeyEvent::name()) {
        IPC::handleMessage<Messages::WebPage::ContextMenuForKeyEvent>(connection, decoder, this, &WebPage::contextMenuForKeyEvent);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::DidChooseFilesForOpenPanelWithDisplayStringAndIcon::name()) {
        IPC::handleMessage<Messages::WebPage::DidChooseFilesForOpenPanelWithDisplayStringAndIcon>(connection, decoder, this, &WebPage::didChooseFilesForOpenPanelWithDisplayStringAndIcon);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::DidChooseFilesForOpenPanel::name()) {
        IPC::handleMessage<Messages::WebPage::DidChooseFilesForOpenPanel>(connection, decoder, this, &WebPage::didChooseFilesForOpenPanel);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidCancelForOpenPanel::name()) {
        IPC::handleMessage<Messages::WebPage::DidCancelForOpenPanel>(connection, decoder, this, &WebPage::didCancelForOpenPanel);
        return;
    }
#if ENABLE(SANDBOX_EXTENSIONS)
    if (decoder.messageName() == Messages::WebPage::ExtendSandboxForFilesFromOpenPanel::name()) {
        IPC::handleMessage<Messages::WebPage::ExtendSandboxForFilesFromOpenPanel>(connection, decoder, this, &WebPage::extendSandboxForFilesFromOpenPanel);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::AdvanceToNextMisspelling::name()) {
        IPC::handleMessage<Messages::WebPage::AdvanceToNextMisspelling>(connection, decoder, this, &WebPage::advanceToNextMisspelling);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ChangeSpellingToWord::name()) {
        IPC::handleMessage<Messages::WebPage::ChangeSpellingToWord>(connection, decoder, this, &WebPage::changeSpellingToWord);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidFinishCheckingText::name()) {
        IPC::handleMessage<Messages::WebPage::DidFinishCheckingText>(connection, decoder, this, &WebPage::didFinishCheckingText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidCancelCheckingText::name()) {
        IPC::handleMessage<Messages::WebPage::DidCancelCheckingText>(connection, decoder, this, &WebPage::didCancelCheckingText);
        return;
    }
#if USE(APPKIT)
    if (decoder.messageName() == Messages::WebPage::UppercaseWord::name()) {
        IPC::handleMessage<Messages::WebPage::UppercaseWord>(connection, decoder, this, &WebPage::uppercaseWord);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LowercaseWord::name()) {
        IPC::handleMessage<Messages::WebPage::LowercaseWord>(connection, decoder, this, &WebPage::lowercaseWord);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CapitalizeWord::name()) {
        IPC::handleMessage<Messages::WebPage::CapitalizeWord>(connection, decoder, this, &WebPage::capitalizeWord);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ConvertToTraditionalChinese::name()) {
        IPC::handleMessage<Messages::WebPage::ConvertToTraditionalChinese>(connection, decoder, this, &WebPage::convertToTraditionalChinese);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ConvertToSimplifiedChinese::name()) {
        IPC::handleMessage<Messages::WebPage::ConvertToSimplifiedChinese>(connection, decoder, this, &WebPage::convertToSimplifiedChinese);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SetSmartInsertDeleteEnabled::name()) {
        IPC::handleMessage<Messages::WebPage::SetSmartInsertDeleteEnabled>(connection, decoder, this, &WebPage::setSmartInsertDeleteEnabled);
        return;
    }
#endif
#if ENABLE(GEOLOCATION)
    if (decoder.messageName() == Messages::WebPage::DidReceiveGeolocationPermissionDecision::name()) {
        IPC::handleMessage<Messages::WebPage::DidReceiveGeolocationPermissionDecision>(connection, decoder, this, &WebPage::didReceiveGeolocationPermissionDecision);
        return;
    }
#endif
#if ENABLE(MEDIA_STREAM)
    if (decoder.messageName() == Messages::WebPage::UserMediaAccessWasGranted::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UserMediaAccessWasGranted>(connection, decoder, this, &WebPage::userMediaAccessWasGranted);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UserMediaAccessWasDenied::name()) {
        IPC::handleMessage<Messages::WebPage::UserMediaAccessWasDenied>(connection, decoder, this, &WebPage::userMediaAccessWasDenied);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CaptureDevicesChanged::name()) {
        IPC::handleMessage<Messages::WebPage::CaptureDevicesChanged>(connection, decoder, this, &WebPage::captureDevicesChanged);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::VoiceActivityDetected::name()) {
        IPC::handleMessage<Messages::WebPage::VoiceActivityDetected>(connection, decoder, this, &WebPage::voiceActivityDetected);
        return;
    }
#endif
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
    if (decoder.messageName() == Messages::WebPage::SetOrientationForMediaCapture::name()) {
        IPC::handleMessage<Messages::WebPage::SetOrientationForMediaCapture>(connection, decoder, this, &WebPage::setOrientationForMediaCapture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMockCaptureDevicesInterrupted::name()) {
        IPC::handleMessage<Messages::WebPage::SetMockCaptureDevicesInterrupted>(connection, decoder, this, &WebPage::setMockCaptureDevicesInterrupted);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TriggerMockCaptureConfigurationChange::name()) {
        IPC::handleMessage<Messages::WebPage::TriggerMockCaptureConfigurationChange>(connection, decoder, this, &WebPage::triggerMockCaptureConfigurationChange);
        return;
    }
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    if (decoder.messageName() == Messages::WebPage::MediaKeySystemWasGranted::name()) {
        IPC::handleMessage<Messages::WebPage::MediaKeySystemWasGranted>(connection, decoder, this, &WebPage::mediaKeySystemWasGranted);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::MediaKeySystemWasDenied::name()) {
        IPC::handleMessage<Messages::WebPage::MediaKeySystemWasDenied>(connection, decoder, this, &WebPage::mediaKeySystemWasDenied);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::RequestMediaPlaybackState::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestMediaPlaybackState>(connection, decoder, this, &WebPage::requestMediaPlaybackState);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PauseAllMediaPlayback::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PauseAllMediaPlayback>(connection, decoder, this, &WebPage::pauseAllMediaPlayback);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SuspendAllMediaPlayback::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SuspendAllMediaPlayback>(connection, decoder, this, &WebPage::suspendAllMediaPlayback);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ResumeAllMediaPlayback::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ResumeAllMediaPlayback>(connection, decoder, this, &WebPage::resumeAllMediaPlayback);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SwipeAnimationDidStart::name()) {
        IPC::handleMessage<Messages::WebPage::SwipeAnimationDidStart>(connection, decoder, this, &WebPage::swipeAnimationDidStart);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SwipeAnimationDidEnd::name()) {
        IPC::handleMessage<Messages::WebPage::SwipeAnimationDidEnd>(connection, decoder, this, &WebPage::swipeAnimationDidEnd);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::BeginPrinting::name()) {
        IPC::handleMessage<Messages::WebPage::BeginPrinting>(connection, decoder, this, &WebPage::beginPrinting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::BeginPrintingDuringDOMPrintOperation::name()) {
        IPC::handleMessage<Messages::WebPage::BeginPrintingDuringDOMPrintOperation>(connection, decoder, this, &WebPage::beginPrintingDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::EndPrinting::name()) {
        IPC::handleMessageAsync<Messages::WebPage::EndPrinting>(connection, decoder, this, &WebPage::endPrinting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::EndPrintingDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::EndPrintingDuringDOMPrintOperation>(connection, decoder, this, &WebPage::endPrintingDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ComputePagesForPrinting::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ComputePagesForPrinting>(connection, decoder, this, &WebPage::computePagesForPrinting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ComputePagesForPrintingDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ComputePagesForPrintingDuringDOMPrintOperation>(connection, decoder, this, &WebPage::computePagesForPrintingDuringDOMPrintOperation);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::DrawRectToImage::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawRectToImage>(connection, decoder, this, &WebPage::drawRectToImage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawRectToImageDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawRectToImageDuringDOMPrintOperation>(connection, decoder, this, &WebPage::drawRectToImageDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPagesToPDF::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPagesToPDF>(connection, decoder, this, &WebPage::drawPagesToPDF);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPagesToPDFDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPagesToPDFDuringDOMPrintOperation>(connection, decoder, this, &WebPage::drawPagesToPDFDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingRectToSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingRectToSnapshot>(connection, decoder, this, &WebPage::drawPrintingRectToSnapshot);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingRectToSnapshotDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingRectToSnapshotDuringDOMPrintOperation>(connection, decoder, this, &WebPage::drawPrintingRectToSnapshotDuringDOMPrintOperation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingPagesToSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingPagesToSnapshot>(connection, decoder, this, &WebPage::drawPrintingPagesToSnapshot);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingPagesToSnapshotDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingPagesToSnapshotDuringDOMPrintOperation>(connection, decoder, this, &WebPage::drawPrintingPagesToSnapshotDuringDOMPrintOperation);
        return;
    }
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    if (decoder.messageName() == Messages::WebPage::DrawToPDFiOS::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawToPDFiOS>(connection, decoder, this, &WebPage::drawToPDFiOS);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawToImage::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawToImage>(connection, decoder, this, &WebPage::drawToImage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingPagesToSnapshotiOS::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingPagesToSnapshotiOS>(connection, decoder, this, &WebPage::drawPrintingPagesToSnapshotiOS);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPrintingToSnapshotiOS::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPrintingToSnapshotiOS>(connection, decoder, this, &WebPage::drawPrintingToSnapshotiOS);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::DrawToPDF::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawToPDF>(connection, decoder, this, &WebPage::drawToPDF);
        return;
    }
#endif
#if PLATFORM(GTK)
    if (decoder.messageName() == Messages::WebPage::DrawPagesForPrinting::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPagesForPrinting>(connection, decoder, this, &WebPage::drawPagesForPrinting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawPagesForPrintingDuringDOMPrintOperation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawPagesForPrintingDuringDOMPrintOperation>(connection, decoder, this, &WebPage::drawPagesForPrintingDuringDOMPrintOperation);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::DrawToSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawToSnapshot>(connection, decoder, this, &WebPage::drawToSnapshot);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DrawFrameToSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DrawFrameToSnapshot>(connection, decoder, this, &WebPage::drawFrameToSnapshot);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMediaVolume::name()) {
        IPC::handleMessage<Messages::WebPage::SetMediaVolume>(connection, decoder, this, &WebPage::setMediaVolume);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMuted::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SetMuted>(connection, decoder, this, &WebPage::setMuted);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMayStartMediaWhenInWindow::name()) {
        IPC::handleMessage<Messages::WebPage::SetMayStartMediaWhenInWindow>(connection, decoder, this, &WebPage::setMayStartMediaWhenInWindow);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StopMediaCapture::name()) {
        IPC::handleMessageAsync<Messages::WebPage::StopMediaCapture>(connection, decoder, this, &WebPage::stopMediaCapture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCanRunBeforeUnloadConfirmPanel::name()) {
        IPC::handleMessage<Messages::WebPage::SetCanRunBeforeUnloadConfirmPanel>(connection, decoder, this, &WebPage::setCanRunBeforeUnloadConfirmPanel);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCanRunModal::name()) {
        IPC::handleMessage<Messages::WebPage::SetCanRunModal>(connection, decoder, this, &WebPage::setCanRunModal);
        return;
    }
#if PLATFORM(GTK) || PLATFORM(WPE)
    if (decoder.messageName() == Messages::WebPage::CancelComposition::name()) {
        IPC::handleMessage<Messages::WebPage::CancelComposition>(connection, decoder, this, &WebPage::cancelComposition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DeleteSurrounding::name()) {
        IPC::handleMessage<Messages::WebPage::DeleteSurrounding>(connection, decoder, this, &WebPage::deleteSurrounding);
        return;
    }
#endif
#if PLATFORM(GTK)
    if (decoder.messageName() == Messages::WebPage::CollapseSelectionInFrame::name()) {
        IPC::handleMessage<Messages::WebPage::CollapseSelectionInFrame>(connection, decoder, this, &WebPage::collapseSelectionInFrame);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::CopyLinkWithHighlight::name()) {
        IPC::handleMessage<Messages::WebPage::CopyLinkWithHighlight>(connection, decoder, this, &WebPage::copyLinkWithHighlight);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateRemotePageAccessibilityOffset::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateRemotePageAccessibilityOffset>(connection, decoder, this, &WebPage::updateRemotePageAccessibilityOffset);
        return;
    }
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
    if (decoder.messageName() == Messages::WebPage::UpdateRemotePageAccessibilityInheritedState::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateRemotePageAccessibilityInheritedState>(connection, decoder, this, &WebPage::updateRemotePageAccessibilityInheritedState);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateRemotePageAccessibilityScreenPosition::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateRemotePageAccessibilityScreenPosition>(connection, decoder, this, &WebPage::updateRemotePageAccessibilityScreenPosition);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::ResolveAccessibilityHitTestForTesting::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ResolveAccessibilityHitTestForTesting>(connection, decoder, this, &WebPage::resolveAccessibilityHitTestForTesting);
        return;
    }
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::WebPage::PerformAccessibilitySearchInRemoteFrame::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformAccessibilitySearchInRemoteFrame>(connection, decoder, this, &WebPage::performAccessibilitySearchInRemoteFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContinueAccessibilitySearchInParentFrame::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ContinueAccessibilitySearchInParentFrame>(connection, decoder, this, &WebPage::continueAccessibilitySearchInParentFrame);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::InheritAccessibilityMode::name()) {
        IPC::handleMessage<Messages::WebPage::InheritAccessibilityMode>(connection, decoder, this, &WebPage::inheritAccessibilityMode);
        return;
    }
#if (PLATFORM(MAC) && ENABLE(ACCESSIBILITY_ISOLATED_TREE))
    if (decoder.messageName() == Messages::WebPage::ClearAccessibilityIsolatedTree::name()) {
        IPC::handleMessage<Messages::WebPage::ClearAccessibilityIsolatedTree>(connection, decoder, this, &WebPage::clearAccessibilityIsolatedTree);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::WindowAndViewFramesChanged::name()) {
        IPC::handleMessageAsync<Messages::WebPage::WindowAndViewFramesChanged>(connection, decoder, this, &WebPage::windowAndViewFramesChanged);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateMouseEventTargetAfterWindowAndViewFramesChanged::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateMouseEventTargetAfterWindowAndViewFramesChanged>(connection, decoder, this, &WebPage::updateMouseEventTargetAfterWindowAndViewFramesChanged);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMainFrameIsScrollable::name()) {
        IPC::handleMessage<Messages::WebPage::SetMainFrameIsScrollable>(connection, decoder, this, &WebPage::setMainFrameIsScrollable);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RegisterUIProcessAccessibilityTokens::name()) {
        IPC::handleMessage<Messages::WebPage::RegisterUIProcessAccessibilityTokens>(connection, decoder, this, &WebPage::registerUIProcessAccessibilityTokens);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReplaceSelectionWithPasteboardData::name()) {
        IPC::handleMessage<Messages::WebPage::ReplaceSelectionWithPasteboardData>(connection, decoder, this, &WebPage::replaceSelectionWithPasteboardData);
        return;
    }
#endif
#if (PLATFORM(COCOA) && ENABLE(MULTI_REPRESENTATION_HEIC))
    if (decoder.messageName() == Messages::WebPage::InsertMultiRepresentationHEIC::name()) {
        IPC::handleMessage<Messages::WebPage::InsertMultiRepresentationHEIC>(connection, decoder, this, &WebPage::insertMultiRepresentationHEIC);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::SetTextAsync::name()) {
        IPC::handleMessage<Messages::WebPage::SetTextAsync>(connection, decoder, this, &WebPage::setTextAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InsertTextAsync::name()) {
        IPC::handleMessage<Messages::WebPage::InsertTextAsync>(connection, decoder, this, &WebPage::insertTextAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::InsertDictatedTextAsync::name()) {
        IPC::handleMessage<Messages::WebPage::InsertDictatedTextAsync>(connection, decoder, this, &WebPage::insertDictatedTextAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AddDictationAlternative::name()) {
        IPC::handleMessageAsync<Messages::WebPage::AddDictationAlternative>(connection, decoder, this, &WebPage::addDictationAlternative);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DictationAlternativesAtSelection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DictationAlternativesAtSelection>(connection, decoder, this, &WebPage::dictationAlternativesAtSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearDictationAlternatives::name()) {
        IPC::handleMessage<Messages::WebPage::ClearDictationAlternatives>(connection, decoder, this, &WebPage::clearDictationAlternatives);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetDictationStreamingOpacity::name()) {
        IPC::handleMessage<Messages::WebPage::SetDictationStreamingOpacity>(connection, decoder, this, &WebPage::setDictationStreamingOpacity);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearDictationStreamingOpacity::name()) {
        IPC::handleMessage<Messages::WebPage::ClearDictationStreamingOpacity>(connection, decoder, this, &WebPage::clearDictationStreamingOpacity);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HasMarkedText::name()) {
        IPC::handleMessageAsync<Messages::WebPage::HasMarkedText>(connection, decoder, this, &WebPage::hasMarkedText);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::IsMarkedTextRequiredForComposition::name()) {
        IPC::handleMessageAsync<Messages::WebPage::IsMarkedTextRequiredForComposition>(connection, decoder, this, &WebPage::isMarkedTextRequiredForComposition);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetMarkedRangeAsync::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetMarkedRangeAsync>(connection, decoder, this, &WebPage::getMarkedRangeAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetSelectedRangeAsync::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetSelectedRangeAsync>(connection, decoder, this, &WebPage::getSelectedRangeAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CharacterIndexForPointAsync::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CharacterIndexForPointAsync>(connection, decoder, this, &WebPage::characterIndexForPointAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FirstRectForCharacterRangeAsync::name()) {
        IPC::handleMessageAsync<Messages::WebPage::FirstRectForCharacterRangeAsync>(connection, decoder, this, &WebPage::firstRectForCharacterRangeAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCompositionAsync::name()) {
        IPC::handleMessage<Messages::WebPage::SetCompositionAsync>(connection, decoder, this, &WebPage::setCompositionAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetWritingSuggestion::name()) {
        IPC::handleMessage<Messages::WebPage::SetWritingSuggestion>(connection, decoder, this, &WebPage::setWritingSuggestion);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ConfirmCompositionAsync::name()) {
        IPC::handleMessage<Messages::WebPage::ConfirmCompositionAsync>(connection, decoder, this, &WebPage::confirmCompositionAsync);
        return;
    }
#endif
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::WebPage::AttributedSubstringForCharacterRangeAsync::name()) {
        IPC::handleMessageAsync<Messages::WebPage::AttributedSubstringForCharacterRangeAsync>(connection, decoder, this, &WebPage::attributedSubstringForCharacterRangeAsync);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestAcceptsFirstMouse::name()) {
        IPC::handleMessage<Messages::WebPage::RequestAcceptsFirstMouse>(connection, decoder, this, &WebPage::requestAcceptsFirstMouse);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCaretAnimatorType::name()) {
        IPC::handleMessage<Messages::WebPage::SetCaretAnimatorType>(connection, decoder, this, &WebPage::setCaretAnimatorType);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCaretBlinkingSuspended::name()) {
        IPC::handleMessage<Messages::WebPage::SetCaretBlinkingSuspended>(connection, decoder, this, &WebPage::setCaretBlinkingSuspended);
        return;
    }
#endif
#if ENABLE(IMAGE_ANALYSIS)
    if (decoder.messageName() == Messages::WebPage::ReplaceImageForRemoveBackground::name()) {
        IPC::handleMessage<Messages::WebPage::ReplaceImageForRemoveBackground>(connection, decoder, this, &WebPage::replaceImageForRemoveBackground);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ShouldAllowRemoveBackground::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ShouldAllowRemoveBackground>(connection, decoder, this, &WebPage::shouldAllowRemoveBackground);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetAlwaysShowsHorizontalScroller::name()) {
        IPC::handleMessage<Messages::WebPage::SetAlwaysShowsHorizontalScroller>(connection, decoder, this, &WebPage::setAlwaysShowsHorizontalScroller);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetAlwaysShowsVerticalScroller::name()) {
        IPC::handleMessage<Messages::WebPage::SetAlwaysShowsVerticalScroller>(connection, decoder, this, &WebPage::setAlwaysShowsVerticalScroller);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetMinimumSizeForAutoLayout::name()) {
        IPC::handleMessage<Messages::WebPage::SetMinimumSizeForAutoLayout>(connection, decoder, this, &WebPage::setMinimumSizeForAutoLayout);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetSizeToContentAutoSizeMaximumSize::name()) {
        IPC::handleMessage<Messages::WebPage::SetSizeToContentAutoSizeMaximumSize>(connection, decoder, this, &WebPage::setSizeToContentAutoSizeMaximumSize);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetAutoSizingShouldExpandToViewHeight::name()) {
        IPC::handleMessage<Messages::WebPage::SetAutoSizingShouldExpandToViewHeight>(connection, decoder, this, &WebPage::setAutoSizingShouldExpandToViewHeight);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetViewportSizeForCSSViewportUnits::name()) {
        IPC::handleMessage<Messages::WebPage::SetViewportSizeForCSSViewportUnits>(connection, decoder, this, &WebPage::setViewportSizeForCSSViewportUnits);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::HandleAlternativeTextUIResult::name()) {
        IPC::handleMessage<Messages::WebPage::HandleAlternativeTextUIResult>(connection, decoder, this, &WebPage::handleAlternativeTextUIResult);
        return;
    }
#endif
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::WillStartUserTriggeredZooming::name()) {
        IPC::handleMessage<Messages::WebPage::WillStartUserTriggeredZooming>(connection, decoder, this, &WebPage::willStartUserTriggeredZooming);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndUserTriggeredZooming::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndUserTriggeredZooming>(connection, decoder, this, &WebPage::didEndUserTriggeredZooming);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetScrollPinningBehavior::name()) {
        IPC::handleMessage<Messages::WebPage::SetScrollPinningBehavior>(connection, decoder, this, &WebPage::setScrollPinningBehavior);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetScrollbarOverlayStyle::name()) {
        IPC::handleMessage<Messages::WebPage::SetScrollbarOverlayStyle>(connection, decoder, this, &WebPage::setScrollbarOverlayStyle);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetBytecodeProfile::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetBytecodeProfile>(connection, decoder, this, &WebPage::getBytecodeProfile);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetSamplingProfilerOutput::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetSamplingProfilerOutput>(connection, decoder, this, &WebPage::getSamplingProfilerOutput);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TakeSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TakeSnapshot>(connection, decoder, this, &WebPage::takeSnapshot);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TakeRemoteSnapshot::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TakeRemoteSnapshot>(connection, decoder, this, &WebPage::takeRemoteSnapshot);
        return;
    }
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::WebPage::PerformImmediateActionHitTestAtLocation::name()) {
        IPC::handleMessage<Messages::WebPage::PerformImmediateActionHitTestAtLocation>(connection, decoder, this, &WebPage::performImmediateActionHitTestAtLocation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ImmediateActionDidUpdate::name()) {
        IPC::handleMessage<Messages::WebPage::ImmediateActionDidUpdate>(connection, decoder, this, &WebPage::immediateActionDidUpdate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ImmediateActionDidCancel::name()) {
        IPC::handleMessage<Messages::WebPage::ImmediateActionDidCancel>(connection, decoder, this, &WebPage::immediateActionDidCancel);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ImmediateActionDidComplete::name()) {
        IPC::handleMessage<Messages::WebPage::ImmediateActionDidComplete>(connection, decoder, this, &WebPage::immediateActionDidComplete);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DataDetectorsDidPresentUI::name()) {
        IPC::handleMessage<Messages::WebPage::DataDetectorsDidPresentUI>(connection, decoder, this, &WebPage::dataDetectorsDidPresentUI);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DataDetectorsDidChangeUI::name()) {
        IPC::handleMessage<Messages::WebPage::DataDetectorsDidChangeUI>(connection, decoder, this, &WebPage::dataDetectorsDidChangeUI);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DataDetectorsDidHideUI::name()) {
        IPC::handleMessage<Messages::WebPage::DataDetectorsDidHideUI>(connection, decoder, this, &WebPage::dataDetectorsDidHideUI);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HandleAcceptedCandidate::name()) {
        IPC::handleMessage<Messages::WebPage::HandleAcceptedCandidate>(connection, decoder, this, &WebPage::handleAcceptedCandidate);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SemanticContextDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::SemanticContextDidChange>(connection, decoder, this, &WebPage::semanticContextDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetHeaderBannerHeight::name()) {
        IPC::handleMessage<Messages::WebPage::SetHeaderBannerHeight>(connection, decoder, this, &WebPage::setHeaderBannerHeight);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetFooterBannerHeight::name()) {
        IPC::handleMessage<Messages::WebPage::SetFooterBannerHeight>(connection, decoder, this, &WebPage::setFooterBannerHeight);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidBeginMagnificationGesture::name()) {
        IPC::handleMessage<Messages::WebPage::DidBeginMagnificationGesture>(connection, decoder, this, &WebPage::didBeginMagnificationGesture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndMagnificationGesture::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndMagnificationGesture>(connection, decoder, this, &WebPage::didEndMagnificationGesture);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetOverflowHeightForTopScrollEdgeEffect::name()) {
        IPC::handleMessage<Messages::WebPage::SetOverflowHeightForTopScrollEdgeEffect>(connection, decoder, this, &WebPage::setOverflowHeightForTopScrollEdgeEffect);
        return;
    }
#endif
#if (PLATFORM(MAC) && ENABLE(SCROLL_POCKET_IN_FULLSCREEN))
    if (decoder.messageName() == Messages::WebPage::SetFullScreenTitlebarOverlayIsDisplayed::name()) {
        IPC::handleMessage<Messages::WebPage::SetFullScreenTitlebarOverlayIsDisplayed>(connection, decoder, this, &WebPage::setFullScreenTitlebarOverlayIsDisplayed);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::StartDeferringResizeEvents::name()) {
        IPC::handleMessage<Messages::WebPage::StartDeferringResizeEvents>(connection, decoder, this, &WebPage::startDeferringResizeEvents);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FlushDeferredResizeEvents::name()) {
        IPC::handleMessage<Messages::WebPage::FlushDeferredResizeEvents>(connection, decoder, this, &WebPage::flushDeferredResizeEvents);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StartDeferringScrollEvents::name()) {
        IPC::handleMessage<Messages::WebPage::StartDeferringScrollEvents>(connection, decoder, this, &WebPage::startDeferringScrollEvents);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FlushDeferredScrollEvents::name()) {
        IPC::handleMessage<Messages::WebPage::FlushDeferredScrollEvents>(connection, decoder, this, &WebPage::flushDeferredScrollEvents);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StartDeferringIntersectionObservations::name()) {
        IPC::handleMessage<Messages::WebPage::StartDeferringIntersectionObservations>(connection, decoder, this, &WebPage::startDeferringIntersectionObservations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FlushDeferredIntersectionObservations::name()) {
        IPC::handleMessage<Messages::WebPage::FlushDeferredIntersectionObservations>(connection, decoder, this, &WebPage::flushDeferredIntersectionObservations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FlushDeferredDidReceiveMouseEvent::name()) {
        IPC::handleMessage<Messages::WebPage::FlushDeferredDidReceiveMouseEvent>(connection, decoder, this, &WebPage::flushDeferredDidReceiveMouseEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PerformHitTestForMouseEvent::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PerformHitTestForMouseEvent>(connection, decoder, this, &WebPage::performHitTestForMouseEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetUseColorAppearance::name()) {
        IPC::handleMessage<Messages::WebPage::SetUseColorAppearance>(connection, decoder, this, &WebPage::setUseColorAppearance);
        return;
    }
#if HAVE(APP_ACCENT_COLORS)
    if (decoder.messageName() == Messages::WebPage::SetAccentColor::name()) {
        IPC::handleMessage<Messages::WebPage::SetAccentColor>(connection, decoder, this, &WebPage::setAccentColor);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::RequestActiveNowPlayingSessionInfo::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestActiveNowPlayingSessionInfo>(connection, decoder, this, &WebPage::requestActiveNowPlayingSessionInfo);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetShouldDispatchFakeMouseMoveEvents::name()) {
        IPC::handleMessage<Messages::WebPage::SetShouldDispatchFakeMouseMoveEvents>(connection, decoder, this, &WebPage::setShouldDispatchFakeMouseMoveEvents);
        return;
    }
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::PlaybackTargetSelected::name()) {
        IPC::handleMessage<Messages::WebPage::PlaybackTargetSelected>(connection, decoder, this, &WebPage::playbackTargetSelected);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PlaybackTargetAvailabilityDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::PlaybackTargetAvailabilityDidChange>(connection, decoder, this, &WebPage::playbackTargetAvailabilityDidChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetShouldPlayToPlaybackTarget::name()) {
        IPC::handleMessage<Messages::WebPage::SetShouldPlayToPlaybackTarget>(connection, decoder, this, &WebPage::setShouldPlayToPlaybackTarget);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PlaybackTargetPickerWasDismissed::name()) {
        IPC::handleMessage<Messages::WebPage::PlaybackTargetPickerWasDismissed>(connection, decoder, this, &WebPage::playbackTargetPickerWasDismissed);
        return;
    }
#endif
#if ENABLE(POINTER_LOCK)
    if (decoder.messageName() == Messages::WebPage::DidLosePointerLock::name()) {
        IPC::handleMessage<Messages::WebPage::DidLosePointerLock>(connection, decoder, this, &WebPage::didLosePointerLock);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetShouldScaleViewToFitDocument::name()) {
        IPC::handleMessage<Messages::WebPage::SetShouldScaleViewToFitDocument>(connection, decoder, this, &WebPage::setShouldScaleViewToFitDocument);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetUserInterfaceLayoutDirection::name()) {
        IPC::handleMessage<Messages::WebPage::SetUserInterfaceLayoutDirection>(connection, decoder, this, &WebPage::setUserInterfaceLayoutDirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidGetLoadDecisionForIcon::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DidGetLoadDecisionForIcon>(connection, decoder, this, &WebPage::didGetLoadDecisionForIcon);
        return;
    }
#if ENABLE(GAMEPAD)
    if (decoder.messageName() == Messages::WebPage::GamepadActivity::name()) {
        IPC::handleMessage<Messages::WebPage::GamepadActivity>(connection, decoder, this, &WebPage::gamepadActivity);
        return;
    }
#endif
#if (ENABLE(GAMEPAD) && PLATFORM(VISION))
    if (decoder.messageName() == Messages::WebPage::AllowGamepadAccess::name()) {
        IPC::handleMessage<Messages::WebPage::AllowGamepadAccess>(connection, decoder, this, &WebPage::allowGamepadAccess);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::RegisterURLSchemeHandler::name()) {
        IPC::handleMessage<Messages::WebPage::RegisterURLSchemeHandler>(connection, decoder, this, &WebPage::registerURLSchemeHandler);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::URLSchemeTaskWillPerformRedirection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::URLSchemeTaskWillPerformRedirection>(connection, decoder, this, &WebPage::urlSchemeTaskWillPerformRedirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::URLSchemeTaskDidPerformRedirection::name()) {
        IPC::handleMessage<Messages::WebPage::URLSchemeTaskDidPerformRedirection>(connection, decoder, this, &WebPage::urlSchemeTaskDidPerformRedirection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::URLSchemeTaskDidReceiveResponse::name()) {
        IPC::handleMessage<Messages::WebPage::URLSchemeTaskDidReceiveResponse>(connection, decoder, this, &WebPage::urlSchemeTaskDidReceiveResponse);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::URLSchemeTaskDidReceiveData::name()) {
        IPC::handleMessage<Messages::WebPage::URLSchemeTaskDidReceiveData>(connection, decoder, this, &WebPage::urlSchemeTaskDidReceiveData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::URLSchemeTaskDidComplete::name()) {
        IPC::handleMessage<Messages::WebPage::URLSchemeTaskDidComplete>(connection, decoder, this, &WebPage::urlSchemeTaskDidComplete);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetIsSuspended::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SetIsSuspended>(connection, decoder, this, &WebPage::setIsSuspended);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SuspendWithFrameItem::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SuspendWithFrameItem>(connection, decoder, this, &WebPage::suspendWithFrameItem);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RestoreWithFrameItem::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RestoreWithFrameItem>(connection, decoder, this, &WebPage::restoreWithFrameItem);
        return;
    }
#if ENABLE(ATTACHMENT_ELEMENT)
    if (decoder.messageName() == Messages::WebPage::InsertAttachment::name()) {
        IPC::handleMessageAsync<Messages::WebPage::InsertAttachment>(connection, decoder, this, &WebPage::insertAttachment);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateAttachmentAttributes::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateAttachmentAttributes>(connection, decoder, this, &WebPage::updateAttachmentAttributes);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateAttachmentIcon::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateAttachmentIcon>(connection, decoder, this, &WebPage::updateAttachmentIcon);
        return;
    }
#endif
#if ENABLE(APPLICATION_MANIFEST)
    if (decoder.messageName() == Messages::WebPage::GetApplicationManifest::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetApplicationManifest>(connection, decoder, this, &WebPage::getApplicationManifest);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::GetTextFragmentMatch::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetTextFragmentMatch>(connection, decoder, this, &WebPage::getTextFragmentMatch);
        return;
    }
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
    if (decoder.messageName() == Messages::WebPage::ZoomPDFIn::name()) {
        IPC::handleMessage<Messages::WebPage::ZoomPDFIn>(connection, decoder, this, &WebPage::zoomPDFIn);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ZoomPDFOut::name()) {
        IPC::handleMessage<Messages::WebPage::ZoomPDFOut>(connection, decoder, this, &WebPage::zoomPDFOut);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SavePDF::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SavePDF>(connection, decoder, this, &WebPage::savePDF);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::OpenPDFWithPreview::name()) {
        IPC::handleMessageAsync<Messages::WebPage::OpenPDFWithPreview>(connection, decoder, this, &WebPage::openPDFWithPreview);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::UpdateCurrentModifierState::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateCurrentModifierState>(connection, decoder, this, &WebPage::updateCurrentModifierState);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SimulateDeviceMotionChange::name()) {
        IPC::handleMessage<Messages::WebPage::SimulateDeviceMotionChange>(connection, decoder, this, &WebPage::simulateDeviceMotionChange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SimulateDeviceOrientationChange::name()) {
        IPC::handleMessage<Messages::WebPage::SimulateDeviceOrientationChange>(connection, decoder, this, &WebPage::simulateDeviceOrientationChange);
        return;
    }
#if ENABLE(DEVICE_ORIENTATION)
    if (decoder.messageName() == Messages::WebPage::ClearDeviceOrientationAndMotionPermissions::name()) {
        IPC::handleMessage<Messages::WebPage::ClearDeviceOrientationAndMotionPermissions>(connection, decoder, this, &WebPage::clearDeviceOrientationAndMotionPermissions);
        return;
    }
#endif
#if ENABLE(SPEECH_SYNTHESIS)
    if (decoder.messageName() == Messages::WebPage::SpeakingErrorOccurred::name()) {
        IPC::handleMessage<Messages::WebPage::SpeakingErrorOccurred>(connection, decoder, this, &WebPage::speakingErrorOccurred);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::BoundaryEventOccurred::name()) {
        IPC::handleMessage<Messages::WebPage::BoundaryEventOccurred>(connection, decoder, this, &WebPage::boundaryEventOccurred);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::VoicesDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::VoicesDidChange>(connection, decoder, this, &WebPage::voicesDidChange);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetCanShowPlaceholder::name()) {
        IPC::handleMessage<Messages::WebPage::SetCanShowPlaceholder>(connection, decoder, this, &WebPage::setCanShowPlaceholder);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::WasLoadedWithDataTransferFromPrevalentResource::name()) {
        IPC::handleMessage<Messages::WebPage::WasLoadedWithDataTransferFromPrevalentResource>(connection, decoder, this, &WebPage::wasLoadedWithDataTransferFromPrevalentResource);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ClearLoadedSubresourceDomains::name()) {
        IPC::handleMessage<Messages::WebPage::ClearLoadedSubresourceDomains>(connection, decoder, this, &WebPage::clearLoadedSubresourceDomains);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetLoadedSubresourceDomains::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetLoadedSubresourceDomains>(connection, decoder, this, &WebPage::getLoadedSubresourceDomains);
        return;
    }
#if USE(SYSTEM_PREVIEW)
    if (decoder.messageName() == Messages::WebPage::SystemPreviewActionTriggered::name()) {
        IPC::handleMessage<Messages::WebPage::SystemPreviewActionTriggered>(connection, decoder, this, &WebPage::systemPreviewActionTriggered);
        return;
    }
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
    if (decoder.messageName() == Messages::WebPage::SendMessageToWebProcessExtension::name()) {
        IPC::handleMessage<Messages::WebPage::SendMessageToWebProcessExtension>(connection, decoder, this, &WebPage::sendMessageToWebProcessExtension);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SendMessageToWebProcessExtensionWithReply::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SendMessageToWebProcessExtensionWithReply>(connection, decoder, this, &WebPage::sendMessageToWebProcessExtensionWithReply);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetRenderProcessInfo::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetRenderProcessInfo>(connection, decoder, this, &WebPage::getRenderProcessInfo);
        return;
    }
#endif
#if PLATFORM(WPE) && ENABLE(WPE_PLATFORM) && (USE(GBM) || OS(ANDROID))
    if (decoder.messageName() == Messages::WebPage::PreferredBufferFormatsDidChange::name()) {
        IPC::handleMessage<Messages::WebPage::PreferredBufferFormatsDidChange>(connection, decoder, this, &WebPage::preferredBufferFormatsDidChange);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::StartTextManipulations::name()) {
        IPC::handleMessageAsync<Messages::WebPage::StartTextManipulations>(connection, decoder, this, &WebPage::startTextManipulations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CompleteTextManipulation::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CompleteTextManipulation>(connection, decoder, this, &WebPage::completeTextManipulation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetOverriddenMediaType::name()) {
        IPC::handleMessage<Messages::WebPage::SetOverriddenMediaType>(connection, decoder, this, &WebPage::setOverriddenMediaType);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetProcessDisplayName::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetProcessDisplayName>(connection, decoder, this, &WebPage::getProcessDisplayName);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateCORSDisablingPatterns::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateCORSDisablingPatterns>(connection, decoder, this, &WebPage::updateCORSDisablingPatterns);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetIsTakingSnapshotsForApplicationSuspension::name()) {
        IPC::handleMessage<Messages::WebPage::SetIsTakingSnapshotsForApplicationSuspension>(connection, decoder, this, &WebPage::setIsTakingSnapshotsForApplicationSuspension);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetNeedsDOMWindowResizeEvent::name()) {
        IPC::handleMessage<Messages::WebPage::SetNeedsDOMWindowResizeEvent>(connection, decoder, this, &WebPage::setNeedsDOMWindowResizeEvent);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetHasResourceLoadClient::name()) {
        IPC::handleMessage<Messages::WebPage::SetHasResourceLoadClient>(connection, decoder, this, &WebPage::setHasResourceLoadClient);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetCanUseCredentialStorage::name()) {
        IPC::handleMessage<Messages::WebPage::SetCanUseCredentialStorage>(connection, decoder, this, &WebPage::setCanUseCredentialStorage);
        return;
    }
#if ENABLE(APP_HIGHLIGHTS)
    if (decoder.messageName() == Messages::WebPage::CreateAppHighlightInSelectedRange::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateAppHighlightInSelectedRange>(connection, decoder, this, &WebPage::createAppHighlightInSelectedRange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RestoreAppHighlightsAndScrollToIndex::name()) {
        IPC::handleMessage<Messages::WebPage::RestoreAppHighlightsAndScrollToIndex>(connection, decoder, this, &WebPage::restoreAppHighlightsAndScrollToIndex);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetAppHighlightsVisibility::name()) {
        IPC::handleMessage<Messages::WebPage::SetAppHighlightsVisibility>(connection, decoder, this, &WebPage::setAppHighlightsVisibility);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::CreateTextFragmentDirectiveFromSelection::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateTextFragmentDirectiveFromSelection>(connection, decoder, this, &WebPage::createTextFragmentDirectiveFromSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetTextFragmentRanges::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetTextFragmentRanges>(connection, decoder, this, &WebPage::getTextFragmentRanges);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HandleWheelEvent::name()) {
        IPC::handleMessageAsync<Messages::WebPage::HandleWheelEvent>(connection, decoder, this, &WebPage::handleWheelEvent);
        return;
    }
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::DispatchWheelEventWithoutScrolling::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DispatchWheelEventWithoutScrolling>(connection, decoder, this, &WebPage::dispatchWheelEventWithoutScrolling);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::LastNavigationWasAppInitiated::name()) {
        IPC::handleMessageAsync<Messages::WebPage::LastNavigationWasAppInitiated>(connection, decoder, this, &WebPage::lastNavigationWasAppInitiated);
        return;
    }
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    if (decoder.messageName() == Messages::WebPage::CreateMediaSessionCoordinator::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateMediaSessionCoordinator>(connection, decoder, this, &WebPage::createMediaSessionCoordinator);
        return;
    }
#endif
#if ENABLE(IMAGE_ANALYSIS)
    if (decoder.messageName() == Messages::WebPage::UpdateWithTextRecognitionResult::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateWithTextRecognitionResult>(connection, decoder, this, &WebPage::updateWithTextRecognitionResult);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StartVisualTranslation::name()) {
        IPC::handleMessage<Messages::WebPage::StartVisualTranslation>(connection, decoder, this, &WebPage::startVisualTranslation);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::ScrollToRect::name()) {
        IPC::handleMessage<Messages::WebPage::ScrollToRect>(connection, decoder, this, &WebPage::scrollToRect);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetContentOffset::name()) {
        IPC::handleMessage<Messages::WebPage::SetContentOffset>(connection, decoder, this, &WebPage::setContentOffset);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ScrollToEdge::name()) {
        IPC::handleMessage<Messages::WebPage::ScrollToEdge>(connection, decoder, this, &WebPage::scrollToEdge);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::NavigateServiceWorkerClient::name()) {
        IPC::handleMessageAsync<Messages::WebPage::NavigateServiceWorkerClient>(connection, decoder, this, &WebPage::navigateServiceWorkerClient);
        return;
    }
#if HAVE(UIKIT_RESIZABLE_WINDOWS)
    if (decoder.messageName() == Messages::WebPage::SetIsWindowResizingEnabled::name()) {
        IPC::handleMessage<Messages::WebPage::SetIsWindowResizingEnabled>(connection, decoder, this, &WebPage::setIsWindowResizingEnabled);
        return;
    }
#endif
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
    if (decoder.messageName() == Messages::WebPage::SetInteractionRegionsEnabled::name()) {
        IPC::handleMessage<Messages::WebPage::SetInteractionRegionsEnabled>(connection, decoder, this, &WebPage::setInteractionRegionsEnabled);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::SetNeedsScrollGeometryUpdates::name()) {
        IPC::handleMessage<Messages::WebPage::SetNeedsScrollGeometryUpdates>(connection, decoder, this, &WebPage::setNeedsScrollGeometryUpdates);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GenerateTestReport::name()) {
        IPC::handleMessage<Messages::WebPage::GenerateTestReport>(connection, decoder, this, &WebPage::generateTestReport);
        return;
    }
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
    if (decoder.messageName() == Messages::WebPage::SetLinkDecorationFilteringData::name()) {
        IPC::handleMessage<Messages::WebPage::SetLinkDecorationFilteringData>(connection, decoder, this, &WebPage::setLinkDecorationFilteringData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetAllowedQueryParametersForAdvancedPrivacyProtections::name()) {
        IPC::handleMessage<Messages::WebPage::SetAllowedQueryParametersForAdvancedPrivacyProtections>(connection, decoder, this, &WebPage::setAllowedQueryParametersForAdvancedPrivacyProtections);
        return;
    }
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
    if (decoder.messageName() == Messages::WebPage::PauseAllAnimations::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PauseAllAnimations>(connection, decoder, this, &WebPage::pauseAllAnimations);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::PlayAllAnimations::name()) {
        IPC::handleMessageAsync<Messages::WebPage::PlayAllAnimations>(connection, decoder, this, &WebPage::playAllAnimations);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::UseRedirectionForCurrentNavigation::name()) {
        IPC::handleMessage<Messages::WebPage::UseRedirectionForCurrentNavigation>(connection, decoder, this, &WebPage::useRedirectionForCurrentNavigation);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateFrameScrollingMode::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateFrameScrollingMode>(connection, decoder, this, &WebPage::updateFrameScrollingMode);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DispatchLoadEventToFrameOwnerElement::name()) {
        IPC::handleMessage<Messages::WebPage::DispatchLoadEventToFrameOwnerElement>(connection, decoder, this, &WebPage::dispatchLoadEventToFrameOwnerElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AddResourceTimingFromSubframe::name()) {
        IPC::handleMessage<Messages::WebPage::AddResourceTimingFromSubframe>(connection, decoder, this, &WebPage::addResourceTimingFromSubframe);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ElementWasFocusedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::ElementWasFocusedInAnotherProcess>(connection, decoder, this, &WebPage::elementWasFocusedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FrameWasFocusedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::FrameWasFocusedInAnotherProcess>(connection, decoder, this, &WebPage::frameWasFocusedInAnotherProcess);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RemotePostMessage::name()) {
        IPC::handleMessage<Messages::WebPage::RemotePostMessage>(connection, decoder, this, &WebPage::remotePostMessage);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestAllTextAndRects::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestAllTextAndRects>(connection, decoder, this, &WebPage::requestAllTextAndRects);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestTargetedElement::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestTargetedElement>(connection, decoder, this, &WebPage::requestTargetedElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RequestAllTargetableElements::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RequestAllTargetableElements>(connection, decoder, this, &WebPage::requestAllTargetableElements);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HasTextExtractionFilterRules::name()) {
        IPC::handleMessageAsync<Messages::WebPage::HasTextExtractionFilterRules>(connection, decoder, this, &WebPage::hasTextExtractionFilterRules);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateTextExtractionFilterRules::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateTextExtractionFilterRules>(connection, decoder, this, &WebPage::updateTextExtractionFilterRules);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ApplyTextExtractionFilter::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ApplyTextExtractionFilter>(connection, decoder, this, &WebPage::applyTextExtractionFilter);
        return;
    }
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::ShouldDismissKeyboardAfterTapAtPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ShouldDismissKeyboardAfterTapAtPoint>(connection, decoder, this, &WebPage::shouldDismissKeyboardAfterTapAtPoint);
        return;
    }
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
    if (decoder.messageName() == Messages::WebPage::SetMediaPlaybackEnvironment::name()) {
        IPC::handleMessage<Messages::WebPage::SetMediaPlaybackEnvironment>(connection, decoder, this, &WebPage::setMediaPlaybackEnvironment);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetDisplayCaptureEnvironment::name()) {
        IPC::handleMessage<Messages::WebPage::SetDisplayCaptureEnvironment>(connection, decoder, this, &WebPage::setDisplayCaptureEnvironment);
        return;
    }
#endif
#if ENABLE(WRITING_TOOLS)
    if (decoder.messageName() == Messages::WebPage::WillBeginWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::WillBeginWritingToolsSession>(connection, decoder, this, &WebPage::willBeginWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidBeginWritingToolsSession::name()) {
        IPC::handleMessage<Messages::WebPage::DidBeginWritingToolsSession>(connection, decoder, this, &WebPage::didBeginWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ProofreadingSessionDidReceiveSuggestions::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ProofreadingSessionDidReceiveSuggestions>(connection, decoder, this, &WebPage::proofreadingSessionDidReceiveSuggestions);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ProofreadingSessionDidUpdateStateForSuggestion::name()) {
        IPC::handleMessage<Messages::WebPage::ProofreadingSessionDidUpdateStateForSuggestion>(connection, decoder, this, &WebPage::proofreadingSessionDidUpdateStateForSuggestion);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::WillEndWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::WillEndWritingToolsSession>(connection, decoder, this, &WebPage::willEndWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndWritingToolsSession::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndWritingToolsSession>(connection, decoder, this, &WebPage::didEndWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CompositionSessionDidReceiveTextWithReplacementRange::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CompositionSessionDidReceiveTextWithReplacementRange>(connection, decoder, this, &WebPage::compositionSessionDidReceiveTextWithReplacementRange);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::WritingToolsSessionDidReceiveAction::name()) {
        IPC::handleMessage<Messages::WebPage::WritingToolsSessionDidReceiveAction>(connection, decoder, this, &WebPage::writingToolsSessionDidReceiveAction);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ProofreadingSessionSuggestionTextRectsInRootViewCoordinates::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ProofreadingSessionSuggestionTextRectsInRootViewCoordinates>(connection, decoder, this, &WebPage::proofreadingSessionSuggestionTextRectsInRootViewCoordinates);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateTextVisibilityForActiveWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateTextVisibilityForActiveWritingToolsSession>(connection, decoder, this, &WebPage::updateTextVisibilityForActiveWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::TextPreviewDataForActiveWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TextPreviewDataForActiveWritingToolsSession>(connection, decoder, this, &WebPage::textPreviewDataForActiveWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetSelectionForActiveWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SetSelectionForActiveWritingToolsSession>(connection, decoder, this, &WebPage::setSelectionForActiveWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DecorateTextReplacementsForActiveWritingToolsSession::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DecorateTextReplacementsForActiveWritingToolsSession>(connection, decoder, this, &WebPage::decorateTextReplacementsForActiveWritingToolsSession);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CreateTextIndicatorForTextAnimationID::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateTextIndicatorForTextAnimationID>(connection, decoder, this, &WebPage::createTextIndicatorForTextAnimationID);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateUnderlyingTextVisibilityForTextAnimationID::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextAnimationID>(connection, decoder, this, &WebPage::updateUnderlyingTextVisibilityForTextAnimationID);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::IntelligenceTextAnimationsDidComplete::name()) {
        IPC::handleMessage<Messages::WebPage::IntelligenceTextAnimationsDidComplete>(connection, decoder, this, &WebPage::intelligenceTextAnimationsDidComplete);
        return;
    }
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    if (decoder.messageName() == Messages::WebPage::UpdateUnderlyingTextVisibilityForTextEffectID::name()) {
        IPC::handleMessageAsync<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextEffectID>(connection, decoder, this, &WebPage::updateUnderlyingTextVisibilityForTextEffectID);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CreateTextIndicatorForTextEffectID::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateTextIndicatorForTextEffectID>(connection, decoder, this, &WebPage::createTextIndicatorForTextEffectID);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::CreateTextIndicatorForElementWithID::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateTextIndicatorForElementWithID>(connection, decoder, this, &WebPage::createTextIndicatorForElementWithID);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::TakeSnapshotForTargetedElement::name()) {
        IPC::handleMessageAsync<Messages::WebPage::TakeSnapshotForTargetedElement>(connection, decoder, this, &WebPage::takeSnapshotForTargetedElement);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ResetVisibilityAdjustmentsForTargetedElements::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ResetVisibilityAdjustmentsForTargetedElements>(connection, decoder, this, &WebPage::resetVisibilityAdjustmentsForTargetedElements);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::AdjustVisibilityForTargetedElements::name()) {
        IPC::handleMessageAsync<Messages::WebPage::AdjustVisibilityForTargetedElements>(connection, decoder, this, &WebPage::adjustVisibilityForTargetedElements);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::NumberOfVisibilityAdjustmentRects::name()) {
        IPC::handleMessageAsync<Messages::WebPage::NumberOfVisibilityAdjustmentRects>(connection, decoder, this, &WebPage::numberOfVisibilityAdjustmentRects);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContentsToRootViewRect::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ContentsToRootViewRect>(connection, decoder, this, &WebPage::contentsToRootViewRect);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContentsToRootViewRects::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ContentsToRootViewRects>(connection, decoder, this, &WebPage::contentsToRootViewRects);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ContentsToRootViewPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ContentsToRootViewPoint>(connection, decoder, this, &WebPage::contentsToRootViewPoint);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::RemoteDictionaryPopupInfoToRootView::name()) {
        IPC::handleMessageAsync<Messages::WebPage::RemoteDictionaryPopupInfoToRootView>(connection, decoder, this, &WebPage::remoteDictionaryPopupInfoToRootView);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HitTestAtPoint::name()) {
        IPC::handleMessageAsync<Messages::WebPage::HitTestAtPoint>(connection, decoder, this, &WebPage::hitTestAtPoint);
        return;
    }
#if HAVE(SPATIAL_TRACKING_LABEL)
    if (decoder.messageName() == Messages::WebPage::SetDefaultSpatialTrackingLabel::name()) {
        IPC::handleMessage<Messages::WebPage::SetDefaultSpatialTrackingLabel>(connection, decoder, this, &WebPage::setDefaultSpatialTrackingLabel);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::StartObservingNowPlayingMetadata::name()) {
        IPC::handleMessage<Messages::WebPage::StartObservingNowPlayingMetadata>(connection, decoder, this, &WebPage::startObservingNowPlayingMetadata);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::StopObservingNowPlayingMetadata::name()) {
        IPC::handleMessage<Messages::WebPage::StopObservingNowPlayingMetadata>(connection, decoder, this, &WebPage::stopObservingNowPlayingMetadata);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LoadAndDecodeImage::name()) {
        IPC::handleMessageAsync<Messages::WebPage::LoadAndDecodeImage>(connection, decoder, this, &WebPage::loadAndDecodeImage);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::GetInformationFromImageData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetInformationFromImageData>(connection, decoder, this, &WebPage::getInformationFromImageData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetImageMetadata::name()) {
        IPC::handleMessageAsync<Messages::WebPage::GetImageMetadata>(connection, decoder, this, &WebPage::getImageMetadata);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::CreateBitmapsFromImageData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::CreateBitmapsFromImageData>(connection, decoder, this, &WebPage::createBitmapsFromImageData);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DecodeImageData::name()) {
        IPC::handleMessageAsync<Messages::WebPage::DecodeImageData>(connection, decoder, this, &WebPage::decodeImageData);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::FrameNameWasChangedInAnotherProcess::name()) {
        IPC::handleMessage<Messages::WebPage::FrameNameWasChangedInAnotherProcess>(connection, decoder, this, &WebPage::frameNameWasChangedInAnotherProcess);
        return;
    }
#if ENABLE(VIDEO_PRESENTATION_MODE)
    if (decoder.messageName() == Messages::WebPage::StartPlayingPredominantVideo::name()) {
        IPC::handleMessageAsync<Messages::WebPage::StartPlayingPredominantVideo>(connection, decoder, this, &WebPage::startPlayingPredominantVideo);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::CloseCurrentTypingCommand::name()) {
        IPC::handleMessage<Messages::WebPage::CloseCurrentTypingCommand>(connection, decoder, this, &WebPage::closeCurrentTypingCommand);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SimulateClickOverFirstMatchingTextInViewportWithUserInteraction::name()) {
        IPC::handleMessageAsync<Messages::WebPage::SimulateClickOverFirstMatchingTextInViewportWithUserInteraction>(connection, decoder, this, &WebPage::simulateClickOverFirstMatchingTextInViewportWithUserInteraction);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::UpdateOpener::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateOpener>(connection, decoder, this, &WebPage::updateOpener);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::SetFramePrinting::name()) {
        IPC::handleMessage<Messages::WebPage::SetFramePrinting>(connection, decoder, this, &WebPage::setFramePrinting);
        return;
    }
#if HAVE(AUDIT_TOKEN)
    if (decoder.messageName() == Messages::WebPage::SetPresentingApplicationAuditTokenAndBundleIdentifier::name()) {
        IPC::handleMessage<Messages::WebPage::SetPresentingApplicationAuditTokenAndBundleIdentifier>(connection, decoder, this, &WebPage::setPresentingApplicationAuditTokenAndBundleIdentifier);
        return;
    }
#endif
#if USE(UICONTEXTMENU)
    if (decoder.messageName() == Messages::WebPage::WillBeginContextMenuInteraction::name()) {
        IPC::handleMessage<Messages::WebPage::WillBeginContextMenuInteraction>(connection, decoder, this, &WebPage::willBeginContextMenuInteraction);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::DidEndContextMenuInteraction::name()) {
        IPC::handleMessage<Messages::WebPage::DidEndContextMenuInteraction>(connection, decoder, this, &WebPage::didEndContextMenuInteraction);
        return;
    }
#endif
#if ENABLE(VIDEO)
    if (decoder.messageName() == Messages::WebPage::SetCaptionDisplaySettingsPreviewProfileID::name()) {
        IPC::handleMessage<Messages::WebPage::SetCaptionDisplaySettingsPreviewProfileID>(connection, decoder, this, &WebPage::setCaptionDisplaySettingsPreviewProfileID);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ShowCaptionDisplaySettingsPreview::name()) {
        IPC::handleMessage<Messages::WebPage::ShowCaptionDisplaySettingsPreview>(connection, decoder, this, &WebPage::showCaptionDisplaySettingsPreview);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::HideCaptionDisplaySettingsPreview::name()) {
        IPC::handleMessage<Messages::WebPage::HideCaptionDisplaySettingsPreview>(connection, decoder, this, &WebPage::hideCaptionDisplaySettingsPreview);
        return;
    }
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    if (decoder.messageName() == Messages::WebPage::ExitImmersive::name()) {
        IPC::handleMessageAsync<Messages::WebPage::ExitImmersive>(connection, decoder, this, &WebPage::exitImmersive);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::UpdateRemoteIntersectionObservers::name()) {
        IPC::handleMessage<Messages::WebPage::UpdateRemoteIntersectionObservers>(connection, decoder, this, &WebPage::updateRemoteIntersectionObservers);
        return;
    }
#if PLATFORM(COCOA)
#endif
#if ENABLE(TWO_PHASE_CLICKS)
#endif
#if PLATFORM(IOS_FAMILY)
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
#endif
#if PLATFORM(IOS_FAMILY)
#endif
#if PLATFORM(COCOA)
#endif
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
#endif
#if PLATFORM(COCOA)
#endif
#if ENABLE(MHTML)
#endif
#if PLATFORM(COCOA)
#endif
#if ENABLE(DATA_DETECTION)
#endif
#if ENABLE(IMAGE_ANALYSIS)
#endif
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
#endif
#if ENABLE(DRAG_SUPPORT)
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
#endif
#if PLATFORM(COCOA)
#endif
#if ENABLE(MEDIA_STREAM)
#endif
#if PLATFORM(COCOA)
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
#endif
#if PLATFORM(COCOA)
#endif
#if PLATFORM(GTK)
#endif
#if PLATFORM(MAC)
#endif
#if PLATFORM(COCOA)
#endif
#if PLATFORM(MAC)
#endif
#if ENABLE(IMAGE_ANALYSIS)
#endif
#if PLATFORM(COCOA)
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
#endif
#if ENABLE(APPLICATION_MANIFEST)
#endif
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
#endif
#if ENABLE(APP_HIGHLIGHTS)
#endif
#if PLATFORM(IOS_FAMILY)
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
#endif
#if ENABLE(IMAGE_ANALYSIS)
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
#endif
#if PLATFORM(IOS_FAMILY)
#endif
#if ENABLE(WRITING_TOOLS)
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
#endif
#if PLATFORM(COCOA)
#endif
#if PLATFORM(COCOA)
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
#endif
    if (dispatchMessage(connection, decoder))
        return;
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

void WebPage::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
{
    ASSERT(isInWebProcess());
    if (decoder.messageName() == Messages::WebPage::TestProcessIncomingSyncMessagesWhenWaitingForSyncReply::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::TestProcessIncomingSyncMessagesWhenWaitingForSyncReply>(connection, decoder, replyEncoder, this, &WebPage::testProcessIncomingSyncMessagesWhenWaitingForSyncReply);
        return;
    }
#if PLATFORM(IOS_FAMILY)
    if (decoder.messageName() == Messages::WebPage::SyncApplyAutocorrection::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::SyncApplyAutocorrection>(connection, decoder, replyEncoder, this, &WebPage::syncApplyAutocorrection);
        return;
    }
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
    if (decoder.messageName() == Messages::WebPage::ComputePagesForPrintingiOS::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::ComputePagesForPrintingiOS>(connection, decoder, replyEncoder, this, &WebPage::computePagesForPrintingiOS);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::BindRemoteAccessibilityFrames::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::BindRemoteAccessibilityFrames>(connection, decoder, replyEncoder, this, &WebPage::bindRemoteAccessibilityFrames);
        return;
    }
#if PLATFORM(MAC)
    if (decoder.messageName() == Messages::WebPage::GetAccessibilityWebProcessDebugInfo::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::GetAccessibilityWebProcessDebugInfo>(connection, decoder, replyEncoder, this, &WebPage::getAccessibilityWebProcessDebugInfo);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::WebPage::GetStringSelectionForPasteboard::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::GetStringSelectionForPasteboard>(connection, decoder, replyEncoder, this, &WebPage::getStringSelectionForPasteboard);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::GetDataSelectionForPasteboard::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::GetDataSelectionForPasteboard>(connection, decoder, replyEncoder, this, &WebPage::getDataSelectionForPasteboard);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ReadSelectionFromPasteboard::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::ReadSelectionFromPasteboard>(connection, decoder, replyEncoder, this, &WebPage::readSelectionFromPasteboard);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::ShouldDelayWindowOrderingEvent::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::ShouldDelayWindowOrderingEvent>(connection, decoder, replyEncoder, this, &WebPage::shouldDelayWindowOrderingEvent);
        return;
    }
#endif
    if (decoder.messageName() == Messages::WebPage::RenderTreeAsTextForTesting::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::RenderTreeAsTextForTesting>(connection, decoder, replyEncoder, this, &WebPage::renderTreeAsTextForTesting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::LayerTreeAsTextForTesting::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::LayerTreeAsTextForTesting>(connection, decoder, replyEncoder, this, &WebPage::layerTreeAsTextForTesting);
        return;
    }
    if (decoder.messageName() == Messages::WebPage::FrameTextForTesting::name()) {
        IPC::handleMessageSynchronous<Messages::WebPage::FrameTextForTesting>(connection, decoder, replyEncoder, this, &WebPage::frameTextForTesting);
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

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetInitialFocus>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetInitialFocus::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SetInitialFocus>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetInitialFocus::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetActivityState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetActivityState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SetActivityState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetActivityState::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetBackgroundColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetBackgroundColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddConsoleMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddConsoleMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_EnqueueSecurityPolicyViolationEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EnqueueSecurityPolicyViolationEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SendReportToEndpoints>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendReportToEndpoints::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_NotifyReportObservers>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NotifyReportObservers::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TestProcessIncomingSyncMessagesWhenWaitingForSyncReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TestProcessIncomingSyncMessagesWhenWaitingForSyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TestProcessIncomingSyncMessagesWhenWaitingForSyncReply::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetObscuredContentInsetsFenced>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetObscuredContentInsetsFenced::Arguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetObscuredContentInsets>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetObscuredContentInsets::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetShouldSuppressHDR>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetShouldSuppressHDR::Arguments>(globalObject, decoder);
}
#if HAVE(NSREFRESHCONTROLLER)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetHasRefreshController>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetHasRefreshController::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUnderlayColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUnderlayColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUnderPageBackgroundColorOverride>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUnderPageBackgroundColorOverride::Arguments>(globalObject, decoder);
}
#if HAVE(NSVIEW_CORNER_CONFIGURATION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetScrollbarAvoidanceCornerRadii>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetScrollbarAvoidanceCornerRadii::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetNeedsFixedContainerEdgesUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetNeedsFixedContainerEdgesUpdate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ViewWillStartLiveResize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ViewWillStartLiveResize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ViewWillEndLiveResize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ViewWillEndLiveResize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExecuteEditCommandWithCallback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExecuteEditCommandWithCallback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ExecuteEditCommandWithCallback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExecuteEditCommandWithCallback::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_KeyEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::KeyEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_KeyEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::KeyEvent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MouseEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MouseEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_MouseEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MouseEvent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetLastKnownMousePosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetLastKnownMousePosition::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectWithGesture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithGesture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectWithGesture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithGesture::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestPositionInformation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestPositionInformation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectPositionAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectPositionAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtPoint::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithExtentPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateSelectionWithExtentPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPoint::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithExtentPointAndBoundary>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPointAndBoundary::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateSelectionWithExtentPointAndBoundary>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPointAndBoundary::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectTextWithGranularityAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectTextWithGranularityAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectTextWithGranularityAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectTextWithGranularityAtPoint::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(TWO_PHASE_CLICKS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PotentialTapAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PotentialTapAtPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PotentialTapAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PotentialTapAtPosition::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CommitPotentialTap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CommitPotentialTap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CommitPotentialTap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CommitPotentialTap::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CancelPotentialTap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CancelPotentialTap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleDoubleTapForDoubleClickAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleDoubleTapForDoubleClickAtPoint::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSceneIdentifier>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSceneIdentifier::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetViewportConfigurationViewLayoutSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetViewportConfigurationViewLayoutSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetDeviceOrientation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetDeviceOrientation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetOverrideViewportArguments>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetOverrideViewportArguments::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DynamicViewportSizeUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DynamicViewportSizeUpdate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetScreenIsBeingCaptured>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetScreenIsBeingCaptured::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetInsertionPointColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetInsertionPointColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AttemptSyntheticClick>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AttemptSyntheticClick::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TapHighlightAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TapHighlightAtPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidRecognizeLongPress>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidRecognizeLongPress::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InspectorNodeSearchMovedToPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InspectorNodeSearchMovedToPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InspectorNodeSearchEndedAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InspectorNodeSearchEndedAtPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BlurFocusedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BlurFocusedElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithTouches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithTouches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateSelectionWithTouches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithTouches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectWithTwoTouches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithTwoTouches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectWithTwoTouches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithTwoTouches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExtendSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ExtendSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectWordBackward>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWordBackward::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExtendSelectionForReplacement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelectionForReplacement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ExtendSelectionForReplacement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelectionForReplacement::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MoveSelectionByOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionByOffset::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_MoveSelectionByOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionByOffset::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectPositionAtBoundaryWithDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtBoundaryWithDirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectPositionAtBoundaryWithDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtBoundaryWithDirection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MoveSelectionAtBoundaryWithDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionAtBoundaryWithDirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_MoveSelectionAtBoundaryWithDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionAtBoundaryWithDirection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BeginSelectionInDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BeginSelectionInDirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_BeginSelectionInDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BeginSelectionInDirection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidReleaseAllTouchPoints>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidReleaseAllTouchPoints::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearSelectionAfterTappingSelectionHighlightIfNeeded>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearSelectionAfterTappingSelectionHighlightIfNeeded::Arguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestRVItemInCurrentSelectedRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRVItemInCurrentSelectedRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestRVItemInCurrentSelectedRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRVItemInCurrentSelectedRange::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PrepareSelectionForContextMenuWithLocationInView>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PrepareSelectionForContextMenuWithLocationInView::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PrepareSelectionForContextMenuWithLocationInView>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PrepareSelectionForContextMenuWithLocationInView::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillInsertFinalDictationResult>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillInsertFinalDictationResult::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidInsertFinalDictationResult>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidInsertFinalDictationResult::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceDictatedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceDictatedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceSelectedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceSelectedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAutocorrectionData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAutocorrectionData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestAutocorrectionData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAutocorrectionData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplyAutocorrection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyAutocorrection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ApplyAutocorrection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyAutocorrection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SyncApplyAutocorrection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SyncApplyAutocorrection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SyncApplyAutocorrection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SyncApplyAutocorrection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleAutocorrectionContextRequest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleAutocorrectionContextRequest::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestEvasionRectsAboveSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestEvasionRectsAboveSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestEvasionRectsAboveSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestEvasionRectsAboveSelection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartInteractionWithElementContextOrPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartInteractionWithElementContextOrPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopInteraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformActionOnElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformActionOnElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformActionOnElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformActionOnElement::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformActionOnElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformActionOnElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FocusNextFocusedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusNextFocusedElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FocusNextFocusedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusNextFocusedElement::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AutofillLoginCredentials>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AutofillLoginCredentials::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFocusedElementValue>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFocusedElementValue::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFocusedElementSelectedIndex>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFocusedElementSelectedIndex::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSelectElementIsOpen>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSelectElementIsOpen::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationWillResignActive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationWillResignActive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationDidEnterBackground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationDidEnterBackground::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationDidFinishSnapshottingAfterEnteringBackground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationDidFinishSnapshottingAfterEnteringBackground::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationWillEnterForeground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationWillEnterForeground::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationDidBecomeActive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationDidBecomeActive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationDidEnterBackgroundForMedia>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationDidEnterBackgroundForMedia::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplicationWillEnterForegroundForMedia>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplicationWillEnterForegroundForMedia::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentSizeCategoryDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentSizeCategoryDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectionContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionContext::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetSelectionContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionContext::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAllowsMediaDocumentInlinePlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAllowsMediaDocumentInlinePlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleTwoFingerTapAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleTwoFingerTapAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetForceAlwaysUserScalable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetForceAlwaysUserScalable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRectsForGranularityWithSelectionOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsForGranularityWithSelectionOffset::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetRectsForGranularityWithSelectionOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsForGranularityWithSelectionOffset::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRectsAtSelectionOffsetWithText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsAtSelectionOffsetWithText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetRectsAtSelectionOffsetWithText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsAtSelectionOffsetWithText::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StoreSelectionForAccessibility>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StoreSelectionForAccessibility::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestFocusedElementInformation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFocusedElementInformation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestFocusedElementInformation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFocusedElementInformation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HardwareKeyboardAvailabilityChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HardwareKeyboardAvailabilityChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIsShowingInputViewForFocusedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsShowingInputViewForFocusedElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithDelta>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithDelta::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateSelectionWithDelta>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithDelta::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestDocumentEditingContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDocumentEditingContext::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestDocumentEditingContext>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDocumentEditingContext::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GenerateSyntheticEditingCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GenerateSyntheticEditingCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetShouldRevealCurrentSelectionAfterInsertion>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetShouldRevealCurrentSelectionAfterInsertion::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TextInputContextsInRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextInputContextsInRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TextInputContextsInRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextInputContextsInRect::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FocusTextInputContextAndPlaceCaret>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusTextInputContextAndPlaceCaret::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FocusTextInputContextAndPlaceCaret>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusTextInputContextAndPlaceCaret::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearServiceWorkerEntitlementOverride>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearServiceWorkerEntitlementOverride::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ClearServiceWorkerEntitlementOverride>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearServiceWorkerEntitlementOverride::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartAutoscrollAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartAutoscrollAtPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_StartAutoscrollAtPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartAutoscrollAtPosition::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CancelAutoscroll>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CancelAutoscroll::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProcessWillSuspend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProcessWillSuspend::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProcessDidResume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProcessDidResume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestImageBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestImageBitmap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestImageBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestImageBitmap::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetControlledByAutomation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetControlledByAutomation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ConnectInspector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ConnectInspector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DisconnectInspector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DisconnectInspector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SendMessageToTargetBackend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendMessageToTargetBackend::Arguments>(globalObject, decoder);
}
#if ENABLE(REMOTE_INSPECTOR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIndicating>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIndicating::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(IOS_TOUCH_EVENTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidBeginTouchPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidBeginTouchPoint::Arguments>(globalObject, decoder);
}
#endif
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TouchEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TouchEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TouchEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TouchEvent::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CancelPointer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CancelPointer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TouchWithIdentifierWasRemoved>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TouchWithIdentifierWasRemoved::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResetPointerCapture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResetPointerCapture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndColorPicker>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndColorPicker::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidChooseColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidChooseColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidSelectDataListOption>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidSelectDataListOption::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidCloseSuggestions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidCloseSuggestions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidChooseDate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidChooseDate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndDateTimePicker>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndDateTimePicker::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ScrollBy>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ScrollBy::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CenterSelectionInVisibleArea>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CenterSelectionInVisibleArea::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GoToBackForwardItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GoToBackForwardItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GoToBackForwardItemWaitingForProcessLaunch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GoToBackForwardItemWaitingForProcessLaunch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TryRestoreScrollPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TryRestoreScrollPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadURLInFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadURLInFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadDataInFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadDataInFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplyMonitorUnloadToIFrameElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyMonitorUnloadToIFrameElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadRequest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadRequest::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadDidCommitInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadDidCommitInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadRequestWaitingForProcessLaunch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadRequestWaitingForProcessLaunch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadSimulatedRequestAndResponse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadSimulatedRequestAndResponse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadAlternateHTML>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadAlternateHTML::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateRemoteSubframe>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateRemoteSubframe::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetFrameTree>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTree::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetFrameTree>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTree::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetFrameTreeForBackForwardCacheEntry>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTreeForBackForwardCacheEntry::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetFrameTreeForBackForwardCacheEntry>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTreeForBackForwardCacheEntry::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidFinishLoadInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidFinishLoadInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FrameWasRemovedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameWasRemovedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TopDocumentSyncDataChangedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TopDocumentSyncDataChangedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AllTopDocumentSyncDataChangedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AllTopDocumentSyncDataChangedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FrameTreeSyncDataChangedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameTreeSyncDataChangedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AllFrameTreeSyncDataChangedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AllFrameTreeSyncDataChangedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateUserActivationState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUserActivationState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ConsumeUserActivations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ConsumeUserActivations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetPDFFirstPageSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetPDFFirstPageSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetPDFFirstPageSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetPDFFirstPageSize::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY) && ENABLE(UNIFIED_PDF)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestPDFDisplayMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestPDFDisplayMode::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_Reload>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Reload::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopLoading>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopLoading::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopLoadingDueToProcessSwap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopLoadingDueToProcessSwap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_KeepBlobURLAliveForNewWindowNavigation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::KeepBlobURLAliveForNewWindowNavigation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReleaseKeptBlobURLForNewWindowNavigation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReleaseKeptBlobURLForNewWindowNavigation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCurrentHistoryItemForReattach>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCurrentHistoryItemForReattach::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidRemoveBackForwardItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidRemoveBackForwardItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InvalidateBackForwardListCache>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InvalidateBackForwardListCache::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateWebsitePolicies>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateWebsitePolicies::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RestoreSelectionInFocusedEditableElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RestoreSelectionInFocusedEditableElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetContentsAsString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsString::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsAttributedString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetContentsAsAttributedString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedString::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(MHTML)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsMHTMLData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsMHTMLData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetContentsAsMHTMLData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsMHTMLData::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetMainResourceDataOfFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMainResourceDataOfFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetMainResourceDataOfFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMainResourceDataOfFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetResourceDataFromFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetResourceDataFromFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetResourceDataFromFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetResourceDataFromFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRenderTreeExternalRepresentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderTreeExternalRepresentation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetRenderTreeExternalRepresentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderTreeExternalRepresentation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectionOrContentsAsString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionOrContentsAsString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetSelectionOrContentsAsString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionOrContentsAsString::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSourceForFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSourceForFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetSourceForFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSourceForFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchiveOfFrameWithFileName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveOfFrameWithFileName::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetWebArchiveOfFrameWithFileName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveOfFrameWithFileName::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchiveData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetWebArchiveData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchivesForFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchivesForFrames::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetWebArchivesForFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchivesForFrames::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsAttributedStringForFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedStringForFrames::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetContentsAsAttributedStringForFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedStringForFrames::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RunJavaScriptInFrameInScriptWorld>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RunJavaScriptInFrameInScriptWorld::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RunJavaScriptInFrameInScriptWorld>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RunJavaScriptInFrameInScriptWorld::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearContentWorld>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearContentWorld::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ClearContentWorld>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearContentWorld::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetAccessibilityTreeData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetAccessibilityTreeData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetAccessibilityTreeData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetAccessibilityTreeData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRenderingWithForcedRepaint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRenderingWithForcedRepaint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateRenderingWithForcedRepaint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRenderingWithForcedRepaint::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectAll>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectAll::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ScheduleFullEditorStateUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ScheduleFullEditorStateUpdate::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDictionaryLookupAtLocation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDictionaryLookupAtLocation::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(DATA_DETECTION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DetectDataInAllFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DetectDataInAllFrames::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DetectDataInAllFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DetectDataInAllFrames::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveDataDetectedLinks>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveDataDetectedLinks::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RemoveDataDetectedLinks>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveDataDetectedLinks::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ChangeFont>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ChangeFont::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ChangeFontAttributes>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ChangeFontAttributes::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PreferencesDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PreferencesDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PreferencesDidChangeDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PreferencesDidChangeDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUserAgent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUserAgent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetHasCustomUserAgent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetHasCustomUserAgent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCustomTextEncodingName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCustomTextEncodingName::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendActiveDOMObjectsAndAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendActiveDOMObjectsAndAnimations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResumeActiveDOMObjectsAndAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResumeActiveDOMObjectsAndAnimations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_Suspend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Suspend::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_Suspend>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Suspend::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_Resume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Resume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_Resume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Resume::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_Close>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Close::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_Close>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::Close::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TryClose>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TryClose::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TryClose>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TryClose::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DispatchCrossOriginBeforeUnloadCheckForFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DispatchCrossOriginBeforeUnloadCheckForFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetEditable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetEditable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ValidateCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ValidateCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ValidateCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ValidateCommand::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExecuteEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExecuteEditCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_IncreaseListLevel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IncreaseListLevel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecreaseListLevel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecreaseListLevel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ChangeListType>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ChangeListType::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetBaseWritingDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetBaseWritingDirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetNeedsFontAttributes>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetNeedsFontAttributes::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestFontAttributesAtSelectionStart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFontAttributesAtSelectionStart::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestFontAttributesAtSelectionStart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFontAttributesAtSelectionStart::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidRemoveEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidRemoveEditCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReapplyEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReapplyEditCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ReapplyEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReapplyEditCommand::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UnapplyEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UnapplyEditCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UnapplyEditCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UnapplyEditCommand::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidSetPageZoomFactor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidSetPageZoomFactor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidSetTextZoomFactor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidSetTextZoomFactor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WindowScreenDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WindowScreenDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AccessibilitySettingsDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AccessibilitySettingsDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidScalePage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidScalePage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidScalePageInViewCoordinates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidScalePageInViewCoordinates::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidScalePageRelativeToScrollPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidScalePageRelativeToScrollPosition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidScaleView>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidScaleView::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUseFixedLayout>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUseFixedLayout::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFixedLayoutSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFixedLayoutSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetDefaultUnobscuredSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetDefaultUnobscuredSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMinimumUnobscuredSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMinimumUnobscuredSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMaximumUnobscuredSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMaximumUnobscuredSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ListenForLayoutMilestones>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ListenForLayoutMilestones::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSuppressScrollbarAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSuppressScrollbarAnimations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetEnableVerticalRubberBanding>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetEnableVerticalRubberBanding::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetEnableHorizontalRubberBanding>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetEnableHorizontalRubberBanding::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetBackgroundExtendsBeyondPage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetBackgroundExtendsBeyondPage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetPaginationMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetPaginationMode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetPaginationBehavesLikeColumns>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetPaginationBehavesLikeColumns::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetPageLength>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetPageLength::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetGapBetweenPages>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetGapBetweenPages::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PostInjectedBundleMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PostInjectedBundleMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FindString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindString::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectLastFoundRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectLastFoundRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SelectLastFoundRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectLastFoundRange::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindStringIncludingImages>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringIncludingImages::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FindStringIncludingImages>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringIncludingImages::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringMatches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FindStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringMatches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetImageForFindMatch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetImageForFindMatch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectFindMatch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectFindMatch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_IndicateFindMatch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IndicateFindMatch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HideFindUI>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HideFindUI::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CountStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CountStringMatches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CountStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CountStringMatches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceMatches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ReplaceMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceMatches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindTextRangesForStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindTextRangesForStringMatches::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FindTextRangesForStringMatches>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindTextRangesForStringMatches::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceFoundTextRangeWithString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceFoundTextRangeWithString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecorateTextRangeWithStyle>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecorateTextRangeWithStyle::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ScrollTextRangeToVisible>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ScrollTextRangeToVisible::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearAllDecoratedFoundText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearAllDecoratedFoundText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidBeginTextSearchOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidBeginTextSearchOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestRectForFoundTextRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRectForFoundTextRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestRectForFoundTextRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRectForFoundTextRange::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddLayerForFindOverlay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddLayerForFindOverlay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_AddLayerForFindOverlay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddLayerForFindOverlay::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveLayerForFindOverlay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveLayerForFindOverlay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RemoveLayerForFindOverlay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveLayerForFindOverlay::ReplyArguments>(globalObject, decoder);
}
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragControllerAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerAction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformDragControllerAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerAction::ReplyArguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragControllerAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerAction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformDragControllerAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerAction::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformDragOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragOperation::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidStartDrag>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidStartDrag::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DragEnded>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DragEnded::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DragEnded>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DragEnded::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DragCancelled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DragCancelled::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MODEL_PROCESS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestInteractiveModelElementAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestInteractiveModelElementAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StageModeSessionDidUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StageModeSessionDidUpdate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StageModeSessionDidEnd>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StageModeSessionDidEnd::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MODEL_PROCESS) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ModelDragEnded>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ModelDragEnded::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestDragStart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDragStart::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestDragStart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDragStart::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAdditionalItemsForDragSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAdditionalItemsForDragSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestAdditionalItemsForDragSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAdditionalItemsForDragSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertDroppedImagePlaceholders>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertDroppedImagePlaceholders::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_InsertDroppedImagePlaceholders>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertDroppedImagePlaceholders::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidConcludeDrop>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidConcludeDrop::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertTextPlaceholder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertTextPlaceholder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_InsertTextPlaceholder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertTextPlaceholder::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveTextPlaceholder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveTextPlaceholder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RemoveTextPlaceholder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveTextPlaceholder::ReplyArguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidChangeSelectedIndexForActivePopupMenu>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidChangeSelectedIndexForActivePopupMenu::Arguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetTextForActivePopupMenu>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetTextForActivePopupMenu::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FailedToShowPopupMenu>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FailedToShowPopupMenu::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(CONTEXT_MENUS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidDismissContextMenu>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidDismissContextMenu::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidSelectItemFromActiveContextMenu>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidSelectItemFromActiveContextMenu::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContextMenuForKeyEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContextMenuForKeyEvent::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidChooseFilesForOpenPanelWithDisplayStringAndIcon>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidChooseFilesForOpenPanelWithDisplayStringAndIcon::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidChooseFilesForOpenPanel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidChooseFilesForOpenPanel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidCancelForOpenPanel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidCancelForOpenPanel::Arguments>(globalObject, decoder);
}
#if ENABLE(SANDBOX_EXTENSIONS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExtendSandboxForFilesFromOpenPanel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSandboxForFilesFromOpenPanel::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AdvanceToNextMisspelling>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AdvanceToNextMisspelling::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ChangeSpellingToWord>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ChangeSpellingToWord::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidFinishCheckingText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidFinishCheckingText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidCancelCheckingText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidCancelCheckingText::Arguments>(globalObject, decoder);
}
#if USE(APPKIT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UppercaseWord>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UppercaseWord::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LowercaseWord>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LowercaseWord::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CapitalizeWord>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CapitalizeWord::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ConvertToTraditionalChinese>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ConvertToTraditionalChinese::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ConvertToSimplifiedChinese>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ConvertToSimplifiedChinese::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSmartInsertDeleteEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSmartInsertDeleteEnabled::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(GEOLOCATION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidReceiveGeolocationPermissionDecision>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidReceiveGeolocationPermissionDecision::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MEDIA_STREAM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UserMediaAccessWasGranted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UserMediaAccessWasGranted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UserMediaAccessWasGranted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UserMediaAccessWasGranted::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UserMediaAccessWasDenied>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UserMediaAccessWasDenied::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CaptureDevicesChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CaptureDevicesChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_VoiceActivityDetected>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::VoiceActivityDetected::Arguments>(globalObject, decoder);
}
#endif
#if (ENABLE(MEDIA_STREAM) && USE(GSTREAMER))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetOrientationForMediaCapture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetOrientationForMediaCapture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMockCaptureDevicesInterrupted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMockCaptureDevicesInterrupted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TriggerMockCaptureConfigurationChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TriggerMockCaptureConfigurationChange::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(ENCRYPTED_MEDIA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MediaKeySystemWasGranted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MediaKeySystemWasGranted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MediaKeySystemWasDenied>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MediaKeySystemWasDenied::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestMediaPlaybackState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestMediaPlaybackState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestMediaPlaybackState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestMediaPlaybackState::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PauseAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllMediaPlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PauseAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllMediaPlayback::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendAllMediaPlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SuspendAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendAllMediaPlayback::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResumeAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResumeAllMediaPlayback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ResumeAllMediaPlayback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResumeAllMediaPlayback::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SwipeAnimationDidStart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SwipeAnimationDidStart::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SwipeAnimationDidEnd>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SwipeAnimationDidEnd::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BeginPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BeginPrinting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BeginPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BeginPrintingDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_EndPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrinting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_EndPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrinting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_EndPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrintingDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_EndPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrintingDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ComputePagesForPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrinting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ComputePagesForPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrinting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ComputePagesForPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ComputePagesForPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawRectToImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawRectToImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImage::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawRectToImageDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImageDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawRectToImageDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImageDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDF::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPagesToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDF::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesToPDFDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDFDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPagesToPDFDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDFDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingRectToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingRectToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshot::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshotDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshotDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingPagesToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshot::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ComputePagesForPrintingiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingiOS::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ComputePagesForPrintingiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingiOS::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToPDFiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDFiOS::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawToPDFiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDFiOS::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawToImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToImage::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshotiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotiOS::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingPagesToSnapshotiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotiOS::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingToSnapshotiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingToSnapshotiOS::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPrintingToSnapshotiOS>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingToSnapshotiOS::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDF::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawToPDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDF::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(GTK)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesForPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrinting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPagesForPrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrinting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesForPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrintingDuringDOMPrintOperation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawPagesForPrintingDuringDOMPrintOperation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrintingDuringDOMPrintOperation::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToSnapshot::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawFrameToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawFrameToSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DrawFrameToSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawFrameToSnapshot::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMediaVolume>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMediaVolume::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMuted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMuted::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SetMuted>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMuted::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMayStartMediaWhenInWindow>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMayStartMediaWhenInWindow::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopMediaCapture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopMediaCapture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_StopMediaCapture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopMediaCapture::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCanRunBeforeUnloadConfirmPanel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCanRunBeforeUnloadConfirmPanel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCanRunModal>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCanRunModal::Arguments>(globalObject, decoder);
}
#if PLATFORM(GTK) || PLATFORM(WPE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CancelComposition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CancelComposition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DeleteSurrounding>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DeleteSurrounding::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(GTK)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CollapseSelectionInFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CollapseSelectionInFrame::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CopyLinkWithHighlight>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CopyLinkWithHighlight::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BindRemoteAccessibilityFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BindRemoteAccessibilityFrames::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_BindRemoteAccessibilityFrames>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BindRemoteAccessibilityFrames::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRemotePageAccessibilityOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRemotePageAccessibilityOffset::Arguments>(globalObject, decoder);
}
#if ENABLE(ACCESSIBILITY_LOCAL_FRAME)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRemotePageAccessibilityInheritedState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRemotePageAccessibilityInheritedState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRemotePageAccessibilityScreenPosition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRemotePageAccessibilityScreenPosition::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResolveAccessibilityHitTestForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResolveAccessibilityHitTestForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ResolveAccessibilityHitTestForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResolveAccessibilityHitTestForTesting::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformAccessibilitySearchInRemoteFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformAccessibilitySearchInRemoteFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformAccessibilitySearchInRemoteFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformAccessibilitySearchInRemoteFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContinueAccessibilitySearchInParentFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContinueAccessibilitySearchInParentFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ContinueAccessibilitySearchInParentFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContinueAccessibilitySearchInParentFrame::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InheritAccessibilityMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InheritAccessibilityMode::Arguments>(globalObject, decoder);
}
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetAccessibilityWebProcessDebugInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetAccessibilityWebProcessDebugInfo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetAccessibilityWebProcessDebugInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetAccessibilityWebProcessDebugInfo::ReplyArguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(MAC) && ENABLE(ACCESSIBILITY_ISOLATED_TREE))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearAccessibilityIsolatedTree>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearAccessibilityIsolatedTree::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WindowAndViewFramesChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WindowAndViewFramesChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_WindowAndViewFramesChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WindowAndViewFramesChanged::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateMouseEventTargetAfterWindowAndViewFramesChanged>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateMouseEventTargetAfterWindowAndViewFramesChanged::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMainFrameIsScrollable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMainFrameIsScrollable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RegisterUIProcessAccessibilityTokens>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RegisterUIProcessAccessibilityTokens::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetStringSelectionForPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetStringSelectionForPasteboard::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetStringSelectionForPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetStringSelectionForPasteboard::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetDataSelectionForPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetDataSelectionForPasteboard::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetDataSelectionForPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetDataSelectionForPasteboard::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReadSelectionFromPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReadSelectionFromPasteboard::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ReadSelectionFromPasteboard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReadSelectionFromPasteboard::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceSelectionWithPasteboardData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceSelectionWithPasteboardData::Arguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(COCOA) && ENABLE(MULTI_REPRESENTATION_HEIC))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertMultiRepresentationHEIC>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertMultiRepresentationHEIC::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShouldDelayWindowOrderingEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldDelayWindowOrderingEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ShouldDelayWindowOrderingEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldDelayWindowOrderingEvent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetTextAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetTextAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertTextAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertTextAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertDictatedTextAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertDictatedTextAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddDictationAlternative>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddDictationAlternative::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_AddDictationAlternative>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddDictationAlternative::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DictationAlternativesAtSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DictationAlternativesAtSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DictationAlternativesAtSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DictationAlternativesAtSelection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearDictationAlternatives>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearDictationAlternatives::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetDictationStreamingOpacity>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetDictationStreamingOpacity::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearDictationStreamingOpacity>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearDictationStreamingOpacity::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HasMarkedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasMarkedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_HasMarkedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasMarkedText::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_IsMarkedTextRequiredForComposition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IsMarkedTextRequiredForComposition::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_IsMarkedTextRequiredForComposition>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IsMarkedTextRequiredForComposition::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetMarkedRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMarkedRangeAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetMarkedRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMarkedRangeAsync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectedRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectedRangeAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetSelectedRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectedRangeAsync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CharacterIndexForPointAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CharacterIndexForPointAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CharacterIndexForPointAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CharacterIndexForPointAsync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FirstRectForCharacterRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FirstRectForCharacterRangeAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FirstRectForCharacterRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FirstRectForCharacterRangeAsync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCompositionAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCompositionAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetWritingSuggestion>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetWritingSuggestion::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ConfirmCompositionAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ConfirmCompositionAsync::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AttributedSubstringForCharacterRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AttributedSubstringForCharacterRangeAsync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_AttributedSubstringForCharacterRangeAsync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AttributedSubstringForCharacterRangeAsync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAcceptsFirstMouse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAcceptsFirstMouse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCaretAnimatorType>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCaretAnimatorType::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCaretBlinkingSuspended>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCaretBlinkingSuspended::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceImageForRemoveBackground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceImageForRemoveBackground::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShouldAllowRemoveBackground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldAllowRemoveBackground::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ShouldAllowRemoveBackground>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldAllowRemoveBackground::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAlwaysShowsHorizontalScroller>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAlwaysShowsHorizontalScroller::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAlwaysShowsVerticalScroller>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAlwaysShowsVerticalScroller::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMinimumSizeForAutoLayout>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMinimumSizeForAutoLayout::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSizeToContentAutoSizeMaximumSize>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSizeToContentAutoSizeMaximumSize::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAutoSizingShouldExpandToViewHeight>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAutoSizingShouldExpandToViewHeight::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetViewportSizeForCSSViewportUnits>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetViewportSizeForCSSViewportUnits::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleAlternativeTextUIResult>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleAlternativeTextUIResult::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillStartUserTriggeredZooming>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillStartUserTriggeredZooming::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndUserTriggeredZooming>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndUserTriggeredZooming::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetScrollPinningBehavior>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetScrollPinningBehavior::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetScrollbarOverlayStyle>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetScrollbarOverlayStyle::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetBytecodeProfile>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetBytecodeProfile::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetBytecodeProfile>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetBytecodeProfile::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSamplingProfilerOutput>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSamplingProfilerOutput::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetSamplingProfilerOutput>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSamplingProfilerOutput::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TakeSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshot::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeRemoteSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeRemoteSnapshot::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TakeRemoteSnapshot>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeRemoteSnapshot::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformImmediateActionHitTestAtLocation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformImmediateActionHitTestAtLocation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ImmediateActionDidUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ImmediateActionDidUpdate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ImmediateActionDidCancel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ImmediateActionDidCancel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ImmediateActionDidComplete>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ImmediateActionDidComplete::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DataDetectorsDidPresentUI>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DataDetectorsDidPresentUI::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DataDetectorsDidChangeUI>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DataDetectorsDidChangeUI::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DataDetectorsDidHideUI>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DataDetectorsDidHideUI::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleAcceptedCandidate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleAcceptedCandidate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SemanticContextDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SemanticContextDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetHeaderBannerHeight>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetHeaderBannerHeight::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFooterBannerHeight>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFooterBannerHeight::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidBeginMagnificationGesture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidBeginMagnificationGesture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndMagnificationGesture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndMagnificationGesture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetOverflowHeightForTopScrollEdgeEffect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetOverflowHeightForTopScrollEdgeEffect::Arguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(MAC) && ENABLE(SCROLL_POCKET_IN_FULLSCREEN))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFullScreenTitlebarOverlayIsDisplayed>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFullScreenTitlebarOverlayIsDisplayed::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartDeferringResizeEvents>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartDeferringResizeEvents::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FlushDeferredResizeEvents>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FlushDeferredResizeEvents::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartDeferringScrollEvents>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartDeferringScrollEvents::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FlushDeferredScrollEvents>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FlushDeferredScrollEvents::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartDeferringIntersectionObservations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartDeferringIntersectionObservations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FlushDeferredIntersectionObservations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FlushDeferredIntersectionObservations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FlushDeferredDidReceiveMouseEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FlushDeferredDidReceiveMouseEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformHitTestForMouseEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformHitTestForMouseEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PerformHitTestForMouseEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformHitTestForMouseEvent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUseColorAppearance>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUseColorAppearance::Arguments>(globalObject, decoder);
}
#if HAVE(APP_ACCENT_COLORS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAccentColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAccentColor::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestActiveNowPlayingSessionInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestActiveNowPlayingSessionInfo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestActiveNowPlayingSessionInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestActiveNowPlayingSessionInfo::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetShouldDispatchFakeMouseMoveEvents>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetShouldDispatchFakeMouseMoveEvents::Arguments>(globalObject, decoder);
}
#if ENABLE(WIRELESS_PLAYBACK_TARGET) && !PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PlaybackTargetSelected>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlaybackTargetSelected::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PlaybackTargetAvailabilityDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlaybackTargetAvailabilityDidChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetShouldPlayToPlaybackTarget>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetShouldPlayToPlaybackTarget::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PlaybackTargetPickerWasDismissed>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlaybackTargetPickerWasDismissed::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(POINTER_LOCK)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidLosePointerLock>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidLosePointerLock::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetShouldScaleViewToFitDocument>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetShouldScaleViewToFitDocument::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetUserInterfaceLayoutDirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetUserInterfaceLayoutDirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidGetLoadDecisionForIcon>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidGetLoadDecisionForIcon::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DidGetLoadDecisionForIcon>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidGetLoadDecisionForIcon::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(GAMEPAD)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GamepadActivity>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GamepadActivity::Arguments>(globalObject, decoder);
}
#endif
#if (ENABLE(GAMEPAD) && PLATFORM(VISION))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AllowGamepadAccess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AllowGamepadAccess::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RegisterURLSchemeHandler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RegisterURLSchemeHandler::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskWillPerformRedirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskWillPerformRedirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_URLSchemeTaskWillPerformRedirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskWillPerformRedirection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskDidPerformRedirection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskDidPerformRedirection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskDidReceiveResponse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskDidReceiveResponse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskDidReceiveData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskDidReceiveData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskDidComplete>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskDidComplete::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIsSuspended>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsSuspended::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SetIsSuspended>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsSuspended::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendWithFrameItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendWithFrameItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SuspendWithFrameItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendWithFrameItem::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RestoreWithFrameItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RestoreWithFrameItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RestoreWithFrameItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RestoreWithFrameItem::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(ATTACHMENT_ELEMENT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertAttachment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertAttachment::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_InsertAttachment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertAttachment::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateAttachmentAttributes>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateAttachmentAttributes::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateAttachmentAttributes>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateAttachmentAttributes::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateAttachmentIcon>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateAttachmentIcon::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(APPLICATION_MANIFEST)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetApplicationManifest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetApplicationManifest::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetApplicationManifest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetApplicationManifest::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetTextFragmentMatch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentMatch::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetTextFragmentMatch>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentMatch::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ZoomPDFIn>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ZoomPDFIn::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ZoomPDFOut>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ZoomPDFOut::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SavePDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SavePDF::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SavePDF>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SavePDF::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_OpenPDFWithPreview>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::OpenPDFWithPreview::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_OpenPDFWithPreview>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::OpenPDFWithPreview::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateCurrentModifierState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateCurrentModifierState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SimulateDeviceMotionChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SimulateDeviceMotionChange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SimulateDeviceOrientationChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SimulateDeviceOrientationChange::Arguments>(globalObject, decoder);
}
#if ENABLE(DEVICE_ORIENTATION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearDeviceOrientationAndMotionPermissions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearDeviceOrientationAndMotionPermissions::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(SPEECH_SYNTHESIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SpeakingErrorOccurred>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SpeakingErrorOccurred::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BoundaryEventOccurred>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BoundaryEventOccurred::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_VoicesDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::VoicesDidChange::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCanShowPlaceholder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCanShowPlaceholder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WasLoadedWithDataTransferFromPrevalentResource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WasLoadedWithDataTransferFromPrevalentResource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearLoadedSubresourceDomains>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearLoadedSubresourceDomains::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetLoadedSubresourceDomains>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetLoadedSubresourceDomains::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetLoadedSubresourceDomains>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetLoadedSubresourceDomains::ReplyArguments>(globalObject, decoder);
}
#if USE(SYSTEM_PREVIEW)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SystemPreviewActionTriggered>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SystemPreviewActionTriggered::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SendMessageToWebProcessExtension>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendMessageToWebProcessExtension::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SendMessageToWebProcessExtensionWithReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendMessageToWebProcessExtensionWithReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SendMessageToWebProcessExtensionWithReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendMessageToWebProcessExtensionWithReply::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRenderProcessInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderProcessInfo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetRenderProcessInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderProcessInfo::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(WPE) && ENABLE(WPE_PLATFORM) && (USE(GBM) || OS(ANDROID))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PreferredBufferFormatsDidChange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PreferredBufferFormatsDidChange::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartTextManipulations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartTextManipulations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_StartTextManipulations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartTextManipulations::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CompleteTextManipulation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompleteTextManipulation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CompleteTextManipulation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompleteTextManipulation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetOverriddenMediaType>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetOverriddenMediaType::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetProcessDisplayName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetProcessDisplayName::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetProcessDisplayName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetProcessDisplayName::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateCORSDisablingPatterns>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateCORSDisablingPatterns::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIsTakingSnapshotsForApplicationSuspension>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsTakingSnapshotsForApplicationSuspension::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetNeedsDOMWindowResizeEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetNeedsDOMWindowResizeEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetHasResourceLoadClient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetHasResourceLoadClient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCanUseCredentialStorage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCanUseCredentialStorage::Arguments>(globalObject, decoder);
}
#if ENABLE(APP_HIGHLIGHTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateAppHighlightInSelectedRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateAppHighlightInSelectedRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateAppHighlightInSelectedRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateAppHighlightInSelectedRange::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RestoreAppHighlightsAndScrollToIndex>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RestoreAppHighlightsAndScrollToIndex::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAppHighlightsVisibility>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAppHighlightsVisibility::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextFragmentDirectiveFromSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextFragmentDirectiveFromSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateTextFragmentDirectiveFromSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextFragmentDirectiveFromSelection::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetTextFragmentRanges>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentRanges::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetTextFragmentRanges>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentRanges::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleWheelEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleWheelEvent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_HandleWheelEvent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleWheelEvent::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DispatchWheelEventWithoutScrolling>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DispatchWheelEventWithoutScrolling::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DispatchWheelEventWithoutScrolling>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DispatchWheelEventWithoutScrolling::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LastNavigationWasAppInitiated>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LastNavigationWasAppInitiated::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_LastNavigationWasAppInitiated>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LastNavigationWasAppInitiated::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_SESSION_COORDINATOR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateMediaSessionCoordinator>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateMediaSessionCoordinator::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateMediaSessionCoordinator>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateMediaSessionCoordinator::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateWithTextRecognitionResult>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateWithTextRecognitionResult::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateWithTextRecognitionResult>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateWithTextRecognitionResult::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartVisualTranslation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartVisualTranslation::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ScrollToRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ScrollToRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetContentOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetContentOffset::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ScrollToEdge>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ScrollToEdge::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_NavigateServiceWorkerClient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NavigateServiceWorkerClient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_NavigateServiceWorkerClient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NavigateServiceWorkerClient::ReplyArguments>(globalObject, decoder);
}
#if HAVE(UIKIT_RESIZABLE_WINDOWS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIsWindowResizingEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsWindowResizingEnabled::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetInteractionRegionsEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetInteractionRegionsEnabled::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetNeedsScrollGeometryUpdates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetNeedsScrollGeometryUpdates::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GenerateTestReport>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GenerateTestReport::Arguments>(globalObject, decoder);
}
#if ENABLE(ADVANCED_PRIVACY_PROTECTIONS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetLinkDecorationFilteringData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetLinkDecorationFilteringData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetAllowedQueryParametersForAdvancedPrivacyProtections>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetAllowedQueryParametersForAdvancedPrivacyProtections::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PauseAllAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllAnimations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PauseAllAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllAnimations::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PlayAllAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlayAllAnimations::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_PlayAllAnimations>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlayAllAnimations::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UseRedirectionForCurrentNavigation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UseRedirectionForCurrentNavigation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateFrameScrollingMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateFrameScrollingMode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DispatchLoadEventToFrameOwnerElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DispatchLoadEventToFrameOwnerElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddResourceTimingFromSubframe>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddResourceTimingFromSubframe::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ElementWasFocusedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ElementWasFocusedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FrameWasFocusedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameWasFocusedInAnotherProcess::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemotePostMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemotePostMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RenderTreeAsTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RenderTreeAsTextForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RenderTreeAsTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RenderTreeAsTextForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LayerTreeAsTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LayerTreeAsTextForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_LayerTreeAsTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LayerTreeAsTextForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FrameTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameTextForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_FrameTextForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameTextForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAllTextAndRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTextAndRects::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestAllTextAndRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTextAndRects::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestTargetedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestTargetedElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestTargetedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestTargetedElement::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAllTargetableElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTargetableElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RequestAllTargetableElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTargetableElements::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HasTextExtractionFilterRules>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasTextExtractionFilterRules::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_HasTextExtractionFilterRules>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasTextExtractionFilterRules::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateTextExtractionFilterRules>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateTextExtractionFilterRules::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplyTextExtractionFilter>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyTextExtractionFilter::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ApplyTextExtractionFilter>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyTextExtractionFilter::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShouldDismissKeyboardAfterTapAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldDismissKeyboardAfterTapAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ShouldDismissKeyboardAfterTapAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldDismissKeyboardAfterTapAtPoint::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(EXTENSION_CAPABILITIES)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMediaPlaybackEnvironment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMediaPlaybackEnvironment::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetDisplayCaptureEnvironment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetDisplayCaptureEnvironment::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WRITING_TOOLS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillBeginWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillBeginWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_WillBeginWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillBeginWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidBeginWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidBeginWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProofreadingSessionDidReceiveSuggestions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionDidReceiveSuggestions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ProofreadingSessionDidReceiveSuggestions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionDidReceiveSuggestions::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProofreadingSessionDidUpdateStateForSuggestion>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionDidUpdateStateForSuggestion::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillEndWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillEndWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_WillEndWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillEndWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CompositionSessionDidReceiveTextWithReplacementRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompositionSessionDidReceiveTextWithReplacementRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CompositionSessionDidReceiveTextWithReplacementRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompositionSessionDidReceiveTextWithReplacementRange::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WritingToolsSessionDidReceiveAction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WritingToolsSessionDidReceiveAction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionSuggestionTextRectsInRootViewCoordinates::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinates>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionSuggestionTextRectsInRootViewCoordinates::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateTextVisibilityForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateTextVisibilityForActiveWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateTextVisibilityForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateTextVisibilityForActiveWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TextPreviewDataForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextPreviewDataForActiveWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TextPreviewDataForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextPreviewDataForActiveWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSelectionForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSelectionForActiveWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SetSelectionForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSelectionForActiveWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecorateTextReplacementsForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecorateTextReplacementsForActiveWritingToolsSession::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DecorateTextReplacementsForActiveWritingToolsSession>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecorateTextReplacementsForActiveWritingToolsSession::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForTextAnimationID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextAnimationID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateTextIndicatorForTextAnimationID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextAnimationID::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextAnimationID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextAnimationID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextAnimationID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextAnimationID::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_IntelligenceTextAnimationsDidComplete>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IntelligenceTextAnimationsDidComplete::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextEffectID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextEffectID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextEffectID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextEffectID::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForTextEffectID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextEffectID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateTextIndicatorForTextEffectID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextEffectID::ReplyArguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForElementWithID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForElementWithID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateTextIndicatorForElementWithID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForElementWithID::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeSnapshotForTargetedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshotForTargetedElement::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_TakeSnapshotForTargetedElement>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshotForTargetedElement::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResetVisibilityAdjustmentsForTargetedElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResetVisibilityAdjustmentsForTargetedElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ResetVisibilityAdjustmentsForTargetedElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResetVisibilityAdjustmentsForTargetedElements::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AdjustVisibilityForTargetedElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AdjustVisibilityForTargetedElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_AdjustVisibilityForTargetedElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AdjustVisibilityForTargetedElements::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_NumberOfVisibilityAdjustmentRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NumberOfVisibilityAdjustmentRects::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_NumberOfVisibilityAdjustmentRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NumberOfVisibilityAdjustmentRects::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ContentsToRootViewRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRect::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRects::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ContentsToRootViewRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRects::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ContentsToRootViewPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewPoint::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoteDictionaryPopupInfoToRootView>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoteDictionaryPopupInfoToRootView::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_RemoteDictionaryPopupInfoToRootView>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoteDictionaryPopupInfoToRootView::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HitTestAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HitTestAtPoint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_HitTestAtPoint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HitTestAtPoint::ReplyArguments>(globalObject, decoder);
}
#if HAVE(SPATIAL_TRACKING_LABEL)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetDefaultSpatialTrackingLabel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetDefaultSpatialTrackingLabel::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartObservingNowPlayingMetadata>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartObservingNowPlayingMetadata::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopObservingNowPlayingMetadata>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopObservingNowPlayingMetadata::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadAndDecodeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadAndDecodeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_LoadAndDecodeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadAndDecodeImage::ReplyArguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetInformationFromImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetInformationFromImageData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetInformationFromImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetInformationFromImageData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetImageMetadata>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetImageMetadata::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_GetImageMetadata>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetImageMetadata::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateBitmapsFromImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateBitmapsFromImageData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_CreateBitmapsFromImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateBitmapsFromImageData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecodeImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecodeImageData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_DecodeImageData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecodeImageData::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FrameNameWasChangedInAnotherProcess>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FrameNameWasChangedInAnotherProcess::Arguments>(globalObject, decoder);
}
#if ENABLE(VIDEO_PRESENTATION_MODE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartPlayingPredominantVideo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartPlayingPredominantVideo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_StartPlayingPredominantVideo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartPlayingPredominantVideo::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CloseCurrentTypingCommand>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CloseCurrentTypingCommand::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SimulateClickOverFirstMatchingTextInViewportWithUserInteraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SimulateClickOverFirstMatchingTextInViewportWithUserInteraction::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateOpener>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateOpener::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetFramePrinting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetFramePrinting::Arguments>(globalObject, decoder);
}
#if HAVE(AUDIT_TOKEN)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetPresentingApplicationAuditTokenAndBundleIdentifier>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetPresentingApplicationAuditTokenAndBundleIdentifier::Arguments>(globalObject, decoder);
}
#endif
#if USE(UICONTEXTMENU)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillBeginContextMenuInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillBeginContextMenuInteraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidEndContextMenuInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidEndContextMenuInteraction::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(VIDEO)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetCaptionDisplaySettingsPreviewProfileID>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetCaptionDisplaySettingsPreviewProfileID::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShowCaptionDisplaySettingsPreview>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShowCaptionDisplaySettingsPreview::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HideCaptionDisplaySettingsPreview>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HideCaptionDisplaySettingsPreview::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExitImmersive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExitImmersive::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebPage_ExitImmersive>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExitImmersive::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRemoteIntersectionObservers>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRemoteIntersectionObservers::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetInitialFocusReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetInitialFocusReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetActivityStateReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetActivityStateReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExecuteEditCommandWithCallbackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExecuteEditCommandWithCallbackReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_KeyEventReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::KeyEventReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MouseEventReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MouseEventReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectWithGestureReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithGestureReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectPositionAtPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtPointReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithExtentPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPointReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithExtentPointAndBoundaryReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithExtentPointAndBoundaryReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectTextWithGranularityAtPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectTextWithGranularityAtPointReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(TWO_PHASE_CLICKS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PotentialTapAtPositionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PotentialTapAtPositionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CommitPotentialTapReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CommitPotentialTapReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithTouchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithTouchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectWithTwoTouchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectWithTwoTouchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExtendSelectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExtendSelectionForReplacementReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExtendSelectionForReplacementReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MoveSelectionByOffsetReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionByOffsetReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectPositionAtBoundaryWithDirectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectPositionAtBoundaryWithDirectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_MoveSelectionAtBoundaryWithDirectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::MoveSelectionAtBoundaryWithDirectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_BeginSelectionInDirectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::BeginSelectionInDirectionReply::Arguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(IOS_FAMILY) && ENABLE(REVEAL))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestRVItemInCurrentSelectedRangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRVItemInCurrentSelectedRangeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PrepareSelectionForContextMenuWithLocationInViewReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PrepareSelectionForContextMenuWithLocationInViewReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAutocorrectionDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAutocorrectionDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplyAutocorrectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyAutocorrectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestEvasionRectsAboveSelectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestEvasionRectsAboveSelectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformActionOnElementReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformActionOnElementReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FocusNextFocusedElementReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusNextFocusedElementReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectionContextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionContextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRectsForGranularityWithSelectionOffsetReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsForGranularityWithSelectionOffsetReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRectsAtSelectionOffsetWithTextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRectsAtSelectionOffsetWithTextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestFocusedElementInformationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFocusedElementInformationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateSelectionWithDeltaReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateSelectionWithDeltaReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestDocumentEditingContextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDocumentEditingContextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TextInputContextsInRectReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextInputContextsInRectReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FocusTextInputContextAndPlaceCaretReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FocusTextInputContextAndPlaceCaretReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearServiceWorkerEntitlementOverrideReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearServiceWorkerEntitlementOverrideReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartAutoscrollAtPositionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartAutoscrollAtPositionReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestImageBitmapReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestImageBitmapReply::Arguments>(globalObject, decoder);
}
#if !ENABLE(IOS_TOUCH_EVENTS) && ENABLE(TOUCH_EVENTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TouchEventReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TouchEventReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetFrameTreeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTreeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetFrameTreeForBackForwardCacheEntryReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetFrameTreeForBackForwardCacheEntryReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetPDFFirstPageSizeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetPDFFirstPageSizeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsStringReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsStringReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsAttributedStringReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedStringReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MHTML)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsMHTMLDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsMHTMLDataReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetMainResourceDataOfFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMainResourceDataOfFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetResourceDataFromFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetResourceDataFromFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRenderTreeExternalRepresentationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderTreeExternalRepresentationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectionOrContentsAsStringReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectionOrContentsAsStringReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSourceForFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSourceForFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchiveOfFrameWithFileNameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveOfFrameWithFileNameReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchiveDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchiveDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetWebArchivesForFramesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetWebArchivesForFramesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetContentsAsAttributedStringForFramesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetContentsAsAttributedStringForFramesReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RunJavaScriptInFrameInScriptWorldReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RunJavaScriptInFrameInScriptWorldReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ClearContentWorldReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ClearContentWorldReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetAccessibilityTreeDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetAccessibilityTreeDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateRenderingWithForcedRepaintReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateRenderingWithForcedRepaintReply::Arguments>(globalObject, decoder);
}
#if ENABLE(DATA_DETECTION)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DetectDataInAllFramesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DetectDataInAllFramesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveDataDetectedLinksReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveDataDetectedLinksReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResumeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResumeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CloseReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CloseReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TryCloseReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TryCloseReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ValidateCommandReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ValidateCommandReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestFontAttributesAtSelectionStartReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestFontAttributesAtSelectionStartReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReapplyEditCommandReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReapplyEditCommandReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UnapplyEditCommandReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UnapplyEditCommandReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindStringReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SelectLastFoundRangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SelectLastFoundRangeReply::Arguments>(globalObject, decoder);
}
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindStringIncludingImagesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringIncludingImagesReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindStringMatchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindStringMatchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CountStringMatchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CountStringMatchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ReplaceMatchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ReplaceMatchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FindTextRangesForStringMatchesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FindTextRangesForStringMatchesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestRectForFoundTextRangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestRectForFoundTextRangeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddLayerForFindOverlayReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddLayerForFindOverlayReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveLayerForFindOverlayReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveLayerForFindOverlayReply::Arguments>(globalObject, decoder);
}
#if (PLATFORM(GTK) || PLATFORM(WPE)) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragControllerActionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerActionReply::Arguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(GTK) && !PLATFORM(WPE) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragControllerActionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragControllerActionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformDragOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformDragOperationReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DragEndedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DragEndedReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(IOS_FAMILY) && ENABLE(DRAG_SUPPORT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestDragStartReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestDragStartReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAdditionalItemsForDragSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAdditionalItemsForDragSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertDroppedImagePlaceholdersReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertDroppedImagePlaceholdersReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertTextPlaceholderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertTextPlaceholderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoveTextPlaceholderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoveTextPlaceholderReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(MEDIA_STREAM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UserMediaAccessWasGrantedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UserMediaAccessWasGrantedReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestMediaPlaybackStateReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestMediaPlaybackStateReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PauseAllMediaPlaybackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllMediaPlaybackReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendAllMediaPlaybackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendAllMediaPlaybackReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResumeAllMediaPlaybackReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResumeAllMediaPlaybackReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_EndPrintingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrintingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_EndPrintingDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::EndPrintingDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ComputePagesForPrintingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ComputePagesForPrintingDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ComputePagesForPrintingDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawRectToImageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImageReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawRectToImageDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawRectToImageDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesToPDFReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDFReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesToPDFDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesToPDFDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingRectToSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingRectToSnapshotDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingRectToSnapshotDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshotDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
#endif
#if (PLATFORM(COCOA) && PLATFORM(IOS_FAMILY))
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToPDFiOSReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDFiOSReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToImageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToImageReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingPagesToSnapshotiOSReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingPagesToSnapshotiOSReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPrintingToSnapshotiOSReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPrintingToSnapshotiOSReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToPDFReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToPDFReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(GTK)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesForPrintingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrintingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawPagesForPrintingDuringDOMPrintOperationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawPagesForPrintingDuringDOMPrintOperationReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawToSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawToSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DrawFrameToSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DrawFrameToSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetMutedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetMutedReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StopMediaCaptureReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StopMediaCaptureReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResolveAccessibilityHitTestForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResolveAccessibilityHitTestForTestingReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformAccessibilitySearchInRemoteFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformAccessibilitySearchInRemoteFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContinueAccessibilitySearchInParentFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContinueAccessibilitySearchInParentFrameReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WindowAndViewFramesChangedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WindowAndViewFramesChangedReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AddDictationAlternativeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AddDictationAlternativeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DictationAlternativesAtSelectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DictationAlternativesAtSelectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HasMarkedTextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasMarkedTextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_IsMarkedTextRequiredForCompositionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::IsMarkedTextRequiredForCompositionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetMarkedRangeAsyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetMarkedRangeAsyncReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSelectedRangeAsyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSelectedRangeAsyncReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CharacterIndexForPointAsyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CharacterIndexForPointAsyncReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_FirstRectForCharacterRangeAsyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::FirstRectForCharacterRangeAsyncReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AttributedSubstringForCharacterRangeAsyncReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AttributedSubstringForCharacterRangeAsyncReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShouldAllowRemoveBackgroundReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldAllowRemoveBackgroundReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetBytecodeProfileReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetBytecodeProfileReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetSamplingProfilerOutputReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetSamplingProfilerOutputReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeRemoteSnapshotReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeRemoteSnapshotReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PerformHitTestForMouseEventReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PerformHitTestForMouseEventReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestActiveNowPlayingSessionInfoReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestActiveNowPlayingSessionInfoReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DidGetLoadDecisionForIconReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DidGetLoadDecisionForIconReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_URLSchemeTaskWillPerformRedirectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::URLSchemeTaskWillPerformRedirectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetIsSuspendedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetIsSuspendedReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SuspendWithFrameItemReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SuspendWithFrameItemReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RestoreWithFrameItemReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RestoreWithFrameItemReply::Arguments>(globalObject, decoder);
}
#if ENABLE(ATTACHMENT_ELEMENT)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_InsertAttachmentReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::InsertAttachmentReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateAttachmentAttributesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateAttachmentAttributesReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(APPLICATION_MANIFEST)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetApplicationManifestReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetApplicationManifestReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetTextFragmentMatchReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentMatchReply::Arguments>(globalObject, decoder);
}
#if ENABLE(PDF_PLUGIN) && PLATFORM(MAC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SavePDFReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SavePDFReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_OpenPDFWithPreviewReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::OpenPDFWithPreviewReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetLoadedSubresourceDomainsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetLoadedSubresourceDomainsReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(GTK) || PLATFORM(WPE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SendMessageToWebProcessExtensionWithReplyReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SendMessageToWebProcessExtensionWithReplyReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetRenderProcessInfoReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetRenderProcessInfoReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartTextManipulationsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartTextManipulationsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CompleteTextManipulationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompleteTextManipulationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetProcessDisplayNameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetProcessDisplayNameReply::Arguments>(globalObject, decoder);
}
#if ENABLE(APP_HIGHLIGHTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateAppHighlightInSelectedRangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateAppHighlightInSelectedRangeReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextFragmentDirectiveFromSelectionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextFragmentDirectiveFromSelectionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetTextFragmentRangesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetTextFragmentRangesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HandleWheelEventReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HandleWheelEventReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DispatchWheelEventWithoutScrollingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DispatchWheelEventWithoutScrollingReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LastNavigationWasAppInitiatedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LastNavigationWasAppInitiatedReply::Arguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_SESSION_COORDINATOR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateMediaSessionCoordinatorReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateMediaSessionCoordinatorReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(IMAGE_ANALYSIS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateWithTextRecognitionResultReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateWithTextRecognitionResultReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_NavigateServiceWorkerClientReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NavigateServiceWorkerClientReply::Arguments>(globalObject, decoder);
}
#if ENABLE(ACCESSIBILITY_ANIMATION_CONTROL)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PauseAllAnimationsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PauseAllAnimationsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_PlayAllAnimationsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::PlayAllAnimationsReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAllTextAndRectsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTextAndRectsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestTargetedElementReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestTargetedElementReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RequestAllTargetableElementsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RequestAllTargetableElementsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HasTextExtractionFilterRulesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HasTextExtractionFilterRulesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ApplyTextExtractionFilterReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ApplyTextExtractionFilterReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(IOS_FAMILY)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ShouldDismissKeyboardAfterTapAtPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ShouldDismissKeyboardAfterTapAtPointReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WRITING_TOOLS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillBeginWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillBeginWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProofreadingSessionDidReceiveSuggestionsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionDidReceiveSuggestionsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_WillEndWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::WillEndWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CompositionSessionDidReceiveTextWithReplacementRangeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CompositionSessionDidReceiveTextWithReplacementRangeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ProofreadingSessionSuggestionTextRectsInRootViewCoordinatesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ProofreadingSessionSuggestionTextRectsInRootViewCoordinatesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateTextVisibilityForActiveWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateTextVisibilityForActiveWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TextPreviewDataForActiveWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TextPreviewDataForActiveWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SetSelectionForActiveWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SetSelectionForActiveWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecorateTextReplacementsForActiveWritingToolsSessionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecorateTextReplacementsForActiveWritingToolsSessionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForTextAnimationIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextAnimationIDReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextAnimationIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextAnimationIDReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(WRITING_TOOLS) && ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_UpdateUnderlyingTextVisibilityForTextEffectIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::UpdateUnderlyingTextVisibilityForTextEffectIDReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForTextEffectIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForTextEffectIDReply::Arguments>(globalObject, decoder);
}
#endif
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateTextIndicatorForElementWithIDReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateTextIndicatorForElementWithIDReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_TakeSnapshotForTargetedElementReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::TakeSnapshotForTargetedElementReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ResetVisibilityAdjustmentsForTargetedElementsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ResetVisibilityAdjustmentsForTargetedElementsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_AdjustVisibilityForTargetedElementsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::AdjustVisibilityForTargetedElementsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_NumberOfVisibilityAdjustmentRectsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::NumberOfVisibilityAdjustmentRectsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewRectReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRectReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewRectsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewRectsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ContentsToRootViewPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ContentsToRootViewPointReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_RemoteDictionaryPopupInfoToRootViewReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::RemoteDictionaryPopupInfoToRootViewReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_HitTestAtPointReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::HitTestAtPointReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_LoadAndDecodeImageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::LoadAndDecodeImageReply::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetInformationFromImageDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetInformationFromImageDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_GetImageMetadataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::GetImageMetadataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_CreateBitmapsFromImageDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::CreateBitmapsFromImageDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_DecodeImageDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::DecodeImageDataReply::Arguments>(globalObject, decoder);
}
#endif
#if ENABLE(VIDEO_PRESENTATION_MODE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_StartPlayingPredominantVideoReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::StartPlayingPredominantVideoReply::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_SimulateClickOverFirstMatchingTextInViewportWithUserInteractionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::SimulateClickOverFirstMatchingTextInViewportWithUserInteractionReply::Arguments>(globalObject, decoder);
}
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebPage_ExitImmersiveReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebPage::ExitImmersiveReply::Arguments>(globalObject, decoder);
}
#endif

}

#endif

