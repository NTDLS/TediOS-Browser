/*
 * THIS FILE WAS AUTOMATICALLY GENERATED, DO NOT EDIT.
 *
 * Copyright (C) 2017-2023 Apple Inc. All rights reserved.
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
 * THIS SOFTWARE IS PROVIDED BY APPLE INC. AND ITS CONTRIBUTORS ``AS IS''
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL APPLE INC. OR ITS CONTRIBUTORS
 * BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF
 * THE POSSIBILITY OF SUCH DAMAGE.
 */

#include "config.h"
#include "WebPreferences.h"

#include "WebKit2Initialize.h"
#include "WebPreferencesDefinitions.h"
#include "WebPreferencesKeys.h"
#include <wtf/ExperimentalFeatureNames.h>
#include <wtf/NeverDestroyed.h>

namespace WebKit {

const Vector<RefPtr<API::Object>>& WebPreferences::features()
{
    InitializeWebKit2();
    static NeverDestroyed<Vector<RefPtr<API::Object>>> features(std::initializer_list<RefPtr<API::Object>> {
        API::Feature::create(""""_s, "JavaScriptCanOpenWindowsAutomatically"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_JavaScriptCanOpenWindowsAutomatically, false),
        API::Feature::create(""""_s, "JavaScriptMarkupEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_JavaScriptMarkupEnabled, false),
        API::Feature::create(""""_s, "AcceleratedCompositingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AcceleratedCompositingEnabled, false),
        API::Feature::create(""""_s, "AcceleratedCompositingForFixedPositionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AcceleratedCompositingForFixedPositionEnabled, false),
        API::Feature::create(""""_s, "WirelessPlaybackTargetAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WirelessPlaybackTargetAPIEnabled, false),
        API::Feature::create(""""_s, "LargeImageAsyncDecodingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LargeImageAsyncDecodingEnabled, false),
        API::Feature::create(""""_s, "WindowFocusRestricted"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WindowFocusRestricted, false),
        API::Feature::create(""""_s, "WebSocketEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WebSocketEnabled, false),
        API::Feature::create(""""_s, "AggressiveTileRetentionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AggressiveTileRetentionEnabled, false),
        API::Feature::create(""""_s, "AllowContentSecurityPolicySourceStarToMatchAnyProtocol"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowContentSecurityPolicySourceStarToMatchAnyProtocol, false),
        API::Feature::create(""""_s, "AllowFileAccessFromFileURLs"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowFileAccessFromFileURLs, false),
        API::Feature::create(""""_s, "AllowMultiElementImplicitSubmission"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowMultiElementImplicitSubmission, false),
        API::Feature::create(""""_s, "InvisibleAutoplayNotPermitted"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InvisibleAutoplayNotPermitted, false),
        API::Feature::create(""""_s, "LinkPreconnect"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LinkPreconnect, false),
        API::Feature::create(""""_s, "AllowTestOnlyIPC"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowTestOnlyIPC, false),
        API::Feature::create(""""_s, "AllowTestOnlyMockContentFilterIPC"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowTestOnlyMockContentFilterIPC, false),
        API::Feature::create(""""_s, "AllowTestOnlyOriginAccessAllowListIPC"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowTestOnlyOriginAccessAllowListIPC, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create(""""_s, "InterruptVideoOnPageVisibilityChangeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InterruptVideoOnPageVisibilityChangeEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create(""""_s, "InterruptAudioOnPageVisibilityChangeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InterruptAudioOnPageVisibilityChangeEnabled, false),
#endif
        API::Feature::create(""""_s, "LinkPreloadEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LinkPreloadEnabled, false),
        API::Feature::create(""""_s, "LoadDeferringEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LoadDeferringEnabled, false),
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        API::Feature::create(""""_s, "AllowsAirPlayForMediaPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowsAirPlayForMediaPlayback, false),
#endif
        API::Feature::create(""""_s, "AllowsInlineMediaPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowsInlineMediaPlayback, false),
        API::Feature::create(""""_s, "AllowsInlineMediaPlaybackAfterFullscreen"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowsInlineMediaPlaybackAfterFullscreen, false),
        API::Feature::create(""""_s, "AllowsPictureInPictureMediaPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create(""""_s, "AlternateFullScreenControlDesignEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AlternateFullScreenControlDesignEnabled, false),
#endif
        API::Feature::create(""""_s, "WebSecurityEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WebSecurityEnabled, false),
#if ENABLE(WEB_AUDIO)
        API::Feature::create(""""_s, "WebAudioEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WebAudioEnabled, false),
#endif
        API::Feature::create(""""_s, "AnimatedImageAsyncDecodingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AnimatedImageAsyncDecodingEnabled, false),
        API::Feature::create(""""_s, "WantsBalancedSetDefersLoadingBehavior"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_WantsBalancedSetDefersLoadingBehavior, false),
        API::Feature::create(""""_s, "InspectorSupportsShowingCertificate"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InspectorSupportsShowingCertificate, false),
        API::Feature::create(""""_s, "InspectorStartsAttached"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InspectorStartsAttached, false),
        API::Feature::create(""""_s, "AppleMailPaginationQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AppleMailPaginationQuirkEnabled, false),
#if ENABLE(APPLE_PAY)
        API::Feature::create(""""_s, "ApplePayCapabilityDisclosureAllowed"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ApplePayCapabilityDisclosureAllowed, false),
#endif
#if ENABLE(APPLE_PAY)
        API::Feature::create(""""_s, "ApplePayEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ApplePayEnabled, false),
#endif
        API::Feature::create(""""_s, "AsynchronousSpellCheckingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AsynchronousSpellCheckingEnabled, false),
        API::Feature::create(""""_s, "LoadsImagesAutomatically"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LoadsImagesAutomatically, false),
        API::Feature::create(""""_s, "AudioControlsScaleWithPageZoom"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::Media, """"_s, DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom, false),
        API::Feature::create(""""_s, "LowPowerVideoAudioBufferSizeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_LowPowerVideoAudioBufferSizeEnabled, false),
        API::Feature::create(""""_s, "AuthorAndUserStylesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AuthorAndUserStylesEnabled, false),
        API::Feature::create(""""_s, "VisualViewportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VisualViewportEnabled, false),
        API::Feature::create(""""_s, "AutomaticallyForceEnableScrollingIfNeededToRevealUI"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AutomaticallyForceEnableScrollingIfNeededToRevealUI, false),
#if ENABLE(VIDEO)
        API::Feature::create(""""_s, "VideoQualityIncludesDisplayCompositingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VideoQualityIncludesDisplayCompositingEnabled, false),
#endif
        API::Feature::create(""""_s, "VideoPresentationModeAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VideoPresentationModeAPIEnabled, false),
        API::Feature::create(""""_s, "BackspaceKeyNavigationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_BackspaceKeyNavigationEnabled, false),
        API::Feature::create(""""_s, "InlineMediaPlaybackRequiresPlaysInlineAttribute"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_InlineMediaPlaybackRequiresPlaysInlineAttribute, false),
#if ENABLE(MATHML)
        API::Feature::create(""""_s, "MathMLEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MathMLEnabled, false),
#endif
        API::Feature::create(""""_s, "VideoPresentationManagerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VideoPresentationManagerEnabled, false),
#if ENABLE(FULLSCREEN_API)
        API::Feature::create(""""_s, "VideoFullscreenRequiresElementFullscreen"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VideoFullscreenRequiresElementFullscreen, false),
#endif
#if ENABLE(VP9)
        API::Feature::create(""""_s, "VP9DecoderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_VP9DecoderEnabled, false),
#endif
#if HAVE(INCREMENTAL_PDF_APIS)
        API::Feature::create(""""_s, "IncrementalPDFLoadingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_IncrementalPDFLoadingEnabled, false),
#endif
        API::Feature::create(""""_s, "IncompleteImageBorderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_IncompleteImageBorderEnabled, false),
        API::Feature::create(""""_s, "MediaCapabilitiesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaCapabilitiesEnabled, false),
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS)
        API::Feature::create(""""_s, "MediaControlsContextMenusEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaControlsContextMenusEnabled, false),
#endif
        API::Feature::create(""""_s, "MediaControlsScaleWithPageZoom"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaControlsScaleWithPageZoom, false),
        API::Feature::create(""""_s, "MediaDataLoadsAutomatically"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaDataLoadsAutomatically, false),
        API::Feature::create(""""_s, "MediaPreloadingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaPreloadingEnabled, false),
        API::Feature::create(""""_s, "MediaUserGestureInheritsFromDocument"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MediaUserGestureInheritsFromDocument, false),
        API::Feature::create(""""_s, "MockCaptureDevicesPromptEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MockCaptureDevicesPromptEnabled, false),
        API::Feature::create(""""_s, "MockScrollbarsControllerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MockScrollbarsControllerEnabled, false),
        API::Feature::create(""""_s, "MockScrollbarsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_MockScrollbarsEnabled, false),
        API::Feature::create(""""_s, "HiddenPageCSSAnimationSuspensionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_HiddenPageCSSAnimationSuspensionEnabled, false),
        API::Feature::create(""""_s, "NeedsAdobeFrameReloadingQuirk"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_NeedsAdobeFrameReloadingQuirk, false),
        API::Feature::create(""""_s, "NeedsFrameNameFallbackToIdQuirk"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_NeedsFrameNameFallbackToIdQuirk, false),
        API::Feature::create(""""_s, "NeedsKeyboardEventDisambiguationQuirks"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_NeedsKeyboardEventDisambiguationQuirks, false),
#if PLATFORM(COCOA)
        API::Feature::create(""""_s, "PDFPluginEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PDFPluginEnabled, false),
#endif
#if PLATFORM(COCOA)
        API::Feature::create(""""_s, "PDFPluginHUDEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PDFPluginHUDEnabled, false),
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
        API::Feature::create(""""_s, "PDFPluginPageNumberIndicatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PDFPluginPageNumberIndicatorEnabled, false),
#endif
        API::Feature::create(""""_s, "PassiveTouchListenersAsDefaultOnDocument"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PassiveTouchListenersAsDefaultOnDocument, false),
        API::Feature::create(""""_s, "PasswordEchoEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PasswordEchoEnabled, false),
#if ENABLE(PICTURE_IN_PICTURE_API)
        API::Feature::create(""""_s, "PictureInPictureAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PictureInPictureAPIEnabled, false),
#endif
        API::Feature::create(""""_s, "PunchOutWhiteBackgroundsInDarkMode"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_PunchOutWhiteBackgroundsInDarkMode, false),
#if ENABLE(REQUIRES_PAGE_VISIBILITY_FOR_NOW_PLAYING)
        API::Feature::create(""""_s, "RequiresPageVisibilityForVideoToBeNowPlaying"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresPageVisibilityForVideoToBeNowPlaying, false),
#endif
        API::Feature::create(""""_s, "RequiresPageVisibilityToPlayAudio"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresPageVisibilityToPlayAudio, false),
#if USE(GSTREAMER)
        API::Feature::create(""""_s, "GStreamerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_GStreamerEnabled, false),
#endif
        API::Feature::create(""""_s, "RequiresUserGestureForAudioPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresUserGestureForAudioPlayback, false),
        API::Feature::create(""""_s, "RequiresUserGestureForMediaPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresUserGestureForMediaPlayback, false),
        API::Feature::create(""""_s, "RequiresUserGestureForVideoPlayback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresUserGestureForVideoPlayback, false),
        API::Feature::create(""""_s, "RequiresUserGestureToLoadVideo"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RequiresUserGestureToLoadVideo, false),
#if HAVE(RUBBER_BANDING)
        API::Feature::create(""""_s, "RubberBandingForSubScrollableRegionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_RubberBandingForSubScrollableRegionsEnabled, false),
#endif
        API::Feature::create(""""_s, "ForceWebGLUsesLowPower"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ForceWebGLUsesLowPower, false),
        API::Feature::create(""""_s, "ForceCompositingMode"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ForceCompositingMode, false),
        API::Feature::create(""""_s, "SelectTrailingWhitespaceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SelectTrailingWhitespaceEnabled, false),
#if ENABLE(SERVICE_CONTROLS)
        API::Feature::create(""""_s, "ServiceControlsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ServiceControlsEnabled, false),
#endif
        API::Feature::create(""""_s, "UsesSingleWebProcess"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UsesSingleWebProcess, false),
        API::Feature::create(""""_s, "ServiceWorkerEntitlementDisabledForTesting"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ServiceWorkerEntitlementDisabledForTesting, false),
        API::Feature::create(""""_s, "ShouldAllowUserInstalledFonts"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldAllowUserInstalledFonts, false),
        API::Feature::create(""""_s, "ShouldConvertInvalidURLsToBlank"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldConvertInvalidURLsToBlank, false),
        API::Feature::create(""""_s, "ShouldConvertPositionStyleOnCopy"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldConvertPositionStyleOnCopy, false),
        API::Feature::create(""""_s, "UsesEncodingDetector"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UsesEncodingDetector, false),
#if HAVE(APP_SSO)
        API::Feature::create(""""_s, "ExtensibleSSOEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ExtensibleSSOEnabled, false),
#endif
        API::Feature::create(""""_s, "ShouldDecidePolicyBeforeLoadingQuickLookPreview"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldDecidePolicyBeforeLoadingQuickLookPreview, false),
#if ENABLE(VIDEO)
        API::Feature::create(""""_s, "ShouldDisplayCaptions"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldDisplayCaptions, false),
#endif
        API::Feature::create(""""_s, "UsesBackForwardCache"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UsesBackForwardCache, false),
        API::Feature::create(""""_s, "CaretBrowsingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_CaretBrowsingEnabled, false),
        API::Feature::create(""""_s, "UseSystemAppearance"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UseSystemAppearance, false),
#if ENABLE(VIDEO)
        API::Feature::create(""""_s, "ShouldDisplaySubtitles"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldDisplaySubtitles, false),
#endif
#if ENABLE(VIDEO)
        API::Feature::create(""""_s, "ShouldDisplayTextDescriptions"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldDisplayTextDescriptions, false),
#endif
#if ENABLE(TEXT_AUTOSIZING)
        API::Feature::create(""""_s, "ShouldEnableTextAutosizingBoost"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldEnableTextAutosizingBoost, false),
#endif
        API::Feature::create(""""_s, "ShouldIgnoreMetaViewport"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldIgnoreMetaViewport, false),
        API::Feature::create(""""_s, "ColorFilterEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ColorFilterEnabled, false),
        API::Feature::create(""""_s, "UsePreHTML5ParserQuirks"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UsePreHTML5ParserQuirks, false),
        API::Feature::create(""""_s, "ShouldPrintBackgrounds"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldPrintBackgrounds, false),
        API::Feature::create(""""_s, "ShouldRespectImageOrientation"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldRespectImageOrientation, false),
        API::Feature::create(""""_s, "ShouldRestrictBaseURLSchemes"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldRestrictBaseURLSchemes, false),
        API::Feature::create(""""_s, "ShouldSuppressTextInputFromEditingDuringProvisionalNavigation"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldSuppressTextInputFromEditingDuringProvisionalNavigation, false),
        API::Feature::create(""""_s, "ShouldUseServiceWorkerShortTimeout"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShouldUseServiceWorkerShortTimeout, false),
        API::Feature::create(""""_s, "ShowsToolTipOverTruncatedText"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShowsToolTipOverTruncatedText, false),
#if ENABLE(CONTENT_CHANGE_OBSERVER)
        API::Feature::create(""""_s, "ContentChangeObserverEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ContentChangeObserverEnabled, false),
#endif
        API::Feature::create(""""_s, "ContentDispositionAttachmentSandboxEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ContentDispositionAttachmentSandboxEnabled, false),
        API::Feature::create(""""_s, "ShowsURLsInToolTipsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShowsURLsInToolTipsEnabled, false),
#if ENABLE(CONTEXT_MENU_QR_CODE_DETECTION)
        API::Feature::create(""""_s, "ContextMenuQRCodeDetectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ContextMenuQRCodeDetectionEnabled, false),
#endif
        API::Feature::create(""""_s, "ShrinksStandaloneImagesToFit"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShrinksStandaloneImagesToFit, false),
        API::Feature::create(""""_s, "SmartInsertDeleteEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SmartInsertDeleteEnabled, false),
#if ENABLE(MEDIA_SOURCE)
        API::Feature::create(""""_s, "SourceBufferChangeTypeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SourceBufferChangeTypeEnabled, false),
#endif
        API::Feature::create(""""_s, "UseImageDocumentForSubframePDF"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UseImageDocumentForSubframePDF, false),
#if ENABLE(ENCRYPTED_MEDIA)
        API::Feature::create(""""_s, "EncryptedMediaAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_EncryptedMediaAPIEnabled, false),
#endif
        API::Feature::create(""""_s, "SpatialNavigationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SpatialNavigationEnabled, false),
        API::Feature::create(""""_s, "EnableInheritURIQueryComponent"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_EnableInheritURIQueryComponent, false),
        API::Feature::create(""""_s, "Standalone"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_Standalone, false),
        API::Feature::create(""""_s, "SuppressesIncrementalRendering"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SuppressesIncrementalRendering, false),
        API::Feature::create(""""_s, "JavaScriptCanAccessClipboard"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_JavaScriptCanAccessClipboard, false),
        API::Feature::create(""""_s, "DOMPasteAllowed"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DOMPasteAllowed, false),
        API::Feature::create(""""_s, "DownloadAttributeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DownloadAttributeEnabled, false),
        API::Feature::create(""""_s, "TreatsAnyTextCSSLinkAsStylesheet"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TreatsAnyTextCSSLinkAsStylesheet, false),
        API::Feature::create(""""_s, "ThreadedScrollingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ThreadedScrollingEnabled, false),
        API::Feature::create(""""_s, "DatabasesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DatabasesEnabled, false),
        API::Feature::create(""""_s, "TextInteractionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TextInteractionEnabled, false),
#if PLATFORM(MAC)
        API::Feature::create(""""_s, "TextInputClientSelectionUpdatesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TextInputClientSelectionUpdatesEnabled, false),
#endif
        API::Feature::create(""""_s, "TextExtractionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TextExtractionEnabled, false),
#if ENABLE(TEXT_AUTOSIZING)
        API::Feature::create(""""_s, "TextAutosizingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TextAutosizingEnabled, false),
#endif
        API::Feature::create(""""_s, "TextAreasAreResizable"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TextAreasAreResizable, false),
        API::Feature::create(""""_s, "DeveloperExtrasEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DeveloperExtrasEnabled, false),
#if ENABLE(DEVICE_ORIENTATION)
        API::Feature::create(""""_s, "DeviceOrientationEventEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DeviceOrientationEventEnabled, false),
#endif
#if ENABLE(DEVICE_ORIENTATION)
        API::Feature::create(""""_s, "DeviceOrientationPermissionAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DeviceOrientationPermissionAPIEnabled, false),
#endif
        API::Feature::create(""""_s, "TemporaryTileCohortRetentionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TemporaryTileCohortRetentionEnabled, false),
        API::Feature::create(""""_s, "TelephoneNumberParsingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TelephoneNumberParsingEnabled, false),
        API::Feature::create(""""_s, "DisabledAdaptationsMetaTagEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DisabledAdaptationsMetaTagEnabled, false),
        API::Feature::create(""""_s, "TabsToLinks"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_TabsToLinks, false),
#if USE(SYSTEM_PREVIEW)
        API::Feature::create(""""_s, "SystemPreviewEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_SystemPreviewEnabled, false),
#endif
        API::Feature::create("::target-text pseudo-element"""_s, "TargetTextPseudoElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the ::target-text CSS pseudo-element"""_s, DEFAULT_VALUE_FOR_TargetTextPseudoElementEnabled, false),
        API::Feature::create(":open pseudo-class"""_s, "OpenPseudoClassEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the :open CSS pseudo-class"""_s, DEFAULT_VALUE_FOR_OpenPseudoClassEnabled, false),
        API::Feature::create("<input type=search> results=N attribute"""_s, "SearchInputResultsAttributeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable the legacy WebKit-only ::-webkit-search-results-button saved-searches dropdown opt-in"""_s, DEFAULT_VALUE_FOR_SearchInputResultsAttributeEnabled, false),
        API::Feature::create("<select> showPicker() method"""_s, "SelectShowPickerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable showPicker() method on <select>"""_s, DEFAULT_VALUE_FOR_SelectShowPickerEnabled, false),
        API::Feature::create("ARIA Live Regions in WebKit"""_s, "IsAriaLiveRegionManagementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Turn on ARIA live-region management within WebKit"""_s, DEFAULT_VALUE_FOR_IsAriaLiveRegionManagementEnabled, false),
#if HAVE(AVEXPERIENCECONTROLLER)
        API::Feature::create("AVExperienceController Fullscreen"""_s, "AVExperienceControllerFullscreenEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable fullscreen video via AVExperienceController"""_s, DEFAULT_VALUE_FOR_AVExperienceControllerFullscreenEnabled, false),
#endif
#if USE(AVFOUNDATION)
        API::Feature::create("AVFoundation"""_s, "AVFoundationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable AVFoundation"""_s, DEFAULT_VALUE_FOR_AVFoundationEnabled, false),
#endif
#if USE(CORE_IMAGE)
        API::Feature::create("Accelerated Filter Rendering"""_s, "AcceleratedFiltersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Accelerated CSS and SVG filter rendering"""_s, DEFAULT_VALUE_FOR_AcceleratedFiltersEnabled, false),
#endif
        API::Feature::create("AccessHandle API"""_s, "AccessHandleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::DOM, "Enable AccessHandle API"""_s, DEFAULT_VALUE_FOR_AccessHandleEnabled, false),
#if HAVE(UISCROLLVIEW_DECELERATION_TRACKING_BEHAVIOR)
        API::Feature::create("Adaptive Deceleration Tracking"""_s, "ScrollViewAdaptiveDecelerationTrackingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use adaptive deceleration tracking behavior for scroll views"""_s, DEFAULT_VALUE_FOR_ScrollViewAdaptiveDecelerationTrackingEnabled, false),
#endif
        API::Feature::create("Additional Testing APIs for DOM Objects"""_s, "DOMTestingAPIsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable additional testing APIs for DOM objects"""_s, DEFAULT_VALUE_FOR_DOMTestingAPIsEnabled, false),
        API::Feature::create("Allow Media Content Types Requirining Hardware As Fallback"""_s, "AllowMediaContentTypesRequiringHardwareSupportAsFallback"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Allow Media Content Types Requirining Hardware As Fallback"""_s, DEFAULT_VALUE_FOR_AllowMediaContentTypesRequiringHardwareSupportAsFallback, false),
        API::Feature::create("Allow Privacy-Sensitive Operations in Non-Persistent Data Stores"""_s, "AllowPrivacySensitiveOperationsInNonPersistentDataStores"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Allow Privacy-Sensitive Operations in Non-Persistent Data Stores"""_s, DEFAULT_VALUE_FOR_AllowPrivacySensitiveOperationsInNonPersistentDataStores, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Allow Viewport Shrink to Fit Content"""_s, "AllowViewportShrinkToFitContent"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Allow the viewport shrink to fit content heuristic when appropriate"""_s, DEFAULT_VALUE_FOR_AllowViewportShrinkToFitContent, false),
#endif
#if ENABLE(WEBGL)
        API::Feature::create("Allow WebGL in Web Workers"""_s, "AllowWebGLInWorkers"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_AllowWebGLInWorkers, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Allow per media element speaker device selection"""_s, "PerElementSpeakerSelectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Allow per media element speaker device selection"""_s, DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled, false),
#endif
        API::Feature::create("Allow requesting CommitLayerTree before the previous has completed"""_s, "AllowMultipleCommitLayerTreePending"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Allow requesting CommitLayerTree before the previous has completed"""_s, DEFAULT_VALUE_FOR_AllowMultipleCommitLayerTreePending, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Allow selection of speaker device without related microphone"""_s, "ExposeSpeakersWithoutMicrophoneEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Allow selection of speaker device without related microphone"""_s, DEFAULT_VALUE_FOR_ExposeSpeakersWithoutMicrophoneEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Allow speaker device selection"""_s, "ExposeSpeakersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Allow speaker device selection"""_s, DEFAULT_VALUE_FOR_ExposeSpeakersEnabled, false),
#endif
        API::Feature::create("Allow top navigation to data: URLs"""_s, "AllowTopNavigationToDataURLs"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_AllowTopNavigationToDataURLs, false),
        API::Feature::create("Allow universal access from file: URLs"""_s, "AllowUniversalAccessFromFileURLs"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Security, """"_s, DEFAULT_VALUE_FOR_AllowUniversalAccessFromFileURLs, false),
#if ENABLE(WEB_ARCHIVE)
        API::Feature::create("Always allow loading local Web Archive"""_s, "AlwaysAllowLocalWebarchive"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable always allowing loading local Web Archive"""_s, DEFAULT_VALUE_FOR_AlwaysAllowLocalWebarchive, false),
#endif
#if ENABLE(VP9)
        API::Feature::create("Always enable VPx software decoders"""_s, "SWVPDecodersAlwaysEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Always enable VPx software decoders"""_s, DEFAULT_VALUE_FOR_SWVPDecodersAlwaysEnabled, false),
#endif
#if ENABLE(TOUCH_EVENT_REGIONS)
        API::Feature::create("Always use touch event regions"""_s, "AlwaysUseTouchEventRegions"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use touch event regions regardless of site isolation enablement"""_s, DEFAULT_VALUE_FOR_AlwaysUseTouchEventRegions, false),
#endif
        API::Feature::create("Animation Triggers"""_s, "AnimationTriggersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Animation, "Support for the timeline-trigger, animation-trigger and event-trigger CSS properties"""_s, DEFAULT_VALUE_FOR_AnimationTriggersEnabled, false),
        API::Feature::create("App Badge"""_s, "AppBadgeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable App Badge"""_s, DEFAULT_VALUE_FOR_AppBadgeEnabled, false),
#if ENABLE(APP_HIGHLIGHTS)
        API::Feature::create("App Highlights"""_s, "AppHighlightsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::CSS, "Enable App Highlights"""_s, DEFAULT_VALUE_FOR_AppHighlightsEnabled, false),
#endif
#if PLATFORM(MAC)
        API::Feature::create("AppKit Gestures"""_s, "UseAppKitGestures"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use AppKit Gestures"""_s, DEFAULT_VALUE_FOR_UseAppKitGestures, false),
#endif
        API::Feature::create("Async Frame Scrolling"""_s, "AsyncFrameScrollingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Perform frame scrolling off the main thread"""_s, DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled, false),
        API::Feature::create("Async Overflow Scrolling"""_s, "AsyncOverflowScrollingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Perform overflow scrolling off the main thread"""_s, DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled, false),
        API::Feature::create("Async Stack Traces"""_s, "AsyncStackTraceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Enable async stack traces"""_s, DEFAULT_VALUE_FOR_AsyncStackTraceEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Async UIKit Interactions"""_s, "UseAsyncUIKitInteractions"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use Async UIKit Interactions"""_s, DEFAULT_VALUE_FOR_UseAsyncUIKitInteractions, false),
#endif
        API::Feature::create("Async clipboard API"""_s, "AsyncClipboardAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable the async clipboard API"""_s, DEFAULT_VALUE_FOR_AsyncClipboardAPIEnabled, false),
#if ENABLE(ATTACHMENT_ELEMENT)
        API::Feature::create("Attachment Element"""_s, "AttachmentElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Allow the insertion of attachment elements"""_s, DEFAULT_VALUE_FOR_AttachmentElementEnabled, false),
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
        API::Feature::create("Attachment wide-layout styling"""_s, "AttachmentWideLayoutEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Use horizontal wide-layout attachment style, requires Attachment Element"""_s, DEFAULT_VALUE_FOR_AttachmentWideLayoutEnabled, false),
#endif
#if ENABLE(VIDEO)
        API::Feature::create("Audio descriptions for video - Extended"""_s, "ExtendedAudioDescriptionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable extended audio descriptions for video"""_s, DEFAULT_VALUE_FOR_ExtendedAudioDescriptionsEnabled, false),
#endif
#if ENABLE(VIDEO)
        API::Feature::create("Audio descriptions for video - Standard"""_s, "AudioDescriptionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable standard audio descriptions for video"""_s, DEFAULT_VALUE_FOR_AudioDescriptionsEnabled, false),
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        API::Feature::create("AudioSession API"""_s, "DOMAudioSessionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable AudioSession API"""_s, DEFAULT_VALUE_FOR_DOMAudioSessionEnabled, false),
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        API::Feature::create("AudioSession full API"""_s, "DOMAudioSessionFullEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable AudioSession full API"""_s, DEFAULT_VALUE_FOR_DOMAudioSessionFullEnabled, false),
#endif
        API::Feature::create("Automatically Adjust View Scale"""_s, "AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Automatically Adjust View Scale to Fit Min. Effective Device Width"""_s, DEFAULT_VALUE_FOR_AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth, false),
#if PLATFORM(WPE)
        API::Feature::create("Back/Forward Cache with Media"""_s, "BackForwardCacheWithMediaEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable back/forward cache for pages with media"""_s, DEFAULT_VALUE_FOR_BackForwardCacheWithMediaEnabled, false),
#endif
        API::Feature::create("Beacon API"""_s, "BeaconAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Beacon API"""_s, DEFAULT_VALUE_FOR_BeaconAPIEnabled, false),
        API::Feature::create("Bidi Content Aware Paste"""_s, "BidiContentAwarePasteEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Bidi content aware paste"""_s, DEFAULT_VALUE_FOR_BidiContentAwarePasteEnabled, false),
        API::Feature::create("BigInt Math Methods"""_s, "BigIntMathMethodsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable BigInt math helper methods."""_s, DEFAULT_VALUE_FOR_BigIntMathMethodsEnabled, false),
        API::Feature::create("BroadcastChannel API"""_s, "BroadcastChannelEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "BroadcastChannel API"""_s, DEFAULT_VALUE_FOR_BroadcastChannelEnabled, false),
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
        API::Feature::create("Built-In Web Notifications"""_s, "BuiltInNotificationsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable built-in WebKit managed notifications"""_s, DEFAULT_VALUE_FOR_BuiltInNotificationsEnabled, false),
#endif
        API::Feature::create("CSS -internal-auto-base() in author sheet"""_s, "CSSInternalAutoBaseParsingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::CSS, "Enable parsing -internal-auto-base() in author sheet"""_s, DEFAULT_VALUE_FOR_CSSInternalAutoBaseParsingEnabled, false),
        API::Feature::create("CSS 3D Transform Interoperability for backface-visibility"""_s, "CSS3DTransformBackfaceVisibilityInteroperabilityEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable 3D transform behavior for backface-visibility that is specification-compliant but backwards incompatible"""_s, DEFAULT_VALUE_FOR_CSS3DTransformBackfaceVisibilityInteroperabilityEnabled, false),
        API::Feature::create("CSS ::picker() pseudo-element"""_s, "CSSPickerPseudoElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::CSS, "Enable the CSS ::picker() pseudo-element"""_s, DEFAULT_VALUE_FOR_CSSPickerPseudoElementEnabled, false),
        API::Feature::create("CSS @counter-style <image> symbols"""_s, "CSSCounterStyleAtRuleImageSymbolsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for <image> symbols in CSS @counter-style rules"""_s, DEFAULT_VALUE_FOR_CSSCounterStyleAtRuleImageSymbolsEnabled, false),
        API::Feature::create("CSS @font-face metric override descriptors"""_s, "CSSFontFaceMetricOverrideDescriptorsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable CSS @font-face metric override descriptors"""_s, DEFAULT_VALUE_FOR_CSSFontFaceMetricOverrideDescriptorsEnabled, false),
        API::Feature::create("CSS @function"""_s, "CSSFunctionAtRuleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS @function rule"""_s, DEFAULT_VALUE_FOR_CSSFunctionAtRuleEnabled, false),
        API::Feature::create("CSS Accent Color"""_s, "AccentColorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable accent-color CSS property"""_s, DEFAULT_VALUE_FOR_AccentColorEnabled, false),
        API::Feature::create("CSS Anchor Positioning"""_s, "CSSAnchorPositioningEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS Anchor Positioning"""_s, DEFAULT_VALUE_FOR_CSSAnchorPositioningEnabled, false),
        API::Feature::create("CSS Input Security"""_s, "CSSInputSecurityEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable input-security CSS property"""_s, DEFAULT_VALUE_FOR_CSSInputSecurityEnabled, false),
        API::Feature::create("CSS Overscroll Behavior"""_s, "OverscrollBehaviorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS overscroll-behavior"""_s, DEFAULT_VALUE_FOR_OverscrollBehaviorEnabled, false),
        API::Feature::create("CSS Painting API"""_s, "CSSPaintingAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the CSS Painting API"""_s, DEFAULT_VALUE_FOR_CSSPaintingAPIEnabled, false),
        API::Feature::create("CSS Rhythmic Sizing"""_s, "CSSRhythmicSizingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable CSS Rhythmic Sizing properties"""_s, DEFAULT_VALUE_FOR_CSSRhythmicSizingEnabled, false),
        API::Feature::create("CSS Ruby Display Types in Author Styles"""_s, "CSSRubyDisplayTypesInAuthorStylesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::CSS, "Enable CSS Ruby Display types in author styles"""_s, DEFAULT_VALUE_FOR_CSSRubyDisplayTypesInAuthorStylesEnabled, false),
        API::Feature::create("CSS Scroll Anchoring"""_s, "CSSScrollAnchoringEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS Scroll Anchoring"""_s, DEFAULT_VALUE_FOR_CSSScrollAnchoringEnabled, false),
        API::Feature::create("CSS Scroll State Container Queries"""_s, "CSSScrollStateContainerQueriesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable scroll-state value for container-type CSS property"""_s, DEFAULT_VALUE_FOR_CSSScrollStateContainerQueriesEnabled, false),
#if ENABLE(CSS_SELECTOR_JIT)
        API::Feature::create("CSS Selector JIT Compiler"""_s, "CSSSelectorJITCompilerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::CSS, "Enable the JIT compiler for CSS selectors"""_s, DEFAULT_VALUE_FOR_CSSSelectorJITCompilerEnabled, false),
#endif
        API::Feature::create("CSS Spring Animations"""_s, "SpringTimingFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::CSS, "CSS Spring Animation prototype"""_s, DEFAULT_VALUE_FOR_SpringTimingFunctionEnabled, false),
        API::Feature::create("CSS Tree Counting Functions"""_s, "CSSTreeCountingFunctionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 tree counting functions sibling-count() and sibling-index()"""_s, DEFAULT_VALUE_FOR_CSSTreeCountingFunctionsEnabled, false),
        API::Feature::create("CSS Typed OM: Color Support"""_s, "CSSTypedOMColorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the CSS Typed OM Color support"""_s, DEFAULT_VALUE_FOR_CSSTypedOMColorEnabled, false),
        API::Feature::create("CSS URL Modifiers"""_s, "CSSURLModifiersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 URL modifiers"""_s, DEFAULT_VALUE_FOR_CSSURLModifiersEnabled, false),
        API::Feature::create("CSS URL Modifiers: integrity()"""_s, "CSSURLIntegrityModifierEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 URL integrity() modifier"""_s, DEFAULT_VALUE_FOR_CSSURLIntegrityModifierEnabled, false),
        API::Feature::create("CSS Unprefixed Backdrop Filter"""_s, "CSSUnprefixedBackdropFilterEnabled"_s, API::FeatureConstant<API::FeatureStatus::Backdropfilter_feature_status>{}, API::FeatureCategory::CSS, "Enable unprefixed backdrop-filter CSS property"""_s, DEFAULT_VALUE_FOR_CSSUnprefixedBackdropFilterEnabled, false),
        API::Feature::create("CSS appearance: base"""_s, "CSSAppearanceBaseEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable base value for CSS appearance"""_s, DEFAULT_VALUE_FOR_CSSAppearanceBaseEnabled, false),
        API::Feature::create("CSS attr() substitution function"""_s, "CSSAttrSubstitutionFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS Values 5 attr() arbitrary substitution function"""_s, DEFAULT_VALUE_FOR_CSSAttrSubstitutionFunctionEnabled, false),
        API::Feature::create("CSS axis relative keywords in <position>"""_s, "CSSAxisRelativePositionKeywordsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 axis relative keywords in <position>"""_s, DEFAULT_VALUE_FOR_CSSAxisRelativePositionKeywordsEnabled, false),
        API::Feature::create("CSS baseline-source"""_s, "CSSBaselineSourceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable CSS baseline-source"""_s, DEFAULT_VALUE_FOR_CSSBaselineSourceEnabled, false),
        API::Feature::create("CSS calc-mix()"""_s, "CSSCalcMixEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for CSS calc-mix()"""_s, DEFAULT_VALUE_FOR_CSSCalcMixEnabled, false),
        API::Feature::create("CSS color-layers()"""_s, "CSSColorLayersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable support for CSS color-layers()"""_s, DEFAULT_VALUE_FOR_CSSColorLayersEnabled, false),
        API::Feature::create("CSS content on ::marker"""_s, "CSSMarkerContentEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the content property on the ::marker pseudo-element"""_s, DEFAULT_VALUE_FOR_CSSMarkerContentEnabled, false),
        API::Feature::create("CSS corner-shape property"""_s, "CSSCornerShapeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS corner-shape property"""_s, DEFAULT_VALUE_FOR_CSSCornerShapeEnabled, false),
        API::Feature::create("CSS d property"""_s, "CSSDPropertyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable support for the CSS d property and SVG d presentation attribute"""_s, DEFAULT_VALUE_FOR_CSSDPropertyEnabled, false),
        API::Feature::create("CSS display: grid-lanes"""_s, "GridLanesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS display: grid-lanes"""_s, DEFAULT_VALUE_FOR_GridLanesEnabled, false),
        API::Feature::create("CSS dynamic-range-limit-mix()"""_s, "CSSDynamicRangeLimitMixEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS dynamic-range-limit-mix(), but animation stays unsupported"""_s, DEFAULT_VALUE_FOR_CSSDynamicRangeLimitMixEnabled, false),
        API::Feature::create("CSS dynamic-range-limit: constrained"""_s, "CSSConstrainedDynamicRangeLimitEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS dynamic-range-limit value constrained"""_s, DEFAULT_VALUE_FOR_CSSConstrainedDynamicRangeLimitEnabled, false),
        API::Feature::create("CSS field-sizing property"""_s, "CSSFieldSizingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable field-sizing CSS property"""_s, DEFAULT_VALUE_FOR_CSSFieldSizingEnabled, false),
        API::Feature::create("CSS font-synthesis-style: oblique-only"""_s, "CSSFontSynthesisStyleObliqueOnlyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable the oblique-only value for the font-synthesis-style CSS property"""_s, DEFAULT_VALUE_FOR_CSSFontSynthesisStyleObliqueOnlyEnabled, false),
        API::Feature::create("CSS font-variant-emoji property"""_s, "CSSFontVariantEmojiEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable the font-variant-emoji CSS property"""_s, DEFAULT_VALUE_FOR_CSSFontVariantEmojiEnabled, false),
        API::Feature::create("CSS ident() function"""_s, "CSSIdentFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the CSS Values 5 ident() function"""_s, DEFAULT_VALUE_FOR_CSSIdentFunctionEnabled, false),
        API::Feature::create("CSS if() function"""_s, "CSSIfFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable CSS Values 5 if() conditional substitution function"""_s, DEFAULT_VALUE_FOR_CSSIfFunctionEnabled, false),
        API::Feature::create("CSS line-clamp"""_s, "CSSLineClampEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enable CSS line-clamp"""_s, DEFAULT_VALUE_FOR_CSSLineClampEnabled, false),
        API::Feature::create("CSS line-fit-edge"""_s, "CSSLineFitEdgeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::CSS, "Enable CSS line-fit-edge"""_s, DEFAULT_VALUE_FOR_CSSLineFitEdgeEnabled, false),
        API::Feature::create("CSS math-depth"""_s, "CSSMathDepthEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for math-depth from MathML Core."""_s, DEFAULT_VALUE_FOR_CSSMathDepthEnabled, false),
        API::Feature::create("CSS object-view-box property"""_s, "CSSObjectViewBoxEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS object-view-box property"""_s, DEFAULT_VALUE_FOR_CSSObjectViewBoxEnabled, false),
        API::Feature::create("CSS overflow-clip-margin"""_s, "CSSOverflowClipMarginEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable CSS overflow-clip-margin"""_s, DEFAULT_VALUE_FOR_CSSOverflowClipMarginEnabled, false),
        API::Feature::create("CSS random()"""_s, "CSSRandomFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 random()"""_s, DEFAULT_VALUE_FOR_CSSRandomFunctionEnabled, false),
        API::Feature::create("CSS random-item()"""_s, "CSSRandomItemFunctionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable support for CSS Values and Units Module Level 5 random-item()"""_s, DEFAULT_VALUE_FOR_CSSRandomItemFunctionEnabled, false),
        API::Feature::create("CSS scrollbar-color property"""_s, "CSSScrollbarColorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable scrollbar-color CSS property"""_s, DEFAULT_VALUE_FOR_CSSScrollbarColorEnabled, false),
        API::Feature::create("CSS scrollbar-gutter property"""_s, "CSSScrollbarGutterEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable scrollbar-gutter CSS property"""_s, DEFAULT_VALUE_FOR_CSSScrollbarGutterEnabled, false),
        API::Feature::create("CSS scrollbar-width property"""_s, "CSSScrollbarWidthEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable scrollbar-width CSS property"""_s, DEFAULT_VALUE_FOR_CSSScrollbarWidthEnabled, false),
        API::Feature::create("CSS text-decoration-inset property"""_s, "CSSTextDecorationInsetEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the text-decoration-inset property, defined in CSS Text Decoration 4"""_s, DEFAULT_VALUE_FOR_CSSTextDecorationInsetEnabled, false),
        API::Feature::create("CSS text-decoration-line: spelling-error/grammar-error"""_s, "CSSTextDecorationLineErrorValues"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable support for spelling-error and grammar-error values on text-decoration-line"""_s, DEFAULT_VALUE_FOR_CSSTextDecorationLineErrorValues, false),
        API::Feature::create("CSS text-group-align property"""_s, "CSSTextGroupAlignEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable text-group-align CSS property"""_s, DEFAULT_VALUE_FOR_CSSTextGroupAlignEnabled, false),
        API::Feature::create("CSS text-justify property"""_s, "CSSTextJustifyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the property text-justify, defined in CSS Text 3"""_s, DEFAULT_VALUE_FOR_CSSTextJustifyEnabled, false),
        API::Feature::create("CSS text-spacing-trim property"""_s, "CSSTextSpacingTrimEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the property text-spacing-trim, defined in CSS Text 4"""_s, DEFAULT_VALUE_FOR_CSSTextSpacingTrimEnabled, false),
        API::Feature::create("CSS text-transform: math-auto"""_s, "CSSTextTransformMathAutoEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the math-auto text transform."""_s, DEFAULT_VALUE_FOR_CSSTextTransformMathAutoEnabled, false),
        API::Feature::create("CSS text-wrap: pretty"""_s, "CSSTextWrapPrettyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the pretty value for text-wrap-style"""_s, DEFAULT_VALUE_FOR_CSSTextWrapPrettyEnabled, false),
#if HAVE(CORE_ANIMATION_SEPARATED_LAYERS)
        API::Feature::create("CSS transform-style: separated"""_s, "CSSTransformStyleSeparatedEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable transform-style: separated property to access the separated graphics layer"""_s, DEFAULT_VALUE_FOR_CSSTransformStyleSeparatedEnabled, false),
#endif
        API::Feature::create("CSS white-space-trim property"""_s, "CSSWhiteSpaceTrimEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the property white-space-trim, defined in CSS Text 4"""_s, DEFAULT_VALUE_FOR_CSSWhiteSpaceTrimEnabled, false),
        API::Feature::create("CSS wrap-inside property"""_s, "CSSWrapInsideEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable the wrap-inside property, defined in CSS Text 4"""_s, DEFAULT_VALUE_FOR_CSSWrapInsideEnabled, false),
        API::Feature::create("Cache API"""_s, "CacheAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Cache API"""_s, DEFAULT_VALUE_FOR_CacheAPIEnabled, false),
        API::Feature::create("Canvas Color Spaces"""_s, "CanvasColorSpaceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable use of predefined canvas color spaces"""_s, DEFAULT_VALUE_FOR_CanvasColorSpaceEnabled, false),
        API::Feature::create("Canvas Color Types and ImageData Pixel Formats"""_s, "CanvasColorTypeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Allow different color types and pixel formats in 2D canvas"""_s, DEFAULT_VALUE_FOR_CanvasColorTypeEnabled, false),
        API::Feature::create("Canvas Filters"""_s, "CanvasFiltersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Canvas Filters"""_s, DEFAULT_VALUE_FOR_CanvasFiltersEnabled, false),
        API::Feature::create("Canvas Layers"""_s, "CanvasLayersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable Canvas Layers"""_s, DEFAULT_VALUE_FOR_CanvasLayersEnabled, false),
#if USE(CA) || USE(SKIA)
        API::Feature::create("Canvas uses accelerated drawing"""_s, "CanvasUsesAcceleratedDrawing"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_CanvasUsesAcceleratedDrawing, false),
#endif
#if ENABLE(VIDEO)
        API::Feature::create("Caption Display Settings API"""_s, "CaptionDisplaySettingsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable Caption Display Settings API"""_s, DEFAULT_VALUE_FOR_CaptionDisplaySettingsEnabled, false),
#endif
        API::Feature::create("Child Process Debuggability"""_s, "ChildProcessDebuggabilityEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable stopping child processes with a debugger"""_s, DEFAULT_VALUE_FOR_ChildProcessDebuggabilityEnabled, false),
        API::Feature::create("Clear-Site-Data HTTP Header"""_s, "ClearSiteDataHTTPHeaderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Networking, "Enable Clear-Site-Data HTTP Header support"""_s, DEFAULT_VALUE_FOR_ClearSiteDataHTTPHeaderEnabled, false),
        API::Feature::create("Clear-Site-Data: 'executionContexts' support"""_s, "ClearSiteDataExecutionContextsSupportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Networking, "Enable Clear-Site-Data: 'executionContexts' support"""_s, DEFAULT_VALUE_FOR_ClearSiteDataExecutionContextsSupportEnabled, false),
        API::Feature::create("Close Watcher API"""_s, "CloseWatcherEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable Close Watcher API including dialog closedby attribute"""_s, DEFAULT_VALUE_FOR_CloseWatcherEnabled, false),
        API::Feature::create("Color Inputs"""_s, "InputTypeColorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable input elements of type color"""_s, DEFAULT_VALUE_FOR_InputTypeColorEnabled, false),
        API::Feature::create("Compositing borders visible"""_s, "CompositingBordersVisible"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_CompositingBordersVisible, false),
        API::Feature::create("Compositing repaint counters visible"""_s, "CompositingRepaintCountersVisible"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_CompositingRepaintCountersVisible, false),
        API::Feature::create("Compression Stream API"""_s, "CompressionStreamEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Compression Stream API"""_s, DEFAULT_VALUE_FOR_CompressionStreamEnabled, false),
        API::Feature::create("Consistent Query Parameter Filtering Internal"""_s, "ConsistentQueryParameterFilteringInternalQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable internal consistent query parameter filtering"""_s, DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringInternalQuirkEnabled, false),
        API::Feature::create("Consistent Query Parameter Filtering"""_s, "ConsistentQueryParameterFilteringQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable consistent query parameter filtering"""_s, DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringQuirkEnabled, false),
        API::Feature::create("Contact Picker API"""_s, "ContactPickerAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable the Contact Picker API"""_s, DEFAULT_VALUE_FOR_ContactPickerAPIEnabled, false),
        API::Feature::create("Content Inset Background Fill"""_s, "ContentInsetBackgroundFillEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Fill content insets with background colors"""_s, DEFAULT_VALUE_FOR_ContentInsetBackgroundFillEnabled, false),
        API::Feature::create("Cookie Store API CookieStoreManager"""_s, "CookieStoreManagerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable Cookie Store API CookieStoreManager which controls cookie change subscriptions for Service Workers"""_s, DEFAULT_VALUE_FOR_CookieStoreManagerEnabled, false),
        API::Feature::create("Cookie Store API"""_s, "CookieStoreAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Cookie Store API"""_s, DEFAULT_VALUE_FOR_CookieStoreAPIEnabled, false),
        API::Feature::create("Cookies Enabled"""_s, "CookieEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_CookieEnabled, false),
#if PLATFORM(MAC)
        API::Feature::create("Correct key event ordering with composition events"""_s, "InputMethodUsesCorrectKeyEventOrder"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_InputMethodUsesCorrectKeyEventOrder, false),
#endif
        API::Feature::create("Cross-Origin-Embedder-Policy (COEP) header"""_s, "CrossOriginEmbedderPolicyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Support for Cross-Origin-Embedder-Policy (COEP) header"""_s, DEFAULT_VALUE_FOR_CrossOriginEmbedderPolicyEnabled, false),
        API::Feature::create("Cross-Origin-Opener-Policy (COOP) header"""_s, "CrossOriginOpenerPolicyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Support for Cross-Origin-Opener-Policy (COOP) header"""_s, DEFAULT_VALUE_FOR_CrossOriginOpenerPolicyEnabled, false),
        API::Feature::create("Custom pasteboard data"""_s, "CustomPasteboardDataEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable custom clipboard types and better security model for clipboard API."""_s, DEFAULT_VALUE_FOR_CustomPasteboardDataEnabled, false),
        API::Feature::create("DOM Paste Access Requests"""_s, "DOMPasteAccessRequestsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable DOM Paste Access Requests"""_s, DEFAULT_VALUE_FOR_DOMPasteAccessRequestsEnabled, false),
        API::Feature::create("DOM moveBefore()"""_s, "MoveBeforeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_MoveBeforeEnabled, false),
        API::Feature::create("DOM mutation events"""_s, "MutationEventsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_MutationEventsEnabled, false),
        API::Feature::create("DOM timer throttling enabled"""_s, "DOMTimersThrottlingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DOMTimersThrottlingEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("DTTZ also when root"""_s, "ZoomOnDoubleTapWhenRoot"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Double taps zoom, even if we dispatched a click on the root nodes"""_s, DEFAULT_VALUE_FOR_ZoomOnDoubleTapWhenRoot, false),
#endif
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("DTTZ always"""_s, "AlwaysZoomOnDoubleTap"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Double taps zoom, even if we dispatched a click anywhere"""_s, DEFAULT_VALUE_FOR_AlwaysZoomOnDoubleTap, false),
#endif
        API::Feature::create("Data Transfer Items"""_s, "DataTransferItemsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enables DataTransferItem in the clipboard API"""_s, DEFAULT_VALUE_FOR_DataTransferItemsEnabled, false),
        API::Feature::create("DataList Element"""_s, "DataListElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable datalist elements"""_s, DEFAULT_VALUE_FOR_DataListElementEnabled, false),
        API::Feature::create("Date Input"""_s, "InputTypeDateEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable input elements of type date"""_s, DEFAULT_VALUE_FOR_InputTypeDateEnabled, false),
        API::Feature::create("Date/Time inputs have editable components"""_s, "DateTimeInputsEditableComponentsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable multiple editable components in date/time inputs"""_s, DEFAULT_VALUE_FOR_DateTimeInputsEditableComponentsEnabled, false),
#if ENABLE(DECLARATIVE_WEB_PUSH)
        API::Feature::create("Declarative Web Push"""_s, "DeclarativeWebPush"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Declarative Web Push"""_s, DEFAULT_VALUE_FOR_DeclarativeWebPush, false),
#endif
        API::Feature::create("Deprecate legacy mathvariant"""_s, "CoreMathMLDeprecateLegacyMathvariant"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Align the mathvariant attribute with MathML Core, disabling all variants except italic."""_s, DEFAULT_VALUE_FOR_CoreMathMLDeprecateLegacyMathvariant, false),
        API::Feature::create("Deprecation Reporting"""_s, "DeprecationReportingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable Deprecation Reporting"""_s, DEFAULT_VALUE_FOR_DeprecationReportingEnabled, false),
#if ENABLE(MEDIA_SOURCE)
        API::Feature::create("Detachable Media Source"""_s, "DetachableMediaSourceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Media, "Detachable Media Source API"""_s, DEFAULT_VALUE_FOR_DetachableMediaSourceEnabled, false),
#endif
        API::Feature::create("Diagnostic logging enabled"""_s, "DiagnosticLoggingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DiagnosticLoggingEnabled, false),
#if ENABLE(WEB_AUTHN)
        API::Feature::create("Digital Credentials API"""_s, "DigitalCredentialsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the Digital Credentials API"""_s, DEFAULT_VALUE_FOR_DigitalCredentialsEnabled, false),
#endif
        API::Feature::create("Directory Upload"""_s, "DirectoryUploadEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "input.webkitdirectory / dataTransferItem.webkitGetAsEntry()"""_s, DEFAULT_VALUE_FOR_DirectoryUploadEnabled, false),
        API::Feature::create("Disable Full 3rd-Party Cookie Blocking (ITP)"""_s, "IsThirdPartyCookieBlockingDisabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Disable full third-party cookie blocking when Intelligent Tracking Prevention is enabled"""_s, DEFAULT_VALUE_FOR_IsThirdPartyCookieBlockingDisabled, false),
        API::Feature::create("Disable Removal of Non-Cookie Data After 7 Days of No User Interaction (ITP)"""_s, "IsFirstPartyWebsiteDataRemovalDisabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Disable removal of all non-cookie website data after seven days of no user interaction when Intelligent Tracking Prevention is enabled"""_s, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalDisabled, false),
        API::Feature::create("Disable anonymous block generation"""_s, "AnonymousBlockGenerationDisabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::CSS, "Disable anonymous block generation for mixed blocks"""_s, DEFAULT_VALUE_FOR_AnonymousBlockGenerationDisabled, false),
        API::Feature::create("Disable href attribute on MathML elements"""_s, "MathMLDisableHrefOnNonAnchorElement"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "The only MathML element on which href is allowed is <a>."""_s, DEFAULT_VALUE_FOR_MathMLDisableHrefOnNonAnchorElement, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Disable screen size override"""_s, "DisableScreenSizeOverride"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_DisableScreenSizeOverride, false),
#endif
        API::Feature::create("Drop Near-Suspended Assertion After Delay"""_s, "ShouldDropNearSuspendedAssertionAfterDelay"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Causes processes to fully suspend after a delay"""_s, DEFAULT_VALUE_FOR_ShouldDropNearSuspendedAssertionAfterDelay, false),
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        API::Feature::create("Dynamic Content Scaling: DOM Rendering"""_s, "UseCGDisplayListsForDOMRendering"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use Dynamic Content Scaling for DOM rendering"""_s, DEFAULT_VALUE_FOR_UseCGDisplayListsForDOMRendering, false),
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        API::Feature::create("Dynamic Content Scaling: Replay for Testing"""_s, "ReplayCGDisplayListsIntoBackingStore"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Replay Dynamic Content Scaling Display Lists into layer contents for testing"""_s, DEFAULT_VALUE_FOR_ReplayCGDisplayListsIntoBackingStore, false),
#endif
        API::Feature::create("Dynamic Site Interventions"""_s, "DynamicSiteInterventionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Enable dynamic site interventions for broken websites"""_s, DEFAULT_VALUE_FOR_DynamicSiteInterventionsEnabled, false),
        API::Feature::create("Embed Element"""_s, "EmbedElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Embed Element"""_s, DEFAULT_VALUE_FOR_EmbedElementEnabled, false),
#if PLATFORM(MAC)
        API::Feature::create("Enable Accessibility On Demand"""_s, "EnableAccessibilityOnDemand"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Enable Accessibility On Demand"""_s, DEFAULT_VALUE_FOR_EnableAccessibilityOnDemand, false),
#endif
        API::Feature::create("Enable Accessibility Text Stitching"""_s, "AccessibilityTextStitchingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Stitch adjacent text elements into one in the accessibility tree"""_s, DEFAULT_VALUE_FOR_AccessibilityTextStitchingEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Enable Automatic Live Resize"""_s, "AutomaticLiveResizeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Automatically synchronize web view resize with painting"""_s, DEFAULT_VALUE_FOR_AutomaticLiveResizeEnabled, false),
#endif
        API::Feature::create("Enable Canvas fingerprinting-related quirk"""_s, "CanvasFingerprintingQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_CanvasFingerprintingQuirkEnabled, false),
        API::Feature::create("Enable Element.currentCSSZoom"""_s, "EnableElementCurrentCSSZoom"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Element.currentCSSZoom"""_s, DEFAULT_VALUE_FOR_EnableElementCurrentCSSZoom, false),
        API::Feature::create("Enable EnhancedSecurity Heuristics"""_s, "EnhancedSecurityHeuristicsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Triggers EnhancedSecurity when insecure HTTP loads occur"""_s, DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled, false),
        API::Feature::create("Enable Enumerating All Network Interfaces"""_s, "EnumeratingAllNetworkInterfacesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_EnumeratingAllNetworkInterfacesEnabled, false),
        API::Feature::create("Enable Enumerating Visible Network Interfaces"""_s, "EnumeratingVisibleNetworkInterfacesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_EnumeratingVisibleNetworkInterfacesEnabled, false),
        API::Feature::create("Enable ICE Candidate Filtering"""_s, "ICECandidateFilteringEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable ICE Candidate Filtering"""_s, DEFAULT_VALUE_FOR_ICECandidateFilteringEnabled, false),
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
        API::Feature::create("Enable Legacy EME API"""_s, "LegacyEncryptedMediaAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable legacy EME API"""_s, DEFAULT_VALUE_FOR_LegacyEncryptedMediaAPIEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Enable Mock Capture Devices"""_s, "MockCaptureDevicesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable Mock Capture Devices"""_s, DEFAULT_VALUE_FOR_MockCaptureDevicesEnabled, false),
#endif
#if ENABLE(MODEL_PROCESS)
        API::Feature::create("Enable Model Process"""_s, "ModelProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Load <model> content in a separate process"""_s, DEFAULT_VALUE_FOR_ModelProcessEnabled, false),
#endif
#if ENABLE(PDFJS)
        API::Feature::create("Enable PDF.js viewer"""_s, "PDFJSViewerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::HTML, "Enable PDF.js viewer"""_s, DEFAULT_VALUE_FOR_PDFJSViewerEnabled, false),
#endif
#if ENABLE(SCENE_GEOMETRY_UPDATE)
        API::Feature::create("Enable Update Scene Geometry"""_s, "UpdateSceneGeometryEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Allows for changes to scene geometry"""_s, DEFAULT_VALUE_FOR_UpdateSceneGeometryEnabled, false),
#endif
#if PLATFORM(MAC) && USE(RUNNINGBOARD)
        API::Feature::create("Enable background web content throttling via RunningBoard"""_s, "BackgroundWebContentRunningBoardThrottlingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Networking, "Enable background web content throttling via RunningBoard"""_s, DEFAULT_VALUE_FOR_BackgroundWebContentRunningBoardThrottlingEnabled, false),
#endif
        API::Feature::create("Enable background-fetch API"""_s, "BackgroundFetchAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Networking, "Enable background-fetch API"""_s, DEFAULT_VALUE_FOR_BackgroundFetchAPIEnabled, false),
#if HAVE(SANDBOX_STATE_FLAGS)
        API::Feature::create("Enable debugging features in sandbox"""_s, "EnableDebuggingFeaturesInSandbox"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Enable debugging features in sandbox"""_s, DEFAULT_VALUE_FOR_EnableDebuggingFeaturesInSandbox, false),
#endif
#if HAVE(NETWORK_LOADER)
        API::Feature::create("Enable experimental network loader"""_s, "CFNetworkNetworkLoaderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Networking, "Enable experimental network loader"""_s, DEFAULT_VALUE_FOR_CFNetworkNetworkLoaderEnabled, false),
#endif
#if HAVE(MACH_BOOTSTRAP_EXTENSION) || HAVE(SANDBOX_STATE_FLAGS)
        API::Feature::create("Enable experimental sandbox features"""_s, "ExperimentalSandboxEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Enable experimental sandbox features"""_s, DEFAULT_VALUE_FOR_ExperimentalSandboxEnabled, false),
#endif
        API::Feature::create("Enforce blob backed file access valid for web process"""_s, "BlobFileAccessEnforcementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::Security, "Validate file backed blobs were created by the correct web process"""_s, DEFAULT_VALUE_FOR_BlobFileAccessEnforcementEnabled, false),
        API::Feature::create("Enhanced HTML select element parsing quirk"""_s, "HTMLEnhancedSelectParsingQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable enhanced HTML select element parsing quirk for specific applications"""_s, DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingQuirkEnabled, false),
        API::Feature::create("Enhanced HTML select element parsing"""_s, "HTMLEnhancedSelectParsingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable enhanced HTML select element parsing"""_s, DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingEnabled, false),
        API::Feature::create("Enhanced HTML select element"""_s, "HTMLEnhancedSelectEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable enhanced HTML select element"""_s, DEFAULT_VALUE_FOR_HTMLEnhancedSelectEnabled, false),
#if HAVE(ENHANCED_SECURITY_LINKS)
        API::Feature::create("Enhanced Security for links"""_s, "EnhancedSecurityLinksEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Enables additional Enhanced Security support for certain links"""_s, DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled, false),
#endif
        API::Feature::create("Enter Key Hint"""_s, "EnterKeyHintEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable the enterKeyHint HTML attribute"""_s, DEFAULT_VALUE_FOR_EnterKeyHintEnabled, false),
        API::Feature::create("Enumerated ARIA Attribute Reflection"""_s, "EnumeratedARIAAttributeReflectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Javascript, "Enable enumerated ARIA attributes"""_s, DEFAULT_VALUE_FOR_EnumeratedARIAAttributeReflectionEnabled, false),
        API::Feature::create("Evaluation time zoom enabled"""_s, "EvaluationTimeZoomEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enables used zoom value to be applied during layout and avoid applying at style-build time"""_s, DEFAULT_VALUE_FOR_EvaluationTimeZoomEnabled, false),
        API::Feature::create("Event Timing API"""_s, "EventTimingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the Event Timing API and supporting instrumentation"""_s, DEFAULT_VALUE_FOR_EventTimingEnabled, false),
        API::Feature::create("EventHandler driven smooth keyboard scrolling"""_s, "EventHandlerDrivenSmoothKeyboardScrollingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable EventHandler driven smooth keyboard scrolling"""_s, DEFAULT_VALUE_FOR_EventHandlerDrivenSmoothKeyboardScrollingEnabled, false),
#if ENABLE(MEDIA_SESSION_COORDINATOR)
        API::Feature::create("Experimental MediaSession coordinator API"""_s, "MediaSessionCoordinatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable experimental MediaSession coordinator API"""_s, DEFAULT_VALUE_FOR_MediaSessionCoordinatorEnabled, false),
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR) && ENABLE(MEDIA_SESSION_PLAYLIST)
        API::Feature::create("Experimental MediaSession playlist API"""_s, "MediaSessionPlaylistEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable experimental MediaSession playlist API"""_s, DEFAULT_VALUE_FOR_MediaSessionPlaylistEnabled, false),
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
        API::Feature::create("Experimental WebAssembly Debugger (Disables JIT)"""_s, "WebAssemblyDebuggerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Javascript, "Enable LLDB debugging support for WebAssembly (requires new tab)"""_s, DEFAULT_VALUE_FOR_WebAssemblyDebuggerEnabled, false),
#endif
        API::Feature::create("Explicit Resource Management"""_s, "ExplicitResourceManagementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable explicit resource management builtins and syntax."""_s, DEFAULT_VALUE_FOR_ExplicitResourceManagementEnabled, false),
#if HAVE(UITOUCH_ROLLANGLE)
        API::Feature::create("Expose Apple Pencil rotation for twist PointerEvent Property"""_s, "ExposeRollAngleAsTwistEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Expose Apple Pencil rotation for the `twist` PointerEvent Property"""_s, DEFAULT_VALUE_FOR_ExposeRollAngleAsTwistEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Expose all capture devices when one is used"""_s, "ExposeCaptureDevicesAfterCaptureEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Expose all capture devices when one is used"""_s, DEFAULT_VALUE_FOR_ExposeCaptureDevicesAfterCaptureEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Expose the system default speaker as a specific device"""_s, "ExposeDefaultSpeakerAsSpecificDeviceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Expose the system default speaker as a specific device"""_s, DEFAULT_VALUE_FOR_ExposeDefaultSpeakerAsSpecificDeviceEnabled, false),
#endif
#if PLATFORM(COCOA)
        API::Feature::create("Extended Proofreading"""_s, "ExtendedProofreadingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable Extended Proofreading"""_s, DEFAULT_VALUE_FOR_ExtendedProofreadingEnabled, false),
#endif
        API::Feature::create("FTP support enabled"""_s, "FTPEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Networking, "FTP support enabled"""_s, DEFAULT_VALUE_FOR_FTPEnabled, false),
        API::Feature::create("Facebook Live Recording Quirk"""_s, "FacebookLiveRecordingQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable Facebook Live Recording Quirk"""_s, DEFAULT_VALUE_FOR_FacebookLiveRecordingQuirkEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Fast clicks beat DTTZ"""_s, "PreferFasterClickOverDoubleTap"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Prefer a faster click over a double tap"""_s, DEFAULT_VALUE_FOR_PreferFasterClickOverDoubleTap, false),
#endif
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Fast clicks"""_s, "FasterClicksEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Support faster clicks on zoomable pages"""_s, DEFAULT_VALUE_FOR_FasterClicksEnabled, false),
#endif
        API::Feature::create("File System API"""_s, "FileSystemEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::DOM, "Enable File System API"""_s, DEFAULT_VALUE_FOR_FileSystemEnabled, false),
        API::Feature::create("File System Handle Serialization"""_s, "FileSystemHandleSerializationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable FileSystemHandle for postMessage() and structuredClone()"""_s, DEFAULT_VALUE_FOR_FileSystemHandleSerializationEnabled, false),
        API::Feature::create("File System WritableStream"""_s, "FileSystemWritableStreamEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable File System WritableStream API"""_s, DEFAULT_VALUE_FOR_FileSystemWritableStreamEnabled, false),
        API::Feature::create("FileReader API"""_s, "FileReaderAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "FileReader API"""_s, DEFAULT_VALUE_FOR_FileReaderAPIEnabled, false),
        API::Feature::create("Filter Link Decoration"""_s, "FilterLinkDecorationByDefaultEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Networking, "Enable Filtering Link Decoration"""_s, DEFAULT_VALUE_FOR_FilterLinkDecorationByDefaultEnabled, false),
#if ENABLE(VIDEO)
        API::Feature::create("Find in Video"""_s, "FindInVideoEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Include video subtitle/caption cues in Find-in-Page results"""_s, DEFAULT_VALUE_FOR_FindInVideoEnabled, false),
#endif
        API::Feature::create("Force Enhanced Security Mode"""_s, "ForceEnhancedSecurity"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Force all navigations to use Enhanced Security"""_s, DEFAULT_VALUE_FOR_ForceEnhancedSecurity, false),
        API::Feature::create("Force Lockdown Mode Safe Font Parser"""_s, "ForceLockdownFontParserEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Forcing the Lockdown Mode Safe Font Parser independently from Lockdown Mode state"""_s, DEFAULT_VALUE_FOR_ForceLockdownFontParserEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Force always user-scalable"""_s, "ForceAlwaysUserScalable"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ForceAlwaysUserScalable, false),
#endif
        API::Feature::create("Force disable Enhanced Security"""_s, "EnhancedSecurityForceDisabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Disables Enhanced Security for all navigations"""_s, DEFAULT_VALUE_FOR_EnhancedSecurityForceDisabled, false),
#if ENABLE(FORM_CONTROL_REFRESH)
        API::Feature::create("Form control refresh for Cocoa platforms"""_s, "FormControlRefreshEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable form control refresh for Cocoa platforms"""_s, DEFAULT_VALUE_FOR_FormControlRefreshEnabled, false),
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        API::Feature::create("Frame Resource Monitoring Settings For Testing"""_s, "IFrameResourceMonitoringTestingSettingsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Use Resource Monitoring Settings for testing"""_s, DEFAULT_VALUE_FOR_IFrameResourceMonitoringTestingSettingsEnabled, false),
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        API::Feature::create("Frame Resource Monitoring Support"""_s, "IFrameResourceMonitoringEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Enable Usage Monitoring of Frame Resource Support"""_s, DEFAULT_VALUE_FOR_IFrameResourceMonitoringEnabled, false),
#endif
#if ENABLE(FULLSCREEN_API)
        API::Feature::create("Fullscreen API based Keyboard Lock"""_s, "FullScreenKeyboardLock"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Fullscreen API based Keyboard Lock"""_s, DEFAULT_VALUE_FOR_FullScreenKeyboardLock, false),
#endif
#if ENABLE(FULLSCREEN_API)
        API::Feature::create("Fullscreen API"""_s, "FullScreenEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Fullscreen API"""_s, DEFAULT_VALUE_FOR_FullScreenEnabled, EXPERIMENTAL_FULLSCREEN_API_HIDDEN),
#endif
#if PLATFORM(VISION)
        API::Feature::create("Fullscreen scene aspect ratio locking"""_s, "FullscreenSceneAspectRatioLockingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable scene aspect ratio locking in Fullscreen"""_s, DEFAULT_VALUE_FOR_FullscreenSceneAspectRatioLockingEnabled, false),
#endif
#if PLATFORM(VISION)
        API::Feature::create("Fullscreen scene dimming"""_s, "FullscreenSceneDimmingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable scene dimming in Fullscreen"""_s, DEFAULT_VALUE_FOR_FullscreenSceneDimmingEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("GPU Process: Audio Capture"""_s, "CaptureAudioInGPUProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable audio capture in GPU Process"""_s, DEFAULT_VALUE_FOR_CaptureAudioInGPUProcessEnabled, false),
#endif
#if ENABLE(GPU_PROCESS)
        API::Feature::create("GPU Process: Block Media Layer Re-hosting"""_s, "BlockMediaLayerRehostingInWebContentProcess"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "GPU Process: Block Media Layer Re-hosting in WebContent process"""_s, DEFAULT_VALUE_FOR_BlockMediaLayerRehostingInWebContentProcess, false),
#endif
#if ENABLE(GPU_PROCESS) && !(PLATFORM(GTK) || PLATFORM(WPE))
        API::Feature::create("GPU Process: Canvas Rendering"""_s, "UseGPUProcessForCanvasRenderingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable canvas rendering in GPU Process"""_s, DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY)
        API::Feature::create("GPU Process: Capture Status Bar management"""_s, "ManageCaptureStatusBarInGPUProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable Capture Status Bar management in GPU Process"""_s, DEFAULT_VALUE_FOR_ManageCaptureStatusBarInGPUProcessEnabled, false),
#endif
#if ENABLE(GPU_PROCESS)
        API::Feature::create("GPU Process: DOM Rendering"""_s, "UseGPUProcessForDOMRenderingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable DOM rendering in GPU Process"""_s, DEFAULT_VALUE_FOR_UseGPUProcessForDOMRenderingEnabled, false),
#endif
#if ENABLE(GPU_PROCESS)
        API::Feature::create("GPU Process: Media"""_s, "UseGPUProcessForMediaEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Do all media loading and playback in the GPU Process"""_s, DEFAULT_VALUE_FOR_UseGPUProcessForMediaEnabled, false),
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
        API::Feature::create("GPU Process: Screen and Window capture"""_s, "UseGPUProcessForDisplayCapture"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Display capture in GPU Process"""_s, DEFAULT_VALUE_FOR_UseGPUProcessForDisplayCapture, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("GPU Process: Video Capture"""_s, "CaptureVideoInGPUProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable video capture in GPU Process"""_s, DEFAULT_VALUE_FOR_CaptureVideoInGPUProcessEnabled, false),
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
        API::Feature::create("GPU Process: WebGL"""_s, "UseGPUProcessForWebGLEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Process all WebGL operations in GPU Process"""_s, DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("GPU Process: WebRTC Platform Codecs"""_s, "WebRTCPlatformCodecsInGPUProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable WebRTC Platform Codecs in GPU Process"""_s, DEFAULT_VALUE_FOR_WebRTCPlatformCodecsInGPUProcessEnabled, false),
#endif
#if ENABLE(GAMEPAD)
        API::Feature::create("Gamepad trigger vibration support"""_s, "GamepadTriggerRumbleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Support for Gamepad trigger vibration"""_s, DEFAULT_VALUE_FOR_GamepadTriggerRumbleEnabled, false),
#endif
#if ENABLE(GAMEPAD)
        API::Feature::create("Gamepad.vibrationActuator support"""_s, "GamepadVibrationActuatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Support for Gamepad.vibrationActuator"""_s, DEFAULT_VALUE_FOR_GamepadVibrationActuatorEnabled, false),
#endif
#if ENABLE(GAMEPAD)
        API::Feature::create("Gamepads"""_s, "GamepadsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Web Gamepad API support"""_s, DEFAULT_VALUE_FOR_GamepadsEnabled, false),
#endif
#if ENABLE(VIDEO)
        API::Feature::create("Generic Text Track Cue API"""_s, "GenericCueAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable Generic Text Track Cue API"""_s, DEFAULT_VALUE_FOR_GenericCueAPIEnabled, false),
#endif
        API::Feature::create("Geolocation API"""_s, "GeolocationAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Geolocation API"""_s, DEFAULT_VALUE_FOR_GeolocationAPIEnabled, false),
        API::Feature::create("Get(Bounding)ClientRect API zoomed"""_s, "GetBoundingClientRectZoomedEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Get(Bounding)ClientRect API return a zoomed rect"""_s, DEFAULT_VALUE_FOR_GetBoundingClientRectZoomedEnabled, false),
        API::Feature::create("Global Privacy Control"""_s, "GlobalPrivacyControlEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Privacy, "Enable Global Privacy Control (GPC) signal"""_s, DEFAULT_VALUE_FOR_GlobalPrivacyControlEnabled, false),
#if USE(GRAPHICS_CONTEXT_FILTERS)
        API::Feature::create("GraphicsContext Filter Rendering"""_s, "GraphicsContextFiltersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "GraphicsContext Filter Rendering"""_s, DEFAULT_VALUE_FOR_GraphicsContextFiltersEnabled, false),
#endif
        API::Feature::create("GraphicsLayer accelerated drawing"""_s, "AcceleratedDrawingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable GraphicsLayer accelerated drawing"""_s, DEFAULT_VALUE_FOR_AcceleratedDrawingEnabled, false),
        API::Feature::create("HDR Accelerated Apply GainMap"""_s, "HDRAcceleratedApplyGainMapEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable HDR Accelerated Apply GainMap"""_s, DEFAULT_VALUE_FOR_HDRAcceleratedApplyGainMapEnabled, false),
#if ENABLE(MODEL_ELEMENT)
        API::Feature::create("HTML <model> element"""_s, "ModelElementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Modelelement_feature_status>{}, API::FeatureCategory::HTML, "Enable HTML <model> element"""_s, DEFAULT_VALUE_FOR_ModelElementEnabled, false),
#endif
#if ENABLE(MODEL_ELEMENT)
        API::Feature::create("HTML <model> elements for stand-alone document"""_s, "ModelDocumentEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::HTML, "Enable HTML <model> element for model documents"""_s, DEFAULT_VALUE_FOR_ModelDocumentEnabled, false),
#endif
        API::Feature::create("HTML Interactive Form Validation"""_s, "InteractiveFormValidationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "HTML interactive form validation"""_s, DEFAULT_VALUE_FOR_InteractiveFormValidationEnabled, false),
#if ENABLE(VIDEO)
        API::Feature::create("HTML Media Elements"""_s, "MediaEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable HTML media elements <audio>, <video> and <track>"""_s, DEFAULT_VALUE_FOR_MediaEnabled, false),
#endif
        API::Feature::create("HTML alpha and colorspace attribute support for color inputs"""_s, "InputTypeColorEnhancementsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML alpha and colorspace attribute support for input elements of type color"""_s, DEFAULT_VALUE_FOR_InputTypeColorEnhancementsEnabled, false),
        API::Feature::create("HTML auto-expanding <details>"""_s, "DetailsAutoExpandEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML auto-expanding <details>"""_s, DEFAULT_VALUE_FOR_DetailsAutoExpandEnabled, false),
        API::Feature::create("HTML command & commandfor attributes"""_s, "CommandAttributesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML command & commandfor attribute support"""_s, DEFAULT_VALUE_FOR_CommandAttributesEnabled, false),
        API::Feature::create("HTML headingoffset & headingreset attributes"""_s, "HeadingOffsetEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML headingoffset & headingreset attribute support"""_s, DEFAULT_VALUE_FOR_HeadingOffsetEnabled, false),
        API::Feature::create("HTML popover attribute"""_s, "PopoverAttributeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML popover attribute support"""_s, DEFAULT_VALUE_FOR_PopoverAttributeEnabled, false),
        API::Feature::create("HTML popover hint type"""_s, "PopoverHintEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::HTML, "Enable popover='hint' type support"""_s, DEFAULT_VALUE_FOR_PopoverHintEnabled, false),
        API::Feature::create("HTML switch control"""_s, "SwitchControlEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable HTML switch control"""_s, DEFAULT_VALUE_FOR_SwitchControlEnabled, false),
        API::Feature::create("HTTPS-by-default (HTTPS-First)"""_s, "HTTPSByDefaultEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Security, "Enable HTTPS-by-default (HTTPS-First)"""_s, DEFAULT_VALUE_FOR_HTTPSByDefaultEnabled, false),
#if PLATFORM(GTK) || ENABLE(WPE_PLATFORM)
        API::Feature::create("Hardware acceleration"""_s, "HardwareAccelerationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable hardware acceleration"""_s, DEFAULT_VALUE_FOR_HardwareAccelerationEnabled, false),
#endif
        API::Feature::create("Hidden page DOM timer throttling auto-increases"""_s, "HiddenPageDOMTimerThrottlingAutoIncreases"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingAutoIncreases, false),
        API::Feature::create("Hidden page DOM timer throttling"""_s, "HiddenPageDOMTimerThrottlingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable hidden page DOM timer throttling"""_s, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingEnabled, false),
#if ENABLE(HORIZONTAL_BANNER_VIEW_OVERLAYS)
        API::Feature::create("Horizontal Banner View Overlays"""_s, "HorizontalBannerViewOverlaysEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Horizontal Banner View Overlays"""_s, DEFAULT_VALUE_FOR_HorizontalBannerViewOverlaysEnabled, false),
#endif
#if HAVE(MATERIAL_HOSTING)
        API::Feature::create("Hosted blur material in media controls"""_s, "HostedBlurMaterialInMediaControlsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable hosted blur material in media controls"""_s, DEFAULT_VALUE_FOR_HostedBlurMaterialInMediaControlsEnabled, false),
#endif
        API::Feature::create("IOSurface Lossless Compression"""_s, "IOSurfaceLosslessCompressionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use losslessly compressed IOSurfaces"""_s, DEFAULT_VALUE_FOR_IOSurfaceLosslessCompressionEnabled, false),
#if ENABLE(IPC_TESTING_API)
        API::Feature::create("IPC Testing API"""_s, "IPCTestingAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Enable IPC Testing API for JavaScript"""_s, DEFAULT_VALUE_FOR_IPCTestingAPIEnabled, false),
#endif
        API::Feature::create("ITP Debug Mode"""_s, "ItpDebugModeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Intelligent Tracking Prevention Debug Mode"""_s, DEFAULT_VALUE_FOR_ItpDebugModeEnabled, false),
#if ENABLE(TEXT_AUTOSIZING)
        API::Feature::create("Idempotent Text Autosizing"""_s, "TextAutosizingUsesIdempotentMode"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Use idempotent text autosizing mode"""_s, DEFAULT_VALUE_FOR_TextAutosizingUsesIdempotentMode, false),
#endif
#if ENABLE(IPC_TESTING_API)
        API::Feature::create("Ignore Invalid IPC Messages For Testing"""_s, "IgnoreInvalidMessageWhenIPCTestingAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Prevents invalid IPC messages from terminating the caller"""_s, DEFAULT_VALUE_FOR_IgnoreInvalidMessageWhenIPCTestingAPIEnabled, false),
#endif
        API::Feature::create("Ignore iframe Embedding Protections"""_s, "IgnoreIframeEmbeddingProtectionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Ignores X-Frame-Options and CSP ancestors"""_s, DEFAULT_VALUE_FOR_IgnoreIframeEmbeddingProtectionsEnabled, false),
#if ENABLE(IMAGE_ANALYSIS)
        API::Feature::create("Image Analysis for Find-in-Page"""_s, "ImageAnalysisDuringFindInPageEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Trigger image analysis when performing Find-in-Page"""_s, DEFAULT_VALUE_FOR_ImageAnalysisDuringFindInPageEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Image Capture API"""_s, "ImageCaptureEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable Image Capture API"""_s, DEFAULT_VALUE_FOR_ImageCaptureEnabled, false),
#endif
#if ENABLE(SERVICE_CONTROLS)
        API::Feature::create("Image Controls"""_s, "ImageControlsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable image controls"""_s, DEFAULT_VALUE_FOR_ImageControlsEnabled, false),
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
        API::Feature::create("Immersive <model> API"""_s, "ModelElementImmersiveEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Enable <model> element immersive API"""_s, DEFAULT_VALUE_FOR_ModelElementImmersiveEnabled, false),
#endif
        API::Feature::create("Import Defer"""_s, "ImportDeferEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable deferred module import."""_s, DEFAULT_VALUE_FOR_ImportDeferEnabled, false),
#if ENABLE(INCLUDE_IGNORED_IN_CORE_AX_TREE)
        API::Feature::create("Include ignored elements in core accessibility tree"""_s, "IncludeIgnoredInCoreAXTree"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "When true, accessibility-is-ignored is not used to build the core, platform-agnostic accessibility tree, and instead is expected to be applied at any platform-exposed layer."""_s, DEFAULT_VALUE_FOR_IncludeIgnoredInCoreAXTree, false),
#endif
        API::Feature::create("IndexedDB API"""_s, "IndexedDBAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "IndexedDB API"""_s, DEFAULT_VALUE_FOR_IndexedDBAPIEnabled, false),
        API::Feature::create("IndexedDB SQLite Memory Backing Store"""_s, "IndexedDBSQLiteMemoryBackingStoreEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Use SQLite in-memory database for ephemeral IndexedDB instead of MemoryIDBBackingStore"""_s, DEFAULT_VALUE_FOR_IndexedDBSQLiteMemoryBackingStoreEnabled, false),
        API::Feature::create("IndexedDB getAllRecords() API and IDBGetAllOptions"""_s, "IndexedDBGetAllRecordsAndGetAllOptionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the getAllRecords() API on IDBObjectStore/IDBIndex and enable getAll()/getAllKeys() to accept IDBGetAllOptions and support direction"""_s, DEFAULT_VALUE_FOR_IndexedDBGetAllRecordsAndGetAllOptionsEnabled, false),
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
        API::Feature::create("Interaction Regions"""_s, "InteractionRegionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Generate and visualize interaction regions"""_s, DEFAULT_VALUE_FOR_InteractionRegionsEnabled, false),
#endif
        API::Feature::create("Intl Era and Month Code"""_s, "IntlEraMonthcodeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable Intl.Era-monthcode proposal."""_s, DEFAULT_VALUE_FOR_IntlEraMonthcodeEnabled, false),
#if ENABLE(ACCESSIBILITY_ISOLATED_TREE)
        API::Feature::create("Isolated Accessibility Tree Mode"""_s, "IsAccessibilityIsolatedTreeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable an accessibility hierarchy for VoiceOver that can be accessed on a secondary thread for improved performance"""_s, DEFAULT_VALUE_FOR_IsAccessibilityIsolatedTreeEnabled, false),
#endif
        API::Feature::create("Iterator Chunking"""_s, "IteratorChunkingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Expose the Iterator.prototype.chunks and Iterator.prototype.windows methods."""_s, DEFAULT_VALUE_FOR_IteratorChunkingEnabled, false),
        API::Feature::create("Iterator Includes"""_s, "IteratorIncludesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Expose the Iterator.includes method."""_s, DEFAULT_VALUE_FOR_IteratorIncludesEnabled, false),
        API::Feature::create("Iterator Join"""_s, "IteratorJoinEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Expose the Iterator.prototype.join method."""_s, DEFAULT_VALUE_FOR_IteratorJoinEnabled, false),
        API::Feature::create("Iterator Sequencing"""_s, "IteratorSequencingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Expose the Iterator.concat method."""_s, DEFAULT_VALUE_FOR_IteratorSequencingEnabled, false),
        API::Feature::create("JSON Source Text Access"""_s, "JSONSourceTextAccessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Expose JSON source text access feature."""_s, DEFAULT_VALUE_FOR_JSONSourceTextAccessEnabled, false),
        API::Feature::create("JavaScript Promise Integration"""_s, "JSPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Enable the implementation of JavaScript Promise Integration."""_s, DEFAULT_VALUE_FOR_JSPIEnabled, false),
        API::Feature::create("JavaScript"""_s, "JavaScriptEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable JavaScript"""_s, DEFAULT_VALUE_FOR_JavaScriptEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Keyboard Dismissal Gesture"""_s, "KeyboardDismissalGestureEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable the keyboard dismissal gesture"""_s, DEFAULT_VALUE_FOR_KeyboardDismissalGestureEnabled, false),
#endif
        API::Feature::create("LBSE: Force layer creation for all SVG renderers"""_s, "LayerBasedSVGEngineForceLayerCreationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Force the layer-based SVG Engine (LBSE) to create a RenderLayer for every SVG renderer (debugging only)"""_s, DEFAULT_VALUE_FOR_LayerBasedSVGEngineForceLayerCreationEnabled, false),
        API::Feature::create("Largest Contentful Paint"""_s, "LargestContentfulPaintEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Largest Contentful Paint performance entries"""_s, DEFAULT_VALUE_FOR_LargestContentfulPaintEnabled, false),
        API::Feature::create("Layer-based SVG Engine (LBSE)"""_s, "LayerBasedSVGEngineEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Enable next-generation layer-based SVG Engine (LBSE)"""_s, DEFAULT_VALUE_FOR_LayerBasedSVGEngineEnabled, false),
        API::Feature::create("Lazy iframe loading"""_s, "LazyIframeLoadingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::HTML, "Enable lazy iframe loading support"""_s, DEFAULT_VALUE_FOR_LazyIframeLoadingEnabled, false),
        API::Feature::create("Lazy image loading"""_s, "LazyImageLoadingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable lazy image loading support"""_s, DEFAULT_VALUE_FOR_LazyImageLoadingEnabled, false),
#if ENABLE(WEBKIT_OVERFLOW_SCROLLING_CSS_PROPERTY)
        API::Feature::create("Legacy -webkit-overflow-scrolling property"""_s, "LegacyOverflowScrollingTouchEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Support the legacy -webkit-overflow-scrolling CSS property"""_s, DEFAULT_VALUE_FOR_LegacyOverflowScrollingTouchEnabled, false),
#endif
        API::Feature::create("Legacy FontFaceSet Constructor API"""_s, "FontFaceSetConstructorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::DOM, "Legacy FontFaceSet Constructor API"""_s, DEFAULT_VALUE_FOR_FontFaceSetConstructorEnabled, false),
        API::Feature::create("Legacy line layout visual coverage"""_s, "LegacyLineLayoutVisualCoverageEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable legacy line layout visual coverage"""_s, DEFAULT_VALUE_FOR_LegacyLineLayoutVisualCoverageEnabled, false),
        API::Feature::create("Legacy showModalDialog() API"""_s, "ShowModalDialogEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::DOM, "Legacy showModalDialog() API"""_s, DEFAULT_VALUE_FOR_ShowModalDialogEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Limit Media Capture to Secure Sites"""_s, "MediaCaptureRequiresSecureConnection"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Limit Media Capture to Secure Sites"""_s, DEFAULT_VALUE_FOR_MediaCaptureRequiresSecureConnection, false),
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        API::Feature::create("Limited Matroska Support"""_s, "LimitedMatroskaSupportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Media, "Enable H264 and PCM with WebM Player and MediaRecorder"""_s, DEFAULT_VALUE_FOR_LimitedMatroskaSupportEnabled, false),
#endif
#if ENABLE(LINEAR_MEDIA_PLAYER)
        API::Feature::create("Linear Media Player"""_s, "LinearMediaPlayerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable LinearMediaPlayer for fullscreen video"""_s, DEFAULT_VALUE_FOR_LinearMediaPlayerEnabled, false),
#endif
        API::Feature::create("Link Sanitizer"""_s, "LinkSanitizerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Networking, "Enable link sanitizer"""_s, DEFAULT_VALUE_FOR_LinkSanitizerEnabled, false),
        API::Feature::create("Link rel=preconnect via HTTP early hints"""_s, "LinkPreconnectEarlyHintsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Networking, "Enable link rel=preconnect via early hints"""_s, DEFAULT_VALUE_FOR_LinkPreconnectEarlyHintsEnabled, false),
        API::Feature::create("LinkPrefetch"""_s, "LinkPrefetchEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Networking, "Enable LinkedPrefetch"""_s, DEFAULT_VALUE_FOR_LinkPrefetchEnabled, false),
#if ENABLE(WEB_ARCHIVE)
        API::Feature::create("Load Web Archive with ephemeral storage"""_s, "LoadWebArchiveWithEphemeralStorageEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable loading web archive with ephemeral storage"""_s, DEFAULT_VALUE_FOR_LoadWebArchiveWithEphemeralStorageEnabled, false),
#endif
        API::Feature::create("Local File Content Sniffing"""_s, "LocalFileContentSniffingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Enable Local File Content Sniffing"""_s, DEFAULT_VALUE_FOR_LocalFileContentSniffingEnabled, false),
        API::Feature::create("Local Network Access"""_s, "LocalNetworkAccessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Networking, "Enable Local Network Access"""_s, DEFAULT_VALUE_FOR_LocalNetworkAccessEnabled, false),
        API::Feature::create("Local Storage"""_s, "LocalStorageEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable Local Storage"""_s, DEFAULT_VALUE_FOR_LocalStorageEnabled, false),
        API::Feature::create("Lockdown Mode Safe Fonts"""_s, "LockdownFontParserEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Try parsing Web fonts with safe font parser in Lockdown Mode"""_s, DEFAULT_VALUE_FOR_LockdownFontParserEnabled, false),
        API::Feature::create("Log page messages to system console"""_s, "LogsPageMessagesToSystemConsoleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable logging page messages to system console"""_s, DEFAULT_VALUE_FOR_LogsPageMessagesToSystemConsoleEnabled, false),
        API::Feature::create("Login Status API"""_s, "LoginStatusAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable the proposed Login Status API"""_s, DEFAULT_VALUE_FOR_LoginStatusAPIEnabled, false),
#if HAVE(MATERIAL_HOSTING)
        API::Feature::create("Mac Inline Media Controls Specs"""_s, "MediaControlsMacInlineSizeSpecsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "Adopt new size specs for media controls"""_s, DEFAULT_VALUE_FOR_MediaControlsMacInlineSizeSpecsEnabled, false),
#endif
        API::Feature::create("Main content user gesture override"""_s, "MainContentUserGestureOverrideEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable main content user gesture override"""_s, DEFAULT_VALUE_FOR_MainContentUserGestureOverrideEnabled, false),
#if ENABLE(MEDIA_SOURCE)
        API::Feature::create("Managed Media Source API"""_s, "ManagedMediaSourceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Managed Media Source API"""_s, DEFAULT_VALUE_FOR_ManagedMediaSourceEnabled, false),
#endif
#if ENABLE(MEDIA_SOURCE) && ENABLE(WIRELESS_PLAYBACK_TARGET)
        API::Feature::create("Managed Media Source Requires AirPlay source"""_s, "ManagedMediaSourceNeedsAirPlay"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Managed Media Source Requires AirPlay source"""_s, DEFAULT_VALUE_FOR_ManagedMediaSourceNeedsAirPlay, false),
#endif
        API::Feature::create("MathML Core"""_s, "CoreMathMLEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Disable features removed from the MathML Core spec."""_s, DEFAULT_VALUE_FOR_CoreMathMLEnabled, false),
        API::Feature::create("Media Capabilities Extensions"""_s, "MediaCapabilitiesExtensionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Media Capabilities Extensions"""_s, DEFAULT_VALUE_FOR_MediaCapabilitiesExtensionsEnabled, false),
#if ENABLE(EXTENSION_CAPABILITIES)
        API::Feature::create("Media Capability Grants"""_s, "MediaCapabilityGrantsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable granting and revoking of media capabilities"""_s, DEFAULT_VALUE_FOR_MediaCapabilityGrantsEnabled, false),
#endif
        API::Feature::create("Media Playback Functionalities"""_s, "MediaPlaybackEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable media playback functionalities"""_s, DEFAULT_VALUE_FOR_MediaPlaybackEnabled, false),
#if ENABLE(MEDIA_SESSION)
        API::Feature::create("Media Session API"""_s, "MediaSessionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Media Session API"""_s, DEFAULT_VALUE_FOR_MediaSessionEnabled, false),
#endif
        API::Feature::create("Media Source API"""_s, "MediaSourceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::Media, "Media Source API"""_s, DEFAULT_VALUE_FOR_MediaSourceEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Media devices"""_s, "MediaDevicesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable media devices"""_s, DEFAULT_VALUE_FOR_MediaDevicesEnabled, false),
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        API::Feature::create("MediaRecorder WebM"""_s, "MediaRecorderEnabledWebM"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable WebM support with MediaRecorder"""_s, DEFAULT_VALUE_FOR_MediaRecorderEnabledWebM, false),
#endif
#if ENABLE(MEDIA_RECORDER)
        API::Feature::create("MediaRecorder"""_s, "MediaRecorderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "MediaRecorder"""_s, DEFAULT_VALUE_FOR_MediaRecorderEnabled, false),
#endif
        API::Feature::create("MediaSession capture related API"""_s, "MediaSessionCaptureToggleAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable MediaSession capture related API"""_s, DEFAULT_VALUE_FOR_MediaSessionCaptureToggleAPIEnabled, false),
        API::Feature::create("MediaSession extended actions"""_s, "MediaSessionExtendedActionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable MediaSession hangup, previousslide, nextslide, and enterpictureinpicture actions"""_s, DEFAULT_VALUE_FOR_MediaSessionExtendedActionsEnabled, false),
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
        API::Feature::create("MediaSource in a Worker"""_s, "MediaSourceInWorkerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "MediaSource in a Worker"""_s, DEFAULT_VALUE_FOR_MediaSourceInWorkerEnabled, false),
#endif
#if ENABLE(MEDIA_SOURCE) && USE(AVFOUNDATION)
        API::Feature::create("MediaSource prefers DecompressionSession"""_s, "MediaSourcePrefersDecompressionSession"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "MediaSource prefers DecompressionSession"""_s, DEFAULT_VALUE_FOR_MediaSourcePrefersDecompressionSession, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("MediaStreamTrack Processing"""_s, "MediaStreamTrackProcessingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable MediaStreamTrack Processing"""_s, DEFAULT_VALUE_FOR_MediaStreamTrackProcessingEnabled, false),
#endif
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("MediaStreamTrackHandle"""_s, "MediaStreamTrackHandleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "Enable MediaStreamTrackHandle"""_s, DEFAULT_VALUE_FOR_MediaStreamTrackHandleEnabled, false),
#endif
        API::Feature::create("Meta Viewport Interactive Widget"""_s, "MetaViewportInteractiveWidgetEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the interactive-widget attribute on the viewport meta element"""_s, DEFAULT_VALUE_FOR_MetaViewportInteractiveWidgetEnabled, false),
#if PLATFORM(VISION) && ENABLE(MODEL_PROCESS)
        API::Feature::create("Model noportal attribute"""_s, "ModelNoPortalAttributeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Enable Model noportal attribute support"""_s, DEFAULT_VALUE_FOR_ModelNoPortalAttributeEnabled, false),
#endif
        API::Feature::create("Momentum Scrolling Animator"""_s, "MomentumScrollingAnimatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Generate momentum events in WebKit instead of using those delivered by the system"""_s, DEFAULT_VALUE_FOR_MomentumScrollingAnimatorEnabled, false),
        API::Feature::create("Month Input"""_s, "InputTypeMonthEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable input elements of type month"""_s, DEFAULT_VALUE_FOR_InputTypeMonthEnabled, false),
        API::Feature::create("More Currency Display Choices"""_s, "MoreCurrencyDisplayChoicesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable more currencyDisplay choices for Intl.NumberFormat"""_s, DEFAULT_VALUE_FOR_MoreCurrencyDisplayChoicesEnabled, false),
#if ENABLE(TOUCH_EVENTS) || ENABLE(TOUCH_EVENT_REGIONS)
        API::Feature::create("Mouse events simulation"""_s, "MouseEventsSimulationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable mouse events dispatch along with touch events on iOS"""_s, DEFAULT_VALUE_FOR_MouseEventsSimulationEnabled, false),
#endif
        API::Feature::create("Multi-Process Back/Forward Cache"""_s, "MultiProcessBackForwardCacheEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Security, "Enable back/forward cache when site isolation is active"""_s, DEFAULT_VALUE_FOR_MultiProcessBackForwardCacheEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Mute Camera on Microphone Interruption"""_s, "MuteCameraOnMicrophoneInterruptionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Mute Camera on Microphone Interruption"""_s, DEFAULT_VALUE_FOR_MuteCameraOnMicrophoneInterruptionEnabled, false),
#endif
        API::Feature::create("Navigation API"""_s, "NavigationAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Navigation API"""_s, DEFAULT_VALUE_FOR_NavigationAPIEnabled, false),
        API::Feature::create("Navigator userAgentData JavaScript API"""_s, "NavigatorUserAgentDataJavaScriptAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable the navigator.userAgentData JavaScript API"""_s, DEFAULT_VALUE_FOR_NavigatorUserAgentDataJavaScriptAPIEnabled, false),
#if ENABLE(APP_BOUND_DOMAINS)
        API::Feature::create("Needs In-App Browser Privacy Quirks"""_s, "NeedsInAppBrowserPrivacyQuirks"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable quirks needed to support In-App Browser privacy"""_s, DEFAULT_VALUE_FOR_NeedsInAppBrowserPrivacyQuirks, false),
#endif
        API::Feature::create("Needs Site-Specific Quirks"""_s, "NeedsSiteSpecificQuirks"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable site-specific quirks"""_s, DEFAULT_VALUE_FOR_NeedsSiteSpecificQuirks, false),
        API::Feature::create("Needs storage access from file URLs quirk"""_s, "NeedsStorageAccessFromFileURLsQuirk"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_NeedsStorageAccessFromFileURLsQuirk, false),
        API::Feature::create("Next-generation grid layout integration (GFC)"""_s, "GridFormattingContextIntegrationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable next-generation grid layout integration (GFC)"""_s, DEFAULT_VALUE_FOR_GridFormattingContextIntegrationEnabled, false),
#if ENABLE(NOTIFICATION_EVENT)
        API::Feature::create("NotificationEvent support"""_s, "NotificationEventEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "NotificationEvent and ServiceWorkerRegistration.showNotification() support"""_s, DEFAULT_VALUE_FOR_NotificationEventEnabled, false),
#endif
#if ENABLE(NOTIFICATIONS)
        API::Feature::create("Notifications"""_s, "NotificationsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the Notifications API"""_s, DEFAULT_VALUE_FOR_NotificationsEnabled, false),
#endif
        API::Feature::create("Observable API"""_s, "ObservableEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Support for the Observable API"""_s, DEFAULT_VALUE_FOR_ObservableEnabled, false),
        API::Feature::create("Off Main-Thread Accessibility Hit Testing"""_s, "AccessibilityThreadHitTestingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Serve accessibility hit tests off the main-thread"""_s, DEFAULT_VALUE_FOR_AccessibilityThreadHitTestingEnabled, false),
#if ENABLE(OFFSCREEN_CANVAS_IN_WORKERS)
        API::Feature::create("OffscreenCanvas in Workers"""_s, "OffscreenCanvasInWorkersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Support for the OffscreenCanvas APIs in Workers"""_s, DEFAULT_VALUE_FOR_OffscreenCanvasInWorkersEnabled, false),
#endif
#if ENABLE(OFFSCREEN_CANVAS)
        API::Feature::create("OffscreenCanvas"""_s, "OffscreenCanvasEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Support for the OffscreenCanvas APIs"""_s, DEFAULT_VALUE_FOR_OffscreenCanvasEnabled, false),
#endif
        API::Feature::create("Opaque loading for media"""_s, "EnableOpaqueLoadingForMedia"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable opaque loading for media"""_s, DEFAULT_VALUE_FOR_EnableOpaqueLoadingForMedia, false),
#if ENABLE(WEB_AUTHN)
        API::Feature::create("OpenID4VP for Digital Credentials API"""_s, "DigitalCredentialsOpenID4VPEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable the OpenID4VP presentation protocols for the Digital Credentials API"""_s, DEFAULT_VALUE_FOR_DigitalCredentialsOpenID4VPEnabled, false),
#endif
#if ENABLE(DEVELOPER_MODE) && USE(OPENXR)
        API::Feature::create("OpenXR DMA-BUF requirement relaxed for testing"""_s, "OpenXRDMABufRelaxedForTesting"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "During testing, allows relaxing the requirement that the GL display used by the OpenXR coordinator has MESA_image_dma_buf_export"""_s, DEFAULT_VALUE_FOR_OpenXRDMABufRelaxedForTesting, false),
#endif
        API::Feature::create("Opportunistic Sweeping and GC"""_s, "OpportunisticSweepingAndGarbageCollectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Javascript, "Enable Opportunistic Sweeping and GC"""_s, DEFAULT_VALUE_FOR_OpportunisticSweepingAndGarbageCollectionEnabled, false),
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
        API::Feature::create("Opt-in partitioned cookies (CHIPS)"""_s, "OptInPartitionedCookiesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable opt-in partitioned cookies"""_s, DEFAULT_VALUE_FOR_OptInPartitionedCookiesEnabled, false),
#endif
        API::Feature::create("Origin API"""_s, "OriginAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the Origin API"""_s, DEFAULT_VALUE_FOR_OriginAPIEnabled, false),
        API::Feature::create("Origin-Agent-Cluster header"""_s, "OriginAgentClusterEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Support for the Origin-Agent-Cluster HTTP response header and window.originAgentCluster getter"""_s, DEFAULT_VALUE_FOR_OriginAgentClusterEnabled, false),
#if ENABLE(OVERLAY_REGIONS_IN_EVENT_REGION)
        API::Feature::create("Overlay Regions"""_s, "OverlayRegionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Generate and visualize overlay regions"""_s, DEFAULT_VALUE_FOR_OverlayRegionsEnabled, false),
#endif
        API::Feature::create("Page visibility-based process suppression"""_s, "PageVisibilityBasedProcessSuppressionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable page visibility-based process suppression"""_s, DEFAULT_VALUE_FOR_PageVisibilityBasedProcessSuppressionEnabled, false),
        API::Feature::create("Permissions API"""_s, "PermissionsAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Permissions API"""_s, DEFAULT_VALUE_FOR_PermissionsAPIEnabled, false),
#if HAVE(PHOTOS_UI)
        API::Feature::create("Photo Picker Prefers Original Image Format"""_s, "PhotoPickerPrefersOriginalImageFormat"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Prefer the original image format when selecting photos for file upload"""_s, DEFAULT_VALUE_FOR_PhotoPickerPrefersOriginalImageFormat, false),
#endif
#if HAVE(PIP_SKIP_PREROLL)
        API::Feature::create("Picture-in-Picture Playback State Enabled"""_s, "PictureInPicturePlaybackStateEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Picture-in-Picture Playback State Enabled"""_s, DEFAULT_VALUE_FOR_PictureInPicturePlaybackStateEnabled, false),
#endif
#if ENABLE(POINTER_LOCK)
        API::Feature::create("Pointer Lock API"""_s, "PointerLockEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable the Pointer Lock API"""_s, DEFAULT_VALUE_FOR_PointerLockEnabled, false),
#endif
        API::Feature::create("Prefer Page Rendering Updates near 60fps"""_s, "PreferPageRenderingUpdatesNear60FPSEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Prefer page rendering updates near 60 frames per second rather than using the display's refresh rate"""_s, DEFAULT_VALUE_FOR_PreferPageRenderingUpdatesNear60FPSEnabled, false),
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
        API::Feature::create("Prefer Spatial Audio Experience over Spatial Tracking Labels"""_s, "PreferSpatialAudioExperience"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Prefer Spatial Audio Experience over Spatial Tracking Labels"""_s, DEFAULT_VALUE_FOR_PreferSpatialAudioExperience, false),
#endif
#if ENABLE(FULLSCREEN_API)
        API::Feature::create("Prefers most visible video in element fullscreen."""_s, "VideoFullsceenPrefersMostVisibleHeuristic"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Prefers most visible video in element fullscreen."""_s, DEFAULT_VALUE_FOR_VideoFullsceenPrefersMostVisibleHeuristic, false),
#endif
        API::Feature::create("Private Click Measurement Debug Mode"""_s, "PrivateClickMeasurementDebugModeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Enable Private Click Measurement Debug Mode"""_s, DEFAULT_VALUE_FOR_PrivateClickMeasurementDebugModeEnabled, false),
        API::Feature::create("Private Click Measurement Fraud Prevention"""_s, "PrivateClickMeasurementFraudPreventionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Privacy, "Enable Private Click Measurement Fraud Prevention"""_s, DEFAULT_VALUE_FOR_PrivateClickMeasurementFraudPreventionEnabled, false),
        API::Feature::create("Private Click Measurement"""_s, "PrivateClickMeasurementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Private Click Measurement for Cross-Site Link Navigations"""_s, DEFAULT_VALUE_FOR_PrivateClickMeasurementEnabled, false),
        API::Feature::create("Private Token usage by third party"""_s, "PrivateTokenUsageByThirdPartyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Privacy, "Enable private token usage by third party"""_s, DEFAULT_VALUE_FOR_PrivateTokenUsageByThirdPartyEnabled, false),
        API::Feature::create("Promise.isPromise"""_s, "PromiseIsPromiseEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Expose the Promise.isPromise method."""_s, DEFAULT_VALUE_FOR_PromiseIsPromiseEnabled, false),
#if ENABLE(DAMAGE_TRACKING)
        API::Feature::create("Propagate Damaging Information"""_s, "PropagateDamagingInformation"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Propagate Damaging Information"""_s, DEFAULT_VALUE_FOR_PropagateDamagingInformation, false),
#endif
        API::Feature::create("Push API"""_s, "PushAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::DOM, "Enable Push API"""_s, DEFAULT_VALUE_FOR_PushAPIEnabled, false),
        API::Feature::create("Quirk to get Mail to load signatures correctly with WebKitLegacy"""_s, "LegacyPluginQuirkForMailSignaturesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Quirk to get Mail to load signatures correctly with WebKitLegacy"""_s, DEFAULT_VALUE_FOR_LegacyPluginQuirkForMailSignaturesEnabled, false),
        API::Feature::create("Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization"""_s, "GoogleAntiFlickerOptimizationQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization"""_s, DEFAULT_VALUE_FOR_GoogleAntiFlickerOptimizationQuirkEnabled, false),
        API::Feature::create("RTC Encoded Streams Quirk"""_s, "RTCEncodedStreamsQuirkEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable RTC Encoded Streams Quirk"""_s, DEFAULT_VALUE_FOR_RTCEncodedStreamsQuirkEnabled, false),
        API::Feature::create("ReadableByteStream for fetch API"""_s, "ReadableByteStreamFetchSourceEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Readable Byte Streams for fetch API"""_s, DEFAULT_VALUE_FOR_ReadableByteStreamFetchSourceEnabled, false),
        API::Feature::create("ReadableByteStream"""_s, "ReadableByteStreamAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Readable Byte Streams"""_s, DEFAULT_VALUE_FOR_ReadableByteStreamAPIEnabled, false),
        API::Feature::create("ReadableStream async iterable"""_s, "ReadableStreamIterableEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable ReadableStream async iterable"""_s, DEFAULT_VALUE_FOR_ReadableStreamIterableEnabled, false),
        API::Feature::create("ReadableStream.from"""_s, "ReadableStreamFromEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable ReadableStream.from"""_s, DEFAULT_VALUE_FOR_ReadableStreamFromEnabled, false),
        API::Feature::create("ReadableStream/WritableStream/TransformStream transfer"""_s, "ReadableStreamTransferEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable ReadableStream/WritableStream/TransformStream transfer"""_s, DEFAULT_VALUE_FOR_ReadableStreamTransferEnabled, false),
        API::Feature::create("Remote MediaSessionManager"""_s, "RemoteMediaSessionManagerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Media, "Enable MediaSessionManager in the UI process"""_s, DEFAULT_VALUE_FOR_RemoteMediaSessionManagerEnabled, false),
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        API::Feature::create("Remote Playback API"""_s, "RemotePlaybackEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable Remote Playback API"""_s, DEFAULT_VALUE_FOR_RemotePlaybackEnabled, false),
#endif
        API::Feature::create("Remote Snapshotting"""_s, "RemoteSnapshottingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, """"_s, DEFAULT_VALUE_FOR_RemoteSnapshottingEnabled, false),
#if ENABLE(IMAGE_ANALYSIS)
        API::Feature::create("Remove Background"""_s, "RemoveBackgroundEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable Remove Background"""_s, DEFAULT_VALUE_FOR_RemoveBackgroundEnabled, false),
#endif
        API::Feature::create("RequestVideoFrameCallback"""_s, "RequestVideoFrameCallbackEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable RequestVideoFrameCallback API"""_s, DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled, false),
        API::Feature::create("Require WebAuthn with the Login Status API"""_s, "LoginStatusAPIRequiresWebAuthnEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Require a recent WebAuthn authentication to set login status"""_s, DEFAULT_VALUE_FOR_LoginStatusAPIRequiresWebAuthnEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Require a user gesture for speaker selection"""_s, "SpeakerSelectionRequiresUserGesture"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Require a user gesture for speaker selection"""_s, DEFAULT_VALUE_FOR_SpeakerSelectionRequiresUserGesture, false),
#endif
        API::Feature::create("Require being in Fullscreen to lock screen orientation"""_s, "FullscreenRequirementForScreenOrientationLockingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Require being in Fullscreen to lock screen orientation"""_s, DEFAULT_VALUE_FOR_FullscreenRequirementForScreenOrientationLockingEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Require focus to start getUserMedia"""_s, "GetUserMediaRequiresFocus"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Require focus to start getUserMedia"""_s, DEFAULT_VALUE_FOR_GetUserMediaRequiresFocus, false),
#endif
        API::Feature::create("Resource Load Scheduling"""_s, "ResourceLoadSchedulingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Network process side priority and visibility based resource load scheduling"""_s, DEFAULT_VALUE_FOR_ResourceLoadSchedulingEnabled, false),
#if ENABLE(RESOURCE_USAGE)
        API::Feature::create("Resource usage overlay"""_s, "ResourceUsageOverlayVisible"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Make resource usage overlay visible"""_s, DEFAULT_VALUE_FOR_ResourceUsageOverlayVisible, false),
#endif
        API::Feature::create("Respond to thermal pressure aggressively"""_s, "RespondToThermalPressureAggressively"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable responding to thermal pressure aggressively"""_s, DEFAULT_VALUE_FOR_RespondToThermalPressureAggressively, false),
        API::Feature::create("SKAttribution"""_s, "SKAttributionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "SKAttribution"""_s, DEFAULT_VALUE_FOR_SKAttributionEnabled, false),
        API::Feature::create("SVG external resources"""_s, "SVGExternalResourcesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable referencing SVG resources (paint servers, etc.) via external or data: URLs"""_s, DEFAULT_VALUE_FOR_SVGExternalResourcesEnabled, false),
        API::Feature::create("Safe Browsing"""_s, "SafeBrowsingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Safe Browsing"""_s, DEFAULT_VALUE_FOR_SafeBrowsingEnabled, false),
        API::Feature::create("SameSite strict enforcement (ITP)"""_s, "IsSameSiteStrictEnforcementEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Privacy, "Enable SameSite strict enforcement to mitigate bounce tracking"""_s, DEFAULT_VALUE_FOR_IsSameSiteStrictEnforcementEnabled, false),
        API::Feature::create("Scoped custom element registry"""_s, "ScopedCustomElementRegistryEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable scoped custom element registry"""_s, DEFAULT_VALUE_FOR_ScopedCustomElementRegistryEnabled, false),
        API::Feature::create("Screen Orientation API (Locking / Unlocking)"""_s, "ScreenOrientationLockingAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable Screen Orientation API (Locking / Unlocking)"""_s, DEFAULT_VALUE_FOR_ScreenOrientationLockingAPIEnabled, false),
        API::Feature::create("Screen Orientation API"""_s, "ScreenOrientationAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Screen Orientation API"""_s, DEFAULT_VALUE_FOR_ScreenOrientationAPIEnabled, false),
#if ENABLE(SCREEN_TIME)
        API::Feature::create("Screen Time"""_s, "ScreenTimeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable Screen Time"""_s, DEFAULT_VALUE_FOR_ScreenTimeEnabled, false),
#endif
        API::Feature::create("Screen Wake Lock API"""_s, "ScreenWakeLockAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Screen Wake Lock API"""_s, DEFAULT_VALUE_FOR_ScreenWakeLockAPIEnabled, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("ScreenCapture"""_s, "ScreenCaptureEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable ScreenCapture"""_s, DEFAULT_VALUE_FOR_ScreenCaptureEnabled, false),
#endif
        API::Feature::create("Script Tracking Privacy Logging"""_s, "ScriptTrackingPrivacyLoggingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Script tracking privacy logging enabled"""_s, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyLoggingEnabled, false),
        API::Feature::create("Script Tracking Privacy Network Requests Blocking"""_s, "ScriptTrackingPrivacyNetworkRequestBlockingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Block network requests to known tracking domains"""_s, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyNetworkRequestBlockingEnabled, false),
        API::Feature::create("Script Tracking Privacy Protections"""_s, "ScriptTrackingPrivacyProtectionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Script tracking privacy protections enabled"""_s, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyProtectionsEnabled, false),
        API::Feature::create("Scroll Performance Testing Enabled"""_s, "ScrollingPerformanceTestingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable behaviors used by scrolling performance tests"""_s, DEFAULT_VALUE_FOR_ScrollingPerformanceTestingEnabled, false),
        API::Feature::create("Scroll To Text Fragment Feature Detection"""_s, "ScrollToTextFragmentFeatureDetectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Scroll To Text Fragment Feature Detection"""_s, DEFAULT_VALUE_FOR_ScrollToTextFragmentFeatureDetectionEnabled, false),
        API::Feature::create("Scroll To Text Fragment Generation"""_s, "ScrollToTextFragmentGenerationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Scroll To Text Fragment Generation Menu"""_s, DEFAULT_VALUE_FOR_ScrollToTextFragmentGenerationEnabled, false),
        API::Feature::create("Scroll To Text Fragment Indicator"""_s, "ScrollToTextFragmentIndicatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Scroll To Text Fragment Indicator"""_s, DEFAULT_VALUE_FOR_ScrollToTextFragmentIndicatorEnabled, false),
        API::Feature::create("Scroll To Text Fragment Marking"""_s, "ScrollToTextFragmentMarkingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Scroll To Text Fragment Marking"""_s, DEFAULT_VALUE_FOR_ScrollToTextFragmentMarkingEnabled, false),
        API::Feature::create("Scroll To Text Fragment"""_s, "ScrollToTextFragmentEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Scroll To Text Fragment"""_s, DEFAULT_VALUE_FOR_ScrollToTextFragmentEnabled, false),
        API::Feature::create("Scroll animator"""_s, "ScrollAnimatorEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable scroll animator"""_s, DEFAULT_VALUE_FOR_ScrollAnimatorEnabled, false),
        API::Feature::create("Secure Context Checks"""_s, "SecureContextChecksEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Security, "Allow access to HTTPS-only Web APIs over HTTP"""_s, DEFAULT_VALUE_FOR_SecureContextChecksEnabled, false),
        API::Feature::create("Selection Flipping"""_s, "SelectionFlippingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Selection Flipping"""_s, DEFAULT_VALUE_FOR_SelectionFlippingEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Selection Honors Overflow Scrolling"""_s, "SelectionHonorsOverflowScrolling"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Selection honors overflow scrolling"""_s, DEFAULT_VALUE_FOR_SelectionHonorsOverflowScrolling, false),
#endif
        API::Feature::create("Service Worker Install Event"""_s, "ServiceWorkerInstallEventEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Networking, "Enable Service Worker Install Event API"""_s, DEFAULT_VALUE_FOR_ServiceWorkerInstallEventEnabled, false),
        API::Feature::create("Service Worker Navigation Preload"""_s, "ServiceWorkerNavigationPreloadEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Networking, "Enable Service Worker Navigation Preload API"""_s, DEFAULT_VALUE_FOR_ServiceWorkerNavigationPreloadEnabled, false),
        API::Feature::create("Service Workers"""_s, "ServiceWorkersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Service Workers"""_s, DEFAULT_VALUE_FOR_ServiceWorkersEnabled, false),
        API::Feature::create("Session Storage"""_s, "SessionStorageEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable Session Storage"""_s, DEFAULT_VALUE_FOR_SessionStorageEnabled, false),
        API::Feature::create("ShadowRealm"""_s, "ShadowRealmEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Expose the ShadowRealm object."""_s, DEFAULT_VALUE_FOR_ShadowRealmEnabled, false),
        API::Feature::create("Shape Detection API"""_s, "ShapeDetection"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable the Shape Detection API"""_s, DEFAULT_VALUE_FOR_ShapeDetection, false),
        API::Feature::create("Shared process for Site Isolation"""_s, "SiteIsolationSharedProcessEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Security, "Put cross-site frames in a shared Web process"""_s, DEFAULT_VALUE_FOR_SiteIsolationSharedProcessEnabled, false),
        API::Feature::create("SharedWorker"""_s, "SharedWorkerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enabled SharedWorker API"""_s, DEFAULT_VALUE_FOR_SharedWorkerEnabled, false),
        API::Feature::create("Show Media Stats"""_s, "ShowMediaStatsContextMenuItemEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Media, "Adds a 'Media Stats' context menu item to <video> when the Develop menu is enabled"""_s, DEFAULT_VALUE_FOR_ShowMediaStatsContextMenuItemEnabled, false),
        API::Feature::create("Show frame process borders"""_s, "ShowFrameProcessBordersEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_ShowFrameProcessBordersEnabled, false),
        API::Feature::create("Site Isolation"""_s, "SiteIsolationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Security, "Put cross-origin iframes in a different process"""_s, DEFAULT_VALUE_FOR_SiteIsolationEnabled, false),
        API::Feature::create("Slow frame indicator"""_s, "SlowFrameIndicatorVisible"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Make slow frame indicator visible"""_s, DEFAULT_VALUE_FOR_SlowFrameIndicatorVisible, false),
        API::Feature::create("Smart Lists"""_s, "SmartListsAvailable"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::DOM, "Allow Smart Lists to be enabled"""_s, DEFAULT_VALUE_FOR_SmartListsAvailable, false),
#if ENABLE(SPATIAL_PORTAL)
        API::Feature::create("Spatial CSS Portals"""_s, "SpatialPortalEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::CSS, "Enable the spatial: portal CSS property"""_s, DEFAULT_VALUE_FOR_SpatialPortalEnabled, false),
#endif
#if ENABLE(SPATIAL_IMAGE_CONTROLS)
        API::Feature::create("Spatial image controls API"""_s, "SpatialImageControlsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "Spatial image controls API"""_s, DEFAULT_VALUE_FOR_SpatialImageControlsEnabled, false),
#endif
        API::Feature::create("SpeculationRules prefetch"""_s, "SpeculationRulesPrefetchEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "SpeculationRules prefetch"""_s, DEFAULT_VALUE_FOR_SpeculationRulesPrefetchEnabled, false),
        API::Feature::create("SpeechRecognition API"""_s, "SpeechRecognitionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable SpeechRecognition of WebSpeech API"""_s, DEFAULT_VALUE_FOR_SpeechRecognitionEnabled, false),
        API::Feature::create("SpeechSynthesis API"""_s, "SpeechSynthesisAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "SpeechSynthesis API"""_s, DEFAULT_VALUE_FOR_SpeechSynthesisAPIEnabled, false),
        API::Feature::create("Storage API Estimate"""_s, "StorageAPIEstimateEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Storage API Estimate"""_s, DEFAULT_VALUE_FOR_StorageAPIEstimateEnabled, false),
        API::Feature::create("Storage API"""_s, "StorageAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Storage API"""_s, DEFAULT_VALUE_FOR_StorageAPIEnabled, false),
        API::Feature::create("Storage Access API Per-Page Scope"""_s, "StorageAccessAPIPerPageScopeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "When enabled, storage access granted to one frame is shared with all same-origin frames on the page"""_s, DEFAULT_VALUE_FOR_StorageAccessAPIPerPageScopeEnabled, false),
        API::Feature::create("Storage Access API"""_s, "StorageAccessAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable the Storage Access API for cross-site cookie access"""_s, DEFAULT_VALUE_FOR_StorageAccessAPIEnabled, false),
        API::Feature::create("Support HDR Compositor tonemapping"""_s, "SupportHDRCompositorTonemappingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Support HDR tonemapping during compositing"""_s, DEFAULT_VALUE_FOR_SupportHDRCompositorTonemappingEnabled, false),
        API::Feature::create("Support HDR Display"""_s, "SupportHDRDisplayEnabled"_s, API::FeatureConstant<API::FeatureStatus::Supporthdrdisplay_feature_status>{}, API::FeatureCategory::Media, "Support HDR Display"""_s, DEFAULT_VALUE_FOR_SupportHDRDisplayEnabled, false),
        API::Feature::create("Swap Processes on Cross-Site Navigation"""_s, "ProcessSwapOnCrossSiteNavigationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Networking, "Swap WebContent Processes on cross-site navigations"""_s, DEFAULT_VALUE_FOR_ProcessSwapOnCrossSiteNavigationEnabled, false),
#if ENABLE(SYSTEM_TEXT_EXTRACTION)
        API::Feature::create("System Text Extraction"""_s, "SystemTextExtractionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable System Text Extraction"""_s, DEFAULT_VALUE_FOR_SystemTextExtractionEnabled, false),
#endif
        API::Feature::create("Take WebKit:NearSuspended assertions on background web content processes"""_s, "ShouldTakeNearSuspendedAssertions"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Take WebKit:NearSuspended assertions on background web content processes"""_s, DEFAULT_VALUE_FOR_ShouldTakeNearSuspendedAssertions, false),
        API::Feature::create("Temporal"""_s, "TemporalEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Expose the Temporal object."""_s, DEFAULT_VALUE_FOR_TemporalEnabled, false),
#if ENABLE(WRITING_TOOLS)
        API::Feature::create("Text Animations"""_s, "TextAnimationsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Text Animations"""_s, DEFAULT_VALUE_FOR_TextAnimationsEnabled, false),
#endif
#if ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
        API::Feature::create("Text Effects"""_s, "TextEffectsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Text Effects"""_s, DEFAULT_VALUE_FOR_TextEffectsEnabled, false),
#endif
        API::Feature::create("Text Extraction Debug UI"""_s, "TextExtractionDebugUIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable Text Extraction Debug UI"""_s, DEFAULT_VALUE_FOR_TextExtractionDebugUIEnabled, false),
        API::Feature::create("Text Extraction Filter"""_s, "TextExtractionFilterEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable Text Extraction Filter"""_s, DEFAULT_VALUE_FOR_TextExtractionFilterEnabled, false),
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
        API::Feature::create("Text Recognition in Videos"""_s, "TextRecognitionInVideosEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable Text Recognition in Videos"""_s, DEFAULT_VALUE_FOR_TextRecognitionInVideosEnabled, false),
#endif
        API::Feature::create("Text Shaping Across Inline Boxes"""_s, "TextShapingAcrossInlineBoxes"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::CSS, "Enable Text Shaping Across Inline Boxes"""_s, DEFAULT_VALUE_FOR_TextShapingAcrossInlineBoxes, false),
#if ENABLE(MEDIA_SOURCE)
        API::Feature::create("Text Tracks in MSE"""_s, "TextTracksInMSEEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable Text Tracks in Media Source Extension"""_s, DEFAULT_VALUE_FOR_TextTracksInMSEEnabled, false),
#endif
#if ENABLE(THREADED_ANIMATIONS)
        API::Feature::create("Threaded Scroll-driven Animations"""_s, "ThreadedScrollDrivenAnimationsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Animation, "Run qualifying scroll-driven animations on a separate thread"""_s, DEFAULT_VALUE_FOR_ThreadedScrollDrivenAnimationsEnabled, false),
#endif
#if ENABLE(THREADED_ANIMATIONS) && PLATFORM(IOS_FAMILY)
        API::Feature::create("Threaded Time-based Animations at High Frame Rate"""_s, "ThreadedTimeBasedAnimationsAtHighFrameRateEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::Animation, "Run qualifying time-based animations on a separate thread at a high frame rate"""_s, DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsAtHighFrameRateEnabled, false),
#endif
#if ENABLE(THREADED_ANIMATIONS)
        API::Feature::create("Threaded Time-based Animations"""_s, "ThreadedTimeBasedAnimationsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Animation, "Run qualifying time-based animations on a separate thread"""_s, DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsEnabled, false),
#endif
        API::Feature::create("Tiled scrolling indicator"""_s, "TiledScrollingIndicatorVisible"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Make tiled scrolling indicator visible"""_s, DEFAULT_VALUE_FOR_TiledScrollingIndicatorVisible, false),
        API::Feature::create("Time Input"""_s, "InputTypeTimeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable input elements of type time"""_s, DEFAULT_VALUE_FOR_InputTypeTimeEnabled, false),
        API::Feature::create("Top Content Inset Background Can Change After Scrolling"""_s, "TopContentInsetBackgroundCanChangeAfterScrolling"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Top content inset background can change after scrolling"""_s, DEFAULT_VALUE_FOR_TopContentInsetBackgroundCanChangeAfterScrolling, false),
#if ENABLE(WEBXR)
        API::Feature::create("Touch Input Compatibility"""_s, "TouchInputCompatibilityEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Touch Input Compatibility"""_s, DEFAULT_VALUE_FOR_TouchInputCompatibilityEnabled, false),
#endif
        API::Feature::create("Track Configuration API"""_s, "TrackConfigurationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Track Configuration API"""_s, DEFAULT_VALUE_FOR_TrackConfigurationEnabled, false),
        API::Feature::create("Trusted Types"""_s, "TrustedTypesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable Trusted Types"""_s, DEFAULT_VALUE_FOR_TrustedTypesEnabled, false),
#if ENABLE(UNIFIED_PDF) && PLATFORM(IOS_FAMILY)
        API::Feature::create("Two-Up PDF Display Mode Support"""_s, "TwoUpPDFDisplayModeSupportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable support for two-up PDF display on iOS"""_s, DEFAULT_VALUE_FOR_TwoUpPDFDisplayModeSupportEnabled, false),
#endif
#if ENABLE(UNIFIED_PDF)
        API::Feature::create("Two-Up PDF Trailing Page Left Alignment"""_s, "TwoUpPDFTrailingPageLeftAlignmentEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "In two-up PDF display mode, align the trailing odd page to the same column as the first page instead of centering it"""_s, DEFAULT_VALUE_FOR_TwoUpPDFTrailingPageLeftAlignmentEnabled, false),
#endif
        API::Feature::create("UndoManager DOM API"""_s, "UndoManagerAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable the UndoManager DOM API"""_s, DEFAULT_VALUE_FOR_UndoManagerAPIEnabled, false),
#if ENABLE(UNIFIED_PDF)
        API::Feature::create("Unified PDF Viewer"""_s, "UnifiedPDFEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Security, "Enable Unified PDF Viewer"""_s, DEFAULT_VALUE_FOR_UnifiedPDFEnabled, false),
#endif
#if ENABLE(DAMAGE_TRACKING)
        API::Feature::create("Unify Damaged Regions"""_s, "UnifyDamagedRegions"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Unify Damaged Regions"""_s, DEFAULT_VALUE_FOR_UnifyDamagedRegions, false),
#endif
        API::Feature::create("Upgrade IP addresses and localhost in mixed content"""_s, "IPAddressAndLocalhostMixedContentUpgradeTestingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Security, "Enable Upgrading IP addresses and localhost in mixed content"""_s, DEFAULT_VALUE_FOR_IPAddressAndLocalhostMixedContentUpgradeTestingEnabled, false),
        API::Feature::create("Upgrade known hosts to HTTPS"""_s, "UpgradeKnownHostsToHTTPSEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Networking, "Upgrade known hosts to HTTPS"""_s, DEFAULT_VALUE_FOR_UpgradeKnownHostsToHTTPSEnabled, false),
#if HAVE(AVCAPTUREDEVICEROTATIONCOORDINATOR)
        API::Feature::create("Use AVCaptureDeviceRotationCoordinator API"""_s, "UseAVCaptureDeviceRotationCoordinatorAPI"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use AVCaptureDeviceRotationCoordinator API"""_s, DEFAULT_VALUE_FOR_UseAVCaptureDeviceRotationCoordinatorAPI, false),
#endif
        API::Feature::create("Use IFC for SVG text"""_s, "UseIFCForSVGText"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use IFC for SVG text rendering"""_s, DEFAULT_VALUE_FOR_UseIFCForSVGText, false),
#if ENABLE(MEDIA_STREAM)
        API::Feature::create("Use Microphone Mute Status API"""_s, "UseMicrophoneMuteStatusAPI"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Use Microphone Mute Status API"""_s, DEFAULT_VALUE_FOR_UseMicrophoneMuteStatusAPI, false),
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
        API::Feature::create("Use Skia for composition"""_s, "UseSkiaForComposition"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Use Skia instead of TextureMapper for layer composition"""_s, DEFAULT_VALUE_FOR_UseSkiaForComposition, false),
#endif
        API::Feature::create("Use UIProcess for Back/Forward Item Loading"""_s, "UseUIProcessForBackForwardItemLoading"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Enable UIProcess-side BackForwardListFrameItem lookup for child frames during Back/Forward navigation"""_s, DEFAULT_VALUE_FOR_UseUIProcessForBackForwardItemLoading, false),
        API::Feature::create("Use giant tiles"""_s, "UseGiantTiles"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, """"_s, DEFAULT_VALUE_FOR_UseGiantTiles, false),
#if ENABLE(DAMAGE_TRACKING)
        API::Feature::create("Use the Damaging Information to optimize compositing"""_s, "UseDamagingInformationForCompositing"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Use the Damaging Information to optimize compositing"""_s, DEFAULT_VALUE_FOR_UseDamagingInformationForCompositing, false),
#endif
        API::Feature::create("User Activation API"""_s, "UserActivationAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable User Activation API"""_s, DEFAULT_VALUE_FOR_UserActivationAPIEnabled, false),
        API::Feature::create("UserGesture Promise Propagation"""_s, "UserGesturePromisePropagationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "UserGesture Promise Propagation"""_s, DEFAULT_VALUE_FOR_UserGesturePromisePropagationEnabled, false),
        API::Feature::create("Validate UserGesture requirements in Service Workers"""_s, "ServiceWorkersUserGestureEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Validate UserGesture requirements in Service Workers"""_s, DEFAULT_VALUE_FOR_ServiceWorkersUserGestureEnabled, false),
        API::Feature::create("Verify window.open user gesture"""_s, "VerifyWindowOpenUserGestureFromUIProcess"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Security, "Verifies that the user gesture for window.open came from the UI process"""_s, DEFAULT_VALUE_FOR_VerifyWindowOpenUserGestureFromUIProcess, false),
        API::Feature::create("Vertical form control support"""_s, "VerticalFormControlsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable support for form controls in vertical writing mode"""_s, DEFAULT_VALUE_FOR_VerticalFormControlsEnabled, false),
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        API::Feature::create("VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled"""_s, "VideoRendererProtectedFallbackDisabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled"""_s, DEFAULT_VALUE_FOR_VideoRendererProtectedFallbackDisabled, false),
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        API::Feature::create("VideoMediaSampleRenderer use DecompressionSession for protected content"""_s, "VideoRendererUseDecompressionSessionForProtected"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "VideoMediaSampleRenderer use DecompressionSession for protected content"""_s, DEFAULT_VALUE_FOR_VideoRendererUseDecompressionSessionForProtected, false),
#endif
        API::Feature::create("View gesture debugging"""_s, "ViewGestureDebuggingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable view gesture debugging"""_s, DEFAULT_VALUE_FOR_ViewGestureDebuggingEnabled, false),
#if ENABLE(IMAGE_ANALYSIS)
        API::Feature::create("Visual Translation"""_s, "VisualTranslationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable Visual Translation"""_s, DEFAULT_VALUE_FOR_VisualTranslationEnabled, false),
#endif
        API::Feature::create("Visual Viewport API"""_s, "VisualViewportAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable Visual Viewport API"""_s, DEFAULT_VALUE_FOR_VisualViewportAPIEnabled, false),
#if PLATFORM(IOS_FAMILY)
        API::Feature::create("Visually Contiguous Bidi Selection"""_s, "VisuallyContiguousBidiTextSelectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Visually contiguous bidi selection"""_s, DEFAULT_VALUE_FOR_VisuallyContiguousBidiTextSelectionEnabled, false),
#endif
        API::Feature::create("Web API Statistics"""_s, "WebAPIStatisticsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable Web API Statistics"""_s, DEFAULT_VALUE_FOR_WebAPIStatisticsEnabled, false),
        API::Feature::create("Web APIs in ShadowRealm"""_s, "WebAPIsInShadowRealmEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "Enable Web APIs to be exposed in ShadowRealm"""_s, DEFAULT_VALUE_FOR_WebAPIsInShadowRealmEnabled, false),
        API::Feature::create("Web Animations custom effects"""_s, "WebAnimationsCustomEffectsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Animation, "Support for the CustomEffect interface"""_s, DEFAULT_VALUE_FOR_WebAnimationsCustomEffectsEnabled, false),
        API::Feature::create("Web Animations custom frame rate"""_s, "WebAnimationsCustomFrameRateEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Animation, "Support for specifying a custom frame rate for Web Animations"""_s, DEFAULT_VALUE_FOR_WebAnimationsCustomFrameRateEnabled, false),
#if ENABLE(WEB_ARCHIVE)
        API::Feature::create("Web Archive debug mode"""_s, "WebArchiveDebugModeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable web archive debug mode"""_s, DEFAULT_VALUE_FOR_WebArchiveDebugModeEnabled, false),
#endif
#if ENABLE(WEB_ARCHIVE)
        API::Feature::create("Web Archive testing mode"""_s, "WebArchiveTestingModeEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, "Enable web archive testing mode"""_s, DEFAULT_VALUE_FOR_WebArchiveTestingModeEnabled, false),
#endif
#if HAVE(WEB_AUTHN_AS_MODERN)
        API::Feature::create("Web Authentication AuthenticationServices"""_s, "WebAuthenticationASEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Modern Web Authentication support though AuthenticationServices"""_s, DEFAULT_VALUE_FOR_WebAuthenticationASEnabled, false),
#endif
#if ENABLE(WEB_AUTHN)
        API::Feature::create("Web Authentication"""_s, "WebAuthenticationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable Web Authentication support"""_s, DEFAULT_VALUE_FOR_WebAuthenticationEnabled, false),
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_ASK_TO)
        API::Feature::create("Web Content Restrictions Ask To"""_s, "WebContentRestrictionsAskToEnabled"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::None, "Enable Ask To for WebContentRestrictions"""_s, DEFAULT_VALUE_FOR_WebContentRestrictionsAskToEnabled, false),
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_TRANSITIVE_TRUST)
        API::Feature::create("Web Content Restrictions Transitive Trust"""_s, "WebContentRestrictionsTransitiveTrustEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Security, "Enable Transitive Trust for WebContentRestrictions"""_s, DEFAULT_VALUE_FOR_WebContentRestrictionsTransitiveTrustEnabled, false),
#endif
        API::Feature::create("Web Locks API"""_s, "WebLocksAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Web Locks API"""_s, DEFAULT_VALUE_FOR_WebLocksAPIEnabled, false),
        API::Feature::create("Web Share API Level 2"""_s, "WebShareFileAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable level 2 of Web Share API"""_s, DEFAULT_VALUE_FOR_WebShareFileAPIEnabled, false),
        API::Feature::create("Web Share"""_s, "WebShareEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable support for share sheet via Web Share API"""_s, DEFAULT_VALUE_FOR_WebShareEnabled, false),
#if ENABLE(WEBASSEMBLY)
        API::Feature::create("WebAssembly ES module integration support"""_s, "WebAssemblyESMIntegrationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Support for allowing WebAssembly modules to integrate as ES modules"""_s, DEFAULT_VALUE_FOR_WebAssemblyESMIntegrationEnabled, false),
#endif
        API::Feature::create("WebAssembly JS String Builtins"""_s, "WasmJSStringBuiltinsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Enable the implementation of the JS String Builtins proposal."""_s, DEFAULT_VALUE_FOR_WasmJSStringBuiltinsEnabled, false),
        API::Feature::create("WebAssembly JS Types"""_s, "WasmJSTypesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Enable the js-types proposal type() methods on WebAssembly.Memory/Table/Global/Tag prototypes."""_s, DEFAULT_VALUE_FOR_WasmJSTypesEnabled, false),
        API::Feature::create("WebAssembly Memory to Buffer APIs"""_s, "WasmMemoryToBufferAPIsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Enable the toFixedLengthBuffer() and toResizableBuffer() Wasm Memory.prototype functions."""_s, DEFAULT_VALUE_FOR_WasmMemoryToBufferAPIsEnabled, false),
        API::Feature::create("WebAssembly Memory64"""_s, "WasmMemory64Enabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Allow the Memory64 proposal for WebAssembly. This feature is currently only supported in the IPInt tier."""_s, DEFAULT_VALUE_FOR_WasmMemory64Enabled, false),
        API::Feature::create("WebAssembly Multi-Memory"""_s, "WasmMultiMemoryEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Allow wasm code to access multiple linear memories"""_s, DEFAULT_VALUE_FOR_WasmMultiMemoryEnabled, false),
        API::Feature::create("WebAssembly Relaxed SIMD"""_s, "WasmRelaxedSIMDEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Allow the relaxed simd instructions and types from the wasm relaxed simd spec."""_s, DEFAULT_VALUE_FOR_WasmRelaxedSIMDEnabled, false),
        API::Feature::create("WebAssembly SIMD"""_s, "WasmSIMDEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Allow the new simd instructions and types from the wasm simd spec."""_s, DEFAULT_VALUE_FOR_WasmSIMDEnabled, false),
        API::Feature::create("WebAssembly Tail Calls"""_s, "WasmTailCallsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Javascript, "Allow the new instructions from the wasm tail calls spec."""_s, DEFAULT_VALUE_FOR_WasmTailCallsEnabled, false),
        API::Feature::create("WebAssembly Wide Arithmetic"""_s, "WasmWideArithmeticEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Javascript, "Allow the wide arithmetic instructions from the wasm wide-arithmetic spec."""_s, DEFAULT_VALUE_FOR_WasmWideArithmeticEnabled, false),
#if ENABLE(WEB_CODECS)
        API::Feature::create("WebCodecs AV1 codec"""_s, "WebCodecsAV1Enabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "Enable WebCodecs AV1 codec"""_s, DEFAULT_VALUE_FOR_WebCodecsAV1Enabled, false),
#endif
#if ENABLE(WEB_CODECS)
        API::Feature::create("WebCodecs Audio API"""_s, "WebCodecsAudioEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::Media, "Enable WebCodecs Audio API"""_s, DEFAULT_VALUE_FOR_WebCodecsAudioEnabled, false),
#endif
#if ENABLE(WEB_CODECS)
        API::Feature::create("WebCodecs HEVC codec"""_s, "WebCodecsHEVCEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable WebCodecs HEVC codec"""_s, DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled, false),
#endif
#if ENABLE(WEB_CODECS)
        API::Feature::create("WebCodecs Video API"""_s, "WebCodecsVideoEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable WebCodecs Video API"""_s, DEFAULT_VALUE_FOR_WebCodecsVideoEnabled, false),
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
        API::Feature::create("WebExtension Bookmarks API"""_s, "WebExtensionBookmarksEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Extensions, "Enable support for WebExtensions using the Bookmarks API"""_s, DEFAULT_VALUE_FOR_WebExtensionBookmarksEnabled, false),
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
        API::Feature::create("WebExtension sidebarAction and sidePanel APIs"""_s, "WebExtensionSidebarEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Extensions, "Enable support for WebExtensions using the sidebarAction / sidePanel family of APIs"""_s, DEFAULT_VALUE_FOR_WebExtensionSidebarEnabled, false),
#endif
        API::Feature::create("WebGL Draft Extensions"""_s, "WebGLDraftExtensionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable WebGL extensions that are still in draft status"""_s, DEFAULT_VALUE_FOR_WebGLDraftExtensionsEnabled, false),
        API::Feature::create("WebGL Timer Queries"""_s, "WebGLTimerQueriesEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::DOM, "Enable WebGL extensions that provide GPU timer queries"""_s, DEFAULT_VALUE_FOR_WebGLTimerQueriesEnabled, false),
        API::Feature::create("WebGL"""_s, "WebGLEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable WebGL"""_s, DEFAULT_VALUE_FOR_WebGLEnabled, false),
        API::Feature::create("WebGPU support for HDR"""_s, "WebGPUHDREnabled"_s, API::FeatureConstant<API::FeatureStatus::Webgpuhdr_feature_status>{}, API::FeatureCategory::DOM, "WebGPU High Dynamic Range through canvas configuration tone mapping mode"""_s, DEFAULT_VALUE_FOR_WebGPUHDREnabled, false),
        API::Feature::create("WebGPU support for WebXR"""_s, "WebXRWebGPUBindingsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Webgpu_webxr_feature_status>{}, API::FeatureCategory::DOM, "Adds WebGPU support for WebXR"""_s, DEFAULT_VALUE_FOR_WebXRWebGPUBindingsEnabled, false),
        API::Feature::create("WebGPU"""_s, "WebGPUEnabled"_s, API::FeatureConstant<API::FeatureStatus::Webgpu_feature_status>{}, API::FeatureCategory::DOM, "Enable WebGPU"""_s, DEFAULT_VALUE_FOR_WebGPUEnabled, false),
        API::Feature::create("WebInspector engineering settings allowed"""_s, "WebInspectorEngineeringSettingsAllowed"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::DOM, """"_s, DEFAULT_VALUE_FOR_WebInspectorEngineeringSettingsAllowed, false),
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC AV1 codec"""_s, "WebRTCAV1CodecEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::Media, "Enable WebRTC AV1 codec"""_s, DEFAULT_VALUE_FOR_WebRTCAV1CodecEnabled, false),
#endif
        API::Feature::create("WebRTC Audio Latency Adaptation"""_s, "WebRTCAudioLatencyAdaptationEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC Audio Latency Adaptation"""_s, DEFAULT_VALUE_FOR_WebRTCAudioLatencyAdaptationEnabled, false),
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC DTMF"""_s, "WebRTCDTMFEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC DTMF"""_s, DEFAULT_VALUE_FOR_WebRTCDTMFEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Encoded Transform API"""_s, "WebRTCEncodedTransformEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable WebRTC Encoded Transform API"""_s, DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC H264 Hardware encoder"""_s, "WebRTCH264HardwareEncoderEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable H264 Hardware encoder"""_s, DEFAULT_VALUE_FOR_WebRTCH264HardwareEncoderEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC HEVC codec"""_s, "WebRTCH265CodecEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable WebRTC HEVC codec"""_s, DEFAULT_VALUE_FOR_WebRTCH265CodecEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC L4S support"""_s, "WebRTCL4SEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable WebRTC L4S support"""_s, DEFAULT_VALUE_FOR_WebRTCL4SEnabled, false),
#endif
        API::Feature::create("WebRTC Media Pipeline Additional Logging"""_s, "WebRTCMediaPipelineAdditionalLoggingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC Media Pipeline Additional Logging"""_s, DEFAULT_VALUE_FOR_WebRTCMediaPipelineAdditionalLoggingEnabled, false),
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Peer Connection Legacy Offer options"""_s, "LegacyWebRTCOfferOptionsEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable RTCPeerConnection Legacy offer options (offerToReceiveAudio, offerToReceiveVideo)"""_s, DEFAULT_VALUE_FOR_LegacyWebRTCOfferOptionsEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Peer Connection Video Scaling Adaptation"""_s, "PeerConnectionVideoScalingAdaptationDisabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Disable RTCPeerConnection Video Scaling Adaptation"""_s, DEFAULT_VALUE_FOR_PeerConnectionVideoScalingAdaptationDisabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Peer Connection"""_s, "PeerConnectionEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable RTCPeerConnection"""_s, DEFAULT_VALUE_FOR_PeerConnectionEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Remote Video Frame"""_s, "WebRTCRemoteVideoFrameEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC Remote Video Frame"""_s, DEFAULT_VALUE_FOR_WebRTCRemoteVideoFrameEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC SFrame Transform API"""_s, "WebRTCSFrameTransformEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::Media, "Enable WebRTC SFrame Transform API"""_s, DEFAULT_VALUE_FOR_WebRTCSFrameTransformEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Sockets Proxying"""_s, "WebRTCSocketsProxyingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC Sockets Proxying"""_s, DEFAULT_VALUE_FOR_WebRTCSocketsProxyingEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC Sockets Service Class"""_s, "WebRTCSocketsServiceClassEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable setting WebRTC Sockets Service Class"""_s, DEFAULT_VALUE_FOR_WebRTCSocketsServiceClassEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC VP9 profile 0 codec"""_s, "WebRTCVP9Profile0CodecEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC VP9 profile 0 codec"""_s, DEFAULT_VALUE_FOR_WebRTCVP9Profile0CodecEnabled, false),
#endif
#if ENABLE(WEB_RTC)
        API::Feature::create("WebRTC VP9 profile 2 codec"""_s, "WebRTCVP9Profile2CodecEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::Media, "Enable WebRTC VP9 profile 2 codec"""_s, DEFAULT_VALUE_FOR_WebRTCVP9Profile2CodecEnabled, false),
#endif
#if ENABLE(WEB_RTC) && PLATFORM(COCOA)
        API::Feature::create("WebRTC interface monitoring via NW"""_s, "WebRTCInterfaceMonitoringViaNWEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable WebRTC interface monitoring via NW"""_s, DEFAULT_VALUE_FOR_WebRTCInterfaceMonitoringViaNWEnabled, false),
#endif
        API::Feature::create("WebTransport"""_s, "WebTransportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Networking, "Enable WebTransport"""_s, DEFAULT_VALUE_FOR_WebTransportEnabled, false),
#if ENABLE(WEBXR_AR)
        API::Feature::create("WebXR Augmented Reality Module"""_s, "WebXRAugmentedRealityModuleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Adds support for the WebXR Augmented Reality Module"""_s, DEFAULT_VALUE_FOR_WebXRAugmentedRealityModuleEnabled, false),
#endif
#if ENABLE(WEBXR)
        API::Feature::create("WebXR Device API"""_s, "WebXREnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Adds support for accessing virtual reality (VR) and augmented reality (AR) devices, including sensors and head-mounted displays, on the Web"""_s, DEFAULT_VALUE_FOR_WebXREnabled, false),
#endif
#if ENABLE(WEBXR)
        API::Feature::create("WebXR Gamepads Module"""_s, "WebXRGamepadsModuleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Adds support for the WebXR Gamepads Module"""_s, DEFAULT_VALUE_FOR_WebXRGamepadsModuleEnabled, false),
#endif
#if ENABLE(WEBXR_HANDS)
        API::Feature::create("WebXR Hand Input Module"""_s, "WebXRHandInputModuleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Adds support for the Hands Input Module for WebXR"""_s, DEFAULT_VALUE_FOR_WebXRHandInputModuleEnabled, false),
#endif
#if ENABLE(WEBXR_HIT_TEST)
        API::Feature::create("WebXR Hit Test Module"""_s, "WebXRHitTestModuleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Adds support for the Hit Test Module for WebXR"""_s, DEFAULT_VALUE_FOR_WebXRHitTestModuleEnabled, false),
#endif
#if ENABLE(WEBXR_LAYERS)
        API::Feature::create("WebXR Layers API"""_s, "WebXRLayersAPIEnabled"_s, API::FeatureConstant<API::FeatureStatus::Webxr_layers_feature_status>{}, API::FeatureCategory::DOM, "Adds support for the WebXR Layers API"""_s, DEFAULT_VALUE_FOR_WebXRLayersAPIEnabled, false),
#endif
        API::Feature::create("Week Input"""_s, "InputTypeWeekEnabled"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Enable input elements of type week"""_s, DEFAULT_VALUE_FOR_InputTypeWeekEnabled, false),
        API::Feature::create("Wheel Event gestures become non-blocking"""_s, "WheelEventGesturesBecomeNonBlocking"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "preventDefault() is only allowed on the first wheel event in a gesture"""_s, DEFAULT_VALUE_FOR_WheelEventGesturesBecomeNonBlocking, false),
        API::Feature::create("Wheel Event listeners on the root made passive"""_s, "PassiveWheelListenersAsDefaultOnDocument"_s, API::FeatureConstant<API::FeatureStatus::Embedder>{}, API::FeatureCategory::None, "Force wheel event listeners registered on the window, document or body to be passive"""_s, DEFAULT_VALUE_FOR_PassiveWheelListenersAsDefaultOnDocument, false),
#if ENABLE(WIRELESS_PLAYBACK_MEDIA_PLAYER)
        API::Feature::create("Wireless Playback Media Player"""_s, "WirelessPlaybackMediaPlayerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::Media, "Enable wireless playback via MediaPlayerPrivateWirelessPlayback"""_s, DEFAULT_VALUE_FOR_WirelessPlaybackMediaPlayerEnabled, false),
#endif
        API::Feature::create("Worker in SharedWorker"""_s, "WorkerInSharedWorkerEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Allow creating dedicated workers from shared workers"""_s, DEFAULT_VALUE_FOR_WorkerInSharedWorkerEnabled, false),
        API::Feature::create("Worker parse error reporting"""_s, "WorkerParseErrorReportingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Report worker script parse errors on the Worker object"""_s, DEFAULT_VALUE_FOR_WorkerParseErrorReportingEnabled, false),
#if PLATFORM(COCOA)
        API::Feature::create("Write RTF on Copy"""_s, "WriteRichTextDataWhenCopyingOrDragging"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Write RTF, RTFD and attributed strings to the pasteboard when copying or dragging"""_s, DEFAULT_VALUE_FOR_WriteRichTextDataWhenCopyingOrDragging, false),
#endif
#if ENABLE(XSLT)
        API::Feature::create("XSLT Support Enabled"""_s, "XSLTEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enables support for XSLT"""_s, DEFAULT_VALUE_FOR_XSLTEnabled, false),
#endif
        API::Feature::create("[ITP Live-On] 1 Hour Timeout For Non-Cookie Data Removal"""_s, "IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Remove all non-cookie website data after just one hour of no user interaction when Intelligent Tracking Prevention is enabled"""_s, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, false),
        API::Feature::create("[ITP Repro] 30 Second Timeout For Non-Cookie Data Removal"""_s, "IsFirstPartyWebsiteDataRemovalReproTestingEnabled"_s, API::FeatureConstant<API::FeatureStatus::Developer>{}, API::FeatureCategory::Privacy, "Remove all non-cookie website data after just 30 seconds of no user interaction when Intelligent Tracking Prevention is enabled"""_s, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalReproTestingEnabled, false),
        API::Feature::create("altitudeAngle PointerEvent Property"""_s, "AltitudeAngleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the `altitudeAngle` property of the PointerEvents API"""_s, DEFAULT_VALUE_FOR_AltitudeAngleEnabled, false),
        API::Feature::create("aria-actions"""_s, "ARIAActionsSupportEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable support for aria-actions"""_s, DEFAULT_VALUE_FOR_ARIAActionsSupportEnabled, false),
        API::Feature::create("ariaNotify()"""_s, "IsARIANotifyEnabled"_s, API::FeatureConstant<API::FeatureStatus::Internal>{}, API::FeatureCategory::None, "Enable ariaNotify support"""_s, DEFAULT_VALUE_FOR_IsARIANotifyEnabled, false),
        API::Feature::create("azimuthAngle PointerEvent Property"""_s, "AzimuthAngleEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable the `azimuthAngle` property of the PointerEvents API"""_s, DEFAULT_VALUE_FOR_AzimuthAngleEnabled, false),
        API::Feature::create("datetime-local Inputs"""_s, "InputTypeDateTimeLocalEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable input elements of type datetime-local"""_s, DEFAULT_VALUE_FOR_InputTypeDateTimeLocalEnabled, false),
        API::Feature::create("document.caretPositionFromPoint() API"""_s, "CaretPositionFromPointEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable document.caretPositionFromPoint() API"""_s, DEFAULT_VALUE_FOR_CaretPositionFromPointEnabled, false),
        API::Feature::create("hidden=until-found"""_s, "HiddenUntilFoundEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::HTML, "Enable support for hidden=until-found"""_s, DEFAULT_VALUE_FOR_HiddenUntilFoundEnabled, false),
        API::Feature::create("http-equiv"""_s, "HTTPEquivEnabled"_s, API::FeatureConstant<API::FeatureStatus::Mature>{}, API::FeatureCategory::None, "Enable http-equiv attribute"""_s, DEFAULT_VALUE_FOR_HTTPEquivEnabled, false),
        API::Feature::create("referenceTarget support for aria-owns"""_s, "ShadowRootReferenceTargetEnabledForAriaOwns"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable referenceTarget support for aria-owns and ariaOwnsElements"""_s, DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabledForAriaOwns, false),
        API::Feature::create("referenceTarget"""_s, "ShadowRootReferenceTargetEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable setting a referenceTarget on shadow roots"""_s, DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabled, false),
        API::Feature::create("requestIdleCallback"""_s, "RequestIdleCallbackEnabled"_s, API::FeatureConstant<API::FeatureStatus::Testable>{}, API::FeatureCategory::DOM, "Enable requestIdleCallback support"""_s, DEFAULT_VALUE_FOR_RequestIdleCallbackEnabled, false),
        API::Feature::create("requestStorageAccess throws execption until reload"""_s, "RequestStorageAccessThrowsExceptionUntilReload"_s, API::FeatureConstant<API::FeatureStatus::Unstable>{}, API::FeatureCategory::DOM, "requestStorageAccess throws execption until reload"""_s, DEFAULT_VALUE_FOR_RequestStorageAccessThrowsExceptionUntilReload, false),
        API::Feature::create("scrollend event"""_s, "ScrollendEventEnabled"_s, API::FeatureConstant<API::FeatureStatus::Stable>{}, API::FeatureCategory::DOM, "Enable scrollend event"""_s, DEFAULT_VALUE_FOR_ScrollendEventEnabled, false),
        API::Feature::create("word-break: auto-phrase enabled"""_s, "CSSWordBreakAutoPhraseEnabled"_s, API::FeatureConstant<API::FeatureStatus::Preview>{}, API::FeatureCategory::CSS, "Enables the auto-phrase value of the word-break CSS property"""_s, DEFAULT_VALUE_FOR_CSSWordBreakAutoPhraseEnabled, false),
    });

    return features;
}

bool WebPreferences::isFeatureEnabled(const API::Feature& feature) const
{
    struct FeatureGetterMapping {
        ASCIILiteral name;
        bool (WebPreferences::*function) () const;
    };

    static FeatureGetterMapping getters[] = {
        { "JavaScriptCanOpenWindowsAutomatically"_s, &WebPreferences::javaScriptCanOpenWindowsAutomatically },
        { "JavaScriptMarkupEnabled"_s, &WebPreferences::javaScriptMarkupEnabled },
        { "AcceleratedCompositingEnabled"_s, &WebPreferences::acceleratedCompositingEnabled },
        { "AcceleratedCompositingForFixedPositionEnabled"_s, &WebPreferences::acceleratedCompositingForFixedPositionEnabled },
        { "WirelessPlaybackTargetAPIEnabled"_s, &WebPreferences::wirelessPlaybackTargetAPIEnabled },
        { "LargeImageAsyncDecodingEnabled"_s, &WebPreferences::largeImageAsyncDecodingEnabled },
        { "WindowFocusRestricted"_s, &WebPreferences::windowFocusRestricted },
        { "WebSocketEnabled"_s, &WebPreferences::webSocketEnabled },
        { "AggressiveTileRetentionEnabled"_s, &WebPreferences::aggressiveTileRetentionEnabled },
        { "AllowContentSecurityPolicySourceStarToMatchAnyProtocol"_s, &WebPreferences::allowContentSecurityPolicySourceStarToMatchAnyProtocol },
        { "AllowFileAccessFromFileURLs"_s, &WebPreferences::allowFileAccessFromFileURLs },
        { "AllowMultiElementImplicitSubmission"_s, &WebPreferences::allowMultiElementImplicitSubmission },
        { "InvisibleAutoplayNotPermitted"_s, &WebPreferences::invisibleAutoplayNotPermitted },
        { "LinkPreconnect"_s, &WebPreferences::linkPreconnect },
        { "AllowTestOnlyIPC"_s, &WebPreferences::allowTestOnlyIPC },
        { "AllowTestOnlyMockContentFilterIPC"_s, &WebPreferences::allowTestOnlyMockContentFilterIPC },
        { "AllowTestOnlyOriginAccessAllowListIPC"_s, &WebPreferences::allowTestOnlyOriginAccessAllowListIPC },
#if ENABLE(MEDIA_STREAM)
        { "InterruptVideoOnPageVisibilityChangeEnabled"_s, &WebPreferences::interruptVideoOnPageVisibilityChangeEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "InterruptAudioOnPageVisibilityChangeEnabled"_s, &WebPreferences::interruptAudioOnPageVisibilityChangeEnabled },
#endif
        { "LinkPreloadEnabled"_s, &WebPreferences::linkPreloadEnabled },
        { "LoadDeferringEnabled"_s, &WebPreferences::loadDeferringEnabled },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "AllowsAirPlayForMediaPlayback"_s, &WebPreferences::allowsAirPlayForMediaPlayback },
#endif
        { "AllowsInlineMediaPlayback"_s, &WebPreferences::allowsInlineMediaPlayback },
        { "AllowsInlineMediaPlaybackAfterFullscreen"_s, &WebPreferences::allowsInlineMediaPlaybackAfterFullscreen },
        { "AllowsPictureInPictureMediaPlayback"_s, &WebPreferences::allowsPictureInPictureMediaPlayback },
#if PLATFORM(IOS_FAMILY)
        { "AlternateFullScreenControlDesignEnabled"_s, &WebPreferences::alternateFullScreenControlDesignEnabled },
#endif
        { "WebSecurityEnabled"_s, &WebPreferences::webSecurityEnabled },
#if ENABLE(WEB_AUDIO)
        { "WebAudioEnabled"_s, &WebPreferences::webAudioEnabled },
#endif
        { "AnimatedImageAsyncDecodingEnabled"_s, &WebPreferences::animatedImageAsyncDecodingEnabled },
        { "WantsBalancedSetDefersLoadingBehavior"_s, &WebPreferences::wantsBalancedSetDefersLoadingBehavior },
        { "InspectorSupportsShowingCertificate"_s, &WebPreferences::inspectorSupportsShowingCertificate },
        { "InspectorStartsAttached"_s, &WebPreferences::inspectorStartsAttached },
        { "AppleMailPaginationQuirkEnabled"_s, &WebPreferences::appleMailPaginationQuirkEnabled },
#if ENABLE(APPLE_PAY)
        { "ApplePayCapabilityDisclosureAllowed"_s, &WebPreferences::applePayCapabilityDisclosureAllowed },
#endif
#if ENABLE(APPLE_PAY)
        { "ApplePayEnabled"_s, &WebPreferences::applePayEnabled },
#endif
        { "AsynchronousSpellCheckingEnabled"_s, &WebPreferences::asynchronousSpellCheckingEnabled },
        { "LoadsImagesAutomatically"_s, &WebPreferences::loadsImagesAutomatically },
        { "AudioControlsScaleWithPageZoom"_s, &WebPreferences::audioControlsScaleWithPageZoom },
        { "LowPowerVideoAudioBufferSizeEnabled"_s, &WebPreferences::lowPowerVideoAudioBufferSizeEnabled },
        { "AuthorAndUserStylesEnabled"_s, &WebPreferences::authorAndUserStylesEnabled },
        { "VisualViewportEnabled"_s, &WebPreferences::visualViewportEnabled },
        { "AutomaticallyForceEnableScrollingIfNeededToRevealUI"_s, &WebPreferences::automaticallyForceEnableScrollingIfNeededToRevealUI },
#if ENABLE(VIDEO)
        { "VideoQualityIncludesDisplayCompositingEnabled"_s, &WebPreferences::videoQualityIncludesDisplayCompositingEnabled },
#endif
        { "VideoPresentationModeAPIEnabled"_s, &WebPreferences::videoPresentationModeAPIEnabled },
        { "BackspaceKeyNavigationEnabled"_s, &WebPreferences::backspaceKeyNavigationEnabled },
        { "InlineMediaPlaybackRequiresPlaysInlineAttribute"_s, &WebPreferences::inlineMediaPlaybackRequiresPlaysInlineAttribute },
#if ENABLE(MATHML)
        { "MathMLEnabled"_s, &WebPreferences::mathMLEnabled },
#endif
        { "VideoPresentationManagerEnabled"_s, &WebPreferences::videoPresentationManagerEnabled },
#if ENABLE(FULLSCREEN_API)
        { "VideoFullscreenRequiresElementFullscreen"_s, &WebPreferences::videoFullscreenRequiresElementFullscreen },
#endif
#if ENABLE(VP9)
        { "VP9DecoderEnabled"_s, &WebPreferences::vp9DecoderEnabled },
#endif
#if HAVE(INCREMENTAL_PDF_APIS)
        { "IncrementalPDFLoadingEnabled"_s, &WebPreferences::incrementalPDFLoadingEnabled },
#endif
        { "IncompleteImageBorderEnabled"_s, &WebPreferences::incompleteImageBorderEnabled },
        { "MediaCapabilitiesEnabled"_s, &WebPreferences::mediaCapabilitiesEnabled },
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS)
        { "MediaControlsContextMenusEnabled"_s, &WebPreferences::mediaControlsContextMenusEnabled },
#endif
        { "MediaControlsScaleWithPageZoom"_s, &WebPreferences::mediaControlsScaleWithPageZoom },
        { "MediaDataLoadsAutomatically"_s, &WebPreferences::mediaDataLoadsAutomatically },
        { "MediaPreloadingEnabled"_s, &WebPreferences::mediaPreloadingEnabled },
        { "MediaUserGestureInheritsFromDocument"_s, &WebPreferences::mediaUserGestureInheritsFromDocument },
        { "MockCaptureDevicesPromptEnabled"_s, &WebPreferences::mockCaptureDevicesPromptEnabled },
        { "MockScrollbarsControllerEnabled"_s, &WebPreferences::mockScrollbarsControllerEnabled },
        { "MockScrollbarsEnabled"_s, &WebPreferences::mockScrollbarsEnabled },
        { "HiddenPageCSSAnimationSuspensionEnabled"_s, &WebPreferences::hiddenPageCSSAnimationSuspensionEnabled },
        { "NeedsAdobeFrameReloadingQuirk"_s, &WebPreferences::needsAdobeFrameReloadingQuirk },
        { "NeedsFrameNameFallbackToIdQuirk"_s, &WebPreferences::needsFrameNameFallbackToIdQuirk },
        { "NeedsKeyboardEventDisambiguationQuirks"_s, &WebPreferences::needsKeyboardEventDisambiguationQuirks },
#if PLATFORM(COCOA)
        { "PDFPluginEnabled"_s, &WebPreferences::pdfPluginEnabled },
#endif
#if PLATFORM(COCOA)
        { "PDFPluginHUDEnabled"_s, &WebPreferences::pdfPluginHUDEnabled },
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
        { "PDFPluginPageNumberIndicatorEnabled"_s, &WebPreferences::pdfPluginPageNumberIndicatorEnabled },
#endif
        { "PassiveTouchListenersAsDefaultOnDocument"_s, &WebPreferences::passiveTouchListenersAsDefaultOnDocument },
        { "PasswordEchoEnabled"_s, &WebPreferences::passwordEchoEnabled },
#if ENABLE(PICTURE_IN_PICTURE_API)
        { "PictureInPictureAPIEnabled"_s, &WebPreferences::pictureInPictureAPIEnabled },
#endif
        { "PunchOutWhiteBackgroundsInDarkMode"_s, &WebPreferences::punchOutWhiteBackgroundsInDarkMode },
#if ENABLE(REQUIRES_PAGE_VISIBILITY_FOR_NOW_PLAYING)
        { "RequiresPageVisibilityForVideoToBeNowPlaying"_s, &WebPreferences::requiresPageVisibilityForVideoToBeNowPlaying },
#endif
        { "RequiresPageVisibilityToPlayAudio"_s, &WebPreferences::requiresPageVisibilityToPlayAudio },
#if USE(GSTREAMER)
        { "GStreamerEnabled"_s, &WebPreferences::isGStreamerEnabled },
#endif
        { "RequiresUserGestureForAudioPlayback"_s, &WebPreferences::requiresUserGestureForAudioPlayback },
        { "RequiresUserGestureForMediaPlayback"_s, &WebPreferences::requiresUserGestureForMediaPlayback },
        { "RequiresUserGestureForVideoPlayback"_s, &WebPreferences::requiresUserGestureForVideoPlayback },
        { "RequiresUserGestureToLoadVideo"_s, &WebPreferences::requiresUserGestureToLoadVideo },
#if HAVE(RUBBER_BANDING)
        { "RubberBandingForSubScrollableRegionsEnabled"_s, &WebPreferences::rubberBandingForSubScrollableRegionsEnabled },
#endif
        { "ForceWebGLUsesLowPower"_s, &WebPreferences::forceWebGLUsesLowPower },
        { "ForceCompositingMode"_s, &WebPreferences::forceCompositingMode },
        { "SelectTrailingWhitespaceEnabled"_s, &WebPreferences::selectTrailingWhitespaceEnabled },
#if ENABLE(SERVICE_CONTROLS)
        { "ServiceControlsEnabled"_s, &WebPreferences::serviceControlsEnabled },
#endif
        { "UsesSingleWebProcess"_s, &WebPreferences::usesSingleWebProcess },
        { "ServiceWorkerEntitlementDisabledForTesting"_s, &WebPreferences::serviceWorkerEntitlementDisabledForTesting },
        { "ShouldAllowUserInstalledFonts"_s, &WebPreferences::shouldAllowUserInstalledFonts },
        { "ShouldConvertInvalidURLsToBlank"_s, &WebPreferences::shouldConvertInvalidURLsToBlank },
        { "ShouldConvertPositionStyleOnCopy"_s, &WebPreferences::shouldConvertPositionStyleOnCopy },
        { "UsesEncodingDetector"_s, &WebPreferences::usesEncodingDetector },
#if HAVE(APP_SSO)
        { "ExtensibleSSOEnabled"_s, &WebPreferences::isExtensibleSSOEnabled },
#endif
        { "ShouldDecidePolicyBeforeLoadingQuickLookPreview"_s, &WebPreferences::shouldDecidePolicyBeforeLoadingQuickLookPreview },
#if ENABLE(VIDEO)
        { "ShouldDisplayCaptions"_s, &WebPreferences::shouldDisplayCaptions },
#endif
        { "UsesBackForwardCache"_s, &WebPreferences::usesBackForwardCache },
        { "CaretBrowsingEnabled"_s, &WebPreferences::caretBrowsingEnabled },
        { "UseSystemAppearance"_s, &WebPreferences::useSystemAppearance },
#if ENABLE(VIDEO)
        { "ShouldDisplaySubtitles"_s, &WebPreferences::shouldDisplaySubtitles },
#endif
#if ENABLE(VIDEO)
        { "ShouldDisplayTextDescriptions"_s, &WebPreferences::shouldDisplayTextDescriptions },
#endif
#if ENABLE(TEXT_AUTOSIZING)
        { "ShouldEnableTextAutosizingBoost"_s, &WebPreferences::shouldEnableTextAutosizingBoost },
#endif
        { "ShouldIgnoreMetaViewport"_s, &WebPreferences::shouldIgnoreMetaViewport },
        { "ColorFilterEnabled"_s, &WebPreferences::colorFilterEnabled },
        { "UsePreHTML5ParserQuirks"_s, &WebPreferences::usePreHTML5ParserQuirks },
        { "ShouldPrintBackgrounds"_s, &WebPreferences::shouldPrintBackgrounds },
        { "ShouldRespectImageOrientation"_s, &WebPreferences::shouldRespectImageOrientation },
        { "ShouldRestrictBaseURLSchemes"_s, &WebPreferences::shouldRestrictBaseURLSchemes },
        { "ShouldSuppressTextInputFromEditingDuringProvisionalNavigation"_s, &WebPreferences::shouldSuppressTextInputFromEditingDuringProvisionalNavigation },
        { "ShouldUseServiceWorkerShortTimeout"_s, &WebPreferences::shouldUseServiceWorkerShortTimeout },
        { "ShowsToolTipOverTruncatedText"_s, &WebPreferences::showsToolTipOverTruncatedText },
#if ENABLE(CONTENT_CHANGE_OBSERVER)
        { "ContentChangeObserverEnabled"_s, &WebPreferences::contentChangeObserverEnabled },
#endif
        { "ContentDispositionAttachmentSandboxEnabled"_s, &WebPreferences::contentDispositionAttachmentSandboxEnabled },
        { "ShowsURLsInToolTipsEnabled"_s, &WebPreferences::showsURLsInToolTipsEnabled },
#if ENABLE(CONTEXT_MENU_QR_CODE_DETECTION)
        { "ContextMenuQRCodeDetectionEnabled"_s, &WebPreferences::contextMenuQRCodeDetectionEnabled },
#endif
        { "ShrinksStandaloneImagesToFit"_s, &WebPreferences::shrinksStandaloneImagesToFit },
        { "SmartInsertDeleteEnabled"_s, &WebPreferences::smartInsertDeleteEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "SourceBufferChangeTypeEnabled"_s, &WebPreferences::sourceBufferChangeTypeEnabled },
#endif
        { "UseImageDocumentForSubframePDF"_s, &WebPreferences::useImageDocumentForSubframePDF },
#if ENABLE(ENCRYPTED_MEDIA)
        { "EncryptedMediaAPIEnabled"_s, &WebPreferences::encryptedMediaAPIEnabled },
#endif
        { "SpatialNavigationEnabled"_s, &WebPreferences::spatialNavigationEnabled },
        { "EnableInheritURIQueryComponent"_s, &WebPreferences::enableInheritURIQueryComponent },
        { "Standalone"_s, &WebPreferences::standalone },
        { "SuppressesIncrementalRendering"_s, &WebPreferences::suppressesIncrementalRendering },
        { "JavaScriptCanAccessClipboard"_s, &WebPreferences::javaScriptCanAccessClipboard },
        { "DOMPasteAllowed"_s, &WebPreferences::domPasteAllowed },
        { "DownloadAttributeEnabled"_s, &WebPreferences::downloadAttributeEnabled },
        { "TreatsAnyTextCSSLinkAsStylesheet"_s, &WebPreferences::treatsAnyTextCSSLinkAsStylesheet },
        { "ThreadedScrollingEnabled"_s, &WebPreferences::threadedScrollingEnabled },
        { "DatabasesEnabled"_s, &WebPreferences::databasesEnabled },
        { "TextInteractionEnabled"_s, &WebPreferences::textInteractionEnabled },
#if PLATFORM(MAC)
        { "TextInputClientSelectionUpdatesEnabled"_s, &WebPreferences::textInputClientSelectionUpdatesEnabled },
#endif
        { "TextExtractionEnabled"_s, &WebPreferences::textExtractionEnabled },
#if ENABLE(TEXT_AUTOSIZING)
        { "TextAutosizingEnabled"_s, &WebPreferences::textAutosizingEnabled },
#endif
        { "TextAreasAreResizable"_s, &WebPreferences::textAreasAreResizable },
        { "DeveloperExtrasEnabled"_s, &WebPreferences::developerExtrasEnabled },
#if ENABLE(DEVICE_ORIENTATION)
        { "DeviceOrientationEventEnabled"_s, &WebPreferences::deviceOrientationEventEnabled },
#endif
#if ENABLE(DEVICE_ORIENTATION)
        { "DeviceOrientationPermissionAPIEnabled"_s, &WebPreferences::deviceOrientationPermissionAPIEnabled },
#endif
        { "TemporaryTileCohortRetentionEnabled"_s, &WebPreferences::temporaryTileCohortRetentionEnabled },
        { "TelephoneNumberParsingEnabled"_s, &WebPreferences::telephoneNumberParsingEnabled },
        { "DisabledAdaptationsMetaTagEnabled"_s, &WebPreferences::disabledAdaptationsMetaTagEnabled },
        { "TabsToLinks"_s, &WebPreferences::tabsToLinks },
#if USE(SYSTEM_PREVIEW)
        { "SystemPreviewEnabled"_s, &WebPreferences::systemPreviewEnabled },
#endif
        { "TargetTextPseudoElementEnabled"_s, &WebPreferences::targetTextPseudoElementEnabled },
        { "OpenPseudoClassEnabled"_s, &WebPreferences::openPseudoClassEnabled },
        { "SearchInputResultsAttributeEnabled"_s, &WebPreferences::searchInputResultsAttributeEnabled },
        { "SelectShowPickerEnabled"_s, &WebPreferences::selectShowPickerEnabled },
        { "IsAriaLiveRegionManagementEnabled"_s, &WebPreferences::isAriaLiveRegionManagementEnabled },
#if HAVE(AVEXPERIENCECONTROLLER)
        { "AVExperienceControllerFullscreenEnabled"_s, &WebPreferences::isAVExperienceControllerFullscreenEnabled },
#endif
#if USE(AVFOUNDATION)
        { "AVFoundationEnabled"_s, &WebPreferences::isAVFoundationEnabled },
#endif
#if USE(CORE_IMAGE)
        { "AcceleratedFiltersEnabled"_s, &WebPreferences::acceleratedFiltersEnabled },
#endif
        { "AccessHandleEnabled"_s, &WebPreferences::accessHandleEnabled },
#if HAVE(UISCROLLVIEW_DECELERATION_TRACKING_BEHAVIOR)
        { "ScrollViewAdaptiveDecelerationTrackingEnabled"_s, &WebPreferences::scrollViewAdaptiveDecelerationTrackingEnabled },
#endif
        { "DOMTestingAPIsEnabled"_s, &WebPreferences::domTestingAPIsEnabled },
        { "AllowMediaContentTypesRequiringHardwareSupportAsFallback"_s, &WebPreferences::allowMediaContentTypesRequiringHardwareSupportAsFallback },
        { "AllowPrivacySensitiveOperationsInNonPersistentDataStores"_s, &WebPreferences::allowPrivacySensitiveOperationsInNonPersistentDataStores },
#if PLATFORM(IOS_FAMILY)
        { "AllowViewportShrinkToFitContent"_s, &WebPreferences::allowViewportShrinkToFitContent },
#endif
#if ENABLE(WEBGL)
        { "AllowWebGLInWorkers"_s, &WebPreferences::allowWebGLInWorkers },
#endif
#if ENABLE(MEDIA_STREAM)
        { "PerElementSpeakerSelectionEnabled"_s, &WebPreferences::perElementSpeakerSelectionEnabled },
#endif
        { "AllowMultipleCommitLayerTreePending"_s, &WebPreferences::allowMultipleCommitLayerTreePending },
#if ENABLE(MEDIA_STREAM)
        { "ExposeSpeakersWithoutMicrophoneEnabled"_s, &WebPreferences::exposeSpeakersWithoutMicrophoneEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeSpeakersEnabled"_s, &WebPreferences::exposeSpeakersEnabled },
#endif
        { "AllowTopNavigationToDataURLs"_s, &WebPreferences::allowTopNavigationToDataURLs },
        { "AllowUniversalAccessFromFileURLs"_s, &WebPreferences::allowUniversalAccessFromFileURLs },
#if ENABLE(WEB_ARCHIVE)
        { "AlwaysAllowLocalWebarchive"_s, &WebPreferences::alwaysAllowLocalWebarchive },
#endif
#if ENABLE(VP9)
        { "SWVPDecodersAlwaysEnabled"_s, &WebPreferences::sWVPDecodersAlwaysEnabled },
#endif
#if ENABLE(TOUCH_EVENT_REGIONS)
        { "AlwaysUseTouchEventRegions"_s, &WebPreferences::alwaysUseTouchEventRegions },
#endif
        { "AnimationTriggersEnabled"_s, &WebPreferences::animationTriggersEnabled },
        { "AppBadgeEnabled"_s, &WebPreferences::appBadgeEnabled },
#if ENABLE(APP_HIGHLIGHTS)
        { "AppHighlightsEnabled"_s, &WebPreferences::appHighlightsEnabled },
#endif
#if PLATFORM(MAC)
        { "UseAppKitGestures"_s, &WebPreferences::useAppKitGestures },
#endif
        { "AsyncFrameScrollingEnabled"_s, &WebPreferences::asyncFrameScrollingEnabled },
        { "AsyncOverflowScrollingEnabled"_s, &WebPreferences::asyncOverflowScrollingEnabled },
        { "AsyncStackTraceEnabled"_s, &WebPreferences::asyncStackTraceEnabled },
#if PLATFORM(IOS_FAMILY)
        { "UseAsyncUIKitInteractions"_s, &WebPreferences::useAsyncUIKitInteractions },
#endif
        { "AsyncClipboardAPIEnabled"_s, &WebPreferences::asyncClipboardAPIEnabled },
#if ENABLE(ATTACHMENT_ELEMENT)
        { "AttachmentElementEnabled"_s, &WebPreferences::attachmentElementEnabled },
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
        { "AttachmentWideLayoutEnabled"_s, &WebPreferences::attachmentWideLayoutEnabled },
#endif
#if ENABLE(VIDEO)
        { "ExtendedAudioDescriptionsEnabled"_s, &WebPreferences::extendedAudioDescriptionsEnabled },
#endif
#if ENABLE(VIDEO)
        { "AudioDescriptionsEnabled"_s, &WebPreferences::audioDescriptionsEnabled },
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        { "DOMAudioSessionEnabled"_s, &WebPreferences::domAudioSessionEnabled },
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        { "DOMAudioSessionFullEnabled"_s, &WebPreferences::domAudioSessionFullEnabled },
#endif
        { "AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth"_s, &WebPreferences::automaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth },
#if PLATFORM(WPE)
        { "BackForwardCacheWithMediaEnabled"_s, &WebPreferences::backForwardCacheWithMediaEnabled },
#endif
        { "BeaconAPIEnabled"_s, &WebPreferences::beaconAPIEnabled },
        { "BidiContentAwarePasteEnabled"_s, &WebPreferences::bidiContentAwarePasteEnabled },
        { "BigIntMathMethodsEnabled"_s, &WebPreferences::bigIntMathMethodsEnabled },
        { "BroadcastChannelEnabled"_s, &WebPreferences::broadcastChannelEnabled },
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
        { "BuiltInNotificationsEnabled"_s, &WebPreferences::builtInNotificationsEnabled },
#endif
        { "CSSInternalAutoBaseParsingEnabled"_s, &WebPreferences::cssInternalAutoBaseParsingEnabled },
        { "CSS3DTransformBackfaceVisibilityInteroperabilityEnabled"_s, &WebPreferences::css3DTransformBackfaceVisibilityInteroperabilityEnabled },
        { "CSSPickerPseudoElementEnabled"_s, &WebPreferences::cssPickerPseudoElementEnabled },
        { "CSSCounterStyleAtRuleImageSymbolsEnabled"_s, &WebPreferences::cssCounterStyleAtRuleImageSymbolsEnabled },
        { "CSSFontFaceMetricOverrideDescriptorsEnabled"_s, &WebPreferences::cssFontFaceMetricOverrideDescriptorsEnabled },
        { "CSSFunctionAtRuleEnabled"_s, &WebPreferences::cssFunctionAtRuleEnabled },
        { "AccentColorEnabled"_s, &WebPreferences::accentColorEnabled },
        { "CSSAnchorPositioningEnabled"_s, &WebPreferences::cssAnchorPositioningEnabled },
        { "CSSInputSecurityEnabled"_s, &WebPreferences::cssInputSecurityEnabled },
        { "OverscrollBehaviorEnabled"_s, &WebPreferences::overscrollBehaviorEnabled },
        { "CSSPaintingAPIEnabled"_s, &WebPreferences::cssPaintingAPIEnabled },
        { "CSSRhythmicSizingEnabled"_s, &WebPreferences::cssRhythmicSizingEnabled },
        { "CSSRubyDisplayTypesInAuthorStylesEnabled"_s, &WebPreferences::cssRubyDisplayTypesInAuthorStylesEnabled },
        { "CSSScrollAnchoringEnabled"_s, &WebPreferences::cssScrollAnchoringEnabled },
        { "CSSScrollStateContainerQueriesEnabled"_s, &WebPreferences::cssScrollStateContainerQueriesEnabled },
#if ENABLE(CSS_SELECTOR_JIT)
        { "CSSSelectorJITCompilerEnabled"_s, &WebPreferences::cssSelectorJITCompilerEnabled },
#endif
        { "SpringTimingFunctionEnabled"_s, &WebPreferences::springTimingFunctionEnabled },
        { "CSSTreeCountingFunctionsEnabled"_s, &WebPreferences::cssTreeCountingFunctionsEnabled },
        { "CSSTypedOMColorEnabled"_s, &WebPreferences::cssTypedOMColorEnabled },
        { "CSSURLModifiersEnabled"_s, &WebPreferences::cssURLModifiersEnabled },
        { "CSSURLIntegrityModifierEnabled"_s, &WebPreferences::cssURLIntegrityModifierEnabled },
        { "CSSUnprefixedBackdropFilterEnabled"_s, &WebPreferences::cssUnprefixedBackdropFilterEnabled },
        { "CSSAppearanceBaseEnabled"_s, &WebPreferences::cssAppearanceBaseEnabled },
        { "CSSAttrSubstitutionFunctionEnabled"_s, &WebPreferences::cssAttrSubstitutionFunctionEnabled },
        { "CSSAxisRelativePositionKeywordsEnabled"_s, &WebPreferences::cssAxisRelativePositionKeywordsEnabled },
        { "CSSBaselineSourceEnabled"_s, &WebPreferences::cssBaselineSourceEnabled },
        { "CSSCalcMixEnabled"_s, &WebPreferences::cssCalcMixEnabled },
        { "CSSColorLayersEnabled"_s, &WebPreferences::cssColorLayersEnabled },
        { "CSSMarkerContentEnabled"_s, &WebPreferences::cssMarkerContentEnabled },
        { "CSSCornerShapeEnabled"_s, &WebPreferences::cssCornerShapeEnabled },
        { "CSSDPropertyEnabled"_s, &WebPreferences::cssDPropertyEnabled },
        { "GridLanesEnabled"_s, &WebPreferences::gridLanesEnabled },
        { "CSSDynamicRangeLimitMixEnabled"_s, &WebPreferences::cssDynamicRangeLimitMixEnabled },
        { "CSSConstrainedDynamicRangeLimitEnabled"_s, &WebPreferences::cssConstrainedDynamicRangeLimitEnabled },
        { "CSSFieldSizingEnabled"_s, &WebPreferences::cssFieldSizingEnabled },
        { "CSSFontSynthesisStyleObliqueOnlyEnabled"_s, &WebPreferences::cssFontSynthesisStyleObliqueOnlyEnabled },
        { "CSSFontVariantEmojiEnabled"_s, &WebPreferences::cssFontVariantEmojiEnabled },
        { "CSSIdentFunctionEnabled"_s, &WebPreferences::cssIdentFunctionEnabled },
        { "CSSIfFunctionEnabled"_s, &WebPreferences::cssIfFunctionEnabled },
        { "CSSLineClampEnabled"_s, &WebPreferences::cssLineClampEnabled },
        { "CSSLineFitEdgeEnabled"_s, &WebPreferences::cssLineFitEdgeEnabled },
        { "CSSMathDepthEnabled"_s, &WebPreferences::cssMathDepthEnabled },
        { "CSSObjectViewBoxEnabled"_s, &WebPreferences::cssObjectViewBoxEnabled },
        { "CSSOverflowClipMarginEnabled"_s, &WebPreferences::cssOverflowClipMarginEnabled },
        { "CSSRandomFunctionEnabled"_s, &WebPreferences::cssRandomFunctionEnabled },
        { "CSSRandomItemFunctionEnabled"_s, &WebPreferences::cssRandomItemFunctionEnabled },
        { "CSSScrollbarColorEnabled"_s, &WebPreferences::cssScrollbarColorEnabled },
        { "CSSScrollbarGutterEnabled"_s, &WebPreferences::cssScrollbarGutterEnabled },
        { "CSSScrollbarWidthEnabled"_s, &WebPreferences::cssScrollbarWidthEnabled },
        { "CSSTextDecorationInsetEnabled"_s, &WebPreferences::cssTextDecorationInsetEnabled },
        { "CSSTextDecorationLineErrorValues"_s, &WebPreferences::cssTextDecorationLineErrorValues },
        { "CSSTextGroupAlignEnabled"_s, &WebPreferences::cssTextGroupAlignEnabled },
        { "CSSTextJustifyEnabled"_s, &WebPreferences::cssTextJustifyEnabled },
        { "CSSTextSpacingTrimEnabled"_s, &WebPreferences::cssTextSpacingTrimEnabled },
        { "CSSTextTransformMathAutoEnabled"_s, &WebPreferences::cssTextTransformMathAutoEnabled },
        { "CSSTextWrapPrettyEnabled"_s, &WebPreferences::cssTextWrapPrettyEnabled },
#if HAVE(CORE_ANIMATION_SEPARATED_LAYERS)
        { "CSSTransformStyleSeparatedEnabled"_s, &WebPreferences::cssTransformStyleSeparatedEnabled },
#endif
        { "CSSWhiteSpaceTrimEnabled"_s, &WebPreferences::cssWhiteSpaceTrimEnabled },
        { "CSSWrapInsideEnabled"_s, &WebPreferences::cssWrapInsideEnabled },
        { "CacheAPIEnabled"_s, &WebPreferences::cacheAPIEnabled },
        { "CanvasColorSpaceEnabled"_s, &WebPreferences::canvasColorSpaceEnabled },
        { "CanvasColorTypeEnabled"_s, &WebPreferences::canvasColorTypeEnabled },
        { "CanvasFiltersEnabled"_s, &WebPreferences::canvasFiltersEnabled },
        { "CanvasLayersEnabled"_s, &WebPreferences::canvasLayersEnabled },
#if USE(CA) || USE(SKIA)
        { "CanvasUsesAcceleratedDrawing"_s, &WebPreferences::canvasUsesAcceleratedDrawing },
#endif
#if ENABLE(VIDEO)
        { "CaptionDisplaySettingsEnabled"_s, &WebPreferences::captionDisplaySettingsEnabled },
#endif
        { "ChildProcessDebuggabilityEnabled"_s, &WebPreferences::childProcessDebuggabilityEnabled },
        { "ClearSiteDataHTTPHeaderEnabled"_s, &WebPreferences::clearSiteDataHTTPHeaderEnabled },
        { "ClearSiteDataExecutionContextsSupportEnabled"_s, &WebPreferences::clearSiteDataExecutionContextsSupportEnabled },
        { "CloseWatcherEnabled"_s, &WebPreferences::closeWatcherEnabled },
        { "InputTypeColorEnabled"_s, &WebPreferences::inputTypeColorEnabled },
        { "CompositingBordersVisible"_s, &WebPreferences::compositingBordersVisible },
        { "CompositingRepaintCountersVisible"_s, &WebPreferences::compositingRepaintCountersVisible },
        { "CompressionStreamEnabled"_s, &WebPreferences::compressionStreamEnabled },
        { "ConsistentQueryParameterFilteringInternalQuirkEnabled"_s, &WebPreferences::consistentQueryParameterFilteringInternalQuirkEnabled },
        { "ConsistentQueryParameterFilteringQuirkEnabled"_s, &WebPreferences::consistentQueryParameterFilteringQuirkEnabled },
        { "ContactPickerAPIEnabled"_s, &WebPreferences::contactPickerAPIEnabled },
        { "ContentInsetBackgroundFillEnabled"_s, &WebPreferences::contentInsetBackgroundFillEnabled },
        { "CookieStoreManagerEnabled"_s, &WebPreferences::cookieStoreManagerEnabled },
        { "CookieStoreAPIEnabled"_s, &WebPreferences::cookieStoreAPIEnabled },
        { "CookieEnabled"_s, &WebPreferences::cookieEnabled },
#if PLATFORM(MAC)
        { "InputMethodUsesCorrectKeyEventOrder"_s, &WebPreferences::inputMethodUsesCorrectKeyEventOrder },
#endif
        { "CrossOriginEmbedderPolicyEnabled"_s, &WebPreferences::crossOriginEmbedderPolicyEnabled },
        { "CrossOriginOpenerPolicyEnabled"_s, &WebPreferences::crossOriginOpenerPolicyEnabled },
        { "CustomPasteboardDataEnabled"_s, &WebPreferences::customPasteboardDataEnabled },
        { "DOMPasteAccessRequestsEnabled"_s, &WebPreferences::domPasteAccessRequestsEnabled },
        { "MoveBeforeEnabled"_s, &WebPreferences::moveBeforeEnabled },
        { "MutationEventsEnabled"_s, &WebPreferences::mutationEventsEnabled },
        { "DOMTimersThrottlingEnabled"_s, &WebPreferences::domTimersThrottlingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "ZoomOnDoubleTapWhenRoot"_s, &WebPreferences::zoomOnDoubleTapWhenRoot },
#endif
#if PLATFORM(IOS_FAMILY)
        { "AlwaysZoomOnDoubleTap"_s, &WebPreferences::alwaysZoomOnDoubleTap },
#endif
        { "DataTransferItemsEnabled"_s, &WebPreferences::dataTransferItemsEnabled },
        { "DataListElementEnabled"_s, &WebPreferences::dataListElementEnabled },
        { "InputTypeDateEnabled"_s, &WebPreferences::inputTypeDateEnabled },
        { "DateTimeInputsEditableComponentsEnabled"_s, &WebPreferences::dateTimeInputsEditableComponentsEnabled },
#if ENABLE(DECLARATIVE_WEB_PUSH)
        { "DeclarativeWebPush"_s, &WebPreferences::declarativeWebPush },
#endif
        { "CoreMathMLDeprecateLegacyMathvariant"_s, &WebPreferences::coreMathMLDeprecateLegacyMathvariant },
        { "DeprecationReportingEnabled"_s, &WebPreferences::deprecationReportingEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "DetachableMediaSourceEnabled"_s, &WebPreferences::detachableMediaSourceEnabled },
#endif
        { "DiagnosticLoggingEnabled"_s, &WebPreferences::diagnosticLoggingEnabled },
#if ENABLE(WEB_AUTHN)
        { "DigitalCredentialsEnabled"_s, &WebPreferences::digitalCredentialsEnabled },
#endif
        { "DirectoryUploadEnabled"_s, &WebPreferences::directoryUploadEnabled },
        { "IsThirdPartyCookieBlockingDisabled"_s, &WebPreferences::isThirdPartyCookieBlockingDisabled },
        { "IsFirstPartyWebsiteDataRemovalDisabled"_s, &WebPreferences::isFirstPartyWebsiteDataRemovalDisabled },
        { "AnonymousBlockGenerationDisabled"_s, &WebPreferences::anonymousBlockGenerationDisabled },
        { "MathMLDisableHrefOnNonAnchorElement"_s, &WebPreferences::mathMLDisableHrefOnNonAnchorElement },
#if PLATFORM(IOS_FAMILY)
        { "DisableScreenSizeOverride"_s, &WebPreferences::disableScreenSizeOverride },
#endif
        { "ShouldDropNearSuspendedAssertionAfterDelay"_s, &WebPreferences::shouldDropNearSuspendedAssertionAfterDelay },
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        { "UseCGDisplayListsForDOMRendering"_s, &WebPreferences::useCGDisplayListsForDOMRendering },
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        { "ReplayCGDisplayListsIntoBackingStore"_s, &WebPreferences::replayCGDisplayListsIntoBackingStore },
#endif
        { "DynamicSiteInterventionsEnabled"_s, &WebPreferences::dynamicSiteInterventionsEnabled },
        { "EmbedElementEnabled"_s, &WebPreferences::embedElementEnabled },
#if PLATFORM(MAC)
        { "EnableAccessibilityOnDemand"_s, &WebPreferences::enableAccessibilityOnDemand },
#endif
        { "AccessibilityTextStitchingEnabled"_s, &WebPreferences::accessibilityTextStitchingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "AutomaticLiveResizeEnabled"_s, &WebPreferences::automaticLiveResizeEnabled },
#endif
        { "CanvasFingerprintingQuirkEnabled"_s, &WebPreferences::canvasFingerprintingQuirkEnabled },
        { "EnableElementCurrentCSSZoom"_s, &WebPreferences::enableElementCurrentCSSZoom },
        { "EnhancedSecurityHeuristicsEnabled"_s, &WebPreferences::enhancedSecurityHeuristicsEnabled },
        { "EnumeratingAllNetworkInterfacesEnabled"_s, &WebPreferences::enumeratingAllNetworkInterfacesEnabled },
        { "EnumeratingVisibleNetworkInterfacesEnabled"_s, &WebPreferences::enumeratingVisibleNetworkInterfacesEnabled },
        { "ICECandidateFilteringEnabled"_s, &WebPreferences::iceCandidateFilteringEnabled },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
        { "LegacyEncryptedMediaAPIEnabled"_s, &WebPreferences::legacyEncryptedMediaAPIEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MockCaptureDevicesEnabled"_s, &WebPreferences::mockCaptureDevicesEnabled },
#endif
#if ENABLE(MODEL_PROCESS)
        { "ModelProcessEnabled"_s, &WebPreferences::modelProcessEnabled },
#endif
#if ENABLE(PDFJS)
        { "PDFJSViewerEnabled"_s, &WebPreferences::pdfJSViewerEnabled },
#endif
#if ENABLE(SCENE_GEOMETRY_UPDATE)
        { "UpdateSceneGeometryEnabled"_s, &WebPreferences::updateSceneGeometryEnabled },
#endif
#if PLATFORM(MAC) && USE(RUNNINGBOARD)
        { "BackgroundWebContentRunningBoardThrottlingEnabled"_s, &WebPreferences::backgroundWebContentRunningBoardThrottlingEnabled },
#endif
        { "BackgroundFetchAPIEnabled"_s, &WebPreferences::backgroundFetchAPIEnabled },
#if HAVE(SANDBOX_STATE_FLAGS)
        { "EnableDebuggingFeaturesInSandbox"_s, &WebPreferences::enableDebuggingFeaturesInSandbox },
#endif
#if HAVE(NETWORK_LOADER)
        { "CFNetworkNetworkLoaderEnabled"_s, &WebPreferences::cFNetworkNetworkLoaderEnabled },
#endif
#if HAVE(MACH_BOOTSTRAP_EXTENSION) || HAVE(SANDBOX_STATE_FLAGS)
        { "ExperimentalSandboxEnabled"_s, &WebPreferences::experimentalSandboxEnabled },
#endif
        { "BlobFileAccessEnforcementEnabled"_s, &WebPreferences::blobFileAccessEnforcementEnabled },
        { "HTMLEnhancedSelectParsingQuirkEnabled"_s, &WebPreferences::hTMLEnhancedSelectParsingQuirkEnabled },
        { "HTMLEnhancedSelectParsingEnabled"_s, &WebPreferences::hTMLEnhancedSelectParsingEnabled },
        { "HTMLEnhancedSelectEnabled"_s, &WebPreferences::hTMLEnhancedSelectEnabled },
#if HAVE(ENHANCED_SECURITY_LINKS)
        { "EnhancedSecurityLinksEnabled"_s, &WebPreferences::enhancedSecurityLinksEnabled },
#endif
        { "EnterKeyHintEnabled"_s, &WebPreferences::enterKeyHintEnabled },
        { "EnumeratedARIAAttributeReflectionEnabled"_s, &WebPreferences::enumeratedARIAAttributeReflectionEnabled },
        { "EvaluationTimeZoomEnabled"_s, &WebPreferences::evaluationTimeZoomEnabled },
        { "EventTimingEnabled"_s, &WebPreferences::eventTimingEnabled },
        { "EventHandlerDrivenSmoothKeyboardScrollingEnabled"_s, &WebPreferences::eventHandlerDrivenSmoothKeyboardScrollingEnabled },
#if ENABLE(MEDIA_SESSION_COORDINATOR)
        { "MediaSessionCoordinatorEnabled"_s, &WebPreferences::mediaSessionCoordinatorEnabled },
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR) && ENABLE(MEDIA_SESSION_PLAYLIST)
        { "MediaSessionPlaylistEnabled"_s, &WebPreferences::mediaSessionPlaylistEnabled },
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
        { "WebAssemblyDebuggerEnabled"_s, &WebPreferences::webAssemblyDebuggerEnabled },
#endif
        { "ExplicitResourceManagementEnabled"_s, &WebPreferences::explicitResourceManagementEnabled },
#if HAVE(UITOUCH_ROLLANGLE)
        { "ExposeRollAngleAsTwistEnabled"_s, &WebPreferences::exposeRollAngleAsTwistEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeCaptureDevicesAfterCaptureEnabled"_s, &WebPreferences::exposeCaptureDevicesAfterCaptureEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeDefaultSpeakerAsSpecificDeviceEnabled"_s, &WebPreferences::exposeDefaultSpeakerAsSpecificDeviceEnabled },
#endif
#if PLATFORM(COCOA)
        { "ExtendedProofreadingEnabled"_s, &WebPreferences::extendedProofreadingEnabled },
#endif
        { "FTPEnabled"_s, &WebPreferences::ftpEnabled },
        { "FacebookLiveRecordingQuirkEnabled"_s, &WebPreferences::facebookLiveRecordingQuirkEnabled },
#if PLATFORM(IOS_FAMILY)
        { "PreferFasterClickOverDoubleTap"_s, &WebPreferences::preferFasterClickOverDoubleTap },
#endif
#if PLATFORM(IOS_FAMILY)
        { "FasterClicksEnabled"_s, &WebPreferences::fasterClicksEnabled },
#endif
        { "FileSystemEnabled"_s, &WebPreferences::fileSystemEnabled },
        { "FileSystemHandleSerializationEnabled"_s, &WebPreferences::fileSystemHandleSerializationEnabled },
        { "FileSystemWritableStreamEnabled"_s, &WebPreferences::fileSystemWritableStreamEnabled },
        { "FileReaderAPIEnabled"_s, &WebPreferences::fileReaderAPIEnabled },
        { "FilterLinkDecorationByDefaultEnabled"_s, &WebPreferences::filterLinkDecorationByDefaultEnabled },
#if ENABLE(VIDEO)
        { "FindInVideoEnabled"_s, &WebPreferences::findInVideoEnabled },
#endif
        { "ForceEnhancedSecurity"_s, &WebPreferences::forceEnhancedSecurity },
        { "ForceLockdownFontParserEnabled"_s, &WebPreferences::forceLockdownFontParserEnabled },
#if PLATFORM(IOS_FAMILY)
        { "ForceAlwaysUserScalable"_s, &WebPreferences::forceAlwaysUserScalable },
#endif
        { "EnhancedSecurityForceDisabled"_s, &WebPreferences::enhancedSecurityForceDisabled },
#if ENABLE(FORM_CONTROL_REFRESH)
        { "FormControlRefreshEnabled"_s, &WebPreferences::formControlRefreshEnabled },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        { "IFrameResourceMonitoringTestingSettingsEnabled"_s, &WebPreferences::iFrameResourceMonitoringTestingSettingsEnabled },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        { "IFrameResourceMonitoringEnabled"_s, &WebPreferences::iFrameResourceMonitoringEnabled },
#endif
#if ENABLE(FULLSCREEN_API)
        { "FullScreenKeyboardLock"_s, &WebPreferences::fullScreenKeyboardLock },
#endif
#if ENABLE(FULLSCREEN_API)
        { "FullScreenEnabled"_s, &WebPreferences::fullScreenEnabled },
#endif
#if PLATFORM(VISION)
        { "FullscreenSceneAspectRatioLockingEnabled"_s, &WebPreferences::fullscreenSceneAspectRatioLockingEnabled },
#endif
#if PLATFORM(VISION)
        { "FullscreenSceneDimmingEnabled"_s, &WebPreferences::fullscreenSceneDimmingEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "CaptureAudioInGPUProcessEnabled"_s, &WebPreferences::captureAudioInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "BlockMediaLayerRehostingInWebContentProcess"_s, &WebPreferences::blockMediaLayerRehostingInWebContentProcess },
#endif
#if ENABLE(GPU_PROCESS) && !(PLATFORM(GTK) || PLATFORM(WPE))
        { "UseGPUProcessForCanvasRenderingEnabled"_s, &WebPreferences::useGPUProcessForCanvasRenderingEnabled },
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY)
        { "ManageCaptureStatusBarInGPUProcessEnabled"_s, &WebPreferences::manageCaptureStatusBarInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "UseGPUProcessForDOMRenderingEnabled"_s, &WebPreferences::useGPUProcessForDOMRenderingEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "UseGPUProcessForMediaEnabled"_s, &WebPreferences::useGPUProcessForMediaEnabled },
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
        { "UseGPUProcessForDisplayCapture"_s, &WebPreferences::useGPUProcessForDisplayCapture },
#endif
#if ENABLE(MEDIA_STREAM)
        { "CaptureVideoInGPUProcessEnabled"_s, &WebPreferences::captureVideoInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
        { "UseGPUProcessForWebGLEnabled"_s, &WebPreferences::useGPUProcessForWebGLEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCPlatformCodecsInGPUProcessEnabled"_s, &WebPreferences::webRTCPlatformCodecsInGPUProcessEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadTriggerRumbleEnabled"_s, &WebPreferences::gamepadTriggerRumbleEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadVibrationActuatorEnabled"_s, &WebPreferences::gamepadVibrationActuatorEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadsEnabled"_s, &WebPreferences::gamepadsEnabled },
#endif
#if ENABLE(VIDEO)
        { "GenericCueAPIEnabled"_s, &WebPreferences::genericCueAPIEnabled },
#endif
        { "GeolocationAPIEnabled"_s, &WebPreferences::geolocationAPIEnabled },
        { "GetBoundingClientRectZoomedEnabled"_s, &WebPreferences::getBoundingClientRectZoomedEnabled },
        { "GlobalPrivacyControlEnabled"_s, &WebPreferences::globalPrivacyControlEnabled },
#if USE(GRAPHICS_CONTEXT_FILTERS)
        { "GraphicsContextFiltersEnabled"_s, &WebPreferences::graphicsContextFiltersEnabled },
#endif
        { "AcceleratedDrawingEnabled"_s, &WebPreferences::acceleratedDrawingEnabled },
        { "HDRAcceleratedApplyGainMapEnabled"_s, &WebPreferences::hDRAcceleratedApplyGainMapEnabled },
#if ENABLE(MODEL_ELEMENT)
        { "ModelElementEnabled"_s, &WebPreferences::modelElementEnabled },
#endif
#if ENABLE(MODEL_ELEMENT)
        { "ModelDocumentEnabled"_s, &WebPreferences::modelDocumentEnabled },
#endif
        { "InteractiveFormValidationEnabled"_s, &WebPreferences::interactiveFormValidationEnabled },
#if ENABLE(VIDEO)
        { "MediaEnabled"_s, &WebPreferences::mediaEnabled },
#endif
        { "InputTypeColorEnhancementsEnabled"_s, &WebPreferences::inputTypeColorEnhancementsEnabled },
        { "DetailsAutoExpandEnabled"_s, &WebPreferences::detailsAutoExpandEnabled },
        { "CommandAttributesEnabled"_s, &WebPreferences::commandAttributesEnabled },
        { "HeadingOffsetEnabled"_s, &WebPreferences::headingOffsetEnabled },
        { "PopoverAttributeEnabled"_s, &WebPreferences::popoverAttributeEnabled },
        { "PopoverHintEnabled"_s, &WebPreferences::popoverHintEnabled },
        { "SwitchControlEnabled"_s, &WebPreferences::switchControlEnabled },
        { "HTTPSByDefaultEnabled"_s, &WebPreferences::httpSByDefaultEnabled },
#if PLATFORM(GTK) || ENABLE(WPE_PLATFORM)
        { "HardwareAccelerationEnabled"_s, &WebPreferences::hardwareAccelerationEnabled },
#endif
        { "HiddenPageDOMTimerThrottlingAutoIncreases"_s, &WebPreferences::hiddenPageDOMTimerThrottlingAutoIncreases },
        { "HiddenPageDOMTimerThrottlingEnabled"_s, &WebPreferences::hiddenPageDOMTimerThrottlingEnabled },
#if ENABLE(HORIZONTAL_BANNER_VIEW_OVERLAYS)
        { "HorizontalBannerViewOverlaysEnabled"_s, &WebPreferences::horizontalBannerViewOverlaysEnabled },
#endif
#if HAVE(MATERIAL_HOSTING)
        { "HostedBlurMaterialInMediaControlsEnabled"_s, &WebPreferences::hostedBlurMaterialInMediaControlsEnabled },
#endif
        { "IOSurfaceLosslessCompressionEnabled"_s, &WebPreferences::iOSurfaceLosslessCompressionEnabled },
#if ENABLE(IPC_TESTING_API)
        { "IPCTestingAPIEnabled"_s, &WebPreferences::ipcTestingAPIEnabled },
#endif
        { "ItpDebugModeEnabled"_s, &WebPreferences::itpDebugModeEnabled },
#if ENABLE(TEXT_AUTOSIZING)
        { "TextAutosizingUsesIdempotentMode"_s, &WebPreferences::textAutosizingUsesIdempotentMode },
#endif
#if ENABLE(IPC_TESTING_API)
        { "IgnoreInvalidMessageWhenIPCTestingAPIEnabled"_s, &WebPreferences::ignoreInvalidMessageWhenIPCTestingAPIEnabled },
#endif
        { "IgnoreIframeEmbeddingProtectionsEnabled"_s, &WebPreferences::ignoreIframeEmbeddingProtectionsEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "ImageAnalysisDuringFindInPageEnabled"_s, &WebPreferences::imageAnalysisDuringFindInPageEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ImageCaptureEnabled"_s, &WebPreferences::imageCaptureEnabled },
#endif
#if ENABLE(SERVICE_CONTROLS)
        { "ImageControlsEnabled"_s, &WebPreferences::imageControlsEnabled },
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
        { "ModelElementImmersiveEnabled"_s, &WebPreferences::modelElementImmersiveEnabled },
#endif
        { "ImportDeferEnabled"_s, &WebPreferences::importDeferEnabled },
#if ENABLE(INCLUDE_IGNORED_IN_CORE_AX_TREE)
        { "IncludeIgnoredInCoreAXTree"_s, &WebPreferences::includeIgnoredInCoreAXTree },
#endif
        { "IndexedDBAPIEnabled"_s, &WebPreferences::indexedDBAPIEnabled },
        { "IndexedDBSQLiteMemoryBackingStoreEnabled"_s, &WebPreferences::indexedDBSQLiteMemoryBackingStoreEnabled },
        { "IndexedDBGetAllRecordsAndGetAllOptionsEnabled"_s, &WebPreferences::indexedDBGetAllRecordsAndGetAllOptionsEnabled },
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
        { "InteractionRegionsEnabled"_s, &WebPreferences::interactionRegionsEnabled },
#endif
        { "IntlEraMonthcodeEnabled"_s, &WebPreferences::intlEraMonthcodeEnabled },
#if ENABLE(ACCESSIBILITY_ISOLATED_TREE)
        { "IsAccessibilityIsolatedTreeEnabled"_s, &WebPreferences::isAccessibilityIsolatedTreeEnabled },
#endif
        { "IteratorChunkingEnabled"_s, &WebPreferences::iteratorChunkingEnabled },
        { "IteratorIncludesEnabled"_s, &WebPreferences::iteratorIncludesEnabled },
        { "IteratorJoinEnabled"_s, &WebPreferences::iteratorJoinEnabled },
        { "IteratorSequencingEnabled"_s, &WebPreferences::iteratorSequencingEnabled },
        { "JSONSourceTextAccessEnabled"_s, &WebPreferences::jSONSourceTextAccessEnabled },
        { "JSPIEnabled"_s, &WebPreferences::jSPIEnabled },
        { "JavaScriptEnabled"_s, &WebPreferences::javaScriptEnabled },
#if PLATFORM(IOS_FAMILY)
        { "KeyboardDismissalGestureEnabled"_s, &WebPreferences::keyboardDismissalGestureEnabled },
#endif
        { "LayerBasedSVGEngineForceLayerCreationEnabled"_s, &WebPreferences::layerBasedSVGEngineForceLayerCreationEnabled },
        { "LargestContentfulPaintEnabled"_s, &WebPreferences::largestContentfulPaintEnabled },
        { "LayerBasedSVGEngineEnabled"_s, &WebPreferences::layerBasedSVGEngineEnabled },
        { "LazyIframeLoadingEnabled"_s, &WebPreferences::lazyIframeLoadingEnabled },
        { "LazyImageLoadingEnabled"_s, &WebPreferences::lazyImageLoadingEnabled },
#if ENABLE(WEBKIT_OVERFLOW_SCROLLING_CSS_PROPERTY)
        { "LegacyOverflowScrollingTouchEnabled"_s, &WebPreferences::legacyOverflowScrollingTouchEnabled },
#endif
        { "FontFaceSetConstructorEnabled"_s, &WebPreferences::fontFaceSetConstructorEnabled },
        { "LegacyLineLayoutVisualCoverageEnabled"_s, &WebPreferences::legacyLineLayoutVisualCoverageEnabled },
        { "ShowModalDialogEnabled"_s, &WebPreferences::showModalDialogEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MediaCaptureRequiresSecureConnection"_s, &WebPreferences::mediaCaptureRequiresSecureConnection },
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        { "LimitedMatroskaSupportEnabled"_s, &WebPreferences::limitedMatroskaSupportEnabled },
#endif
#if ENABLE(LINEAR_MEDIA_PLAYER)
        { "LinearMediaPlayerEnabled"_s, &WebPreferences::linearMediaPlayerEnabled },
#endif
        { "LinkSanitizerEnabled"_s, &WebPreferences::linkSanitizerEnabled },
        { "LinkPreconnectEarlyHintsEnabled"_s, &WebPreferences::linkPreconnectEarlyHintsEnabled },
        { "LinkPrefetchEnabled"_s, &WebPreferences::linkPrefetchEnabled },
#if ENABLE(WEB_ARCHIVE)
        { "LoadWebArchiveWithEphemeralStorageEnabled"_s, &WebPreferences::loadWebArchiveWithEphemeralStorageEnabled },
#endif
        { "LocalFileContentSniffingEnabled"_s, &WebPreferences::localFileContentSniffingEnabled },
        { "LocalNetworkAccessEnabled"_s, &WebPreferences::localNetworkAccessEnabled },
        { "LocalStorageEnabled"_s, &WebPreferences::localStorageEnabled },
        { "LockdownFontParserEnabled"_s, &WebPreferences::lockdownFontParserEnabled },
        { "LogsPageMessagesToSystemConsoleEnabled"_s, &WebPreferences::logsPageMessagesToSystemConsoleEnabled },
        { "LoginStatusAPIEnabled"_s, &WebPreferences::loginStatusAPIEnabled },
#if HAVE(MATERIAL_HOSTING)
        { "MediaControlsMacInlineSizeSpecsEnabled"_s, &WebPreferences::mediaControlsMacInlineSizeSpecsEnabled },
#endif
        { "MainContentUserGestureOverrideEnabled"_s, &WebPreferences::mainContentUserGestureOverrideEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "ManagedMediaSourceEnabled"_s, &WebPreferences::managedMediaSourceEnabled },
#endif
#if ENABLE(MEDIA_SOURCE) && ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "ManagedMediaSourceNeedsAirPlay"_s, &WebPreferences::managedMediaSourceNeedsAirPlay },
#endif
        { "CoreMathMLEnabled"_s, &WebPreferences::coreMathMLEnabled },
        { "MediaCapabilitiesExtensionsEnabled"_s, &WebPreferences::mediaCapabilitiesExtensionsEnabled },
#if ENABLE(EXTENSION_CAPABILITIES)
        { "MediaCapabilityGrantsEnabled"_s, &WebPreferences::mediaCapabilityGrantsEnabled },
#endif
        { "MediaPlaybackEnabled"_s, &WebPreferences::mediaPlaybackEnabled },
#if ENABLE(MEDIA_SESSION)
        { "MediaSessionEnabled"_s, &WebPreferences::mediaSessionEnabled },
#endif
        { "MediaSourceEnabled"_s, &WebPreferences::mediaSourceEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MediaDevicesEnabled"_s, &WebPreferences::mediaDevicesEnabled },
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        { "MediaRecorderEnabledWebM"_s, &WebPreferences::mediaRecorderEnabledWebM },
#endif
#if ENABLE(MEDIA_RECORDER)
        { "MediaRecorderEnabled"_s, &WebPreferences::mediaRecorderEnabled },
#endif
        { "MediaSessionCaptureToggleAPIEnabled"_s, &WebPreferences::mediaSessionCaptureToggleAPIEnabled },
        { "MediaSessionExtendedActionsEnabled"_s, &WebPreferences::mediaSessionExtendedActionsEnabled },
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
        { "MediaSourceInWorkerEnabled"_s, &WebPreferences::mediaSourceInWorkerEnabled },
#endif
#if ENABLE(MEDIA_SOURCE) && USE(AVFOUNDATION)
        { "MediaSourcePrefersDecompressionSession"_s, &WebPreferences::mediaSourcePrefersDecompressionSession },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MediaStreamTrackProcessingEnabled"_s, &WebPreferences::mediaStreamTrackProcessingEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MediaStreamTrackHandleEnabled"_s, &WebPreferences::mediaStreamTrackHandleEnabled },
#endif
        { "MetaViewportInteractiveWidgetEnabled"_s, &WebPreferences::metaViewportInteractiveWidgetEnabled },
#if PLATFORM(VISION) && ENABLE(MODEL_PROCESS)
        { "ModelNoPortalAttributeEnabled"_s, &WebPreferences::modelNoPortalAttributeEnabled },
#endif
        { "MomentumScrollingAnimatorEnabled"_s, &WebPreferences::momentumScrollingAnimatorEnabled },
        { "InputTypeMonthEnabled"_s, &WebPreferences::inputTypeMonthEnabled },
        { "MoreCurrencyDisplayChoicesEnabled"_s, &WebPreferences::moreCurrencyDisplayChoicesEnabled },
#if ENABLE(TOUCH_EVENTS) || ENABLE(TOUCH_EVENT_REGIONS)
        { "MouseEventsSimulationEnabled"_s, &WebPreferences::mouseEventsSimulationEnabled },
#endif
        { "MultiProcessBackForwardCacheEnabled"_s, &WebPreferences::multiProcessBackForwardCacheEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MuteCameraOnMicrophoneInterruptionEnabled"_s, &WebPreferences::muteCameraOnMicrophoneInterruptionEnabled },
#endif
        { "NavigationAPIEnabled"_s, &WebPreferences::navigationAPIEnabled },
        { "NavigatorUserAgentDataJavaScriptAPIEnabled"_s, &WebPreferences::navigatorUserAgentDataJavaScriptAPIEnabled },
#if ENABLE(APP_BOUND_DOMAINS)
        { "NeedsInAppBrowserPrivacyQuirks"_s, &WebPreferences::needsInAppBrowserPrivacyQuirks },
#endif
        { "NeedsSiteSpecificQuirks"_s, &WebPreferences::needsSiteSpecificQuirks },
        { "NeedsStorageAccessFromFileURLsQuirk"_s, &WebPreferences::needsStorageAccessFromFileURLsQuirk },
        { "GridFormattingContextIntegrationEnabled"_s, &WebPreferences::gridFormattingContextIntegrationEnabled },
#if ENABLE(NOTIFICATION_EVENT)
        { "NotificationEventEnabled"_s, &WebPreferences::notificationEventEnabled },
#endif
#if ENABLE(NOTIFICATIONS)
        { "NotificationsEnabled"_s, &WebPreferences::notificationsEnabled },
#endif
        { "ObservableEnabled"_s, &WebPreferences::observableEnabled },
        { "AccessibilityThreadHitTestingEnabled"_s, &WebPreferences::accessibilityThreadHitTestingEnabled },
#if ENABLE(OFFSCREEN_CANVAS_IN_WORKERS)
        { "OffscreenCanvasInWorkersEnabled"_s, &WebPreferences::offscreenCanvasInWorkersEnabled },
#endif
#if ENABLE(OFFSCREEN_CANVAS)
        { "OffscreenCanvasEnabled"_s, &WebPreferences::offscreenCanvasEnabled },
#endif
        { "EnableOpaqueLoadingForMedia"_s, &WebPreferences::enableOpaqueLoadingForMedia },
#if ENABLE(WEB_AUTHN)
        { "DigitalCredentialsOpenID4VPEnabled"_s, &WebPreferences::digitalCredentialsOpenID4VPEnabled },
#endif
#if ENABLE(DEVELOPER_MODE) && USE(OPENXR)
        { "OpenXRDMABufRelaxedForTesting"_s, &WebPreferences::openXRDMABufRelaxedForTesting },
#endif
        { "OpportunisticSweepingAndGarbageCollectionEnabled"_s, &WebPreferences::opportunisticSweepingAndGarbageCollectionEnabled },
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
        { "OptInPartitionedCookiesEnabled"_s, &WebPreferences::optInPartitionedCookiesEnabled },
#endif
        { "OriginAPIEnabled"_s, &WebPreferences::originAPIEnabled },
        { "OriginAgentClusterEnabled"_s, &WebPreferences::originAgentClusterEnabled },
#if ENABLE(OVERLAY_REGIONS_IN_EVENT_REGION)
        { "OverlayRegionsEnabled"_s, &WebPreferences::overlayRegionsEnabled },
#endif
        { "PageVisibilityBasedProcessSuppressionEnabled"_s, &WebPreferences::pageVisibilityBasedProcessSuppressionEnabled },
        { "PermissionsAPIEnabled"_s, &WebPreferences::permissionsAPIEnabled },
#if HAVE(PHOTOS_UI)
        { "PhotoPickerPrefersOriginalImageFormat"_s, &WebPreferences::photoPickerPrefersOriginalImageFormat },
#endif
#if HAVE(PIP_SKIP_PREROLL)
        { "PictureInPicturePlaybackStateEnabled"_s, &WebPreferences::pictureInPicturePlaybackStateEnabled },
#endif
#if ENABLE(POINTER_LOCK)
        { "PointerLockEnabled"_s, &WebPreferences::pointerLockEnabled },
#endif
        { "PreferPageRenderingUpdatesNear60FPSEnabled"_s, &WebPreferences::preferPageRenderingUpdatesNear60FPSEnabled },
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
        { "PreferSpatialAudioExperience"_s, &WebPreferences::preferSpatialAudioExperience },
#endif
#if ENABLE(FULLSCREEN_API)
        { "VideoFullsceenPrefersMostVisibleHeuristic"_s, &WebPreferences::videoFullsceenPrefersMostVisibleHeuristic },
#endif
        { "PrivateClickMeasurementDebugModeEnabled"_s, &WebPreferences::privateClickMeasurementDebugModeEnabled },
        { "PrivateClickMeasurementFraudPreventionEnabled"_s, &WebPreferences::privateClickMeasurementFraudPreventionEnabled },
        { "PrivateClickMeasurementEnabled"_s, &WebPreferences::privateClickMeasurementEnabled },
        { "PrivateTokenUsageByThirdPartyEnabled"_s, &WebPreferences::privateTokenUsageByThirdPartyEnabled },
        { "PromiseIsPromiseEnabled"_s, &WebPreferences::promiseIsPromiseEnabled },
#if ENABLE(DAMAGE_TRACKING)
        { "PropagateDamagingInformation"_s, &WebPreferences::propagateDamagingInformation },
#endif
        { "PushAPIEnabled"_s, &WebPreferences::pushAPIEnabled },
        { "LegacyPluginQuirkForMailSignaturesEnabled"_s, &WebPreferences::legacyPluginQuirkForMailSignaturesEnabled },
        { "GoogleAntiFlickerOptimizationQuirkEnabled"_s, &WebPreferences::googleAntiFlickerOptimizationQuirkEnabled },
        { "RTCEncodedStreamsQuirkEnabled"_s, &WebPreferences::rTCEncodedStreamsQuirkEnabled },
        { "ReadableByteStreamFetchSourceEnabled"_s, &WebPreferences::readableByteStreamFetchSourceEnabled },
        { "ReadableByteStreamAPIEnabled"_s, &WebPreferences::readableByteStreamAPIEnabled },
        { "ReadableStreamIterableEnabled"_s, &WebPreferences::readableStreamIterableEnabled },
        { "ReadableStreamFromEnabled"_s, &WebPreferences::readableStreamFromEnabled },
        { "ReadableStreamTransferEnabled"_s, &WebPreferences::readableStreamTransferEnabled },
        { "RemoteMediaSessionManagerEnabled"_s, &WebPreferences::remoteMediaSessionManagerEnabled },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "RemotePlaybackEnabled"_s, &WebPreferences::remotePlaybackEnabled },
#endif
        { "RemoteSnapshottingEnabled"_s, &WebPreferences::remoteSnapshottingEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "RemoveBackgroundEnabled"_s, &WebPreferences::removeBackgroundEnabled },
#endif
        { "RequestVideoFrameCallbackEnabled"_s, &WebPreferences::requestVideoFrameCallbackEnabled },
        { "LoginStatusAPIRequiresWebAuthnEnabled"_s, &WebPreferences::loginStatusAPIRequiresWebAuthnEnabled },
#if ENABLE(MEDIA_STREAM)
        { "SpeakerSelectionRequiresUserGesture"_s, &WebPreferences::speakerSelectionRequiresUserGesture },
#endif
        { "FullscreenRequirementForScreenOrientationLockingEnabled"_s, &WebPreferences::fullscreenRequirementForScreenOrientationLockingEnabled },
#if ENABLE(MEDIA_STREAM)
        { "GetUserMediaRequiresFocus"_s, &WebPreferences::getUserMediaRequiresFocus },
#endif
        { "ResourceLoadSchedulingEnabled"_s, &WebPreferences::resourceLoadSchedulingEnabled },
#if ENABLE(RESOURCE_USAGE)
        { "ResourceUsageOverlayVisible"_s, &WebPreferences::resourceUsageOverlayVisible },
#endif
        { "RespondToThermalPressureAggressively"_s, &WebPreferences::respondToThermalPressureAggressively },
        { "SKAttributionEnabled"_s, &WebPreferences::sKAttributionEnabled },
        { "SVGExternalResourcesEnabled"_s, &WebPreferences::svgExternalResourcesEnabled },
        { "SafeBrowsingEnabled"_s, &WebPreferences::safeBrowsingEnabled },
        { "IsSameSiteStrictEnforcementEnabled"_s, &WebPreferences::isSameSiteStrictEnforcementEnabled },
        { "ScopedCustomElementRegistryEnabled"_s, &WebPreferences::scopedCustomElementRegistryEnabled },
        { "ScreenOrientationLockingAPIEnabled"_s, &WebPreferences::screenOrientationLockingAPIEnabled },
        { "ScreenOrientationAPIEnabled"_s, &WebPreferences::screenOrientationAPIEnabled },
#if ENABLE(SCREEN_TIME)
        { "ScreenTimeEnabled"_s, &WebPreferences::screenTimeEnabled },
#endif
        { "ScreenWakeLockAPIEnabled"_s, &WebPreferences::screenWakeLockAPIEnabled },
#if ENABLE(MEDIA_STREAM)
        { "ScreenCaptureEnabled"_s, &WebPreferences::screenCaptureEnabled },
#endif
        { "ScriptTrackingPrivacyLoggingEnabled"_s, &WebPreferences::scriptTrackingPrivacyLoggingEnabled },
        { "ScriptTrackingPrivacyNetworkRequestBlockingEnabled"_s, &WebPreferences::scriptTrackingPrivacyNetworkRequestBlockingEnabled },
        { "ScriptTrackingPrivacyProtectionsEnabled"_s, &WebPreferences::scriptTrackingPrivacyProtectionsEnabled },
        { "ScrollingPerformanceTestingEnabled"_s, &WebPreferences::scrollingPerformanceTestingEnabled },
        { "ScrollToTextFragmentFeatureDetectionEnabled"_s, &WebPreferences::scrollToTextFragmentFeatureDetectionEnabled },
        { "ScrollToTextFragmentGenerationEnabled"_s, &WebPreferences::scrollToTextFragmentGenerationEnabled },
        { "ScrollToTextFragmentIndicatorEnabled"_s, &WebPreferences::scrollToTextFragmentIndicatorEnabled },
        { "ScrollToTextFragmentMarkingEnabled"_s, &WebPreferences::scrollToTextFragmentMarkingEnabled },
        { "ScrollToTextFragmentEnabled"_s, &WebPreferences::scrollToTextFragmentEnabled },
        { "ScrollAnimatorEnabled"_s, &WebPreferences::scrollAnimatorEnabled },
        { "SecureContextChecksEnabled"_s, &WebPreferences::secureContextChecksEnabled },
        { "SelectionFlippingEnabled"_s, &WebPreferences::selectionFlippingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "SelectionHonorsOverflowScrolling"_s, &WebPreferences::selectionHonorsOverflowScrolling },
#endif
        { "ServiceWorkerInstallEventEnabled"_s, &WebPreferences::serviceWorkerInstallEventEnabled },
        { "ServiceWorkerNavigationPreloadEnabled"_s, &WebPreferences::serviceWorkerNavigationPreloadEnabled },
        { "ServiceWorkersEnabled"_s, &WebPreferences::serviceWorkersEnabled },
        { "SessionStorageEnabled"_s, &WebPreferences::sessionStorageEnabled },
        { "ShadowRealmEnabled"_s, &WebPreferences::shadowRealmEnabled },
        { "ShapeDetection"_s, &WebPreferences::shapeDetection },
        { "SiteIsolationSharedProcessEnabled"_s, &WebPreferences::siteIsolationSharedProcessEnabled },
        { "SharedWorkerEnabled"_s, &WebPreferences::sharedWorkerEnabled },
        { "ShowMediaStatsContextMenuItemEnabled"_s, &WebPreferences::showMediaStatsContextMenuItemEnabled },
        { "ShowFrameProcessBordersEnabled"_s, &WebPreferences::showFrameProcessBordersEnabled },
        { "SiteIsolationEnabled"_s, &WebPreferences::siteIsolationEnabled },
        { "SlowFrameIndicatorVisible"_s, &WebPreferences::slowFrameIndicatorVisible },
        { "SmartListsAvailable"_s, &WebPreferences::smartListsAvailable },
#if ENABLE(SPATIAL_PORTAL)
        { "SpatialPortalEnabled"_s, &WebPreferences::spatialPortalEnabled },
#endif
#if ENABLE(SPATIAL_IMAGE_CONTROLS)
        { "SpatialImageControlsEnabled"_s, &WebPreferences::spatialImageControlsEnabled },
#endif
        { "SpeculationRulesPrefetchEnabled"_s, &WebPreferences::speculationRulesPrefetchEnabled },
        { "SpeechRecognitionEnabled"_s, &WebPreferences::speechRecognitionEnabled },
        { "SpeechSynthesisAPIEnabled"_s, &WebPreferences::speechSynthesisAPIEnabled },
        { "StorageAPIEstimateEnabled"_s, &WebPreferences::storageAPIEstimateEnabled },
        { "StorageAPIEnabled"_s, &WebPreferences::storageAPIEnabled },
        { "StorageAccessAPIPerPageScopeEnabled"_s, &WebPreferences::storageAccessAPIPerPageScopeEnabled },
        { "StorageAccessAPIEnabled"_s, &WebPreferences::storageAccessAPIEnabled },
        { "SupportHDRCompositorTonemappingEnabled"_s, &WebPreferences::supportHDRCompositorTonemappingEnabled },
        { "SupportHDRDisplayEnabled"_s, &WebPreferences::supportHDRDisplayEnabled },
        { "ProcessSwapOnCrossSiteNavigationEnabled"_s, &WebPreferences::processSwapOnCrossSiteNavigationEnabled },
#if ENABLE(SYSTEM_TEXT_EXTRACTION)
        { "SystemTextExtractionEnabled"_s, &WebPreferences::systemTextExtractionEnabled },
#endif
        { "ShouldTakeNearSuspendedAssertions"_s, &WebPreferences::shouldTakeNearSuspendedAssertions },
        { "TemporalEnabled"_s, &WebPreferences::temporalEnabled },
#if ENABLE(WRITING_TOOLS)
        { "TextAnimationsEnabled"_s, &WebPreferences::textAnimationsEnabled },
#endif
#if ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
        { "TextEffectsEnabled"_s, &WebPreferences::textEffectsEnabled },
#endif
        { "TextExtractionDebugUIEnabled"_s, &WebPreferences::textExtractionDebugUIEnabled },
        { "TextExtractionFilterEnabled"_s, &WebPreferences::textExtractionFilterEnabled },
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
        { "TextRecognitionInVideosEnabled"_s, &WebPreferences::textRecognitionInVideosEnabled },
#endif
        { "TextShapingAcrossInlineBoxes"_s, &WebPreferences::textShapingAcrossInlineBoxes },
#if ENABLE(MEDIA_SOURCE)
        { "TextTracksInMSEEnabled"_s, &WebPreferences::textTracksInMSEEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS)
        { "ThreadedScrollDrivenAnimationsEnabled"_s, &WebPreferences::threadedScrollDrivenAnimationsEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS) && PLATFORM(IOS_FAMILY)
        { "ThreadedTimeBasedAnimationsAtHighFrameRateEnabled"_s, &WebPreferences::threadedTimeBasedAnimationsAtHighFrameRateEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS)
        { "ThreadedTimeBasedAnimationsEnabled"_s, &WebPreferences::threadedTimeBasedAnimationsEnabled },
#endif
        { "TiledScrollingIndicatorVisible"_s, &WebPreferences::tiledScrollingIndicatorVisible },
        { "InputTypeTimeEnabled"_s, &WebPreferences::inputTypeTimeEnabled },
        { "TopContentInsetBackgroundCanChangeAfterScrolling"_s, &WebPreferences::topContentInsetBackgroundCanChangeAfterScrolling },
#if ENABLE(WEBXR)
        { "TouchInputCompatibilityEnabled"_s, &WebPreferences::touchInputCompatibilityEnabled },
#endif
        { "TrackConfigurationEnabled"_s, &WebPreferences::trackConfigurationEnabled },
        { "TrustedTypesEnabled"_s, &WebPreferences::trustedTypesEnabled },
#if ENABLE(UNIFIED_PDF) && PLATFORM(IOS_FAMILY)
        { "TwoUpPDFDisplayModeSupportEnabled"_s, &WebPreferences::twoUpPDFDisplayModeSupportEnabled },
#endif
#if ENABLE(UNIFIED_PDF)
        { "TwoUpPDFTrailingPageLeftAlignmentEnabled"_s, &WebPreferences::twoUpPDFTrailingPageLeftAlignmentEnabled },
#endif
        { "UndoManagerAPIEnabled"_s, &WebPreferences::undoManagerAPIEnabled },
#if ENABLE(UNIFIED_PDF)
        { "UnifiedPDFEnabled"_s, &WebPreferences::unifiedPDFEnabled },
#endif
#if ENABLE(DAMAGE_TRACKING)
        { "UnifyDamagedRegions"_s, &WebPreferences::unifyDamagedRegions },
#endif
        { "IPAddressAndLocalhostMixedContentUpgradeTestingEnabled"_s, &WebPreferences::iPAddressAndLocalhostMixedContentUpgradeTestingEnabled },
        { "UpgradeKnownHostsToHTTPSEnabled"_s, &WebPreferences::upgradeKnownHostsToHTTPSEnabled },
#if HAVE(AVCAPTUREDEVICEROTATIONCOORDINATOR)
        { "UseAVCaptureDeviceRotationCoordinatorAPI"_s, &WebPreferences::useAVCaptureDeviceRotationCoordinatorAPI },
#endif
        { "UseIFCForSVGText"_s, &WebPreferences::useIFCForSVGText },
#if ENABLE(MEDIA_STREAM)
        { "UseMicrophoneMuteStatusAPI"_s, &WebPreferences::useMicrophoneMuteStatusAPI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
        { "UseSkiaForComposition"_s, &WebPreferences::useSkiaForComposition },
#endif
        { "UseUIProcessForBackForwardItemLoading"_s, &WebPreferences::useUIProcessForBackForwardItemLoading },
        { "UseGiantTiles"_s, &WebPreferences::useGiantTiles },
#if ENABLE(DAMAGE_TRACKING)
        { "UseDamagingInformationForCompositing"_s, &WebPreferences::useDamagingInformationForCompositing },
#endif
        { "UserActivationAPIEnabled"_s, &WebPreferences::userActivationAPIEnabled },
        { "UserGesturePromisePropagationEnabled"_s, &WebPreferences::userGesturePromisePropagationEnabled },
        { "ServiceWorkersUserGestureEnabled"_s, &WebPreferences::serviceWorkersUserGestureEnabled },
        { "VerifyWindowOpenUserGestureFromUIProcess"_s, &WebPreferences::verifyWindowOpenUserGestureFromUIProcess },
        { "VerticalFormControlsEnabled"_s, &WebPreferences::verticalFormControlsEnabled },
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        { "VideoRendererProtectedFallbackDisabled"_s, &WebPreferences::videoRendererProtectedFallbackDisabled },
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        { "VideoRendererUseDecompressionSessionForProtected"_s, &WebPreferences::videoRendererUseDecompressionSessionForProtected },
#endif
        { "ViewGestureDebuggingEnabled"_s, &WebPreferences::viewGestureDebuggingEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "VisualTranslationEnabled"_s, &WebPreferences::visualTranslationEnabled },
#endif
        { "VisualViewportAPIEnabled"_s, &WebPreferences::visualViewportAPIEnabled },
#if PLATFORM(IOS_FAMILY)
        { "VisuallyContiguousBidiTextSelectionEnabled"_s, &WebPreferences::visuallyContiguousBidiTextSelectionEnabled },
#endif
        { "WebAPIStatisticsEnabled"_s, &WebPreferences::webAPIStatisticsEnabled },
        { "WebAPIsInShadowRealmEnabled"_s, &WebPreferences::webAPIsInShadowRealmEnabled },
        { "WebAnimationsCustomEffectsEnabled"_s, &WebPreferences::webAnimationsCustomEffectsEnabled },
        { "WebAnimationsCustomFrameRateEnabled"_s, &WebPreferences::webAnimationsCustomFrameRateEnabled },
#if ENABLE(WEB_ARCHIVE)
        { "WebArchiveDebugModeEnabled"_s, &WebPreferences::webArchiveDebugModeEnabled },
#endif
#if ENABLE(WEB_ARCHIVE)
        { "WebArchiveTestingModeEnabled"_s, &WebPreferences::webArchiveTestingModeEnabled },
#endif
#if HAVE(WEB_AUTHN_AS_MODERN)
        { "WebAuthenticationASEnabled"_s, &WebPreferences::webAuthenticationASEnabled },
#endif
#if ENABLE(WEB_AUTHN)
        { "WebAuthenticationEnabled"_s, &WebPreferences::webAuthenticationEnabled },
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_ASK_TO)
        { "WebContentRestrictionsAskToEnabled"_s, &WebPreferences::webContentRestrictionsAskToEnabled },
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_TRANSITIVE_TRUST)
        { "WebContentRestrictionsTransitiveTrustEnabled"_s, &WebPreferences::webContentRestrictionsTransitiveTrustEnabled },
#endif
        { "WebLocksAPIEnabled"_s, &WebPreferences::webLocksAPIEnabled },
        { "WebShareFileAPIEnabled"_s, &WebPreferences::webShareFileAPIEnabled },
        { "WebShareEnabled"_s, &WebPreferences::webShareEnabled },
#if ENABLE(WEBASSEMBLY)
        { "WebAssemblyESMIntegrationEnabled"_s, &WebPreferences::webAssemblyESMIntegrationEnabled },
#endif
        { "WasmJSStringBuiltinsEnabled"_s, &WebPreferences::wasmJSStringBuiltinsEnabled },
        { "WasmJSTypesEnabled"_s, &WebPreferences::wasmJSTypesEnabled },
        { "WasmMemoryToBufferAPIsEnabled"_s, &WebPreferences::wasmMemoryToBufferAPIsEnabled },
        { "WasmMemory64Enabled"_s, &WebPreferences::wasmMemory64Enabled },
        { "WasmMultiMemoryEnabled"_s, &WebPreferences::wasmMultiMemoryEnabled },
        { "WasmRelaxedSIMDEnabled"_s, &WebPreferences::wasmRelaxedSIMDEnabled },
        { "WasmSIMDEnabled"_s, &WebPreferences::wasmSIMDEnabled },
        { "WasmTailCallsEnabled"_s, &WebPreferences::wasmTailCallsEnabled },
        { "WasmWideArithmeticEnabled"_s, &WebPreferences::wasmWideArithmeticEnabled },
#if ENABLE(WEB_CODECS)
        { "WebCodecsAV1Enabled"_s, &WebPreferences::webCodecsAV1Enabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsAudioEnabled"_s, &WebPreferences::webCodecsAudioEnabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsHEVCEnabled"_s, &WebPreferences::webCodecsHEVCEnabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsVideoEnabled"_s, &WebPreferences::webCodecsVideoEnabled },
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
        { "WebExtensionBookmarksEnabled"_s, &WebPreferences::webExtensionBookmarksEnabled },
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
        { "WebExtensionSidebarEnabled"_s, &WebPreferences::webExtensionSidebarEnabled },
#endif
        { "WebGLDraftExtensionsEnabled"_s, &WebPreferences::webGLDraftExtensionsEnabled },
        { "WebGLTimerQueriesEnabled"_s, &WebPreferences::webGLTimerQueriesEnabled },
        { "WebGLEnabled"_s, &WebPreferences::webGLEnabled },
        { "WebGPUHDREnabled"_s, &WebPreferences::webGPUHDREnabled },
        { "WebXRWebGPUBindingsEnabled"_s, &WebPreferences::webXRWebGPUBindingsEnabled },
        { "WebGPUEnabled"_s, &WebPreferences::webGPUEnabled },
        { "WebInspectorEngineeringSettingsAllowed"_s, &WebPreferences::webInspectorEngineeringSettingsAllowed },
#if ENABLE(WEB_RTC)
        { "WebRTCAV1CodecEnabled"_s, &WebPreferences::webRTCAV1CodecEnabled },
#endif
        { "WebRTCAudioLatencyAdaptationEnabled"_s, &WebPreferences::webRTCAudioLatencyAdaptationEnabled },
#if ENABLE(WEB_RTC)
        { "WebRTCDTMFEnabled"_s, &WebPreferences::webRTCDTMFEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCEncodedTransformEnabled"_s, &WebPreferences::webRTCEncodedTransformEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCH264HardwareEncoderEnabled"_s, &WebPreferences::webRTCH264HardwareEncoderEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCH265CodecEnabled"_s, &WebPreferences::webRTCH265CodecEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCL4SEnabled"_s, &WebPreferences::webRTCL4SEnabled },
#endif
        { "WebRTCMediaPipelineAdditionalLoggingEnabled"_s, &WebPreferences::webRTCMediaPipelineAdditionalLoggingEnabled },
#if ENABLE(WEB_RTC)
        { "LegacyWebRTCOfferOptionsEnabled"_s, &WebPreferences::legacyWebRTCOfferOptionsEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "PeerConnectionVideoScalingAdaptationDisabled"_s, &WebPreferences::peerConnectionVideoScalingAdaptationDisabled },
#endif
#if ENABLE(WEB_RTC)
        { "PeerConnectionEnabled"_s, &WebPreferences::peerConnectionEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCRemoteVideoFrameEnabled"_s, &WebPreferences::webRTCRemoteVideoFrameEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSFrameTransformEnabled"_s, &WebPreferences::webRTCSFrameTransformEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSocketsProxyingEnabled"_s, &WebPreferences::webRTCSocketsProxyingEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSocketsServiceClassEnabled"_s, &WebPreferences::webRTCSocketsServiceClassEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCVP9Profile0CodecEnabled"_s, &WebPreferences::webRTCVP9Profile0CodecEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCVP9Profile2CodecEnabled"_s, &WebPreferences::webRTCVP9Profile2CodecEnabled },
#endif
#if ENABLE(WEB_RTC) && PLATFORM(COCOA)
        { "WebRTCInterfaceMonitoringViaNWEnabled"_s, &WebPreferences::webRTCInterfaceMonitoringViaNWEnabled },
#endif
        { "WebTransportEnabled"_s, &WebPreferences::webTransportEnabled },
#if ENABLE(WEBXR_AR)
        { "WebXRAugmentedRealityModuleEnabled"_s, &WebPreferences::webXRAugmentedRealityModuleEnabled },
#endif
#if ENABLE(WEBXR)
        { "WebXREnabled"_s, &WebPreferences::webXREnabled },
#endif
#if ENABLE(WEBXR)
        { "WebXRGamepadsModuleEnabled"_s, &WebPreferences::webXRGamepadsModuleEnabled },
#endif
#if ENABLE(WEBXR_HANDS)
        { "WebXRHandInputModuleEnabled"_s, &WebPreferences::webXRHandInputModuleEnabled },
#endif
#if ENABLE(WEBXR_HIT_TEST)
        { "WebXRHitTestModuleEnabled"_s, &WebPreferences::webXRHitTestModuleEnabled },
#endif
#if ENABLE(WEBXR_LAYERS)
        { "WebXRLayersAPIEnabled"_s, &WebPreferences::webXRLayersAPIEnabled },
#endif
        { "InputTypeWeekEnabled"_s, &WebPreferences::inputTypeWeekEnabled },
        { "WheelEventGesturesBecomeNonBlocking"_s, &WebPreferences::wheelEventGesturesBecomeNonBlocking },
        { "PassiveWheelListenersAsDefaultOnDocument"_s, &WebPreferences::passiveWheelListenersAsDefaultOnDocument },
#if ENABLE(WIRELESS_PLAYBACK_MEDIA_PLAYER)
        { "WirelessPlaybackMediaPlayerEnabled"_s, &WebPreferences::wirelessPlaybackMediaPlayerEnabled },
#endif
        { "WorkerInSharedWorkerEnabled"_s, &WebPreferences::workerInSharedWorkerEnabled },
        { "WorkerParseErrorReportingEnabled"_s, &WebPreferences::workerParseErrorReportingEnabled },
#if PLATFORM(COCOA)
        { "WriteRichTextDataWhenCopyingOrDragging"_s, &WebPreferences::writeRichTextDataWhenCopyingOrDragging },
#endif
#if ENABLE(XSLT)
        { "XSLTEnabled"_s, &WebPreferences::xSLTEnabled },
#endif
        { "IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled"_s, &WebPreferences::isFirstPartyWebsiteDataRemovalLiveOnTestingEnabled },
        { "IsFirstPartyWebsiteDataRemovalReproTestingEnabled"_s, &WebPreferences::isFirstPartyWebsiteDataRemovalReproTestingEnabled },
        { "AltitudeAngleEnabled"_s, &WebPreferences::altitudeAngleEnabled },
        { "ARIAActionsSupportEnabled"_s, &WebPreferences::aRIAActionsSupportEnabled },
        { "IsARIANotifyEnabled"_s, &WebPreferences::isARIANotifyEnabled },
        { "AzimuthAngleEnabled"_s, &WebPreferences::azimuthAngleEnabled },
        { "InputTypeDateTimeLocalEnabled"_s, &WebPreferences::inputTypeDateTimeLocalEnabled },
        { "CaretPositionFromPointEnabled"_s, &WebPreferences::caretPositionFromPointEnabled },
        { "HiddenUntilFoundEnabled"_s, &WebPreferences::hiddenUntilFoundEnabled },
        { "HTTPEquivEnabled"_s, &WebPreferences::httpEquivEnabled },
        { "ShadowRootReferenceTargetEnabledForAriaOwns"_s, &WebPreferences::shadowRootReferenceTargetEnabledForAriaOwns },
        { "ShadowRootReferenceTargetEnabled"_s, &WebPreferences::shadowRootReferenceTargetEnabled },
        { "RequestIdleCallbackEnabled"_s, &WebPreferences::requestIdleCallbackEnabled },
        { "RequestStorageAccessThrowsExceptionUntilReload"_s, &WebPreferences::requestStorageAccessThrowsExceptionUntilReload },
        { "ScrollendEventEnabled"_s, &WebPreferences::scrollendEventEnabled },
        { "CSSWordBreakAutoPhraseEnabled"_s, &WebPreferences::cssWordBreakAutoPhraseEnabled },
    };

    const String& key = feature.key();

    for (auto& getter : getters) {
        if (key == getter.name)
            return (this->*getter.function)();
    }

    return false;
}

void WebPreferences::setFeatureEnabled(const API::Feature& feature, bool value)
{
    setFeatureEnabledForKey(feature.key(), value);
}

void WebPreferences::setFeatureEnabledForKey(const String& key, bool value)
{
    struct FeatureSetterMapping {
        ASCIILiteral name;
        void (WebPreferences::*function) (const bool&);
    };

    static FeatureSetterMapping setters[] = {
        { "JavaScriptCanOpenWindowsAutomatically"_s, &WebPreferences::setJavaScriptCanOpenWindowsAutomatically },
        { "JavaScriptMarkupEnabled"_s, &WebPreferences::setJavaScriptMarkupEnabled },
        { "AcceleratedCompositingEnabled"_s, &WebPreferences::setAcceleratedCompositingEnabled },
        { "AcceleratedCompositingForFixedPositionEnabled"_s, &WebPreferences::setAcceleratedCompositingForFixedPositionEnabled },
        { "WirelessPlaybackTargetAPIEnabled"_s, &WebPreferences::setWirelessPlaybackTargetAPIEnabled },
        { "LargeImageAsyncDecodingEnabled"_s, &WebPreferences::setLargeImageAsyncDecodingEnabled },
        { "WindowFocusRestricted"_s, &WebPreferences::setWindowFocusRestricted },
        { "WebSocketEnabled"_s, &WebPreferences::setWebSocketEnabled },
        { "AggressiveTileRetentionEnabled"_s, &WebPreferences::setAggressiveTileRetentionEnabled },
        { "AllowContentSecurityPolicySourceStarToMatchAnyProtocol"_s, &WebPreferences::setAllowContentSecurityPolicySourceStarToMatchAnyProtocol },
        { "AllowFileAccessFromFileURLs"_s, &WebPreferences::setAllowFileAccessFromFileURLs },
        { "AllowMultiElementImplicitSubmission"_s, &WebPreferences::setAllowMultiElementImplicitSubmission },
        { "InvisibleAutoplayNotPermitted"_s, &WebPreferences::setInvisibleAutoplayNotPermitted },
        { "LinkPreconnect"_s, &WebPreferences::setLinkPreconnect },
        { "AllowTestOnlyIPC"_s, &WebPreferences::setAllowTestOnlyIPC },
        { "AllowTestOnlyMockContentFilterIPC"_s, &WebPreferences::setAllowTestOnlyMockContentFilterIPC },
        { "AllowTestOnlyOriginAccessAllowListIPC"_s, &WebPreferences::setAllowTestOnlyOriginAccessAllowListIPC },
#if ENABLE(MEDIA_STREAM)
        { "InterruptVideoOnPageVisibilityChangeEnabled"_s, &WebPreferences::setInterruptVideoOnPageVisibilityChangeEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "InterruptAudioOnPageVisibilityChangeEnabled"_s, &WebPreferences::setInterruptAudioOnPageVisibilityChangeEnabled },
#endif
        { "LinkPreloadEnabled"_s, &WebPreferences::setLinkPreloadEnabled },
        { "LoadDeferringEnabled"_s, &WebPreferences::setLoadDeferringEnabled },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "AllowsAirPlayForMediaPlayback"_s, &WebPreferences::setAllowsAirPlayForMediaPlayback },
#endif
        { "AllowsInlineMediaPlayback"_s, &WebPreferences::setAllowsInlineMediaPlayback },
        { "AllowsInlineMediaPlaybackAfterFullscreen"_s, &WebPreferences::setAllowsInlineMediaPlaybackAfterFullscreen },
        { "AllowsPictureInPictureMediaPlayback"_s, &WebPreferences::setAllowsPictureInPictureMediaPlayback },
#if PLATFORM(IOS_FAMILY)
        { "AlternateFullScreenControlDesignEnabled"_s, &WebPreferences::setAlternateFullScreenControlDesignEnabled },
#endif
        { "WebSecurityEnabled"_s, &WebPreferences::setWebSecurityEnabled },
#if ENABLE(WEB_AUDIO)
        { "WebAudioEnabled"_s, &WebPreferences::setWebAudioEnabled },
#endif
        { "AnimatedImageAsyncDecodingEnabled"_s, &WebPreferences::setAnimatedImageAsyncDecodingEnabled },
        { "WantsBalancedSetDefersLoadingBehavior"_s, &WebPreferences::setWantsBalancedSetDefersLoadingBehavior },
        { "InspectorSupportsShowingCertificate"_s, &WebPreferences::setInspectorSupportsShowingCertificate },
        { "InspectorStartsAttached"_s, &WebPreferences::setInspectorStartsAttached },
        { "AppleMailPaginationQuirkEnabled"_s, &WebPreferences::setAppleMailPaginationQuirkEnabled },
#if ENABLE(APPLE_PAY)
        { "ApplePayCapabilityDisclosureAllowed"_s, &WebPreferences::setApplePayCapabilityDisclosureAllowed },
#endif
#if ENABLE(APPLE_PAY)
        { "ApplePayEnabled"_s, &WebPreferences::setApplePayEnabled },
#endif
        { "AsynchronousSpellCheckingEnabled"_s, &WebPreferences::setAsynchronousSpellCheckingEnabled },
        { "LoadsImagesAutomatically"_s, &WebPreferences::setLoadsImagesAutomatically },
        { "AudioControlsScaleWithPageZoom"_s, &WebPreferences::setAudioControlsScaleWithPageZoom },
        { "LowPowerVideoAudioBufferSizeEnabled"_s, &WebPreferences::setLowPowerVideoAudioBufferSizeEnabled },
        { "AuthorAndUserStylesEnabled"_s, &WebPreferences::setAuthorAndUserStylesEnabled },
        { "VisualViewportEnabled"_s, &WebPreferences::setVisualViewportEnabled },
        { "AutomaticallyForceEnableScrollingIfNeededToRevealUI"_s, &WebPreferences::setAutomaticallyForceEnableScrollingIfNeededToRevealUI },
#if ENABLE(VIDEO)
        { "VideoQualityIncludesDisplayCompositingEnabled"_s, &WebPreferences::setVideoQualityIncludesDisplayCompositingEnabled },
#endif
        { "VideoPresentationModeAPIEnabled"_s, &WebPreferences::setVideoPresentationModeAPIEnabled },
        { "BackspaceKeyNavigationEnabled"_s, &WebPreferences::setBackspaceKeyNavigationEnabled },
        { "InlineMediaPlaybackRequiresPlaysInlineAttribute"_s, &WebPreferences::setInlineMediaPlaybackRequiresPlaysInlineAttribute },
#if ENABLE(MATHML)
        { "MathMLEnabled"_s, &WebPreferences::setMathMLEnabled },
#endif
        { "VideoPresentationManagerEnabled"_s, &WebPreferences::setVideoPresentationManagerEnabled },
#if ENABLE(FULLSCREEN_API)
        { "VideoFullscreenRequiresElementFullscreen"_s, &WebPreferences::setVideoFullscreenRequiresElementFullscreen },
#endif
#if ENABLE(VP9)
        { "VP9DecoderEnabled"_s, &WebPreferences::setVP9DecoderEnabled },
#endif
#if HAVE(INCREMENTAL_PDF_APIS)
        { "IncrementalPDFLoadingEnabled"_s, &WebPreferences::setIncrementalPDFLoadingEnabled },
#endif
        { "IncompleteImageBorderEnabled"_s, &WebPreferences::setIncompleteImageBorderEnabled },
        { "MediaCapabilitiesEnabled"_s, &WebPreferences::setMediaCapabilitiesEnabled },
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS)
        { "MediaControlsContextMenusEnabled"_s, &WebPreferences::setMediaControlsContextMenusEnabled },
#endif
        { "MediaControlsScaleWithPageZoom"_s, &WebPreferences::setMediaControlsScaleWithPageZoom },
        { "MediaDataLoadsAutomatically"_s, &WebPreferences::setMediaDataLoadsAutomatically },
        { "MediaPreloadingEnabled"_s, &WebPreferences::setMediaPreloadingEnabled },
        { "MediaUserGestureInheritsFromDocument"_s, &WebPreferences::setMediaUserGestureInheritsFromDocument },
        { "MockCaptureDevicesPromptEnabled"_s, &WebPreferences::setMockCaptureDevicesPromptEnabled },
        { "MockScrollbarsControllerEnabled"_s, &WebPreferences::setMockScrollbarsControllerEnabled },
        { "MockScrollbarsEnabled"_s, &WebPreferences::setMockScrollbarsEnabled },
        { "HiddenPageCSSAnimationSuspensionEnabled"_s, &WebPreferences::setHiddenPageCSSAnimationSuspensionEnabled },
        { "NeedsAdobeFrameReloadingQuirk"_s, &WebPreferences::setNeedsAdobeFrameReloadingQuirk },
        { "NeedsFrameNameFallbackToIdQuirk"_s, &WebPreferences::setNeedsFrameNameFallbackToIdQuirk },
        { "NeedsKeyboardEventDisambiguationQuirks"_s, &WebPreferences::setNeedsKeyboardEventDisambiguationQuirks },
#if PLATFORM(COCOA)
        { "PDFPluginEnabled"_s, &WebPreferences::setPDFPluginEnabled },
#endif
#if PLATFORM(COCOA)
        { "PDFPluginHUDEnabled"_s, &WebPreferences::setPDFPluginHUDEnabled },
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
        { "PDFPluginPageNumberIndicatorEnabled"_s, &WebPreferences::setPDFPluginPageNumberIndicatorEnabled },
#endif
        { "PassiveTouchListenersAsDefaultOnDocument"_s, &WebPreferences::setPassiveTouchListenersAsDefaultOnDocument },
        { "PasswordEchoEnabled"_s, &WebPreferences::setPasswordEchoEnabled },
#if ENABLE(PICTURE_IN_PICTURE_API)
        { "PictureInPictureAPIEnabled"_s, &WebPreferences::setPictureInPictureAPIEnabled },
#endif
        { "PunchOutWhiteBackgroundsInDarkMode"_s, &WebPreferences::setPunchOutWhiteBackgroundsInDarkMode },
#if ENABLE(REQUIRES_PAGE_VISIBILITY_FOR_NOW_PLAYING)
        { "RequiresPageVisibilityForVideoToBeNowPlaying"_s, &WebPreferences::setRequiresPageVisibilityForVideoToBeNowPlaying },
#endif
        { "RequiresPageVisibilityToPlayAudio"_s, &WebPreferences::setRequiresPageVisibilityToPlayAudio },
#if USE(GSTREAMER)
        { "GStreamerEnabled"_s, &WebPreferences::setGStreamerEnabled },
#endif
        { "RequiresUserGestureForAudioPlayback"_s, &WebPreferences::setRequiresUserGestureForAudioPlayback },
        { "RequiresUserGestureForMediaPlayback"_s, &WebPreferences::setRequiresUserGestureForMediaPlayback },
        { "RequiresUserGestureForVideoPlayback"_s, &WebPreferences::setRequiresUserGestureForVideoPlayback },
        { "RequiresUserGestureToLoadVideo"_s, &WebPreferences::setRequiresUserGestureToLoadVideo },
#if HAVE(RUBBER_BANDING)
        { "RubberBandingForSubScrollableRegionsEnabled"_s, &WebPreferences::setRubberBandingForSubScrollableRegionsEnabled },
#endif
        { "ForceWebGLUsesLowPower"_s, &WebPreferences::setForceWebGLUsesLowPower },
        { "ForceCompositingMode"_s, &WebPreferences::setForceCompositingMode },
        { "SelectTrailingWhitespaceEnabled"_s, &WebPreferences::setSelectTrailingWhitespaceEnabled },
#if ENABLE(SERVICE_CONTROLS)
        { "ServiceControlsEnabled"_s, &WebPreferences::setServiceControlsEnabled },
#endif
        { "UsesSingleWebProcess"_s, &WebPreferences::setUsesSingleWebProcess },
        { "ServiceWorkerEntitlementDisabledForTesting"_s, &WebPreferences::setServiceWorkerEntitlementDisabledForTesting },
        { "ShouldAllowUserInstalledFonts"_s, &WebPreferences::setShouldAllowUserInstalledFonts },
        { "ShouldConvertInvalidURLsToBlank"_s, &WebPreferences::setShouldConvertInvalidURLsToBlank },
        { "ShouldConvertPositionStyleOnCopy"_s, &WebPreferences::setShouldConvertPositionStyleOnCopy },
        { "UsesEncodingDetector"_s, &WebPreferences::setUsesEncodingDetector },
#if HAVE(APP_SSO)
        { "ExtensibleSSOEnabled"_s, &WebPreferences::setExtensibleSSOEnabled },
#endif
        { "ShouldDecidePolicyBeforeLoadingQuickLookPreview"_s, &WebPreferences::setShouldDecidePolicyBeforeLoadingQuickLookPreview },
#if ENABLE(VIDEO)
        { "ShouldDisplayCaptions"_s, &WebPreferences::setShouldDisplayCaptions },
#endif
        { "UsesBackForwardCache"_s, &WebPreferences::setUsesBackForwardCache },
        { "CaretBrowsingEnabled"_s, &WebPreferences::setCaretBrowsingEnabled },
        { "UseSystemAppearance"_s, &WebPreferences::setUseSystemAppearance },
#if ENABLE(VIDEO)
        { "ShouldDisplaySubtitles"_s, &WebPreferences::setShouldDisplaySubtitles },
#endif
#if ENABLE(VIDEO)
        { "ShouldDisplayTextDescriptions"_s, &WebPreferences::setShouldDisplayTextDescriptions },
#endif
#if ENABLE(TEXT_AUTOSIZING)
        { "ShouldEnableTextAutosizingBoost"_s, &WebPreferences::setShouldEnableTextAutosizingBoost },
#endif
        { "ShouldIgnoreMetaViewport"_s, &WebPreferences::setShouldIgnoreMetaViewport },
        { "ColorFilterEnabled"_s, &WebPreferences::setColorFilterEnabled },
        { "UsePreHTML5ParserQuirks"_s, &WebPreferences::setUsePreHTML5ParserQuirks },
        { "ShouldPrintBackgrounds"_s, &WebPreferences::setShouldPrintBackgrounds },
        { "ShouldRespectImageOrientation"_s, &WebPreferences::setShouldRespectImageOrientation },
        { "ShouldRestrictBaseURLSchemes"_s, &WebPreferences::setShouldRestrictBaseURLSchemes },
        { "ShouldSuppressTextInputFromEditingDuringProvisionalNavigation"_s, &WebPreferences::setShouldSuppressTextInputFromEditingDuringProvisionalNavigation },
        { "ShouldUseServiceWorkerShortTimeout"_s, &WebPreferences::setShouldUseServiceWorkerShortTimeout },
        { "ShowsToolTipOverTruncatedText"_s, &WebPreferences::setShowsToolTipOverTruncatedText },
#if ENABLE(CONTENT_CHANGE_OBSERVER)
        { "ContentChangeObserverEnabled"_s, &WebPreferences::setContentChangeObserverEnabled },
#endif
        { "ContentDispositionAttachmentSandboxEnabled"_s, &WebPreferences::setContentDispositionAttachmentSandboxEnabled },
        { "ShowsURLsInToolTipsEnabled"_s, &WebPreferences::setShowsURLsInToolTipsEnabled },
#if ENABLE(CONTEXT_MENU_QR_CODE_DETECTION)
        { "ContextMenuQRCodeDetectionEnabled"_s, &WebPreferences::setContextMenuQRCodeDetectionEnabled },
#endif
        { "ShrinksStandaloneImagesToFit"_s, &WebPreferences::setShrinksStandaloneImagesToFit },
        { "SmartInsertDeleteEnabled"_s, &WebPreferences::setSmartInsertDeleteEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "SourceBufferChangeTypeEnabled"_s, &WebPreferences::setSourceBufferChangeTypeEnabled },
#endif
        { "UseImageDocumentForSubframePDF"_s, &WebPreferences::setUseImageDocumentForSubframePDF },
#if ENABLE(ENCRYPTED_MEDIA)
        { "EncryptedMediaAPIEnabled"_s, &WebPreferences::setEncryptedMediaAPIEnabled },
#endif
        { "SpatialNavigationEnabled"_s, &WebPreferences::setSpatialNavigationEnabled },
        { "EnableInheritURIQueryComponent"_s, &WebPreferences::setEnableInheritURIQueryComponent },
        { "Standalone"_s, &WebPreferences::setStandalone },
        { "SuppressesIncrementalRendering"_s, &WebPreferences::setSuppressesIncrementalRendering },
        { "JavaScriptCanAccessClipboard"_s, &WebPreferences::setJavaScriptCanAccessClipboard },
        { "DOMPasteAllowed"_s, &WebPreferences::setDOMPasteAllowed },
        { "DownloadAttributeEnabled"_s, &WebPreferences::setDownloadAttributeEnabled },
        { "TreatsAnyTextCSSLinkAsStylesheet"_s, &WebPreferences::setTreatsAnyTextCSSLinkAsStylesheet },
        { "ThreadedScrollingEnabled"_s, &WebPreferences::setThreadedScrollingEnabled },
        { "DatabasesEnabled"_s, &WebPreferences::setDatabasesEnabled },
        { "TextInteractionEnabled"_s, &WebPreferences::setTextInteractionEnabled },
#if PLATFORM(MAC)
        { "TextInputClientSelectionUpdatesEnabled"_s, &WebPreferences::setTextInputClientSelectionUpdatesEnabled },
#endif
        { "TextExtractionEnabled"_s, &WebPreferences::setTextExtractionEnabled },
#if ENABLE(TEXT_AUTOSIZING)
        { "TextAutosizingEnabled"_s, &WebPreferences::setTextAutosizingEnabled },
#endif
        { "TextAreasAreResizable"_s, &WebPreferences::setTextAreasAreResizable },
        { "DeveloperExtrasEnabled"_s, &WebPreferences::setDeveloperExtrasEnabled },
#if ENABLE(DEVICE_ORIENTATION)
        { "DeviceOrientationEventEnabled"_s, &WebPreferences::setDeviceOrientationEventEnabled },
#endif
#if ENABLE(DEVICE_ORIENTATION)
        { "DeviceOrientationPermissionAPIEnabled"_s, &WebPreferences::setDeviceOrientationPermissionAPIEnabled },
#endif
        { "TemporaryTileCohortRetentionEnabled"_s, &WebPreferences::setTemporaryTileCohortRetentionEnabled },
        { "TelephoneNumberParsingEnabled"_s, &WebPreferences::setTelephoneNumberParsingEnabled },
        { "DisabledAdaptationsMetaTagEnabled"_s, &WebPreferences::setDisabledAdaptationsMetaTagEnabled },
        { "TabsToLinks"_s, &WebPreferences::setTabsToLinks },
#if USE(SYSTEM_PREVIEW)
        { "SystemPreviewEnabled"_s, &WebPreferences::setSystemPreviewEnabled },
#endif
        { "TargetTextPseudoElementEnabled"_s, &WebPreferences::setTargetTextPseudoElementEnabled },
        { "OpenPseudoClassEnabled"_s, &WebPreferences::setOpenPseudoClassEnabled },
        { "SearchInputResultsAttributeEnabled"_s, &WebPreferences::setSearchInputResultsAttributeEnabled },
        { "SelectShowPickerEnabled"_s, &WebPreferences::setSelectShowPickerEnabled },
        { "IsAriaLiveRegionManagementEnabled"_s, &WebPreferences::setIsAriaLiveRegionManagementEnabled },
#if HAVE(AVEXPERIENCECONTROLLER)
        { "AVExperienceControllerFullscreenEnabled"_s, &WebPreferences::setAVExperienceControllerFullscreenEnabled },
#endif
#if USE(AVFOUNDATION)
        { "AVFoundationEnabled"_s, &WebPreferences::setAVFoundationEnabled },
#endif
#if USE(CORE_IMAGE)
        { "AcceleratedFiltersEnabled"_s, &WebPreferences::setAcceleratedFiltersEnabled },
#endif
        { "AccessHandleEnabled"_s, &WebPreferences::setAccessHandleEnabled },
#if HAVE(UISCROLLVIEW_DECELERATION_TRACKING_BEHAVIOR)
        { "ScrollViewAdaptiveDecelerationTrackingEnabled"_s, &WebPreferences::setScrollViewAdaptiveDecelerationTrackingEnabled },
#endif
        { "DOMTestingAPIsEnabled"_s, &WebPreferences::setDOMTestingAPIsEnabled },
        { "AllowMediaContentTypesRequiringHardwareSupportAsFallback"_s, &WebPreferences::setAllowMediaContentTypesRequiringHardwareSupportAsFallback },
        { "AllowPrivacySensitiveOperationsInNonPersistentDataStores"_s, &WebPreferences::setAllowPrivacySensitiveOperationsInNonPersistentDataStores },
#if PLATFORM(IOS_FAMILY)
        { "AllowViewportShrinkToFitContent"_s, &WebPreferences::setAllowViewportShrinkToFitContent },
#endif
#if ENABLE(WEBGL)
        { "AllowWebGLInWorkers"_s, &WebPreferences::setAllowWebGLInWorkers },
#endif
#if ENABLE(MEDIA_STREAM)
        { "PerElementSpeakerSelectionEnabled"_s, &WebPreferences::setPerElementSpeakerSelectionEnabled },
#endif
        { "AllowMultipleCommitLayerTreePending"_s, &WebPreferences::setAllowMultipleCommitLayerTreePending },
#if ENABLE(MEDIA_STREAM)
        { "ExposeSpeakersWithoutMicrophoneEnabled"_s, &WebPreferences::setExposeSpeakersWithoutMicrophoneEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeSpeakersEnabled"_s, &WebPreferences::setExposeSpeakersEnabled },
#endif
        { "AllowTopNavigationToDataURLs"_s, &WebPreferences::setAllowTopNavigationToDataURLs },
        { "AllowUniversalAccessFromFileURLs"_s, &WebPreferences::setAllowUniversalAccessFromFileURLs },
#if ENABLE(WEB_ARCHIVE)
        { "AlwaysAllowLocalWebarchive"_s, &WebPreferences::setAlwaysAllowLocalWebarchive },
#endif
#if ENABLE(VP9)
        { "SWVPDecodersAlwaysEnabled"_s, &WebPreferences::setSWVPDecodersAlwaysEnabled },
#endif
#if ENABLE(TOUCH_EVENT_REGIONS)
        { "AlwaysUseTouchEventRegions"_s, &WebPreferences::setAlwaysUseTouchEventRegions },
#endif
        { "AnimationTriggersEnabled"_s, &WebPreferences::setAnimationTriggersEnabled },
        { "AppBadgeEnabled"_s, &WebPreferences::setAppBadgeEnabled },
#if ENABLE(APP_HIGHLIGHTS)
        { "AppHighlightsEnabled"_s, &WebPreferences::setAppHighlightsEnabled },
#endif
#if PLATFORM(MAC)
        { "UseAppKitGestures"_s, &WebPreferences::setUseAppKitGestures },
#endif
        { "AsyncFrameScrollingEnabled"_s, &WebPreferences::setAsyncFrameScrollingEnabled },
        { "AsyncOverflowScrollingEnabled"_s, &WebPreferences::setAsyncOverflowScrollingEnabled },
        { "AsyncStackTraceEnabled"_s, &WebPreferences::setAsyncStackTraceEnabled },
#if PLATFORM(IOS_FAMILY)
        { "UseAsyncUIKitInteractions"_s, &WebPreferences::setUseAsyncUIKitInteractions },
#endif
        { "AsyncClipboardAPIEnabled"_s, &WebPreferences::setAsyncClipboardAPIEnabled },
#if ENABLE(ATTACHMENT_ELEMENT)
        { "AttachmentElementEnabled"_s, &WebPreferences::setAttachmentElementEnabled },
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
        { "AttachmentWideLayoutEnabled"_s, &WebPreferences::setAttachmentWideLayoutEnabled },
#endif
#if ENABLE(VIDEO)
        { "ExtendedAudioDescriptionsEnabled"_s, &WebPreferences::setExtendedAudioDescriptionsEnabled },
#endif
#if ENABLE(VIDEO)
        { "AudioDescriptionsEnabled"_s, &WebPreferences::setAudioDescriptionsEnabled },
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        { "DOMAudioSessionEnabled"_s, &WebPreferences::setDOMAudioSessionEnabled },
#endif
#if ENABLE(DOM_AUDIO_SESSION)
        { "DOMAudioSessionFullEnabled"_s, &WebPreferences::setDOMAudioSessionFullEnabled },
#endif
        { "AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth"_s, &WebPreferences::setAutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth },
#if PLATFORM(WPE)
        { "BackForwardCacheWithMediaEnabled"_s, &WebPreferences::setBackForwardCacheWithMediaEnabled },
#endif
        { "BeaconAPIEnabled"_s, &WebPreferences::setBeaconAPIEnabled },
        { "BidiContentAwarePasteEnabled"_s, &WebPreferences::setBidiContentAwarePasteEnabled },
        { "BigIntMathMethodsEnabled"_s, &WebPreferences::setBigIntMathMethodsEnabled },
        { "BroadcastChannelEnabled"_s, &WebPreferences::setBroadcastChannelEnabled },
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
        { "BuiltInNotificationsEnabled"_s, &WebPreferences::setBuiltInNotificationsEnabled },
#endif
        { "CSSInternalAutoBaseParsingEnabled"_s, &WebPreferences::setCSSInternalAutoBaseParsingEnabled },
        { "CSS3DTransformBackfaceVisibilityInteroperabilityEnabled"_s, &WebPreferences::setCSS3DTransformBackfaceVisibilityInteroperabilityEnabled },
        { "CSSPickerPseudoElementEnabled"_s, &WebPreferences::setCSSPickerPseudoElementEnabled },
        { "CSSCounterStyleAtRuleImageSymbolsEnabled"_s, &WebPreferences::setCSSCounterStyleAtRuleImageSymbolsEnabled },
        { "CSSFontFaceMetricOverrideDescriptorsEnabled"_s, &WebPreferences::setCSSFontFaceMetricOverrideDescriptorsEnabled },
        { "CSSFunctionAtRuleEnabled"_s, &WebPreferences::setCSSFunctionAtRuleEnabled },
        { "AccentColorEnabled"_s, &WebPreferences::setAccentColorEnabled },
        { "CSSAnchorPositioningEnabled"_s, &WebPreferences::setCSSAnchorPositioningEnabled },
        { "CSSInputSecurityEnabled"_s, &WebPreferences::setCSSInputSecurityEnabled },
        { "OverscrollBehaviorEnabled"_s, &WebPreferences::setOverscrollBehaviorEnabled },
        { "CSSPaintingAPIEnabled"_s, &WebPreferences::setCSSPaintingAPIEnabled },
        { "CSSRhythmicSizingEnabled"_s, &WebPreferences::setCSSRhythmicSizingEnabled },
        { "CSSRubyDisplayTypesInAuthorStylesEnabled"_s, &WebPreferences::setCSSRubyDisplayTypesInAuthorStylesEnabled },
        { "CSSScrollAnchoringEnabled"_s, &WebPreferences::setCSSScrollAnchoringEnabled },
        { "CSSScrollStateContainerQueriesEnabled"_s, &WebPreferences::setCSSScrollStateContainerQueriesEnabled },
#if ENABLE(CSS_SELECTOR_JIT)
        { "CSSSelectorJITCompilerEnabled"_s, &WebPreferences::setCSSSelectorJITCompilerEnabled },
#endif
        { "SpringTimingFunctionEnabled"_s, &WebPreferences::setSpringTimingFunctionEnabled },
        { "CSSTreeCountingFunctionsEnabled"_s, &WebPreferences::setCSSTreeCountingFunctionsEnabled },
        { "CSSTypedOMColorEnabled"_s, &WebPreferences::setCSSTypedOMColorEnabled },
        { "CSSURLModifiersEnabled"_s, &WebPreferences::setCSSURLModifiersEnabled },
        { "CSSURLIntegrityModifierEnabled"_s, &WebPreferences::setCSSURLIntegrityModifierEnabled },
        { "CSSUnprefixedBackdropFilterEnabled"_s, &WebPreferences::setCSSUnprefixedBackdropFilterEnabled },
        { "CSSAppearanceBaseEnabled"_s, &WebPreferences::setCSSAppearanceBaseEnabled },
        { "CSSAttrSubstitutionFunctionEnabled"_s, &WebPreferences::setCSSAttrSubstitutionFunctionEnabled },
        { "CSSAxisRelativePositionKeywordsEnabled"_s, &WebPreferences::setCSSAxisRelativePositionKeywordsEnabled },
        { "CSSBaselineSourceEnabled"_s, &WebPreferences::setCSSBaselineSourceEnabled },
        { "CSSCalcMixEnabled"_s, &WebPreferences::setCSSCalcMixEnabled },
        { "CSSColorLayersEnabled"_s, &WebPreferences::setCSSColorLayersEnabled },
        { "CSSMarkerContentEnabled"_s, &WebPreferences::setCSSMarkerContentEnabled },
        { "CSSCornerShapeEnabled"_s, &WebPreferences::setCSSCornerShapeEnabled },
        { "CSSDPropertyEnabled"_s, &WebPreferences::setCSSDPropertyEnabled },
        { "GridLanesEnabled"_s, &WebPreferences::setGridLanesEnabled },
        { "CSSDynamicRangeLimitMixEnabled"_s, &WebPreferences::setCSSDynamicRangeLimitMixEnabled },
        { "CSSConstrainedDynamicRangeLimitEnabled"_s, &WebPreferences::setCSSConstrainedDynamicRangeLimitEnabled },
        { "CSSFieldSizingEnabled"_s, &WebPreferences::setCSSFieldSizingEnabled },
        { "CSSFontSynthesisStyleObliqueOnlyEnabled"_s, &WebPreferences::setCSSFontSynthesisStyleObliqueOnlyEnabled },
        { "CSSFontVariantEmojiEnabled"_s, &WebPreferences::setCSSFontVariantEmojiEnabled },
        { "CSSIdentFunctionEnabled"_s, &WebPreferences::setCSSIdentFunctionEnabled },
        { "CSSIfFunctionEnabled"_s, &WebPreferences::setCSSIfFunctionEnabled },
        { "CSSLineClampEnabled"_s, &WebPreferences::setCSSLineClampEnabled },
        { "CSSLineFitEdgeEnabled"_s, &WebPreferences::setCSSLineFitEdgeEnabled },
        { "CSSMathDepthEnabled"_s, &WebPreferences::setCSSMathDepthEnabled },
        { "CSSObjectViewBoxEnabled"_s, &WebPreferences::setCSSObjectViewBoxEnabled },
        { "CSSOverflowClipMarginEnabled"_s, &WebPreferences::setCSSOverflowClipMarginEnabled },
        { "CSSRandomFunctionEnabled"_s, &WebPreferences::setCSSRandomFunctionEnabled },
        { "CSSRandomItemFunctionEnabled"_s, &WebPreferences::setCSSRandomItemFunctionEnabled },
        { "CSSScrollbarColorEnabled"_s, &WebPreferences::setCSSScrollbarColorEnabled },
        { "CSSScrollbarGutterEnabled"_s, &WebPreferences::setCSSScrollbarGutterEnabled },
        { "CSSScrollbarWidthEnabled"_s, &WebPreferences::setCSSScrollbarWidthEnabled },
        { "CSSTextDecorationInsetEnabled"_s, &WebPreferences::setCSSTextDecorationInsetEnabled },
        { "CSSTextDecorationLineErrorValues"_s, &WebPreferences::setCSSTextDecorationLineErrorValues },
        { "CSSTextGroupAlignEnabled"_s, &WebPreferences::setCSSTextGroupAlignEnabled },
        { "CSSTextJustifyEnabled"_s, &WebPreferences::setCSSTextJustifyEnabled },
        { "CSSTextSpacingTrimEnabled"_s, &WebPreferences::setCSSTextSpacingTrimEnabled },
        { "CSSTextTransformMathAutoEnabled"_s, &WebPreferences::setCSSTextTransformMathAutoEnabled },
        { "CSSTextWrapPrettyEnabled"_s, &WebPreferences::setCSSTextWrapPrettyEnabled },
#if HAVE(CORE_ANIMATION_SEPARATED_LAYERS)
        { "CSSTransformStyleSeparatedEnabled"_s, &WebPreferences::setCSSTransformStyleSeparatedEnabled },
#endif
        { "CSSWhiteSpaceTrimEnabled"_s, &WebPreferences::setCSSWhiteSpaceTrimEnabled },
        { "CSSWrapInsideEnabled"_s, &WebPreferences::setCSSWrapInsideEnabled },
        { "CacheAPIEnabled"_s, &WebPreferences::setCacheAPIEnabled },
        { "CanvasColorSpaceEnabled"_s, &WebPreferences::setCanvasColorSpaceEnabled },
        { "CanvasColorTypeEnabled"_s, &WebPreferences::setCanvasColorTypeEnabled },
        { "CanvasFiltersEnabled"_s, &WebPreferences::setCanvasFiltersEnabled },
        { "CanvasLayersEnabled"_s, &WebPreferences::setCanvasLayersEnabled },
#if USE(CA) || USE(SKIA)
        { "CanvasUsesAcceleratedDrawing"_s, &WebPreferences::setCanvasUsesAcceleratedDrawing },
#endif
#if ENABLE(VIDEO)
        { "CaptionDisplaySettingsEnabled"_s, &WebPreferences::setCaptionDisplaySettingsEnabled },
#endif
        { "ChildProcessDebuggabilityEnabled"_s, &WebPreferences::setChildProcessDebuggabilityEnabled },
        { "ClearSiteDataHTTPHeaderEnabled"_s, &WebPreferences::setClearSiteDataHTTPHeaderEnabled },
        { "ClearSiteDataExecutionContextsSupportEnabled"_s, &WebPreferences::setClearSiteDataExecutionContextsSupportEnabled },
        { "CloseWatcherEnabled"_s, &WebPreferences::setCloseWatcherEnabled },
        { "InputTypeColorEnabled"_s, &WebPreferences::setInputTypeColorEnabled },
        { "CompositingBordersVisible"_s, &WebPreferences::setCompositingBordersVisible },
        { "CompositingRepaintCountersVisible"_s, &WebPreferences::setCompositingRepaintCountersVisible },
        { "CompressionStreamEnabled"_s, &WebPreferences::setCompressionStreamEnabled },
        { "ConsistentQueryParameterFilteringInternalQuirkEnabled"_s, &WebPreferences::setConsistentQueryParameterFilteringInternalQuirkEnabled },
        { "ConsistentQueryParameterFilteringQuirkEnabled"_s, &WebPreferences::setConsistentQueryParameterFilteringQuirkEnabled },
        { "ContactPickerAPIEnabled"_s, &WebPreferences::setContactPickerAPIEnabled },
        { "ContentInsetBackgroundFillEnabled"_s, &WebPreferences::setContentInsetBackgroundFillEnabled },
        { "CookieStoreManagerEnabled"_s, &WebPreferences::setCookieStoreManagerEnabled },
        { "CookieStoreAPIEnabled"_s, &WebPreferences::setCookieStoreAPIEnabled },
        { "CookieEnabled"_s, &WebPreferences::setCookieEnabled },
#if PLATFORM(MAC)
        { "InputMethodUsesCorrectKeyEventOrder"_s, &WebPreferences::setInputMethodUsesCorrectKeyEventOrder },
#endif
        { "CrossOriginEmbedderPolicyEnabled"_s, &WebPreferences::setCrossOriginEmbedderPolicyEnabled },
        { "CrossOriginOpenerPolicyEnabled"_s, &WebPreferences::setCrossOriginOpenerPolicyEnabled },
        { "CustomPasteboardDataEnabled"_s, &WebPreferences::setCustomPasteboardDataEnabled },
        { "DOMPasteAccessRequestsEnabled"_s, &WebPreferences::setDOMPasteAccessRequestsEnabled },
        { "MoveBeforeEnabled"_s, &WebPreferences::setMoveBeforeEnabled },
        { "MutationEventsEnabled"_s, &WebPreferences::setMutationEventsEnabled },
        { "DOMTimersThrottlingEnabled"_s, &WebPreferences::setDOMTimersThrottlingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "ZoomOnDoubleTapWhenRoot"_s, &WebPreferences::setZoomOnDoubleTapWhenRoot },
#endif
#if PLATFORM(IOS_FAMILY)
        { "AlwaysZoomOnDoubleTap"_s, &WebPreferences::setAlwaysZoomOnDoubleTap },
#endif
        { "DataTransferItemsEnabled"_s, &WebPreferences::setDataTransferItemsEnabled },
        { "DataListElementEnabled"_s, &WebPreferences::setDataListElementEnabled },
        { "InputTypeDateEnabled"_s, &WebPreferences::setInputTypeDateEnabled },
        { "DateTimeInputsEditableComponentsEnabled"_s, &WebPreferences::setDateTimeInputsEditableComponentsEnabled },
#if ENABLE(DECLARATIVE_WEB_PUSH)
        { "DeclarativeWebPush"_s, &WebPreferences::setDeclarativeWebPush },
#endif
        { "CoreMathMLDeprecateLegacyMathvariant"_s, &WebPreferences::setCoreMathMLDeprecateLegacyMathvariant },
        { "DeprecationReportingEnabled"_s, &WebPreferences::setDeprecationReportingEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "DetachableMediaSourceEnabled"_s, &WebPreferences::setDetachableMediaSourceEnabled },
#endif
        { "DiagnosticLoggingEnabled"_s, &WebPreferences::setDiagnosticLoggingEnabled },
#if ENABLE(WEB_AUTHN)
        { "DigitalCredentialsEnabled"_s, &WebPreferences::setDigitalCredentialsEnabled },
#endif
        { "DirectoryUploadEnabled"_s, &WebPreferences::setDirectoryUploadEnabled },
        { "IsThirdPartyCookieBlockingDisabled"_s, &WebPreferences::setIsThirdPartyCookieBlockingDisabled },
        { "IsFirstPartyWebsiteDataRemovalDisabled"_s, &WebPreferences::setIsFirstPartyWebsiteDataRemovalDisabled },
        { "AnonymousBlockGenerationDisabled"_s, &WebPreferences::setAnonymousBlockGenerationDisabled },
        { "MathMLDisableHrefOnNonAnchorElement"_s, &WebPreferences::setMathMLDisableHrefOnNonAnchorElement },
#if PLATFORM(IOS_FAMILY)
        { "DisableScreenSizeOverride"_s, &WebPreferences::setDisableScreenSizeOverride },
#endif
        { "ShouldDropNearSuspendedAssertionAfterDelay"_s, &WebPreferences::setShouldDropNearSuspendedAssertionAfterDelay },
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        { "UseCGDisplayListsForDOMRendering"_s, &WebPreferences::setUseCGDisplayListsForDOMRendering },
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
        { "ReplayCGDisplayListsIntoBackingStore"_s, &WebPreferences::setReplayCGDisplayListsIntoBackingStore },
#endif
        { "DynamicSiteInterventionsEnabled"_s, &WebPreferences::setDynamicSiteInterventionsEnabled },
        { "EmbedElementEnabled"_s, &WebPreferences::setEmbedElementEnabled },
#if PLATFORM(MAC)
        { "EnableAccessibilityOnDemand"_s, &WebPreferences::setEnableAccessibilityOnDemand },
#endif
        { "AccessibilityTextStitchingEnabled"_s, &WebPreferences::setAccessibilityTextStitchingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "AutomaticLiveResizeEnabled"_s, &WebPreferences::setAutomaticLiveResizeEnabled },
#endif
        { "CanvasFingerprintingQuirkEnabled"_s, &WebPreferences::setCanvasFingerprintingQuirkEnabled },
        { "EnableElementCurrentCSSZoom"_s, &WebPreferences::setEnableElementCurrentCSSZoom },
        { "EnhancedSecurityHeuristicsEnabled"_s, &WebPreferences::setEnhancedSecurityHeuristicsEnabled },
        { "EnumeratingAllNetworkInterfacesEnabled"_s, &WebPreferences::setEnumeratingAllNetworkInterfacesEnabled },
        { "EnumeratingVisibleNetworkInterfacesEnabled"_s, &WebPreferences::setEnumeratingVisibleNetworkInterfacesEnabled },
        { "ICECandidateFilteringEnabled"_s, &WebPreferences::setICECandidateFilteringEnabled },
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
        { "LegacyEncryptedMediaAPIEnabled"_s, &WebPreferences::setLegacyEncryptedMediaAPIEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MockCaptureDevicesEnabled"_s, &WebPreferences::setMockCaptureDevicesEnabled },
#endif
#if ENABLE(MODEL_PROCESS)
        { "ModelProcessEnabled"_s, &WebPreferences::setModelProcessEnabled },
#endif
#if ENABLE(PDFJS)
        { "PDFJSViewerEnabled"_s, &WebPreferences::setPDFJSViewerEnabled },
#endif
#if ENABLE(SCENE_GEOMETRY_UPDATE)
        { "UpdateSceneGeometryEnabled"_s, &WebPreferences::setUpdateSceneGeometryEnabled },
#endif
#if PLATFORM(MAC) && USE(RUNNINGBOARD)
        { "BackgroundWebContentRunningBoardThrottlingEnabled"_s, &WebPreferences::setBackgroundWebContentRunningBoardThrottlingEnabled },
#endif
        { "BackgroundFetchAPIEnabled"_s, &WebPreferences::setBackgroundFetchAPIEnabled },
#if HAVE(SANDBOX_STATE_FLAGS)
        { "EnableDebuggingFeaturesInSandbox"_s, &WebPreferences::setEnableDebuggingFeaturesInSandbox },
#endif
#if HAVE(NETWORK_LOADER)
        { "CFNetworkNetworkLoaderEnabled"_s, &WebPreferences::setCFNetworkNetworkLoaderEnabled },
#endif
#if HAVE(MACH_BOOTSTRAP_EXTENSION) || HAVE(SANDBOX_STATE_FLAGS)
        { "ExperimentalSandboxEnabled"_s, &WebPreferences::setExperimentalSandboxEnabled },
#endif
        { "BlobFileAccessEnforcementEnabled"_s, &WebPreferences::setBlobFileAccessEnforcementEnabled },
        { "HTMLEnhancedSelectParsingQuirkEnabled"_s, &WebPreferences::setHTMLEnhancedSelectParsingQuirkEnabled },
        { "HTMLEnhancedSelectParsingEnabled"_s, &WebPreferences::setHTMLEnhancedSelectParsingEnabled },
        { "HTMLEnhancedSelectEnabled"_s, &WebPreferences::setHTMLEnhancedSelectEnabled },
#if HAVE(ENHANCED_SECURITY_LINKS)
        { "EnhancedSecurityLinksEnabled"_s, &WebPreferences::setEnhancedSecurityLinksEnabled },
#endif
        { "EnterKeyHintEnabled"_s, &WebPreferences::setEnterKeyHintEnabled },
        { "EnumeratedARIAAttributeReflectionEnabled"_s, &WebPreferences::setEnumeratedARIAAttributeReflectionEnabled },
        { "EvaluationTimeZoomEnabled"_s, &WebPreferences::setEvaluationTimeZoomEnabled },
        { "EventTimingEnabled"_s, &WebPreferences::setEventTimingEnabled },
        { "EventHandlerDrivenSmoothKeyboardScrollingEnabled"_s, &WebPreferences::setEventHandlerDrivenSmoothKeyboardScrollingEnabled },
#if ENABLE(MEDIA_SESSION_COORDINATOR)
        { "MediaSessionCoordinatorEnabled"_s, &WebPreferences::setMediaSessionCoordinatorEnabled },
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR) && ENABLE(MEDIA_SESSION_PLAYLIST)
        { "MediaSessionPlaylistEnabled"_s, &WebPreferences::setMediaSessionPlaylistEnabled },
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
        { "WebAssemblyDebuggerEnabled"_s, &WebPreferences::setWebAssemblyDebuggerEnabled },
#endif
        { "ExplicitResourceManagementEnabled"_s, &WebPreferences::setExplicitResourceManagementEnabled },
#if HAVE(UITOUCH_ROLLANGLE)
        { "ExposeRollAngleAsTwistEnabled"_s, &WebPreferences::setExposeRollAngleAsTwistEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeCaptureDevicesAfterCaptureEnabled"_s, &WebPreferences::setExposeCaptureDevicesAfterCaptureEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ExposeDefaultSpeakerAsSpecificDeviceEnabled"_s, &WebPreferences::setExposeDefaultSpeakerAsSpecificDeviceEnabled },
#endif
#if PLATFORM(COCOA)
        { "ExtendedProofreadingEnabled"_s, &WebPreferences::setExtendedProofreadingEnabled },
#endif
        { "FTPEnabled"_s, &WebPreferences::setFTPEnabled },
        { "FacebookLiveRecordingQuirkEnabled"_s, &WebPreferences::setFacebookLiveRecordingQuirkEnabled },
#if PLATFORM(IOS_FAMILY)
        { "PreferFasterClickOverDoubleTap"_s, &WebPreferences::setPreferFasterClickOverDoubleTap },
#endif
#if PLATFORM(IOS_FAMILY)
        { "FasterClicksEnabled"_s, &WebPreferences::setFasterClicksEnabled },
#endif
        { "FileSystemEnabled"_s, &WebPreferences::setFileSystemEnabled },
        { "FileSystemHandleSerializationEnabled"_s, &WebPreferences::setFileSystemHandleSerializationEnabled },
        { "FileSystemWritableStreamEnabled"_s, &WebPreferences::setFileSystemWritableStreamEnabled },
        { "FileReaderAPIEnabled"_s, &WebPreferences::setFileReaderAPIEnabled },
        { "FilterLinkDecorationByDefaultEnabled"_s, &WebPreferences::setFilterLinkDecorationByDefaultEnabled },
#if ENABLE(VIDEO)
        { "FindInVideoEnabled"_s, &WebPreferences::setFindInVideoEnabled },
#endif
        { "ForceEnhancedSecurity"_s, &WebPreferences::setForceEnhancedSecurity },
        { "ForceLockdownFontParserEnabled"_s, &WebPreferences::setForceLockdownFontParserEnabled },
#if PLATFORM(IOS_FAMILY)
        { "ForceAlwaysUserScalable"_s, &WebPreferences::setForceAlwaysUserScalable },
#endif
        { "EnhancedSecurityForceDisabled"_s, &WebPreferences::setEnhancedSecurityForceDisabled },
#if ENABLE(FORM_CONTROL_REFRESH)
        { "FormControlRefreshEnabled"_s, &WebPreferences::setFormControlRefreshEnabled },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        { "IFrameResourceMonitoringTestingSettingsEnabled"_s, &WebPreferences::setIFrameResourceMonitoringTestingSettingsEnabled },
#endif
#if ENABLE(CONTENT_EXTENSIONS)
        { "IFrameResourceMonitoringEnabled"_s, &WebPreferences::setIFrameResourceMonitoringEnabled },
#endif
#if ENABLE(FULLSCREEN_API)
        { "FullScreenKeyboardLock"_s, &WebPreferences::setFullScreenKeyboardLock },
#endif
#if ENABLE(FULLSCREEN_API)
        { "FullScreenEnabled"_s, &WebPreferences::setFullScreenEnabled },
#endif
#if PLATFORM(VISION)
        { "FullscreenSceneAspectRatioLockingEnabled"_s, &WebPreferences::setFullscreenSceneAspectRatioLockingEnabled },
#endif
#if PLATFORM(VISION)
        { "FullscreenSceneDimmingEnabled"_s, &WebPreferences::setFullscreenSceneDimmingEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "CaptureAudioInGPUProcessEnabled"_s, &WebPreferences::setCaptureAudioInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "BlockMediaLayerRehostingInWebContentProcess"_s, &WebPreferences::setBlockMediaLayerRehostingInWebContentProcess },
#endif
#if ENABLE(GPU_PROCESS) && !(PLATFORM(GTK) || PLATFORM(WPE))
        { "UseGPUProcessForCanvasRenderingEnabled"_s, &WebPreferences::setUseGPUProcessForCanvasRenderingEnabled },
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY)
        { "ManageCaptureStatusBarInGPUProcessEnabled"_s, &WebPreferences::setManageCaptureStatusBarInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "UseGPUProcessForDOMRenderingEnabled"_s, &WebPreferences::setUseGPUProcessForDOMRenderingEnabled },
#endif
#if ENABLE(GPU_PROCESS)
        { "UseGPUProcessForMediaEnabled"_s, &WebPreferences::setUseGPUProcessForMediaEnabled },
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
        { "UseGPUProcessForDisplayCapture"_s, &WebPreferences::setUseGPUProcessForDisplayCapture },
#endif
#if ENABLE(MEDIA_STREAM)
        { "CaptureVideoInGPUProcessEnabled"_s, &WebPreferences::setCaptureVideoInGPUProcessEnabled },
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
        { "UseGPUProcessForWebGLEnabled"_s, &WebPreferences::setUseGPUProcessForWebGLEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCPlatformCodecsInGPUProcessEnabled"_s, &WebPreferences::setWebRTCPlatformCodecsInGPUProcessEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadTriggerRumbleEnabled"_s, &WebPreferences::setGamepadTriggerRumbleEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadVibrationActuatorEnabled"_s, &WebPreferences::setGamepadVibrationActuatorEnabled },
#endif
#if ENABLE(GAMEPAD)
        { "GamepadsEnabled"_s, &WebPreferences::setGamepadsEnabled },
#endif
#if ENABLE(VIDEO)
        { "GenericCueAPIEnabled"_s, &WebPreferences::setGenericCueAPIEnabled },
#endif
        { "GeolocationAPIEnabled"_s, &WebPreferences::setGeolocationAPIEnabled },
        { "GetBoundingClientRectZoomedEnabled"_s, &WebPreferences::setGetBoundingClientRectZoomedEnabled },
        { "GlobalPrivacyControlEnabled"_s, &WebPreferences::setGlobalPrivacyControlEnabled },
#if USE(GRAPHICS_CONTEXT_FILTERS)
        { "GraphicsContextFiltersEnabled"_s, &WebPreferences::setGraphicsContextFiltersEnabled },
#endif
        { "AcceleratedDrawingEnabled"_s, &WebPreferences::setAcceleratedDrawingEnabled },
        { "HDRAcceleratedApplyGainMapEnabled"_s, &WebPreferences::setHDRAcceleratedApplyGainMapEnabled },
#if ENABLE(MODEL_ELEMENT)
        { "ModelElementEnabled"_s, &WebPreferences::setModelElementEnabled },
#endif
#if ENABLE(MODEL_ELEMENT)
        { "ModelDocumentEnabled"_s, &WebPreferences::setModelDocumentEnabled },
#endif
        { "InteractiveFormValidationEnabled"_s, &WebPreferences::setInteractiveFormValidationEnabled },
#if ENABLE(VIDEO)
        { "MediaEnabled"_s, &WebPreferences::setMediaEnabled },
#endif
        { "InputTypeColorEnhancementsEnabled"_s, &WebPreferences::setInputTypeColorEnhancementsEnabled },
        { "DetailsAutoExpandEnabled"_s, &WebPreferences::setDetailsAutoExpandEnabled },
        { "CommandAttributesEnabled"_s, &WebPreferences::setCommandAttributesEnabled },
        { "HeadingOffsetEnabled"_s, &WebPreferences::setHeadingOffsetEnabled },
        { "PopoverAttributeEnabled"_s, &WebPreferences::setPopoverAttributeEnabled },
        { "PopoverHintEnabled"_s, &WebPreferences::setPopoverHintEnabled },
        { "SwitchControlEnabled"_s, &WebPreferences::setSwitchControlEnabled },
        { "HTTPSByDefaultEnabled"_s, &WebPreferences::setHTTPSByDefaultEnabled },
#if PLATFORM(GTK) || ENABLE(WPE_PLATFORM)
        { "HardwareAccelerationEnabled"_s, &WebPreferences::setHardwareAccelerationEnabled },
#endif
        { "HiddenPageDOMTimerThrottlingAutoIncreases"_s, &WebPreferences::setHiddenPageDOMTimerThrottlingAutoIncreases },
        { "HiddenPageDOMTimerThrottlingEnabled"_s, &WebPreferences::setHiddenPageDOMTimerThrottlingEnabled },
#if ENABLE(HORIZONTAL_BANNER_VIEW_OVERLAYS)
        { "HorizontalBannerViewOverlaysEnabled"_s, &WebPreferences::setHorizontalBannerViewOverlaysEnabled },
#endif
#if HAVE(MATERIAL_HOSTING)
        { "HostedBlurMaterialInMediaControlsEnabled"_s, &WebPreferences::setHostedBlurMaterialInMediaControlsEnabled },
#endif
        { "IOSurfaceLosslessCompressionEnabled"_s, &WebPreferences::setIOSurfaceLosslessCompressionEnabled },
#if ENABLE(IPC_TESTING_API)
        { "IPCTestingAPIEnabled"_s, &WebPreferences::setIPCTestingAPIEnabled },
#endif
        { "ItpDebugModeEnabled"_s, &WebPreferences::setItpDebugModeEnabled },
#if ENABLE(TEXT_AUTOSIZING)
        { "TextAutosizingUsesIdempotentMode"_s, &WebPreferences::setTextAutosizingUsesIdempotentMode },
#endif
#if ENABLE(IPC_TESTING_API)
        { "IgnoreInvalidMessageWhenIPCTestingAPIEnabled"_s, &WebPreferences::setIgnoreInvalidMessageWhenIPCTestingAPIEnabled },
#endif
        { "IgnoreIframeEmbeddingProtectionsEnabled"_s, &WebPreferences::setIgnoreIframeEmbeddingProtectionsEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "ImageAnalysisDuringFindInPageEnabled"_s, &WebPreferences::setImageAnalysisDuringFindInPageEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "ImageCaptureEnabled"_s, &WebPreferences::setImageCaptureEnabled },
#endif
#if ENABLE(SERVICE_CONTROLS)
        { "ImageControlsEnabled"_s, &WebPreferences::setImageControlsEnabled },
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
        { "ModelElementImmersiveEnabled"_s, &WebPreferences::setModelElementImmersiveEnabled },
#endif
        { "ImportDeferEnabled"_s, &WebPreferences::setImportDeferEnabled },
#if ENABLE(INCLUDE_IGNORED_IN_CORE_AX_TREE)
        { "IncludeIgnoredInCoreAXTree"_s, &WebPreferences::setIncludeIgnoredInCoreAXTree },
#endif
        { "IndexedDBAPIEnabled"_s, &WebPreferences::setIndexedDBAPIEnabled },
        { "IndexedDBSQLiteMemoryBackingStoreEnabled"_s, &WebPreferences::setIndexedDBSQLiteMemoryBackingStoreEnabled },
        { "IndexedDBGetAllRecordsAndGetAllOptionsEnabled"_s, &WebPreferences::setIndexedDBGetAllRecordsAndGetAllOptionsEnabled },
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
        { "InteractionRegionsEnabled"_s, &WebPreferences::setInteractionRegionsEnabled },
#endif
        { "IntlEraMonthcodeEnabled"_s, &WebPreferences::setIntlEraMonthcodeEnabled },
#if ENABLE(ACCESSIBILITY_ISOLATED_TREE)
        { "IsAccessibilityIsolatedTreeEnabled"_s, &WebPreferences::setIsAccessibilityIsolatedTreeEnabled },
#endif
        { "IteratorChunkingEnabled"_s, &WebPreferences::setIteratorChunkingEnabled },
        { "IteratorIncludesEnabled"_s, &WebPreferences::setIteratorIncludesEnabled },
        { "IteratorJoinEnabled"_s, &WebPreferences::setIteratorJoinEnabled },
        { "IteratorSequencingEnabled"_s, &WebPreferences::setIteratorSequencingEnabled },
        { "JSONSourceTextAccessEnabled"_s, &WebPreferences::setJSONSourceTextAccessEnabled },
        { "JSPIEnabled"_s, &WebPreferences::setJSPIEnabled },
        { "JavaScriptEnabled"_s, &WebPreferences::setJavaScriptEnabled },
#if PLATFORM(IOS_FAMILY)
        { "KeyboardDismissalGestureEnabled"_s, &WebPreferences::setKeyboardDismissalGestureEnabled },
#endif
        { "LayerBasedSVGEngineForceLayerCreationEnabled"_s, &WebPreferences::setLayerBasedSVGEngineForceLayerCreationEnabled },
        { "LargestContentfulPaintEnabled"_s, &WebPreferences::setLargestContentfulPaintEnabled },
        { "LayerBasedSVGEngineEnabled"_s, &WebPreferences::setLayerBasedSVGEngineEnabled },
        { "LazyIframeLoadingEnabled"_s, &WebPreferences::setLazyIframeLoadingEnabled },
        { "LazyImageLoadingEnabled"_s, &WebPreferences::setLazyImageLoadingEnabled },
#if ENABLE(WEBKIT_OVERFLOW_SCROLLING_CSS_PROPERTY)
        { "LegacyOverflowScrollingTouchEnabled"_s, &WebPreferences::setLegacyOverflowScrollingTouchEnabled },
#endif
        { "FontFaceSetConstructorEnabled"_s, &WebPreferences::setFontFaceSetConstructorEnabled },
        { "LegacyLineLayoutVisualCoverageEnabled"_s, &WebPreferences::setLegacyLineLayoutVisualCoverageEnabled },
        { "ShowModalDialogEnabled"_s, &WebPreferences::setShowModalDialogEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MediaCaptureRequiresSecureConnection"_s, &WebPreferences::setMediaCaptureRequiresSecureConnection },
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        { "LimitedMatroskaSupportEnabled"_s, &WebPreferences::setLimitedMatroskaSupportEnabled },
#endif
#if ENABLE(LINEAR_MEDIA_PLAYER)
        { "LinearMediaPlayerEnabled"_s, &WebPreferences::setLinearMediaPlayerEnabled },
#endif
        { "LinkSanitizerEnabled"_s, &WebPreferences::setLinkSanitizerEnabled },
        { "LinkPreconnectEarlyHintsEnabled"_s, &WebPreferences::setLinkPreconnectEarlyHintsEnabled },
        { "LinkPrefetchEnabled"_s, &WebPreferences::setLinkPrefetchEnabled },
#if ENABLE(WEB_ARCHIVE)
        { "LoadWebArchiveWithEphemeralStorageEnabled"_s, &WebPreferences::setLoadWebArchiveWithEphemeralStorageEnabled },
#endif
        { "LocalFileContentSniffingEnabled"_s, &WebPreferences::setLocalFileContentSniffingEnabled },
        { "LocalNetworkAccessEnabled"_s, &WebPreferences::setLocalNetworkAccessEnabled },
        { "LocalStorageEnabled"_s, &WebPreferences::setLocalStorageEnabled },
        { "LockdownFontParserEnabled"_s, &WebPreferences::setLockdownFontParserEnabled },
        { "LogsPageMessagesToSystemConsoleEnabled"_s, &WebPreferences::setLogsPageMessagesToSystemConsoleEnabled },
        { "LoginStatusAPIEnabled"_s, &WebPreferences::setLoginStatusAPIEnabled },
#if HAVE(MATERIAL_HOSTING)
        { "MediaControlsMacInlineSizeSpecsEnabled"_s, &WebPreferences::setMediaControlsMacInlineSizeSpecsEnabled },
#endif
        { "MainContentUserGestureOverrideEnabled"_s, &WebPreferences::setMainContentUserGestureOverrideEnabled },
#if ENABLE(MEDIA_SOURCE)
        { "ManagedMediaSourceEnabled"_s, &WebPreferences::setManagedMediaSourceEnabled },
#endif
#if ENABLE(MEDIA_SOURCE) && ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "ManagedMediaSourceNeedsAirPlay"_s, &WebPreferences::setManagedMediaSourceNeedsAirPlay },
#endif
        { "CoreMathMLEnabled"_s, &WebPreferences::setCoreMathMLEnabled },
        { "MediaCapabilitiesExtensionsEnabled"_s, &WebPreferences::setMediaCapabilitiesExtensionsEnabled },
#if ENABLE(EXTENSION_CAPABILITIES)
        { "MediaCapabilityGrantsEnabled"_s, &WebPreferences::setMediaCapabilityGrantsEnabled },
#endif
        { "MediaPlaybackEnabled"_s, &WebPreferences::setMediaPlaybackEnabled },
#if ENABLE(MEDIA_SESSION)
        { "MediaSessionEnabled"_s, &WebPreferences::setMediaSessionEnabled },
#endif
        { "MediaSourceEnabled"_s, &WebPreferences::setMediaSourceEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MediaDevicesEnabled"_s, &WebPreferences::setMediaDevicesEnabled },
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
        { "MediaRecorderEnabledWebM"_s, &WebPreferences::setMediaRecorderEnabledWebM },
#endif
#if ENABLE(MEDIA_RECORDER)
        { "MediaRecorderEnabled"_s, &WebPreferences::setMediaRecorderEnabled },
#endif
        { "MediaSessionCaptureToggleAPIEnabled"_s, &WebPreferences::setMediaSessionCaptureToggleAPIEnabled },
        { "MediaSessionExtendedActionsEnabled"_s, &WebPreferences::setMediaSessionExtendedActionsEnabled },
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
        { "MediaSourceInWorkerEnabled"_s, &WebPreferences::setMediaSourceInWorkerEnabled },
#endif
#if ENABLE(MEDIA_SOURCE) && USE(AVFOUNDATION)
        { "MediaSourcePrefersDecompressionSession"_s, &WebPreferences::setMediaSourcePrefersDecompressionSession },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MediaStreamTrackProcessingEnabled"_s, &WebPreferences::setMediaStreamTrackProcessingEnabled },
#endif
#if ENABLE(MEDIA_STREAM)
        { "MediaStreamTrackHandleEnabled"_s, &WebPreferences::setMediaStreamTrackHandleEnabled },
#endif
        { "MetaViewportInteractiveWidgetEnabled"_s, &WebPreferences::setMetaViewportInteractiveWidgetEnabled },
#if PLATFORM(VISION) && ENABLE(MODEL_PROCESS)
        { "ModelNoPortalAttributeEnabled"_s, &WebPreferences::setModelNoPortalAttributeEnabled },
#endif
        { "MomentumScrollingAnimatorEnabled"_s, &WebPreferences::setMomentumScrollingAnimatorEnabled },
        { "InputTypeMonthEnabled"_s, &WebPreferences::setInputTypeMonthEnabled },
        { "MoreCurrencyDisplayChoicesEnabled"_s, &WebPreferences::setMoreCurrencyDisplayChoicesEnabled },
#if ENABLE(TOUCH_EVENTS) || ENABLE(TOUCH_EVENT_REGIONS)
        { "MouseEventsSimulationEnabled"_s, &WebPreferences::setMouseEventsSimulationEnabled },
#endif
        { "MultiProcessBackForwardCacheEnabled"_s, &WebPreferences::setMultiProcessBackForwardCacheEnabled },
#if ENABLE(MEDIA_STREAM)
        { "MuteCameraOnMicrophoneInterruptionEnabled"_s, &WebPreferences::setMuteCameraOnMicrophoneInterruptionEnabled },
#endif
        { "NavigationAPIEnabled"_s, &WebPreferences::setNavigationAPIEnabled },
        { "NavigatorUserAgentDataJavaScriptAPIEnabled"_s, &WebPreferences::setNavigatorUserAgentDataJavaScriptAPIEnabled },
#if ENABLE(APP_BOUND_DOMAINS)
        { "NeedsInAppBrowserPrivacyQuirks"_s, &WebPreferences::setNeedsInAppBrowserPrivacyQuirks },
#endif
        { "NeedsSiteSpecificQuirks"_s, &WebPreferences::setNeedsSiteSpecificQuirks },
        { "NeedsStorageAccessFromFileURLsQuirk"_s, &WebPreferences::setNeedsStorageAccessFromFileURLsQuirk },
        { "GridFormattingContextIntegrationEnabled"_s, &WebPreferences::setGridFormattingContextIntegrationEnabled },
#if ENABLE(NOTIFICATION_EVENT)
        { "NotificationEventEnabled"_s, &WebPreferences::setNotificationEventEnabled },
#endif
#if ENABLE(NOTIFICATIONS)
        { "NotificationsEnabled"_s, &WebPreferences::setNotificationsEnabled },
#endif
        { "ObservableEnabled"_s, &WebPreferences::setObservableEnabled },
        { "AccessibilityThreadHitTestingEnabled"_s, &WebPreferences::setAccessibilityThreadHitTestingEnabled },
#if ENABLE(OFFSCREEN_CANVAS_IN_WORKERS)
        { "OffscreenCanvasInWorkersEnabled"_s, &WebPreferences::setOffscreenCanvasInWorkersEnabled },
#endif
#if ENABLE(OFFSCREEN_CANVAS)
        { "OffscreenCanvasEnabled"_s, &WebPreferences::setOffscreenCanvasEnabled },
#endif
        { "EnableOpaqueLoadingForMedia"_s, &WebPreferences::setEnableOpaqueLoadingForMedia },
#if ENABLE(WEB_AUTHN)
        { "DigitalCredentialsOpenID4VPEnabled"_s, &WebPreferences::setDigitalCredentialsOpenID4VPEnabled },
#endif
#if ENABLE(DEVELOPER_MODE) && USE(OPENXR)
        { "OpenXRDMABufRelaxedForTesting"_s, &WebPreferences::setOpenXRDMABufRelaxedForTesting },
#endif
        { "OpportunisticSweepingAndGarbageCollectionEnabled"_s, &WebPreferences::setOpportunisticSweepingAndGarbageCollectionEnabled },
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
        { "OptInPartitionedCookiesEnabled"_s, &WebPreferences::setOptInPartitionedCookiesEnabled },
#endif
        { "OriginAPIEnabled"_s, &WebPreferences::setOriginAPIEnabled },
        { "OriginAgentClusterEnabled"_s, &WebPreferences::setOriginAgentClusterEnabled },
#if ENABLE(OVERLAY_REGIONS_IN_EVENT_REGION)
        { "OverlayRegionsEnabled"_s, &WebPreferences::setOverlayRegionsEnabled },
#endif
        { "PageVisibilityBasedProcessSuppressionEnabled"_s, &WebPreferences::setPageVisibilityBasedProcessSuppressionEnabled },
        { "PermissionsAPIEnabled"_s, &WebPreferences::setPermissionsAPIEnabled },
#if HAVE(PHOTOS_UI)
        { "PhotoPickerPrefersOriginalImageFormat"_s, &WebPreferences::setPhotoPickerPrefersOriginalImageFormat },
#endif
#if HAVE(PIP_SKIP_PREROLL)
        { "PictureInPicturePlaybackStateEnabled"_s, &WebPreferences::setPictureInPicturePlaybackStateEnabled },
#endif
#if ENABLE(POINTER_LOCK)
        { "PointerLockEnabled"_s, &WebPreferences::setPointerLockEnabled },
#endif
        { "PreferPageRenderingUpdatesNear60FPSEnabled"_s, &WebPreferences::setPreferPageRenderingUpdatesNear60FPSEnabled },
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
        { "PreferSpatialAudioExperience"_s, &WebPreferences::setPreferSpatialAudioExperience },
#endif
#if ENABLE(FULLSCREEN_API)
        { "VideoFullsceenPrefersMostVisibleHeuristic"_s, &WebPreferences::setVideoFullsceenPrefersMostVisibleHeuristic },
#endif
        { "PrivateClickMeasurementDebugModeEnabled"_s, &WebPreferences::setPrivateClickMeasurementDebugModeEnabled },
        { "PrivateClickMeasurementFraudPreventionEnabled"_s, &WebPreferences::setPrivateClickMeasurementFraudPreventionEnabled },
        { "PrivateClickMeasurementEnabled"_s, &WebPreferences::setPrivateClickMeasurementEnabled },
        { "PrivateTokenUsageByThirdPartyEnabled"_s, &WebPreferences::setPrivateTokenUsageByThirdPartyEnabled },
        { "PromiseIsPromiseEnabled"_s, &WebPreferences::setPromiseIsPromiseEnabled },
#if ENABLE(DAMAGE_TRACKING)
        { "PropagateDamagingInformation"_s, &WebPreferences::setPropagateDamagingInformation },
#endif
        { "PushAPIEnabled"_s, &WebPreferences::setPushAPIEnabled },
        { "LegacyPluginQuirkForMailSignaturesEnabled"_s, &WebPreferences::setLegacyPluginQuirkForMailSignaturesEnabled },
        { "GoogleAntiFlickerOptimizationQuirkEnabled"_s, &WebPreferences::setGoogleAntiFlickerOptimizationQuirkEnabled },
        { "RTCEncodedStreamsQuirkEnabled"_s, &WebPreferences::setRTCEncodedStreamsQuirkEnabled },
        { "ReadableByteStreamFetchSourceEnabled"_s, &WebPreferences::setReadableByteStreamFetchSourceEnabled },
        { "ReadableByteStreamAPIEnabled"_s, &WebPreferences::setReadableByteStreamAPIEnabled },
        { "ReadableStreamIterableEnabled"_s, &WebPreferences::setReadableStreamIterableEnabled },
        { "ReadableStreamFromEnabled"_s, &WebPreferences::setReadableStreamFromEnabled },
        { "ReadableStreamTransferEnabled"_s, &WebPreferences::setReadableStreamTransferEnabled },
        { "RemoteMediaSessionManagerEnabled"_s, &WebPreferences::setRemoteMediaSessionManagerEnabled },
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
        { "RemotePlaybackEnabled"_s, &WebPreferences::setRemotePlaybackEnabled },
#endif
        { "RemoteSnapshottingEnabled"_s, &WebPreferences::setRemoteSnapshottingEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "RemoveBackgroundEnabled"_s, &WebPreferences::setRemoveBackgroundEnabled },
#endif
        { "RequestVideoFrameCallbackEnabled"_s, &WebPreferences::setRequestVideoFrameCallbackEnabled },
        { "LoginStatusAPIRequiresWebAuthnEnabled"_s, &WebPreferences::setLoginStatusAPIRequiresWebAuthnEnabled },
#if ENABLE(MEDIA_STREAM)
        { "SpeakerSelectionRequiresUserGesture"_s, &WebPreferences::setSpeakerSelectionRequiresUserGesture },
#endif
        { "FullscreenRequirementForScreenOrientationLockingEnabled"_s, &WebPreferences::setFullscreenRequirementForScreenOrientationLockingEnabled },
#if ENABLE(MEDIA_STREAM)
        { "GetUserMediaRequiresFocus"_s, &WebPreferences::setGetUserMediaRequiresFocus },
#endif
        { "ResourceLoadSchedulingEnabled"_s, &WebPreferences::setResourceLoadSchedulingEnabled },
#if ENABLE(RESOURCE_USAGE)
        { "ResourceUsageOverlayVisible"_s, &WebPreferences::setResourceUsageOverlayVisible },
#endif
        { "RespondToThermalPressureAggressively"_s, &WebPreferences::setRespondToThermalPressureAggressively },
        { "SKAttributionEnabled"_s, &WebPreferences::setSKAttributionEnabled },
        { "SVGExternalResourcesEnabled"_s, &WebPreferences::setSVGExternalResourcesEnabled },
        { "SafeBrowsingEnabled"_s, &WebPreferences::setSafeBrowsingEnabled },
        { "IsSameSiteStrictEnforcementEnabled"_s, &WebPreferences::setIsSameSiteStrictEnforcementEnabled },
        { "ScopedCustomElementRegistryEnabled"_s, &WebPreferences::setScopedCustomElementRegistryEnabled },
        { "ScreenOrientationLockingAPIEnabled"_s, &WebPreferences::setScreenOrientationLockingAPIEnabled },
        { "ScreenOrientationAPIEnabled"_s, &WebPreferences::setScreenOrientationAPIEnabled },
#if ENABLE(SCREEN_TIME)
        { "ScreenTimeEnabled"_s, &WebPreferences::setScreenTimeEnabled },
#endif
        { "ScreenWakeLockAPIEnabled"_s, &WebPreferences::setScreenWakeLockAPIEnabled },
#if ENABLE(MEDIA_STREAM)
        { "ScreenCaptureEnabled"_s, &WebPreferences::setScreenCaptureEnabled },
#endif
        { "ScriptTrackingPrivacyLoggingEnabled"_s, &WebPreferences::setScriptTrackingPrivacyLoggingEnabled },
        { "ScriptTrackingPrivacyNetworkRequestBlockingEnabled"_s, &WebPreferences::setScriptTrackingPrivacyNetworkRequestBlockingEnabled },
        { "ScriptTrackingPrivacyProtectionsEnabled"_s, &WebPreferences::setScriptTrackingPrivacyProtectionsEnabled },
        { "ScrollingPerformanceTestingEnabled"_s, &WebPreferences::setScrollingPerformanceTestingEnabled },
        { "ScrollToTextFragmentFeatureDetectionEnabled"_s, &WebPreferences::setScrollToTextFragmentFeatureDetectionEnabled },
        { "ScrollToTextFragmentGenerationEnabled"_s, &WebPreferences::setScrollToTextFragmentGenerationEnabled },
        { "ScrollToTextFragmentIndicatorEnabled"_s, &WebPreferences::setScrollToTextFragmentIndicatorEnabled },
        { "ScrollToTextFragmentMarkingEnabled"_s, &WebPreferences::setScrollToTextFragmentMarkingEnabled },
        { "ScrollToTextFragmentEnabled"_s, &WebPreferences::setScrollToTextFragmentEnabled },
        { "ScrollAnimatorEnabled"_s, &WebPreferences::setScrollAnimatorEnabled },
        { "SecureContextChecksEnabled"_s, &WebPreferences::setSecureContextChecksEnabled },
        { "SelectionFlippingEnabled"_s, &WebPreferences::setSelectionFlippingEnabled },
#if PLATFORM(IOS_FAMILY)
        { "SelectionHonorsOverflowScrolling"_s, &WebPreferences::setSelectionHonorsOverflowScrolling },
#endif
        { "ServiceWorkerInstallEventEnabled"_s, &WebPreferences::setServiceWorkerInstallEventEnabled },
        { "ServiceWorkerNavigationPreloadEnabled"_s, &WebPreferences::setServiceWorkerNavigationPreloadEnabled },
        { "ServiceWorkersEnabled"_s, &WebPreferences::setServiceWorkersEnabled },
        { "SessionStorageEnabled"_s, &WebPreferences::setSessionStorageEnabled },
        { "ShadowRealmEnabled"_s, &WebPreferences::setShadowRealmEnabled },
        { "ShapeDetection"_s, &WebPreferences::setShapeDetection },
        { "SiteIsolationSharedProcessEnabled"_s, &WebPreferences::setSiteIsolationSharedProcessEnabled },
        { "SharedWorkerEnabled"_s, &WebPreferences::setSharedWorkerEnabled },
        { "ShowMediaStatsContextMenuItemEnabled"_s, &WebPreferences::setShowMediaStatsContextMenuItemEnabled },
        { "ShowFrameProcessBordersEnabled"_s, &WebPreferences::setShowFrameProcessBordersEnabled },
        { "SiteIsolationEnabled"_s, &WebPreferences::setSiteIsolationEnabled },
        { "SlowFrameIndicatorVisible"_s, &WebPreferences::setSlowFrameIndicatorVisible },
        { "SmartListsAvailable"_s, &WebPreferences::setSmartListsAvailable },
#if ENABLE(SPATIAL_PORTAL)
        { "SpatialPortalEnabled"_s, &WebPreferences::setSpatialPortalEnabled },
#endif
#if ENABLE(SPATIAL_IMAGE_CONTROLS)
        { "SpatialImageControlsEnabled"_s, &WebPreferences::setSpatialImageControlsEnabled },
#endif
        { "SpeculationRulesPrefetchEnabled"_s, &WebPreferences::setSpeculationRulesPrefetchEnabled },
        { "SpeechRecognitionEnabled"_s, &WebPreferences::setSpeechRecognitionEnabled },
        { "SpeechSynthesisAPIEnabled"_s, &WebPreferences::setSpeechSynthesisAPIEnabled },
        { "StorageAPIEstimateEnabled"_s, &WebPreferences::setStorageAPIEstimateEnabled },
        { "StorageAPIEnabled"_s, &WebPreferences::setStorageAPIEnabled },
        { "StorageAccessAPIPerPageScopeEnabled"_s, &WebPreferences::setStorageAccessAPIPerPageScopeEnabled },
        { "StorageAccessAPIEnabled"_s, &WebPreferences::setStorageAccessAPIEnabled },
        { "SupportHDRCompositorTonemappingEnabled"_s, &WebPreferences::setSupportHDRCompositorTonemappingEnabled },
        { "SupportHDRDisplayEnabled"_s, &WebPreferences::setSupportHDRDisplayEnabled },
        { "ProcessSwapOnCrossSiteNavigationEnabled"_s, &WebPreferences::setProcessSwapOnCrossSiteNavigationEnabled },
#if ENABLE(SYSTEM_TEXT_EXTRACTION)
        { "SystemTextExtractionEnabled"_s, &WebPreferences::setSystemTextExtractionEnabled },
#endif
        { "ShouldTakeNearSuspendedAssertions"_s, &WebPreferences::setShouldTakeNearSuspendedAssertions },
        { "TemporalEnabled"_s, &WebPreferences::setTemporalEnabled },
#if ENABLE(WRITING_TOOLS)
        { "TextAnimationsEnabled"_s, &WebPreferences::setTextAnimationsEnabled },
#endif
#if ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
        { "TextEffectsEnabled"_s, &WebPreferences::setTextEffectsEnabled },
#endif
        { "TextExtractionDebugUIEnabled"_s, &WebPreferences::setTextExtractionDebugUIEnabled },
        { "TextExtractionFilterEnabled"_s, &WebPreferences::setTextExtractionFilterEnabled },
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
        { "TextRecognitionInVideosEnabled"_s, &WebPreferences::setTextRecognitionInVideosEnabled },
#endif
        { "TextShapingAcrossInlineBoxes"_s, &WebPreferences::setTextShapingAcrossInlineBoxes },
#if ENABLE(MEDIA_SOURCE)
        { "TextTracksInMSEEnabled"_s, &WebPreferences::setTextTracksInMSEEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS)
        { "ThreadedScrollDrivenAnimationsEnabled"_s, &WebPreferences::setThreadedScrollDrivenAnimationsEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS) && PLATFORM(IOS_FAMILY)
        { "ThreadedTimeBasedAnimationsAtHighFrameRateEnabled"_s, &WebPreferences::setThreadedTimeBasedAnimationsAtHighFrameRateEnabled },
#endif
#if ENABLE(THREADED_ANIMATIONS)
        { "ThreadedTimeBasedAnimationsEnabled"_s, &WebPreferences::setThreadedTimeBasedAnimationsEnabled },
#endif
        { "TiledScrollingIndicatorVisible"_s, &WebPreferences::setTiledScrollingIndicatorVisible },
        { "InputTypeTimeEnabled"_s, &WebPreferences::setInputTypeTimeEnabled },
        { "TopContentInsetBackgroundCanChangeAfterScrolling"_s, &WebPreferences::setTopContentInsetBackgroundCanChangeAfterScrolling },
#if ENABLE(WEBXR)
        { "TouchInputCompatibilityEnabled"_s, &WebPreferences::setTouchInputCompatibilityEnabled },
#endif
        { "TrackConfigurationEnabled"_s, &WebPreferences::setTrackConfigurationEnabled },
        { "TrustedTypesEnabled"_s, &WebPreferences::setTrustedTypesEnabled },
#if ENABLE(UNIFIED_PDF) && PLATFORM(IOS_FAMILY)
        { "TwoUpPDFDisplayModeSupportEnabled"_s, &WebPreferences::setTwoUpPDFDisplayModeSupportEnabled },
#endif
#if ENABLE(UNIFIED_PDF)
        { "TwoUpPDFTrailingPageLeftAlignmentEnabled"_s, &WebPreferences::setTwoUpPDFTrailingPageLeftAlignmentEnabled },
#endif
        { "UndoManagerAPIEnabled"_s, &WebPreferences::setUndoManagerAPIEnabled },
#if ENABLE(UNIFIED_PDF)
        { "UnifiedPDFEnabled"_s, &WebPreferences::setUnifiedPDFEnabled },
#endif
#if ENABLE(DAMAGE_TRACKING)
        { "UnifyDamagedRegions"_s, &WebPreferences::setUnifyDamagedRegions },
#endif
        { "IPAddressAndLocalhostMixedContentUpgradeTestingEnabled"_s, &WebPreferences::setIPAddressAndLocalhostMixedContentUpgradeTestingEnabled },
        { "UpgradeKnownHostsToHTTPSEnabled"_s, &WebPreferences::setUpgradeKnownHostsToHTTPSEnabled },
#if HAVE(AVCAPTUREDEVICEROTATIONCOORDINATOR)
        { "UseAVCaptureDeviceRotationCoordinatorAPI"_s, &WebPreferences::setUseAVCaptureDeviceRotationCoordinatorAPI },
#endif
        { "UseIFCForSVGText"_s, &WebPreferences::setUseIFCForSVGText },
#if ENABLE(MEDIA_STREAM)
        { "UseMicrophoneMuteStatusAPI"_s, &WebPreferences::setUseMicrophoneMuteStatusAPI },
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
        { "UseSkiaForComposition"_s, &WebPreferences::setUseSkiaForComposition },
#endif
        { "UseUIProcessForBackForwardItemLoading"_s, &WebPreferences::setUseUIProcessForBackForwardItemLoading },
        { "UseGiantTiles"_s, &WebPreferences::setUseGiantTiles },
#if ENABLE(DAMAGE_TRACKING)
        { "UseDamagingInformationForCompositing"_s, &WebPreferences::setUseDamagingInformationForCompositing },
#endif
        { "UserActivationAPIEnabled"_s, &WebPreferences::setUserActivationAPIEnabled },
        { "UserGesturePromisePropagationEnabled"_s, &WebPreferences::setUserGesturePromisePropagationEnabled },
        { "ServiceWorkersUserGestureEnabled"_s, &WebPreferences::setServiceWorkersUserGestureEnabled },
        { "VerifyWindowOpenUserGestureFromUIProcess"_s, &WebPreferences::setVerifyWindowOpenUserGestureFromUIProcess },
        { "VerticalFormControlsEnabled"_s, &WebPreferences::setVerticalFormControlsEnabled },
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        { "VideoRendererProtectedFallbackDisabled"_s, &WebPreferences::setVideoRendererProtectedFallbackDisabled },
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
        { "VideoRendererUseDecompressionSessionForProtected"_s, &WebPreferences::setVideoRendererUseDecompressionSessionForProtected },
#endif
        { "ViewGestureDebuggingEnabled"_s, &WebPreferences::setViewGestureDebuggingEnabled },
#if ENABLE(IMAGE_ANALYSIS)
        { "VisualTranslationEnabled"_s, &WebPreferences::setVisualTranslationEnabled },
#endif
        { "VisualViewportAPIEnabled"_s, &WebPreferences::setVisualViewportAPIEnabled },
#if PLATFORM(IOS_FAMILY)
        { "VisuallyContiguousBidiTextSelectionEnabled"_s, &WebPreferences::setVisuallyContiguousBidiTextSelectionEnabled },
#endif
        { "WebAPIStatisticsEnabled"_s, &WebPreferences::setWebAPIStatisticsEnabled },
        { "WebAPIsInShadowRealmEnabled"_s, &WebPreferences::setWebAPIsInShadowRealmEnabled },
        { "WebAnimationsCustomEffectsEnabled"_s, &WebPreferences::setWebAnimationsCustomEffectsEnabled },
        { "WebAnimationsCustomFrameRateEnabled"_s, &WebPreferences::setWebAnimationsCustomFrameRateEnabled },
#if ENABLE(WEB_ARCHIVE)
        { "WebArchiveDebugModeEnabled"_s, &WebPreferences::setWebArchiveDebugModeEnabled },
#endif
#if ENABLE(WEB_ARCHIVE)
        { "WebArchiveTestingModeEnabled"_s, &WebPreferences::setWebArchiveTestingModeEnabled },
#endif
#if HAVE(WEB_AUTHN_AS_MODERN)
        { "WebAuthenticationASEnabled"_s, &WebPreferences::setWebAuthenticationASEnabled },
#endif
#if ENABLE(WEB_AUTHN)
        { "WebAuthenticationEnabled"_s, &WebPreferences::setWebAuthenticationEnabled },
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_ASK_TO)
        { "WebContentRestrictionsAskToEnabled"_s, &WebPreferences::setWebContentRestrictionsAskToEnabled },
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_TRANSITIVE_TRUST)
        { "WebContentRestrictionsTransitiveTrustEnabled"_s, &WebPreferences::setWebContentRestrictionsTransitiveTrustEnabled },
#endif
        { "WebLocksAPIEnabled"_s, &WebPreferences::setWebLocksAPIEnabled },
        { "WebShareFileAPIEnabled"_s, &WebPreferences::setWebShareFileAPIEnabled },
        { "WebShareEnabled"_s, &WebPreferences::setWebShareEnabled },
#if ENABLE(WEBASSEMBLY)
        { "WebAssemblyESMIntegrationEnabled"_s, &WebPreferences::setWebAssemblyESMIntegrationEnabled },
#endif
        { "WasmJSStringBuiltinsEnabled"_s, &WebPreferences::setWasmJSStringBuiltinsEnabled },
        { "WasmJSTypesEnabled"_s, &WebPreferences::setWasmJSTypesEnabled },
        { "WasmMemoryToBufferAPIsEnabled"_s, &WebPreferences::setWasmMemoryToBufferAPIsEnabled },
        { "WasmMemory64Enabled"_s, &WebPreferences::setWasmMemory64Enabled },
        { "WasmMultiMemoryEnabled"_s, &WebPreferences::setWasmMultiMemoryEnabled },
        { "WasmRelaxedSIMDEnabled"_s, &WebPreferences::setWasmRelaxedSIMDEnabled },
        { "WasmSIMDEnabled"_s, &WebPreferences::setWasmSIMDEnabled },
        { "WasmTailCallsEnabled"_s, &WebPreferences::setWasmTailCallsEnabled },
        { "WasmWideArithmeticEnabled"_s, &WebPreferences::setWasmWideArithmeticEnabled },
#if ENABLE(WEB_CODECS)
        { "WebCodecsAV1Enabled"_s, &WebPreferences::setWebCodecsAV1Enabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsAudioEnabled"_s, &WebPreferences::setWebCodecsAudioEnabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsHEVCEnabled"_s, &WebPreferences::setWebCodecsHEVCEnabled },
#endif
#if ENABLE(WEB_CODECS)
        { "WebCodecsVideoEnabled"_s, &WebPreferences::setWebCodecsVideoEnabled },
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
        { "WebExtensionBookmarksEnabled"_s, &WebPreferences::setWebExtensionBookmarksEnabled },
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
        { "WebExtensionSidebarEnabled"_s, &WebPreferences::setWebExtensionSidebarEnabled },
#endif
        { "WebGLDraftExtensionsEnabled"_s, &WebPreferences::setWebGLDraftExtensionsEnabled },
        { "WebGLTimerQueriesEnabled"_s, &WebPreferences::setWebGLTimerQueriesEnabled },
        { "WebGLEnabled"_s, &WebPreferences::setWebGLEnabled },
        { "WebGPUHDREnabled"_s, &WebPreferences::setWebGPUHDREnabled },
        { "WebXRWebGPUBindingsEnabled"_s, &WebPreferences::setWebXRWebGPUBindingsEnabled },
        { "WebGPUEnabled"_s, &WebPreferences::setWebGPUEnabled },
        { "WebInspectorEngineeringSettingsAllowed"_s, &WebPreferences::setWebInspectorEngineeringSettingsAllowed },
#if ENABLE(WEB_RTC)
        { "WebRTCAV1CodecEnabled"_s, &WebPreferences::setWebRTCAV1CodecEnabled },
#endif
        { "WebRTCAudioLatencyAdaptationEnabled"_s, &WebPreferences::setWebRTCAudioLatencyAdaptationEnabled },
#if ENABLE(WEB_RTC)
        { "WebRTCDTMFEnabled"_s, &WebPreferences::setWebRTCDTMFEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCEncodedTransformEnabled"_s, &WebPreferences::setWebRTCEncodedTransformEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCH264HardwareEncoderEnabled"_s, &WebPreferences::setWebRTCH264HardwareEncoderEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCH265CodecEnabled"_s, &WebPreferences::setWebRTCH265CodecEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCL4SEnabled"_s, &WebPreferences::setWebRTCL4SEnabled },
#endif
        { "WebRTCMediaPipelineAdditionalLoggingEnabled"_s, &WebPreferences::setWebRTCMediaPipelineAdditionalLoggingEnabled },
#if ENABLE(WEB_RTC)
        { "LegacyWebRTCOfferOptionsEnabled"_s, &WebPreferences::setLegacyWebRTCOfferOptionsEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "PeerConnectionVideoScalingAdaptationDisabled"_s, &WebPreferences::setPeerConnectionVideoScalingAdaptationDisabled },
#endif
#if ENABLE(WEB_RTC)
        { "PeerConnectionEnabled"_s, &WebPreferences::setPeerConnectionEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCRemoteVideoFrameEnabled"_s, &WebPreferences::setWebRTCRemoteVideoFrameEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSFrameTransformEnabled"_s, &WebPreferences::setWebRTCSFrameTransformEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSocketsProxyingEnabled"_s, &WebPreferences::setWebRTCSocketsProxyingEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCSocketsServiceClassEnabled"_s, &WebPreferences::setWebRTCSocketsServiceClassEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCVP9Profile0CodecEnabled"_s, &WebPreferences::setWebRTCVP9Profile0CodecEnabled },
#endif
#if ENABLE(WEB_RTC)
        { "WebRTCVP9Profile2CodecEnabled"_s, &WebPreferences::setWebRTCVP9Profile2CodecEnabled },
#endif
#if ENABLE(WEB_RTC) && PLATFORM(COCOA)
        { "WebRTCInterfaceMonitoringViaNWEnabled"_s, &WebPreferences::setWebRTCInterfaceMonitoringViaNWEnabled },
#endif
        { "WebTransportEnabled"_s, &WebPreferences::setWebTransportEnabled },
#if ENABLE(WEBXR_AR)
        { "WebXRAugmentedRealityModuleEnabled"_s, &WebPreferences::setWebXRAugmentedRealityModuleEnabled },
#endif
#if ENABLE(WEBXR)
        { "WebXREnabled"_s, &WebPreferences::setWebXREnabled },
#endif
#if ENABLE(WEBXR)
        { "WebXRGamepadsModuleEnabled"_s, &WebPreferences::setWebXRGamepadsModuleEnabled },
#endif
#if ENABLE(WEBXR_HANDS)
        { "WebXRHandInputModuleEnabled"_s, &WebPreferences::setWebXRHandInputModuleEnabled },
#endif
#if ENABLE(WEBXR_HIT_TEST)
        { "WebXRHitTestModuleEnabled"_s, &WebPreferences::setWebXRHitTestModuleEnabled },
#endif
#if ENABLE(WEBXR_LAYERS)
        { "WebXRLayersAPIEnabled"_s, &WebPreferences::setWebXRLayersAPIEnabled },
#endif
        { "InputTypeWeekEnabled"_s, &WebPreferences::setInputTypeWeekEnabled },
        { "WheelEventGesturesBecomeNonBlocking"_s, &WebPreferences::setWheelEventGesturesBecomeNonBlocking },
        { "PassiveWheelListenersAsDefaultOnDocument"_s, &WebPreferences::setPassiveWheelListenersAsDefaultOnDocument },
#if ENABLE(WIRELESS_PLAYBACK_MEDIA_PLAYER)
        { "WirelessPlaybackMediaPlayerEnabled"_s, &WebPreferences::setWirelessPlaybackMediaPlayerEnabled },
#endif
        { "WorkerInSharedWorkerEnabled"_s, &WebPreferences::setWorkerInSharedWorkerEnabled },
        { "WorkerParseErrorReportingEnabled"_s, &WebPreferences::setWorkerParseErrorReportingEnabled },
#if PLATFORM(COCOA)
        { "WriteRichTextDataWhenCopyingOrDragging"_s, &WebPreferences::setWriteRichTextDataWhenCopyingOrDragging },
#endif
#if ENABLE(XSLT)
        { "XSLTEnabled"_s, &WebPreferences::setXSLTEnabled },
#endif
        { "IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled"_s, &WebPreferences::setIsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled },
        { "IsFirstPartyWebsiteDataRemovalReproTestingEnabled"_s, &WebPreferences::setIsFirstPartyWebsiteDataRemovalReproTestingEnabled },
        { "AltitudeAngleEnabled"_s, &WebPreferences::setAltitudeAngleEnabled },
        { "ARIAActionsSupportEnabled"_s, &WebPreferences::setARIAActionsSupportEnabled },
        { "IsARIANotifyEnabled"_s, &WebPreferences::setIsARIANotifyEnabled },
        { "AzimuthAngleEnabled"_s, &WebPreferences::setAzimuthAngleEnabled },
        { "InputTypeDateTimeLocalEnabled"_s, &WebPreferences::setInputTypeDateTimeLocalEnabled },
        { "CaretPositionFromPointEnabled"_s, &WebPreferences::setCaretPositionFromPointEnabled },
        { "HiddenUntilFoundEnabled"_s, &WebPreferences::setHiddenUntilFoundEnabled },
        { "HTTPEquivEnabled"_s, &WebPreferences::setHTTPEquivEnabled },
        { "ShadowRootReferenceTargetEnabledForAriaOwns"_s, &WebPreferences::setShadowRootReferenceTargetEnabledForAriaOwns },
        { "ShadowRootReferenceTargetEnabled"_s, &WebPreferences::setShadowRootReferenceTargetEnabled },
        { "RequestIdleCallbackEnabled"_s, &WebPreferences::setRequestIdleCallbackEnabled },
        { "RequestStorageAccessThrowsExceptionUntilReload"_s, &WebPreferences::setRequestStorageAccessThrowsExceptionUntilReload },
        { "ScrollendEventEnabled"_s, &WebPreferences::setScrollendEventEnabled },
        { "CSSWordBreakAutoPhraseEnabled"_s, &WebPreferences::setCSSWordBreakAutoPhraseEnabled },
    };

    for (auto& setter : setters) {
        if (key == setter.name) {
            (this->*setter.function)(value);
            return;
        }
    }
}

void WebPreferences::enableAllExperimentalFeatures()
{
    UpdateBatch batch(*this);
    setTargetTextPseudoElementEnabled(true);
    setOpenPseudoClassEnabled(true);
    setSelectShowPickerEnabled(true);
    setAccessHandleEnabled(true);
#if ENABLE(WEBGL)
    setAllowWebGLInWorkers(true);
#endif
    setAnimationTriggersEnabled(true);
    setAsyncStackTraceEnabled(true);
    setAsyncClipboardAPIEnabled(true);
#if ENABLE(VIDEO)
    setExtendedAudioDescriptionsEnabled(true);
#endif
#if ENABLE(VIDEO)
    setAudioDescriptionsEnabled(true);
#endif
#if ENABLE(DOM_AUDIO_SESSION)
    setDOMAudioSessionEnabled(true);
#endif
#if ENABLE(DOM_AUDIO_SESSION)
    setDOMAudioSessionFullEnabled(true);
#endif
#if PLATFORM(WPE)
    setBackForwardCacheWithMediaEnabled(true);
#endif
    setBeaconAPIEnabled(true);
    setBigIntMathMethodsEnabled(true);
    setBroadcastChannelEnabled(true);
    setCSS3DTransformBackfaceVisibilityInteroperabilityEnabled(true);
    setCSSCounterStyleAtRuleImageSymbolsEnabled(true);
    setCSSFontFaceMetricOverrideDescriptorsEnabled(true);
    setCSSFunctionAtRuleEnabled(true);
    setAccentColorEnabled(true);
    setCSSAnchorPositioningEnabled(true);
    setCSSInputSecurityEnabled(true);
    setOverscrollBehaviorEnabled(true);
    setCSSPaintingAPIEnabled(true);
    setCSSRhythmicSizingEnabled(true);
    setCSSScrollAnchoringEnabled(true);
    setCSSScrollStateContainerQueriesEnabled(true);
    setCSSTreeCountingFunctionsEnabled(true);
    setCSSTypedOMColorEnabled(true);
    setCSSURLModifiersEnabled(true);
    setCSSURLIntegrityModifierEnabled(true);
    setCSSAppearanceBaseEnabled(true);
    setCSSAttrSubstitutionFunctionEnabled(true);
    setCSSAxisRelativePositionKeywordsEnabled(true);
    setCSSBaselineSourceEnabled(true);
    setCSSCalcMixEnabled(true);
    setCSSColorLayersEnabled(true);
    setCSSMarkerContentEnabled(true);
    setCSSCornerShapeEnabled(true);
    setCSSDPropertyEnabled(true);
    setGridLanesEnabled(true);
    setCSSDynamicRangeLimitMixEnabled(true);
    setCSSConstrainedDynamicRangeLimitEnabled(true);
    setCSSFieldSizingEnabled(true);
    setCSSFontSynthesisStyleObliqueOnlyEnabled(true);
    setCSSFontVariantEmojiEnabled(true);
    setCSSIdentFunctionEnabled(true);
    setCSSIfFunctionEnabled(true);
    setCSSLineClampEnabled(true);
    setCSSMathDepthEnabled(true);
    setCSSObjectViewBoxEnabled(true);
    setCSSOverflowClipMarginEnabled(true);
    setCSSRandomFunctionEnabled(true);
    setCSSRandomItemFunctionEnabled(true);
    setCSSScrollbarColorEnabled(true);
    setCSSScrollbarGutterEnabled(true);
    setCSSScrollbarWidthEnabled(true);
    setCSSTextDecorationInsetEnabled(true);
    setCSSTextDecorationLineErrorValues(true);
    setCSSTextGroupAlignEnabled(true);
    setCSSTextJustifyEnabled(true);
    setCSSTextSpacingTrimEnabled(true);
    setCSSTextTransformMathAutoEnabled(true);
    setCSSTextWrapPrettyEnabled(true);
#if HAVE(CORE_ANIMATION_SEPARATED_LAYERS)
    setCSSTransformStyleSeparatedEnabled(true);
#endif
    setCSSWhiteSpaceTrimEnabled(true);
    setCSSWrapInsideEnabled(true);
    setCanvasColorSpaceEnabled(true);
    setCanvasColorTypeEnabled(true);
    setCanvasFiltersEnabled(true);
    setCanvasLayersEnabled(true);
    setClearSiteDataHTTPHeaderEnabled(true);
    setClearSiteDataExecutionContextsSupportEnabled(true);
    setCloseWatcherEnabled(true);
    setInputTypeColorEnabled(true);
    setCompressionStreamEnabled(true);
    setConsistentQueryParameterFilteringQuirkEnabled(true);
    setContactPickerAPIEnabled(true);
    setCookieStoreManagerEnabled(true);
    setCookieStoreAPIEnabled(true);
    setCrossOriginEmbedderPolicyEnabled(true);
    setCrossOriginOpenerPolicyEnabled(true);
    setMutationEventsEnabled(true);
    setDataListElementEnabled(true);
    setInputTypeDateEnabled(true);
#if ENABLE(DECLARATIVE_WEB_PUSH)
    setDeclarativeWebPush(true);
#endif
    setCoreMathMLDeprecateLegacyMathvariant(true);
    setDeprecationReportingEnabled(true);
#if ENABLE(WEB_AUTHN)
    setDigitalCredentialsEnabled(true);
#endif
    setMathMLDisableHrefOnNonAnchorElement(true);
    setEmbedElementEnabled(true);
    setCanvasFingerprintingQuirkEnabled(true);
    setEnableElementCurrentCSSZoom(true);
    setEnhancedSecurityHeuristicsEnabled(true);
#if ENABLE(MODEL_PROCESS)
    setModelProcessEnabled(true);
#endif
#if ENABLE(PDFJS)
    setPDFJSViewerEnabled(true);
#endif
    setBackgroundFetchAPIEnabled(true);
#if HAVE(NETWORK_LOADER)
    setCFNetworkNetworkLoaderEnabled(true);
#endif
    setHTMLEnhancedSelectParsingEnabled(true);
    setHTMLEnhancedSelectEnabled(true);
#if HAVE(ENHANCED_SECURITY_LINKS)
    setEnhancedSecurityLinksEnabled(true);
#endif
    setEvaluationTimeZoomEnabled(true);
    setEventTimingEnabled(true);
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    setMediaSessionCoordinatorEnabled(true);
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR) && ENABLE(MEDIA_SESSION_PLAYLIST)
    setMediaSessionPlaylistEnabled(true);
#endif
    setExplicitResourceManagementEnabled(true);
    setFileSystemEnabled(true);
    setFileSystemHandleSerializationEnabled(true);
    setFileSystemWritableStreamEnabled(true);
    setFilterLinkDecorationByDefaultEnabled(true);
#if ENABLE(VIDEO)
    setFindInVideoEnabled(true);
#endif
#if ENABLE(GPU_PROCESS) && !(PLATFORM(GTK) || PLATFORM(WPE))
    setUseGPUProcessForCanvasRenderingEnabled(true);
#endif
#if ENABLE(GPU_PROCESS)
    setUseGPUProcessForDOMRenderingEnabled(true);
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
    setUseGPUProcessForDisplayCapture(true);
#endif
#if ENABLE(GAMEPAD)
    setGamepadTriggerRumbleEnabled(true);
#endif
#if ENABLE(GAMEPAD)
    setGamepadVibrationActuatorEnabled(true);
#endif
#if ENABLE(VIDEO)
    setGenericCueAPIEnabled(true);
#endif
    setGetBoundingClientRectZoomedEnabled(true);
    setGlobalPrivacyControlEnabled(true);
#if USE(GRAPHICS_CONTEXT_FILTERS)
    setGraphicsContextFiltersEnabled(true);
#endif
    setHDRAcceleratedApplyGainMapEnabled(true);
#if ENABLE(MODEL_ELEMENT)
    setModelDocumentEnabled(true);
#endif
    setInputTypeColorEnhancementsEnabled(true);
    setDetailsAutoExpandEnabled(true);
    setCommandAttributesEnabled(true);
    setHeadingOffsetEnabled(true);
    setPopoverAttributeEnabled(true);
    setPopoverHintEnabled(true);
    setSwitchControlEnabled(true);
    setHTTPSByDefaultEnabled(true);
#if ENABLE(MEDIA_STREAM)
    setImageCaptureEnabled(true);
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
    setModelElementImmersiveEnabled(true);
#endif
    setImportDeferEnabled(true);
    setIndexedDBSQLiteMemoryBackingStoreEnabled(true);
    setIndexedDBGetAllRecordsAndGetAllOptionsEnabled(true);
    setIntlEraMonthcodeEnabled(true);
    setIteratorChunkingEnabled(true);
    setIteratorIncludesEnabled(true);
    setIteratorJoinEnabled(true);
    setIteratorSequencingEnabled(true);
    setJSONSourceTextAccessEnabled(true);
    setJSPIEnabled(true);
    setJavaScriptEnabled(true);
    setLargestContentfulPaintEnabled(true);
    setLazyIframeLoadingEnabled(true);
    setLazyImageLoadingEnabled(true);
    setLinkPreconnectEarlyHintsEnabled(true);
    setLinkPrefetchEnabled(true);
#if ENABLE(WEB_ARCHIVE)
    setLoadWebArchiveWithEphemeralStorageEnabled(true);
#endif
    setLocalStorageEnabled(true);
    setLockdownFontParserEnabled(true);
    setLoginStatusAPIEnabled(true);
#if HAVE(MATERIAL_HOSTING)
    setMediaControlsMacInlineSizeSpecsEnabled(true);
#endif
#if ENABLE(MEDIA_SOURCE)
    setManagedMediaSourceEnabled(true);
#endif
#if ENABLE(MEDIA_SOURCE) && ENABLE(WIRELESS_PLAYBACK_TARGET)
    setManagedMediaSourceNeedsAirPlay(true);
#endif
    setMediaCapabilitiesExtensionsEnabled(true);
#if ENABLE(MEDIA_SESSION)
    setMediaSessionEnabled(true);
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
    setMediaRecorderEnabledWebM(true);
#endif
#if ENABLE(MEDIA_RECORDER)
    setMediaRecorderEnabled(true);
#endif
    setMediaSessionCaptureToggleAPIEnabled(true);
    setMediaSessionExtendedActionsEnabled(true);
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
    setMediaSourceInWorkerEnabled(true);
#endif
#if ENABLE(MEDIA_SOURCE) && USE(AVFOUNDATION)
    setMediaSourcePrefersDecompressionSession(true);
#endif
#if ENABLE(MEDIA_STREAM)
    setMediaStreamTrackProcessingEnabled(true);
#endif
#if ENABLE(MEDIA_STREAM)
    setMediaStreamTrackHandleEnabled(true);
#endif
    setMetaViewportInteractiveWidgetEnabled(true);
    setMoreCurrencyDisplayChoicesEnabled(true);
    setMultiProcessBackForwardCacheEnabled(true);
    setNavigationAPIEnabled(true);
    setGridFormattingContextIntegrationEnabled(true);
#if ENABLE(NOTIFICATIONS)
    setNotificationsEnabled(true);
#endif
    setObservableEnabled(true);
#if ENABLE(OFFSCREEN_CANVAS_IN_WORKERS)
    setOffscreenCanvasInWorkersEnabled(true);
#endif
#if ENABLE(OFFSCREEN_CANVAS)
    setOffscreenCanvasEnabled(true);
#endif
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
    setOptInPartitionedCookiesEnabled(true);
#endif
    setOriginAPIEnabled(true);
    setOriginAgentClusterEnabled(true);
#if ENABLE(OVERLAY_REGIONS_IN_EVENT_REGION)
    setOverlayRegionsEnabled(true);
#endif
    setPermissionsAPIEnabled(true);
    setPreferPageRenderingUpdatesNear60FPSEnabled(true);
#if ENABLE(FULLSCREEN_API)
    setVideoFullsceenPrefersMostVisibleHeuristic(true);
#endif
    setPrivateClickMeasurementFraudPreventionEnabled(true);
    setPrivateTokenUsageByThirdPartyEnabled(true);
    setPromiseIsPromiseEnabled(true);
#if ENABLE(DAMAGE_TRACKING)
    setPropagateDamagingInformation(true);
#endif
    setGoogleAntiFlickerOptimizationQuirkEnabled(true);
    setReadableByteStreamFetchSourceEnabled(true);
    setReadableByteStreamAPIEnabled(true);
    setReadableStreamIterableEnabled(true);
    setReadableStreamFromEnabled(true);
    setReadableStreamTransferEnabled(true);
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
    setRemotePlaybackEnabled(true);
#endif
    setRemoteSnapshottingEnabled(true);
    setRequestVideoFrameCallbackEnabled(true);
    setSVGExternalResourcesEnabled(true);
    setScopedCustomElementRegistryEnabled(true);
    setScreenOrientationLockingAPIEnabled(true);
    setScreenOrientationAPIEnabled(true);
    setScreenWakeLockAPIEnabled(true);
#if ENABLE(MEDIA_STREAM)
    setScreenCaptureEnabled(true);
#endif
    setScrollToTextFragmentFeatureDetectionEnabled(true);
    setScrollToTextFragmentGenerationEnabled(true);
    setScrollToTextFragmentEnabled(true);
    setServiceWorkerInstallEventEnabled(true);
    setServiceWorkerNavigationPreloadEnabled(true);
    setServiceWorkersEnabled(true);
    setSessionStorageEnabled(true);
    setShadowRealmEnabled(true);
    setShapeDetection(true);
    setSharedWorkerEnabled(true);
#if ENABLE(SPATIAL_PORTAL)
    setSpatialPortalEnabled(true);
#endif
#if ENABLE(SPATIAL_IMAGE_CONTROLS)
    setSpatialImageControlsEnabled(true);
#endif
    setSpeculationRulesPrefetchEnabled(true);
    setSpeechRecognitionEnabled(true);
    setStorageAPIEstimateEnabled(true);
    setStorageAPIEnabled(true);
    setSupportHDRCompositorTonemappingEnabled(true);
    setProcessSwapOnCrossSiteNavigationEnabled(true);
    setTemporalEnabled(true);
    setTextShapingAcrossInlineBoxes(true);
#if ENABLE(MEDIA_SOURCE)
    setTextTracksInMSEEnabled(true);
#endif
#if ENABLE(THREADED_ANIMATIONS)
    setThreadedScrollDrivenAnimationsEnabled(true);
#endif
#if ENABLE(THREADED_ANIMATIONS)
    setThreadedTimeBasedAnimationsEnabled(true);
#endif
    setInputTypeTimeEnabled(true);
#if ENABLE(WEBXR)
    setTouchInputCompatibilityEnabled(true);
#endif
    setTrackConfigurationEnabled(true);
    setTrustedTypesEnabled(true);
#if ENABLE(UNIFIED_PDF)
    setUnifiedPDFEnabled(true);
#endif
    setIPAddressAndLocalhostMixedContentUpgradeTestingEnabled(true);
#if ENABLE(MEDIA_STREAM)
    setUseMicrophoneMuteStatusAPI(true);
#endif
#if ENABLE(DAMAGE_TRACKING)
    setUseDamagingInformationForCompositing(true);
#endif
    setUserActivationAPIEnabled(true);
    setVerifyWindowOpenUserGestureFromUIProcess(true);
    setVerticalFormControlsEnabled(true);
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
    setVideoRendererProtectedFallbackDisabled(true);
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
    setVideoRendererUseDecompressionSessionForProtected(true);
#endif
    setVisualViewportAPIEnabled(true);
    setWebAnimationsCustomEffectsEnabled(true);
    setWebAnimationsCustomFrameRateEnabled(true);
#if HAVE(WEBCONTENTRESTRICTIONS_TRANSITIVE_TRUST)
    setWebContentRestrictionsTransitiveTrustEnabled(true);
#endif
    setWebLocksAPIEnabled(true);
    setWebShareFileAPIEnabled(true);
#if ENABLE(WEBASSEMBLY)
    setWebAssemblyESMIntegrationEnabled(true);
#endif
    setWasmJSStringBuiltinsEnabled(true);
    setWasmJSTypesEnabled(true);
    setWasmMemoryToBufferAPIsEnabled(true);
    setWasmMemory64Enabled(true);
    setWasmMultiMemoryEnabled(true);
    setWasmRelaxedSIMDEnabled(true);
    setWasmSIMDEnabled(true);
    setWasmTailCallsEnabled(true);
    setWasmWideArithmeticEnabled(true);
#if ENABLE(WEB_CODECS)
    setWebCodecsAV1Enabled(true);
#endif
#if ENABLE(WEB_CODECS)
    setWebCodecsAudioEnabled(true);
#endif
#if ENABLE(WEB_CODECS)
    setWebCodecsHEVCEnabled(true);
#endif
#if ENABLE(WEB_CODECS)
    setWebCodecsVideoEnabled(true);
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
    setWebExtensionBookmarksEnabled(true);
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
    setWebExtensionSidebarEnabled(true);
#endif
    setWebGLDraftExtensionsEnabled(true);
    setWebGLEnabled(true);
#if ENABLE(WEB_RTC)
    setWebRTCAV1CodecEnabled(true);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCEncodedTransformEnabled(true);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCH265CodecEnabled(true);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCL4SEnabled(true);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCSFrameTransformEnabled(true);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCVP9Profile2CodecEnabled(true);
#endif
#if ENABLE(WEBXR_AR)
    setWebXRAugmentedRealityModuleEnabled(true);
#endif
#if ENABLE(WEBXR)
    setWebXREnabled(true);
#endif
#if ENABLE(WEBXR)
    setWebXRGamepadsModuleEnabled(true);
#endif
#if ENABLE(WEBXR_HANDS)
    setWebXRHandInputModuleEnabled(true);
#endif
#if ENABLE(WEBXR_HIT_TEST)
    setWebXRHitTestModuleEnabled(true);
#endif
    setWheelEventGesturesBecomeNonBlocking(true);
    setWorkerInSharedWorkerEnabled(true);
    setWorkerParseErrorReportingEnabled(true);
    setAltitudeAngleEnabled(true);
    setARIAActionsSupportEnabled(true);
    setAzimuthAngleEnabled(true);
    setInputTypeDateTimeLocalEnabled(true);
    setCaretPositionFromPointEnabled(true);
    setHiddenUntilFoundEnabled(true);
    setHTTPEquivEnabled(true);
    setShadowRootReferenceTargetEnabledForAriaOwns(true);
    setShadowRootReferenceTargetEnabled(true);
    setRequestIdleCallbackEnabled(true);
    setScrollendEventEnabled(true);
    setCSSWordBreakAutoPhraseEnabled(true);
}

void WebPreferences::resetAllInternalDebugFeatures()
{
    UpdateBatch batch(*this);
    setIsAriaLiveRegionManagementEnabled(DEFAULT_VALUE_FOR_IsAriaLiveRegionManagementEnabled);
#if HAVE(AVEXPERIENCECONTROLLER)
    setAVExperienceControllerFullscreenEnabled(DEFAULT_VALUE_FOR_AVExperienceControllerFullscreenEnabled);
#endif
#if USE(CORE_IMAGE)
    setAcceleratedFiltersEnabled(DEFAULT_VALUE_FOR_AcceleratedFiltersEnabled);
#endif
#if HAVE(UISCROLLVIEW_DECELERATION_TRACKING_BEHAVIOR)
    setScrollViewAdaptiveDecelerationTrackingEnabled(DEFAULT_VALUE_FOR_ScrollViewAdaptiveDecelerationTrackingEnabled);
#endif
    setDOMTestingAPIsEnabled(DEFAULT_VALUE_FOR_DOMTestingAPIsEnabled);
#if PLATFORM(IOS_FAMILY)
    setAllowViewportShrinkToFitContent(DEFAULT_VALUE_FOR_AllowViewportShrinkToFitContent);
#endif
#if ENABLE(MEDIA_STREAM)
    setPerElementSpeakerSelectionEnabled(DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled);
#endif
    setAllowMultipleCommitLayerTreePending(DEFAULT_VALUE_FOR_AllowMultipleCommitLayerTreePending);
#if ENABLE(MEDIA_STREAM)
    setExposeSpeakersWithoutMicrophoneEnabled(DEFAULT_VALUE_FOR_ExposeSpeakersWithoutMicrophoneEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setExposeSpeakersEnabled(DEFAULT_VALUE_FOR_ExposeSpeakersEnabled);
#endif
#if ENABLE(WEB_ARCHIVE)
    setAlwaysAllowLocalWebarchive(DEFAULT_VALUE_FOR_AlwaysAllowLocalWebarchive);
#endif
#if ENABLE(VP9)
    setSWVPDecodersAlwaysEnabled(DEFAULT_VALUE_FOR_SWVPDecodersAlwaysEnabled);
#endif
#if ENABLE(TOUCH_EVENT_REGIONS)
    setAlwaysUseTouchEventRegions(DEFAULT_VALUE_FOR_AlwaysUseTouchEventRegions);
#endif
    setAppBadgeEnabled(DEFAULT_VALUE_FOR_AppBadgeEnabled);
#if ENABLE(APP_HIGHLIGHTS)
    setAppHighlightsEnabled(DEFAULT_VALUE_FOR_AppHighlightsEnabled);
#endif
#if PLATFORM(MAC)
    setUseAppKitGestures(DEFAULT_VALUE_FOR_UseAppKitGestures);
#endif
    setAsyncFrameScrollingEnabled(DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled);
    setAsyncOverflowScrollingEnabled(DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled);
#if PLATFORM(IOS_FAMILY)
    setUseAsyncUIKitInteractions(DEFAULT_VALUE_FOR_UseAsyncUIKitInteractions);
#endif
    setAutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth(DEFAULT_VALUE_FOR_AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth);
    setBidiContentAwarePasteEnabled(DEFAULT_VALUE_FOR_BidiContentAwarePasteEnabled);
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
    setBuiltInNotificationsEnabled(DEFAULT_VALUE_FOR_BuiltInNotificationsEnabled);
#endif
    setCSSInternalAutoBaseParsingEnabled(DEFAULT_VALUE_FOR_CSSInternalAutoBaseParsingEnabled);
    setCSSPickerPseudoElementEnabled(DEFAULT_VALUE_FOR_CSSPickerPseudoElementEnabled);
    setCSSRubyDisplayTypesInAuthorStylesEnabled(DEFAULT_VALUE_FOR_CSSRubyDisplayTypesInAuthorStylesEnabled);
#if ENABLE(CSS_SELECTOR_JIT)
    setCSSSelectorJITCompilerEnabled(DEFAULT_VALUE_FOR_CSSSelectorJITCompilerEnabled);
#endif
    setSpringTimingFunctionEnabled(DEFAULT_VALUE_FOR_SpringTimingFunctionEnabled);
    setCSSLineFitEdgeEnabled(DEFAULT_VALUE_FOR_CSSLineFitEdgeEnabled);
#if ENABLE(VIDEO)
    setCaptionDisplaySettingsEnabled(DEFAULT_VALUE_FOR_CaptionDisplaySettingsEnabled);
#endif
    setChildProcessDebuggabilityEnabled(DEFAULT_VALUE_FOR_ChildProcessDebuggabilityEnabled);
    setCompositingBordersVisible(DEFAULT_VALUE_FOR_CompositingBordersVisible);
    setCompositingRepaintCountersVisible(DEFAULT_VALUE_FOR_CompositingRepaintCountersVisible);
    setConsistentQueryParameterFilteringInternalQuirkEnabled(DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringInternalQuirkEnabled);
    setContentInsetBackgroundFillEnabled(DEFAULT_VALUE_FOR_ContentInsetBackgroundFillEnabled);
#if PLATFORM(MAC)
    setInputMethodUsesCorrectKeyEventOrder(DEFAULT_VALUE_FOR_InputMethodUsesCorrectKeyEventOrder);
#endif
    setDOMPasteAccessRequestsEnabled(DEFAULT_VALUE_FOR_DOMPasteAccessRequestsEnabled);
    setMoveBeforeEnabled(DEFAULT_VALUE_FOR_MoveBeforeEnabled);
#if PLATFORM(IOS_FAMILY)
    setZoomOnDoubleTapWhenRoot(DEFAULT_VALUE_FOR_ZoomOnDoubleTapWhenRoot);
#endif
#if PLATFORM(IOS_FAMILY)
    setAlwaysZoomOnDoubleTap(DEFAULT_VALUE_FOR_AlwaysZoomOnDoubleTap);
#endif
    setAnonymousBlockGenerationDisabled(DEFAULT_VALUE_FOR_AnonymousBlockGenerationDisabled);
#if PLATFORM(IOS_FAMILY)
    setDisableScreenSizeOverride(DEFAULT_VALUE_FOR_DisableScreenSizeOverride);
#endif
    setShouldDropNearSuspendedAssertionAfterDelay(DEFAULT_VALUE_FOR_ShouldDropNearSuspendedAssertionAfterDelay);
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
    setUseCGDisplayListsForDOMRendering(DEFAULT_VALUE_FOR_UseCGDisplayListsForDOMRendering);
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
    setReplayCGDisplayListsIntoBackingStore(DEFAULT_VALUE_FOR_ReplayCGDisplayListsIntoBackingStore);
#endif
    setDynamicSiteInterventionsEnabled(DEFAULT_VALUE_FOR_DynamicSiteInterventionsEnabled);
#if PLATFORM(MAC)
    setEnableAccessibilityOnDemand(DEFAULT_VALUE_FOR_EnableAccessibilityOnDemand);
#endif
#if PLATFORM(IOS_FAMILY)
    setAutomaticLiveResizeEnabled(DEFAULT_VALUE_FOR_AutomaticLiveResizeEnabled);
#endif
    setEnumeratingAllNetworkInterfacesEnabled(DEFAULT_VALUE_FOR_EnumeratingAllNetworkInterfacesEnabled);
    setEnumeratingVisibleNetworkInterfacesEnabled(DEFAULT_VALUE_FOR_EnumeratingVisibleNetworkInterfacesEnabled);
    setICECandidateFilteringEnabled(DEFAULT_VALUE_FOR_ICECandidateFilteringEnabled);
#if ENABLE(MEDIA_STREAM)
    setMockCaptureDevicesEnabled(DEFAULT_VALUE_FOR_MockCaptureDevicesEnabled);
#endif
#if ENABLE(SCENE_GEOMETRY_UPDATE)
    setUpdateSceneGeometryEnabled(DEFAULT_VALUE_FOR_UpdateSceneGeometryEnabled);
#endif
#if PLATFORM(MAC) && USE(RUNNINGBOARD)
    setBackgroundWebContentRunningBoardThrottlingEnabled(DEFAULT_VALUE_FOR_BackgroundWebContentRunningBoardThrottlingEnabled);
#endif
#if HAVE(SANDBOX_STATE_FLAGS)
    setEnableDebuggingFeaturesInSandbox(DEFAULT_VALUE_FOR_EnableDebuggingFeaturesInSandbox);
#endif
#if HAVE(MACH_BOOTSTRAP_EXTENSION) || HAVE(SANDBOX_STATE_FLAGS)
    setExperimentalSandboxEnabled(DEFAULT_VALUE_FOR_ExperimentalSandboxEnabled);
#endif
    setHTMLEnhancedSelectParsingQuirkEnabled(DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingQuirkEnabled);
    setEnterKeyHintEnabled(DEFAULT_VALUE_FOR_EnterKeyHintEnabled);
    setEventHandlerDrivenSmoothKeyboardScrollingEnabled(DEFAULT_VALUE_FOR_EventHandlerDrivenSmoothKeyboardScrollingEnabled);
#if HAVE(UITOUCH_ROLLANGLE)
    setExposeRollAngleAsTwistEnabled(DEFAULT_VALUE_FOR_ExposeRollAngleAsTwistEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setExposeCaptureDevicesAfterCaptureEnabled(DEFAULT_VALUE_FOR_ExposeCaptureDevicesAfterCaptureEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setExposeDefaultSpeakerAsSpecificDeviceEnabled(DEFAULT_VALUE_FOR_ExposeDefaultSpeakerAsSpecificDeviceEnabled);
#endif
#if PLATFORM(COCOA)
    setExtendedProofreadingEnabled(DEFAULT_VALUE_FOR_ExtendedProofreadingEnabled);
#endif
    setFacebookLiveRecordingQuirkEnabled(DEFAULT_VALUE_FOR_FacebookLiveRecordingQuirkEnabled);
#if PLATFORM(IOS_FAMILY)
    setPreferFasterClickOverDoubleTap(DEFAULT_VALUE_FOR_PreferFasterClickOverDoubleTap);
#endif
#if PLATFORM(IOS_FAMILY)
    setFasterClicksEnabled(DEFAULT_VALUE_FOR_FasterClicksEnabled);
#endif
    setForceEnhancedSecurity(DEFAULT_VALUE_FOR_ForceEnhancedSecurity);
    setForceLockdownFontParserEnabled(DEFAULT_VALUE_FOR_ForceLockdownFontParserEnabled);
#if PLATFORM(IOS_FAMILY)
    setForceAlwaysUserScalable(DEFAULT_VALUE_FOR_ForceAlwaysUserScalable);
#endif
    setEnhancedSecurityForceDisabled(DEFAULT_VALUE_FOR_EnhancedSecurityForceDisabled);
#if ENABLE(FORM_CONTROL_REFRESH)
    setFormControlRefreshEnabled(DEFAULT_VALUE_FOR_FormControlRefreshEnabled);
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    setIFrameResourceMonitoringTestingSettingsEnabled(DEFAULT_VALUE_FOR_IFrameResourceMonitoringTestingSettingsEnabled);
#endif
#if ENABLE(CONTENT_EXTENSIONS)
    setIFrameResourceMonitoringEnabled(DEFAULT_VALUE_FOR_IFrameResourceMonitoringEnabled);
#endif
#if ENABLE(FULLSCREEN_API)
    setFullScreenKeyboardLock(DEFAULT_VALUE_FOR_FullScreenKeyboardLock);
#endif
#if PLATFORM(VISION)
    setFullscreenSceneAspectRatioLockingEnabled(DEFAULT_VALUE_FOR_FullscreenSceneAspectRatioLockingEnabled);
#endif
#if PLATFORM(VISION)
    setFullscreenSceneDimmingEnabled(DEFAULT_VALUE_FOR_FullscreenSceneDimmingEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setCaptureAudioInGPUProcessEnabled(DEFAULT_VALUE_FOR_CaptureAudioInGPUProcessEnabled);
#endif
#if ENABLE(GPU_PROCESS)
    setBlockMediaLayerRehostingInWebContentProcess(DEFAULT_VALUE_FOR_BlockMediaLayerRehostingInWebContentProcess);
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY)
    setManageCaptureStatusBarInGPUProcessEnabled(DEFAULT_VALUE_FOR_ManageCaptureStatusBarInGPUProcessEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setCaptureVideoInGPUProcessEnabled(DEFAULT_VALUE_FOR_CaptureVideoInGPUProcessEnabled);
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
    setUseGPUProcessForWebGLEnabled(DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled);
#endif
    setAcceleratedDrawingEnabled(DEFAULT_VALUE_FOR_AcceleratedDrawingEnabled);
#if PLATFORM(GTK) || ENABLE(WPE_PLATFORM)
    setHardwareAccelerationEnabled(DEFAULT_VALUE_FOR_HardwareAccelerationEnabled);
#endif
#if ENABLE(HORIZONTAL_BANNER_VIEW_OVERLAYS)
    setHorizontalBannerViewOverlaysEnabled(DEFAULT_VALUE_FOR_HorizontalBannerViewOverlaysEnabled);
#endif
#if HAVE(MATERIAL_HOSTING)
    setHostedBlurMaterialInMediaControlsEnabled(DEFAULT_VALUE_FOR_HostedBlurMaterialInMediaControlsEnabled);
#endif
    setIOSurfaceLosslessCompressionEnabled(DEFAULT_VALUE_FOR_IOSurfaceLosslessCompressionEnabled);
#if ENABLE(IPC_TESTING_API)
    setIPCTestingAPIEnabled(DEFAULT_VALUE_FOR_IPCTestingAPIEnabled);
#endif
#if ENABLE(IPC_TESTING_API)
    setIgnoreInvalidMessageWhenIPCTestingAPIEnabled(DEFAULT_VALUE_FOR_IgnoreInvalidMessageWhenIPCTestingAPIEnabled);
#endif
    setIgnoreIframeEmbeddingProtectionsEnabled(DEFAULT_VALUE_FOR_IgnoreIframeEmbeddingProtectionsEnabled);
#if ENABLE(IMAGE_ANALYSIS)
    setImageAnalysisDuringFindInPageEnabled(DEFAULT_VALUE_FOR_ImageAnalysisDuringFindInPageEnabled);
#endif
#if ENABLE(SERVICE_CONTROLS)
    setImageControlsEnabled(DEFAULT_VALUE_FOR_ImageControlsEnabled);
#endif
#if ENABLE(INCLUDE_IGNORED_IN_CORE_AX_TREE)
    setIncludeIgnoredInCoreAXTree(DEFAULT_VALUE_FOR_IncludeIgnoredInCoreAXTree);
#endif
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
    setInteractionRegionsEnabled(DEFAULT_VALUE_FOR_InteractionRegionsEnabled);
#endif
#if PLATFORM(IOS_FAMILY)
    setKeyboardDismissalGestureEnabled(DEFAULT_VALUE_FOR_KeyboardDismissalGestureEnabled);
#endif
    setLayerBasedSVGEngineForceLayerCreationEnabled(DEFAULT_VALUE_FOR_LayerBasedSVGEngineForceLayerCreationEnabled);
    setLayerBasedSVGEngineEnabled(DEFAULT_VALUE_FOR_LayerBasedSVGEngineEnabled);
#if ENABLE(WEBKIT_OVERFLOW_SCROLLING_CSS_PROPERTY)
    setLegacyOverflowScrollingTouchEnabled(DEFAULT_VALUE_FOR_LegacyOverflowScrollingTouchEnabled);
#endif
    setLegacyLineLayoutVisualCoverageEnabled(DEFAULT_VALUE_FOR_LegacyLineLayoutVisualCoverageEnabled);
#if ENABLE(MEDIA_STREAM)
    setMediaCaptureRequiresSecureConnection(DEFAULT_VALUE_FOR_MediaCaptureRequiresSecureConnection);
#endif
#if ENABLE(LINEAR_MEDIA_PLAYER)
    setLinearMediaPlayerEnabled(DEFAULT_VALUE_FOR_LinearMediaPlayerEnabled);
#endif
    setLinkSanitizerEnabled(DEFAULT_VALUE_FOR_LinkSanitizerEnabled);
    setLocalFileContentSniffingEnabled(DEFAULT_VALUE_FOR_LocalFileContentSniffingEnabled);
    setLocalNetworkAccessEnabled(DEFAULT_VALUE_FOR_LocalNetworkAccessEnabled);
    setLogsPageMessagesToSystemConsoleEnabled(DEFAULT_VALUE_FOR_LogsPageMessagesToSystemConsoleEnabled);
    setCoreMathMLEnabled(DEFAULT_VALUE_FOR_CoreMathMLEnabled);
#if PLATFORM(VISION) && ENABLE(MODEL_PROCESS)
    setModelNoPortalAttributeEnabled(DEFAULT_VALUE_FOR_ModelNoPortalAttributeEnabled);
#endif
    setMomentumScrollingAnimatorEnabled(DEFAULT_VALUE_FOR_MomentumScrollingAnimatorEnabled);
#if ENABLE(TOUCH_EVENTS) || ENABLE(TOUCH_EVENT_REGIONS)
    setMouseEventsSimulationEnabled(DEFAULT_VALUE_FOR_MouseEventsSimulationEnabled);
#endif
#if ENABLE(MEDIA_STREAM)
    setMuteCameraOnMicrophoneInterruptionEnabled(DEFAULT_VALUE_FOR_MuteCameraOnMicrophoneInterruptionEnabled);
#endif
    setNavigatorUserAgentDataJavaScriptAPIEnabled(DEFAULT_VALUE_FOR_NavigatorUserAgentDataJavaScriptAPIEnabled);
#if ENABLE(APP_BOUND_DOMAINS)
    setNeedsInAppBrowserPrivacyQuirks(DEFAULT_VALUE_FOR_NeedsInAppBrowserPrivacyQuirks);
#endif
#if ENABLE(NOTIFICATION_EVENT)
    setNotificationEventEnabled(DEFAULT_VALUE_FOR_NotificationEventEnabled);
#endif
    setAccessibilityThreadHitTestingEnabled(DEFAULT_VALUE_FOR_AccessibilityThreadHitTestingEnabled);
    setEnableOpaqueLoadingForMedia(DEFAULT_VALUE_FOR_EnableOpaqueLoadingForMedia);
#if ENABLE(WEB_AUTHN)
    setDigitalCredentialsOpenID4VPEnabled(DEFAULT_VALUE_FOR_DigitalCredentialsOpenID4VPEnabled);
#endif
#if ENABLE(DEVELOPER_MODE) && USE(OPENXR)
    setOpenXRDMABufRelaxedForTesting(DEFAULT_VALUE_FOR_OpenXRDMABufRelaxedForTesting);
#endif
    setOpportunisticSweepingAndGarbageCollectionEnabled(DEFAULT_VALUE_FOR_OpportunisticSweepingAndGarbageCollectionEnabled);
    setPageVisibilityBasedProcessSuppressionEnabled(DEFAULT_VALUE_FOR_PageVisibilityBasedProcessSuppressionEnabled);
#if HAVE(PHOTOS_UI)
    setPhotoPickerPrefersOriginalImageFormat(DEFAULT_VALUE_FOR_PhotoPickerPrefersOriginalImageFormat);
#endif
#if HAVE(PIP_SKIP_PREROLL)
    setPictureInPicturePlaybackStateEnabled(DEFAULT_VALUE_FOR_PictureInPicturePlaybackStateEnabled);
#endif
#if ENABLE(POINTER_LOCK)
    setPointerLockEnabled(DEFAULT_VALUE_FOR_PointerLockEnabled);
#endif
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
    setPreferSpatialAudioExperience(DEFAULT_VALUE_FOR_PreferSpatialAudioExperience);
#endif
    setLegacyPluginQuirkForMailSignaturesEnabled(DEFAULT_VALUE_FOR_LegacyPluginQuirkForMailSignaturesEnabled);
    setRTCEncodedStreamsQuirkEnabled(DEFAULT_VALUE_FOR_RTCEncodedStreamsQuirkEnabled);
    setRemoteMediaSessionManagerEnabled(DEFAULT_VALUE_FOR_RemoteMediaSessionManagerEnabled);
#if ENABLE(IMAGE_ANALYSIS)
    setRemoveBackgroundEnabled(DEFAULT_VALUE_FOR_RemoveBackgroundEnabled);
#endif
    setLoginStatusAPIRequiresWebAuthnEnabled(DEFAULT_VALUE_FOR_LoginStatusAPIRequiresWebAuthnEnabled);
#if ENABLE(MEDIA_STREAM)
    setSpeakerSelectionRequiresUserGesture(DEFAULT_VALUE_FOR_SpeakerSelectionRequiresUserGesture);
#endif
#if ENABLE(MEDIA_STREAM)
    setGetUserMediaRequiresFocus(DEFAULT_VALUE_FOR_GetUserMediaRequiresFocus);
#endif
    setResourceLoadSchedulingEnabled(DEFAULT_VALUE_FOR_ResourceLoadSchedulingEnabled);
#if ENABLE(RESOURCE_USAGE)
    setResourceUsageOverlayVisible(DEFAULT_VALUE_FOR_ResourceUsageOverlayVisible);
#endif
    setRespondToThermalPressureAggressively(DEFAULT_VALUE_FOR_RespondToThermalPressureAggressively);
    setIsSameSiteStrictEnforcementEnabled(DEFAULT_VALUE_FOR_IsSameSiteStrictEnforcementEnabled);
#if ENABLE(SCREEN_TIME)
    setScreenTimeEnabled(DEFAULT_VALUE_FOR_ScreenTimeEnabled);
#endif
    setScriptTrackingPrivacyLoggingEnabled(DEFAULT_VALUE_FOR_ScriptTrackingPrivacyLoggingEnabled);
    setScriptTrackingPrivacyNetworkRequestBlockingEnabled(DEFAULT_VALUE_FOR_ScriptTrackingPrivacyNetworkRequestBlockingEnabled);
    setScriptTrackingPrivacyProtectionsEnabled(DEFAULT_VALUE_FOR_ScriptTrackingPrivacyProtectionsEnabled);
    setScrollingPerformanceTestingEnabled(DEFAULT_VALUE_FOR_ScrollingPerformanceTestingEnabled);
    setSecureContextChecksEnabled(DEFAULT_VALUE_FOR_SecureContextChecksEnabled);
#if PLATFORM(IOS_FAMILY)
    setSelectionHonorsOverflowScrolling(DEFAULT_VALUE_FOR_SelectionHonorsOverflowScrolling);
#endif
    setSiteIsolationSharedProcessEnabled(DEFAULT_VALUE_FOR_SiteIsolationSharedProcessEnabled);
    setShowFrameProcessBordersEnabled(DEFAULT_VALUE_FOR_ShowFrameProcessBordersEnabled);
    setSiteIsolationEnabled(DEFAULT_VALUE_FOR_SiteIsolationEnabled);
    setSlowFrameIndicatorVisible(DEFAULT_VALUE_FOR_SlowFrameIndicatorVisible);
    setStorageAccessAPIPerPageScopeEnabled(DEFAULT_VALUE_FOR_StorageAccessAPIPerPageScopeEnabled);
#if ENABLE(SYSTEM_TEXT_EXTRACTION)
    setSystemTextExtractionEnabled(DEFAULT_VALUE_FOR_SystemTextExtractionEnabled);
#endif
    setShouldTakeNearSuspendedAssertions(DEFAULT_VALUE_FOR_ShouldTakeNearSuspendedAssertions);
#if ENABLE(WRITING_TOOLS)
    setTextAnimationsEnabled(DEFAULT_VALUE_FOR_TextAnimationsEnabled);
#endif
#if ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
    setTextEffectsEnabled(DEFAULT_VALUE_FOR_TextEffectsEnabled);
#endif
    setTextExtractionDebugUIEnabled(DEFAULT_VALUE_FOR_TextExtractionDebugUIEnabled);
    setTextExtractionFilterEnabled(DEFAULT_VALUE_FOR_TextExtractionFilterEnabled);
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    setTextRecognitionInVideosEnabled(DEFAULT_VALUE_FOR_TextRecognitionInVideosEnabled);
#endif
#if ENABLE(THREADED_ANIMATIONS) && PLATFORM(IOS_FAMILY)
    setThreadedTimeBasedAnimationsAtHighFrameRateEnabled(DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsAtHighFrameRateEnabled);
#endif
    setTiledScrollingIndicatorVisible(DEFAULT_VALUE_FOR_TiledScrollingIndicatorVisible);
    setTopContentInsetBackgroundCanChangeAfterScrolling(DEFAULT_VALUE_FOR_TopContentInsetBackgroundCanChangeAfterScrolling);
#if ENABLE(UNIFIED_PDF) && PLATFORM(IOS_FAMILY)
    setTwoUpPDFDisplayModeSupportEnabled(DEFAULT_VALUE_FOR_TwoUpPDFDisplayModeSupportEnabled);
#endif
#if ENABLE(UNIFIED_PDF)
    setTwoUpPDFTrailingPageLeftAlignmentEnabled(DEFAULT_VALUE_FOR_TwoUpPDFTrailingPageLeftAlignmentEnabled);
#endif
    setUndoManagerAPIEnabled(DEFAULT_VALUE_FOR_UndoManagerAPIEnabled);
#if ENABLE(DAMAGE_TRACKING)
    setUnifyDamagedRegions(DEFAULT_VALUE_FOR_UnifyDamagedRegions);
#endif
    setUpgradeKnownHostsToHTTPSEnabled(DEFAULT_VALUE_FOR_UpgradeKnownHostsToHTTPSEnabled);
#if HAVE(AVCAPTUREDEVICEROTATIONCOORDINATOR)
    setUseAVCaptureDeviceRotationCoordinatorAPI(DEFAULT_VALUE_FOR_UseAVCaptureDeviceRotationCoordinatorAPI);
#endif
    setUseIFCForSVGText(DEFAULT_VALUE_FOR_UseIFCForSVGText);
#if PLATFORM(GTK) || PLATFORM(WPE)
    setUseSkiaForComposition(DEFAULT_VALUE_FOR_UseSkiaForComposition);
#endif
    setUseUIProcessForBackForwardItemLoading(DEFAULT_VALUE_FOR_UseUIProcessForBackForwardItemLoading);
    setUserGesturePromisePropagationEnabled(DEFAULT_VALUE_FOR_UserGesturePromisePropagationEnabled);
    setServiceWorkersUserGestureEnabled(DEFAULT_VALUE_FOR_ServiceWorkersUserGestureEnabled);
#if ENABLE(IMAGE_ANALYSIS)
    setVisualTranslationEnabled(DEFAULT_VALUE_FOR_VisualTranslationEnabled);
#endif
#if PLATFORM(IOS_FAMILY)
    setVisuallyContiguousBidiTextSelectionEnabled(DEFAULT_VALUE_FOR_VisuallyContiguousBidiTextSelectionEnabled);
#endif
    setWebAPIStatisticsEnabled(DEFAULT_VALUE_FOR_WebAPIStatisticsEnabled);
    setWebAPIsInShadowRealmEnabled(DEFAULT_VALUE_FOR_WebAPIsInShadowRealmEnabled);
#if ENABLE(WEB_ARCHIVE)
    setWebArchiveTestingModeEnabled(DEFAULT_VALUE_FOR_WebArchiveTestingModeEnabled);
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_ASK_TO)
    setWebContentRestrictionsAskToEnabled(DEFAULT_VALUE_FOR_WebContentRestrictionsAskToEnabled);
#endif
    setWebInspectorEngineeringSettingsAllowed(DEFAULT_VALUE_FOR_WebInspectorEngineeringSettingsAllowed);
    setWebRTCAudioLatencyAdaptationEnabled(DEFAULT_VALUE_FOR_WebRTCAudioLatencyAdaptationEnabled);
#if ENABLE(WEB_RTC)
    setWebRTCDTMFEnabled(DEFAULT_VALUE_FOR_WebRTCDTMFEnabled);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCH264HardwareEncoderEnabled(DEFAULT_VALUE_FOR_WebRTCH264HardwareEncoderEnabled);
#endif
    setWebRTCMediaPipelineAdditionalLoggingEnabled(DEFAULT_VALUE_FOR_WebRTCMediaPipelineAdditionalLoggingEnabled);
#if ENABLE(WEB_RTC)
    setWebRTCRemoteVideoFrameEnabled(DEFAULT_VALUE_FOR_WebRTCRemoteVideoFrameEnabled);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCSocketsProxyingEnabled(DEFAULT_VALUE_FOR_WebRTCSocketsProxyingEnabled);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCSocketsServiceClassEnabled(DEFAULT_VALUE_FOR_WebRTCSocketsServiceClassEnabled);
#endif
#if ENABLE(WEB_RTC)
    setWebRTCVP9Profile0CodecEnabled(DEFAULT_VALUE_FOR_WebRTCVP9Profile0CodecEnabled);
#endif
#if ENABLE(WEB_RTC) && PLATFORM(COCOA)
    setWebRTCInterfaceMonitoringViaNWEnabled(DEFAULT_VALUE_FOR_WebRTCInterfaceMonitoringViaNWEnabled);
#endif
#if ENABLE(WIRELESS_PLAYBACK_MEDIA_PLAYER)
    setWirelessPlaybackMediaPlayerEnabled(DEFAULT_VALUE_FOR_WirelessPlaybackMediaPlayerEnabled);
#endif
#if PLATFORM(COCOA)
    setWriteRichTextDataWhenCopyingOrDragging(DEFAULT_VALUE_FOR_WriteRichTextDataWhenCopyingOrDragging);
#endif
#if ENABLE(XSLT)
    setXSLTEnabled(DEFAULT_VALUE_FOR_XSLTEnabled);
#endif
    setIsARIANotifyEnabled(DEFAULT_VALUE_FOR_IsARIANotifyEnabled);
    setRequestStorageAccessThrowsExceptionUntilReload(DEFAULT_VALUE_FOR_RequestStorageAccessThrowsExceptionUntilReload);
}

void WebPreferences::disableRichJavaScriptFeatures()
{
    UpdateBatch batch(*this);
    setWebSocketEnabled(false);
#if ENABLE(WEB_AUDIO)
    setWebAudioEnabled(false);
#endif
#if ENABLE(APPLE_PAY)
    setApplePayEnabled(false);
#endif
#if ENABLE(DEVICE_ORIENTATION)
    setDeviceOrientationEventEnabled(false);
#endif
#if ENABLE(DEVICE_ORIENTATION)
    setDeviceOrientationPermissionAPIEnabled(false);
#endif
    setAppBadgeEnabled(false);
    setBroadcastChannelEnabled(false);
    setCacheAPIEnabled(false);
    setContactPickerAPIEnabled(false);
    setCookieStoreManagerEnabled(false);
    setCookieStoreAPIEnabled(false);
#if ENABLE(WEB_AUTHN)
    setDigitalCredentialsEnabled(false);
#endif
    setBackgroundFetchAPIEnabled(false);
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    setMediaSessionCoordinatorEnabled(false);
#endif
#if ENABLE(GAMEPAD)
    setGamepadsEnabled(false);
#endif
    setGeolocationAPIEnabled(false);
    setIndexedDBAPIEnabled(false);
#if ENABLE(MEDIA_SOURCE)
    setManagedMediaSourceEnabled(false);
#endif
#if ENABLE(MEDIA_RECORDER)
    setMediaRecorderEnabled(false);
#endif
#if ENABLE(NOTIFICATION_EVENT)
    setNotificationEventEnabled(false);
#endif
#if ENABLE(NOTIFICATIONS)
    setNotificationsEnabled(false);
#endif
    setPermissionsAPIEnabled(false);
    setPushAPIEnabled(false);
    setScreenOrientationAPIEnabled(false);
    setServiceWorkerNavigationPreloadEnabled(false);
    setServiceWorkersEnabled(false);
    setShapeDetection(false);
    setSharedWorkerEnabled(false);
    setSpeculationRulesPrefetchEnabled(false);
    setSpeechRecognitionEnabled(false);
    setSpeechSynthesisAPIEnabled(false);
#if ENABLE(WEB_AUTHN)
    setWebAuthenticationEnabled(false);
#endif
    setWebLocksAPIEnabled(false);
    setWebShareEnabled(false);
#if ENABLE(WEB_CODECS)
    setWebCodecsVideoEnabled(false);
#endif
    setWebGLEnabled(false);
    setWebGPUEnabled(false);
#if ENABLE(WEB_RTC)
    setPeerConnectionEnabled(false);
#endif
    setWebTransportEnabled(false);
#if ENABLE(WEBXR)
    setWebXREnabled(false);
#endif
}

void WebPreferences::disableMediaPlaybackRelatedFeatures()
{
    UpdateBatch batch(*this);
#if ENABLE(WEB_AUDIO)
    setWebAudioEnabled(false);
#endif
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS)
    setMediaControlsContextMenusEnabled(false);
#endif
#if ENABLE(ENCRYPTED_MEDIA)
    setEncryptedMediaAPIEnabled(false);
#endif
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
    setLegacyEncryptedMediaAPIEnabled(false);
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
    setMediaSessionCoordinatorEnabled(false);
#endif
#if ENABLE(GPU_PROCESS)
    setUseGPUProcessForMediaEnabled(false);
#endif
#if ENABLE(MEDIA_SOURCE)
    setManagedMediaSourceEnabled(false);
#endif
    setMediaPlaybackEnabled(false);
    setMediaSourceEnabled(false);
#if ENABLE(MEDIA_RECORDER)
    setMediaRecorderEnabled(false);
#endif
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
    setMediaSourceInWorkerEnabled(false);
#endif
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
    setTextRecognitionInVideosEnabled(false);
#endif
#if ENABLE(WEB_CODECS)
    setWebCodecsVideoEnabled(false);
#endif
#if ENABLE(WEB_RTC)
    setPeerConnectionEnabled(false);
#endif
}

}
