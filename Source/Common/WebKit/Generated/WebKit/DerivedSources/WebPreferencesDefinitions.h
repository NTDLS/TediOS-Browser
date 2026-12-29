/*
 * THIS FILE WAS AUTOMATICALLY GENERATED, DO NOT EDIT.
 *
 * Copyright (C) 2017 Apple Inc. All rights reserved.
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

#pragma once

#include "WebPreferencesDefaultValues.h"

#define DEFAULT_VALUE_FOR_MathFontFamily ""_str
#if PLATFORM(IOS_FAMILY) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_JavaScriptCanOpenWindowsAutomatically std::false_type{}
#else
#define DEFAULT_VALUE_FOR_JavaScriptCanOpenWindowsAutomatically std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_JavaScriptMarkupEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_AcceleratedCompositingEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AcceleratedCompositingForFixedPositionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AcceleratedCompositingForFixedPositionEnabled std::false_type{}
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_WirelessPlaybackTargetAPIEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_WirelessPlaybackTargetAPIEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_JavaScriptRuntimeFlags 0
#define DEFAULT_VALUE_FOR_LargeImageAsyncDecodingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LayoutFallbackWidth 980
#define DEFAULT_VALUE_FOR_WindowFocusRestricted std::true_type{}
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_WebSocketEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_WebSocketEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_AggressiveTileRetentionEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_AllowContentSecurityPolicySourceStarToMatchAnyProtocol std::false_type{}
#define DEFAULT_VALUE_FOR_AllowFileAccessFromFileURLs std::false_type{}
#if PLATFORM(WATCHOS) || ENABLE(FLEXIBLE_VIEW_SCALE_FACTOR)
#define DEFAULT_VALUE_FOR_LayoutViewportHeightExpansionFactor 1
#else
#define DEFAULT_VALUE_FOR_LayoutViewportHeightExpansionFactor 0
#endif
#define DEFAULT_VALUE_FOR_AllowMultiElementImplicitSubmission std::false_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_InvisibleAutoplayNotPermitted std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InvisibleAutoplayNotPermitted std::false_type{}
#endif
#if ENABLE(SERVER_PRECONNECT)
#define DEFAULT_VALUE_FOR_LinkPreconnect std::true_type{}
#else
#define DEFAULT_VALUE_FOR_LinkPreconnect std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_AllowTestOnlyIPC std::false_type{}
#define DEFAULT_VALUE_FOR_AllowTestOnlyMockContentFilterIPC std::false_type{}
#define DEFAULT_VALUE_FOR_AllowTestOnlyOriginAccessAllowListIPC std::false_type{}
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_InterruptVideoOnPageVisibilityChangeEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InterruptVideoOnPageVisibilityChangeEnabled std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_InterruptAudioOnPageVisibilityChangeEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InterruptAudioOnPageVisibilityChangeEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_LinkPreloadEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LoadDeferringEnabled std::true_type{}
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
#define DEFAULT_VALUE_FOR_AllowsAirPlayForMediaPlayback std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AllowsInlineMediaPlayback std::false_type{}
#else
#define DEFAULT_VALUE_FOR_AllowsInlineMediaPlayback std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AllowsInlineMediaPlaybackAfterFullscreen std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AllowsInlineMediaPlaybackAfterFullscreen std::false_type{}
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback std::false_type{}
#elif PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback std::false_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_AlternateFullScreenControlDesignEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AlternateFullScreenControlDesignEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_WebSecurityEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_InteractionRegionMinimumCornerRadius 8
#define DEFAULT_VALUE_FOR_InteractionRegionInlinePadding 4
#if ENABLE(WEB_AUDIO)
#define DEFAULT_VALUE_FOR_WebAudioEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_AnimatedImageAsyncDecodingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_InspectorWindowFrame ""_str
#define DEFAULT_VALUE_FOR_WantsBalancedSetDefersLoadingBehavior std::false_type{}
#if PLATFORM(COCOA) || PLATFORM(WIN)
#define DEFAULT_VALUE_FOR_InspectorSupportsShowingCertificate std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InspectorSupportsShowingCertificate std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_InspectorStartsAttached std::true_type{}
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_AppleMailPaginationQuirkEnabled WebKit::defaultAppleMailPaginationQuirkEnabled()
#else
#define DEFAULT_VALUE_FOR_AppleMailPaginationQuirkEnabled std::false_type{}
#endif
#if ENABLE(APPLE_PAY)
#define DEFAULT_VALUE_FOR_ApplePayCapabilityDisclosureAllowed std::true_type{}
#endif
#if ENABLE(APPLE_PAY)
#if ENABLE(APPLE_PAY_REMOTE_UI)
#define DEFAULT_VALUE_FOR_ApplePayEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ApplePayEnabled std::false_type{}
#endif
#endif
#if PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_InspectorMaximumResourcesContentSize 50
#else
#define DEFAULT_VALUE_FOR_InspectorMaximumResourcesContentSize 200
#endif
#define DEFAULT_VALUE_FOR_InspectorAttachmentSide 0
#define DEFAULT_VALUE_FOR_InspectorAttachedWidth 750
#define DEFAULT_VALUE_FOR_InspectorAttachedHeight 500
#define DEFAULT_VALUE_FOR_AsynchronousSpellCheckingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LoadsImagesAutomatically std::true_type{}
#define DEFAULT_VALUE_FOR_LongRunningMediaCaptureStreamRepromptIntervalInHours 24
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom std::true_type{}
#elif PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom std::false_type{}
#else
#define DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_LowPowerVideoAudioBufferSizeEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_AuthorAndUserStylesEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_VisualViewportEnabled std::true_type{}
#if ENABLE(MEDIA_SOURCE)
#define DEFAULT_VALUE_FOR_ManagedMediaSourceHighThreshold 30
#endif
#define DEFAULT_VALUE_FOR_AutomaticallyForceEnableScrollingIfNeededToRevealUI std::true_type{}
#define DEFAULT_VALUE_FOR_VisibleDebugOverlayRegions 0
#if ENABLE(MEDIA_SOURCE)
#define DEFAULT_VALUE_FOR_ManagedMediaSourceLowThreshold 10
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_VideoQualityIncludesDisplayCompositingEnabled std::false_type{}
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_VideoPresentationModeAPIEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_VideoPresentationModeAPIEnabled std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_BackspaceKeyNavigationEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_BackspaceKeyNavigationEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_InlineMediaPlaybackRequiresPlaysInlineAttribute std::false_type{}
#if ENABLE(MATHML)
#define DEFAULT_VALUE_FOR_MathMLEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_MaxParseDuration -1
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_VideoPresentationManagerEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_VideoPresentationManagerEnabled std::false_type{}
#endif
#if ENABLE(FULLSCREEN_API)
#define DEFAULT_VALUE_FOR_VideoFullscreenRequiresElementFullscreen defaultVideoFullscreenRequiresElementFullscreen()
#endif
#define DEFAULT_VALUE_FOR_MediaAudioCodecIDsAllowedInLockdownMode "aac ,zaac,qaac,caac,.mp3,mp4a"_str
#define DEFAULT_VALUE_FOR_IncrementalRenderingSuppressionTimeout 5
#if ENABLE(VP9)
#define DEFAULT_VALUE_FOR_VP9DecoderEnabled std::true_type{}
#endif
#if HAVE(INCREMENTAL_PDF_APIS)
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_IncrementalPDFLoadingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_IncrementalPDFLoadingEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_IncompleteImageBorderEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_MediaCapabilitiesEnabled std::true_type{}
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes defaultInactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes()
#endif
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptIntervalInMinutes 10
#endif
#define DEFAULT_VALUE_FOR_MediaCaptionFormatTypesAllowedInLockdownMode "c608,wvtt"_str
#define DEFAULT_VALUE_FOR_MediaCodecTypesAllowedInLockdownMode "mp4a.40,avc1"_str
#define DEFAULT_VALUE_FOR_MediaContainerTypesAllowedInLockdownMode "video/mp4,audio/mp4,video/x-m4v,audio/x-m4a,audio/mp3,application/x-mpegURL,application/vnd.apple.mpegURL,video/mp2t,video/iso.segment,audio/aac,audio/mpeg,audio/ac3,audio/eac3,video/mpeg2,text/vtt"_str
#define DEFAULT_VALUE_FOR_MediaContentTypesRequiringHardwareSupport ""_str
#if ENABLE(MEDIA_CONTROLS_CONTEXT_MENUS)
#define DEFAULT_VALUE_FOR_MediaControlsContextMenusEnabled std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_MediaControlsScaleWithPageZoom std::false_type{}
#else
#define DEFAULT_VALUE_FOR_MediaControlsScaleWithPageZoom std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_MediaDataLoadsAutomatically std::false_type{}
#else
#define DEFAULT_VALUE_FOR_MediaDataLoadsAutomatically std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_MediaPreferredFullscreenWidth 960
#define DEFAULT_VALUE_FOR_MediaPreloadingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_MediaUserGestureInheritsFromDocument std::false_type{}
#define DEFAULT_VALUE_FOR_MediaVideoCodecIDsAllowedInLockdownMode "avc1,zavc,qavc,cavc"_str
#define DEFAULT_VALUE_FOR_MinimumFontSize 0
#define DEFAULT_VALUE_FOR_MinimumLogicalFontSize 9
#if ENABLE(TEXT_AUTOSIZING)
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_MinimumZoomFontSize 30
#else
#define DEFAULT_VALUE_FOR_MinimumZoomFontSize 15
#endif
#endif
#define DEFAULT_VALUE_FOR_MockCaptureDevicesPromptEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_MockScrollbarsControllerEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_MockScrollbarsEnabled std::false_type{}
#if PLATFORM(COCOA) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_HiddenPageCSSAnimationSuspensionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_HiddenPageCSSAnimationSuspensionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_NavigatorWebDriverActivePolicy static_cast<uint32_t>(WebCore::NavigatorWebDriverActivePolicy::Auto)
#define DEFAULT_VALUE_FOR_NeedsAdobeFrameReloadingQuirk std::false_type{}
#define DEFAULT_VALUE_FOR_NeedsFrameNameFallbackToIdQuirk std::false_type{}
#define DEFAULT_VALUE_FOR_NeedsKeyboardEventDisambiguationQuirks std::false_type{}
#if PLATFORM(COCOA)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PDFPluginEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_PDFPluginEnabled std::true_type{}
#endif
#endif
#if PLATFORM(COCOA)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PDFPluginHUDEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_PDFPluginHUDEnabled std::true_type{}
#endif
#endif
#if ENABLE(PDF_PAGE_NUMBER_INDICATOR)
#define DEFAULT_VALUE_FOR_PDFPluginPageNumberIndicatorEnabled std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PassiveTouchListenersAsDefaultOnDocument WebKit::defaultPassiveTouchListenersAsDefaultOnDocument()
#else
#define DEFAULT_VALUE_FOR_PassiveTouchListenersAsDefaultOnDocument std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_PasswordEchoDuration 2
#if PLATFORM(IOS_FAMILY) && !PLATFORM(MACCATALYST)
#define DEFAULT_VALUE_FOR_PasswordEchoEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PasswordEchoEnabled std::false_type{}
#endif
#if PLATFORM(COCOA) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PictographFontFamily "AppleColorEmoji"_str
#elif PLATFORM(COCOA) && !PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PictographFontFamily "Apple Color Emoji"_str
#else
#define DEFAULT_VALUE_FOR_PictographFontFamily "Times"_str
#endif
#if ENABLE(PICTURE_IN_PICTURE_API)
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_PictureInPictureAPIEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_PictureInPictureAPIEnabled std::true_type{}
#endif
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_PitchCorrectionAlgorithm static_cast<uint32_t>(WebCore::MediaPlayerEnums::PitchCorrectionAlgorithm::BestForSpeech)
#else
#define DEFAULT_VALUE_FOR_PitchCorrectionAlgorithm static_cast<uint32_t>(WebCore::MediaPlayerEnums::PitchCorrectionAlgorithm::BestAllAround)
#endif
#define DEFAULT_VALUE_FOR_PunchOutWhiteBackgroundsInDarkMode std::false_type{}
#if ENABLE(REQUIRES_PAGE_VISIBILITY_FOR_NOW_PLAYING)
#define DEFAULT_VALUE_FOR_RequiresPageVisibilityForVideoToBeNowPlaying defaultRequiresPageVisibilityForVideoToBeNowPlaying()
#endif
#define DEFAULT_VALUE_FOR_RequiresPageVisibilityToPlayAudio std::false_type{}
#if USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_GStreamerEnabled std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_RequiresUserGestureForAudioPlayback std::true_type{}
#else
#define DEFAULT_VALUE_FOR_RequiresUserGestureForAudioPlayback std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_RequiresUserGestureForMediaPlayback std::false_type{}
#define DEFAULT_VALUE_FOR_RequiresUserGestureForVideoPlayback std::false_type{}
#define DEFAULT_VALUE_FOR_RequiresUserGestureToLoadVideo std::false_type{}
#if HAVE(RUBBER_BANDING)
#define DEFAULT_VALUE_FOR_RubberBandingForSubScrollableRegionsEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_ForceWebGLUsesLowPower std::false_type{}
#define DEFAULT_VALUE_FOR_SampledPageTopColorMaxDifference 0
#define DEFAULT_VALUE_FOR_SampledPageTopColorMinHeight 0
#define DEFAULT_VALUE_FOR_ForceCompositingMode std::false_type{}
#define DEFAULT_VALUE_FOR_SansSerifFontFamily "Helvetica"_str
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_FixedFontFamily "Courier"_str
#else
#define DEFAULT_VALUE_FOR_FixedFontFamily "Courier New"_str
#endif
#define DEFAULT_VALUE_FOR_SelectTrailingWhitespaceEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SerifFontFamily "Times"_str
#if ENABLE(SERVICE_CONTROLS)
#define DEFAULT_VALUE_FOR_ServiceControlsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_UsesSingleWebProcess std::false_type{}
#define DEFAULT_VALUE_FOR_ServiceWorkerEntitlementDisabledForTesting std::false_type{}
#define DEFAULT_VALUE_FOR_ShouldAllowUserInstalledFonts std::true_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_FantasyFontFamily "Papyrus"_str
#else
#define DEFAULT_VALUE_FOR_FantasyFontFamily "Impact"_str
#endif
#define DEFAULT_VALUE_FOR_ShouldConvertInvalidURLsToBlank std::true_type{}
#define DEFAULT_VALUE_FOR_ShouldConvertPositionStyleOnCopy std::false_type{}
#define DEFAULT_VALUE_FOR_UsesEncodingDetector std::false_type{}
#if HAVE(APP_SSO)
#define DEFAULT_VALUE_FOR_ExtensibleSSOEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_ShouldDecidePolicyBeforeLoadingQuickLookPreview std::false_type{}
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_ShouldDisplayCaptions std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_UsesBackForwardCache std::true_type{}
#define DEFAULT_VALUE_FOR_UserInterfaceDirectionPolicy UserInterfaceDirectionPolicy::Content
#define DEFAULT_VALUE_FOR_CaretBrowsingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_UseSystemAppearance std::false_type{}
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_ShouldDisplaySubtitles std::false_type{}
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_ShouldDisplayTextDescriptions std::false_type{}
#endif
#if ENABLE(TEXT_AUTOSIZING)
#define DEFAULT_VALUE_FOR_ShouldEnableTextAutosizingBoost std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShouldIgnoreMetaViewport std::false_type{}
#define DEFAULT_VALUE_FOR_ColorFilterEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_UsePreHTML5ParserQuirks std::false_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_ShouldPrintBackgrounds WebKit::defaultShouldPrintBackgrounds()
#elif PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_ShouldPrintBackgrounds std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ShouldPrintBackgrounds std::false_type{}
#endif
#if PLATFORM(IOS_FAMILY) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_ShouldRespectImageOrientation std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ShouldRespectImageOrientation std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShouldRestrictBaseURLSchemes std::false_type{}
#define DEFAULT_VALUE_FOR_ShouldSuppressTextInputFromEditingDuringProvisionalNavigation std::false_type{}
#define DEFAULT_VALUE_FOR_ShouldUseServiceWorkerShortTimeout std::false_type{}
#define DEFAULT_VALUE_FOR_ShowsToolTipOverTruncatedText std::false_type{}
#if ENABLE(CONTENT_CHANGE_OBSERVER)
#define DEFAULT_VALUE_FOR_ContentChangeObserverEnabled defaultContentChangeObserverEnabled()
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ContentDispositionAttachmentSandboxEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ContentDispositionAttachmentSandboxEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShowsURLsInToolTipsEnabled std::false_type{}
#if ENABLE(CONTEXT_MENU_QR_CODE_DETECTION)
#define DEFAULT_VALUE_FOR_ContextMenuQRCodeDetectionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShrinksStandaloneImagesToFit std::true_type{}
#define DEFAULT_VALUE_FOR_SmartInsertDeleteEnabled std::true_type{}
#if ENABLE(MEDIA_SOURCE)
#if USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_SourceBufferChangeTypeEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_SourceBufferChangeTypeEnabled std::true_type{}
#endif
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_UseImageDocumentForSubframePDF std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseImageDocumentForSubframePDF std::false_type{}
#endif
#if ENABLE(ENCRYPTED_MEDIA)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_EncryptedMediaAPIEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_EncryptedMediaAPIEnabled std::true_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_SpatialNavigationEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_EnableInheritURIQueryComponent std::false_type{}
#if PLATFORM(COCOA) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_CursiveFontFamily "Snell Roundhand"_str
#elif PLATFORM(COCOA) && !PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_CursiveFontFamily "Apple Chancery"_str
#else
#define DEFAULT_VALUE_FOR_CursiveFontFamily "Comic Sans MS"_str
#endif
#define DEFAULT_VALUE_FOR_Standalone std::false_type{}
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_StandardFontFamily "system-ui"_str
#else
#define DEFAULT_VALUE_FOR_StandardFontFamily "Times"_str
#endif
#define DEFAULT_VALUE_FOR_SuppressesIncrementalRendering std::false_type{}
#define DEFAULT_VALUE_FOR_JavaScriptCanAccessClipboard std::false_type{}
#define DEFAULT_VALUE_FOR_DOMPasteAllowed std::false_type{}
#define DEFAULT_VALUE_FOR_EditableLinkBehavior WebCore::EditableLinkBehavior::NeverLive
#define DEFAULT_VALUE_FOR_SystemLayoutDirection TextDirection::LTR
#define DEFAULT_VALUE_FOR_DownloadAttributeEnabled std::true_type{}
#if ENABLE(DATA_DETECTION)
#define DEFAULT_VALUE_FOR_DataDetectorTypes static_cast<DataDetectorType>(0)
#endif
#define DEFAULT_VALUE_FOR_TreatsAnyTextCSSLinkAsStylesheet std::false_type{}
#define DEFAULT_VALUE_FOR_ThreadedScrollingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_DatabasesEnabled std::true_type{}
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_TextInteractionEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_TextInteractionEnabled std::true_type{}
#endif
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_TextInputClientSelectionUpdatesEnabled WebKit::defaultTextInputClientSelectionUpdatesEnabled()
#endif
#define DEFAULT_VALUE_FOR_DefaultFixedFontSize 13
#define DEFAULT_VALUE_FOR_DefaultFontSize 16
#define DEFAULT_VALUE_FOR_DefaultTextEncodingName PAL::defaultTextEncodingNameForSystemLanguage()
#if HAVE(UIINTELLIGENCESUPPORT_FRAMEWORK)
#define DEFAULT_VALUE_FOR_TextExtractionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_TextExtractionEnabled std::false_type{}
#endif
#if ENABLE(TEXT_AUTOSIZING)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_TextAutosizingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_TextAutosizingEnabled std::false_type{}
#endif
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_TextAreasAreResizable std::false_type{}
#else
#define DEFAULT_VALUE_FOR_TextAreasAreResizable std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_DeveloperExtrasEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_DeviceHeight 0
#if ENABLE(DEVICE_ORIENTATION)
#define DEFAULT_VALUE_FOR_DeviceOrientationEventEnabled std::true_type{}
#endif
#if ENABLE(DEVICE_ORIENTATION)
#define DEFAULT_VALUE_FOR_DeviceOrientationPermissionAPIEnabled defaultDeviceOrientationPermissionAPIEnabled()
#endif
#define DEFAULT_VALUE_FOR_DeviceWidth 0
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_TemporaryTileCohortRetentionEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_TemporaryTileCohortRetentionEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_TelephoneNumberParsingEnabled std::false_type{}
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_DisabledAdaptationsMetaTagEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DisabledAdaptationsMetaTagEnabled std::false_type{}
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_TabsToLinks std::true_type{}
#else
#define DEFAULT_VALUE_FOR_TabsToLinks std::false_type{}
#endif
#if USE(SYSTEM_PREVIEW)
#define DEFAULT_VALUE_FOR_SystemPreviewEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_TargetTextPseudoElementEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_OpenPseudoClassEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_SearchInputResultsAttributeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SelectShowPickerEnabled std::false_type{}
#if ENABLE(WEBKIT_MANAGED_LIVE_REGIONS)
#define DEFAULT_VALUE_FOR_IsAriaLiveRegionManagementEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_IsAriaLiveRegionManagementEnabled std::false_type{}
#endif
#if HAVE(AVEXPERIENCECONTROLLER)
#define DEFAULT_VALUE_FOR_AVExperienceControllerFullscreenEnabled std::true_type{}
#endif
#if USE(AVFOUNDATION)
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_AVFoundationEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_AVFoundationEnabled std::true_type{}
#endif
#endif
#if USE(CORE_IMAGE)
#define DEFAULT_VALUE_FOR_AcceleratedFiltersEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AccessHandleEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AccessHandleEnabled std::false_type{}
#endif
#if HAVE(UISCROLLVIEW_DECELERATION_TRACKING_BEHAVIOR)
#define DEFAULT_VALUE_FOR_ScrollViewAdaptiveDecelerationTrackingEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_DOMTestingAPIsEnabled std::false_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AllowMediaContentTypesRequiringHardwareSupportAsFallback std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AllowMediaContentTypesRequiringHardwareSupportAsFallback std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_AllowPrivacySensitiveOperationsInNonPersistentDataStores std::false_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AllowViewportShrinkToFitContent std::true_type{}
#endif
#if ENABLE(WEBGL)
#if ENABLE(WEBGL_IN_WORKERS)
#define DEFAULT_VALUE_FOR_AllowWebGLInWorkers std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AllowWebGLInWorkers std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled std::true_type{}
#elif PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled std::true_type{}
#elif PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled std::false_type{}
#endif
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AllowMultipleCommitLayerTreePending std::false_type{}
#else
#define DEFAULT_VALUE_FOR_AllowMultipleCommitLayerTreePending std::true_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ExposeSpeakersWithoutMicrophoneEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ExposeSpeakersWithoutMicrophoneEnabled std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ExposeSpeakersEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ExposeSpeakersEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_AllowTopNavigationToDataURLs std::false_type{}
#define DEFAULT_VALUE_FOR_AllowUniversalAccessFromFileURLs std::false_type{}
#if ENABLE(WEB_ARCHIVE)
#define DEFAULT_VALUE_FOR_AlwaysAllowLocalWebarchive std::false_type{}
#endif
#if ENABLE(VP9)
#if PLATFORM(IOS_FAMILY_SIMULATOR)
#define DEFAULT_VALUE_FOR_SWVPDecodersAlwaysEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SWVPDecodersAlwaysEnabled std::false_type{}
#endif
#endif
#if ENABLE(TOUCH_EVENT_REGIONS)
#if ENABLE(COORDINATED_TOUCH_EVENTS)
#define DEFAULT_VALUE_FOR_AlwaysUseTouchEventRegions std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AlwaysUseTouchEventRegions std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_AnimationTriggersEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_AppBadgeEnabled std::false_type{}
#if ENABLE(APP_HIGHLIGHTS)
#define DEFAULT_VALUE_FOR_AppHighlightsEnabled std::false_type{}
#endif
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_UseAppKitGestures defaultUseAppKitGestures()
#endif
#if USE(COORDINATED_GRAPHICS)
#define DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled std::true_type{}
#elif PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled std::false_type{}
#endif
#if USE(COORDINATED_GRAPHICS)
#define DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled std::true_type{}
#elif PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_AsyncStackTraceEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_UseAsyncUIKitInteractions WebKit::defaultUseAsyncUIKitInteractions()
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_AsyncClipboardAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AsyncClipboardAPIEnabled std::false_type{}
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
#define DEFAULT_VALUE_FOR_AttachmentElementEnabled std::false_type{}
#endif
#if ENABLE(ATTACHMENT_ELEMENT)
#define DEFAULT_VALUE_FOR_AttachmentWideLayoutEnabled std::false_type{}
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_ExtendedAudioDescriptionsEnabled std::true_type{}
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_AudioDescriptionsEnabled std::true_type{}
#endif
#if ENABLE(DOM_AUDIO_SESSION)
#define DEFAULT_VALUE_FOR_DOMAudioSessionEnabled std::true_type{}
#endif
#if ENABLE(DOM_AUDIO_SESSION)
#define DEFAULT_VALUE_FOR_DOMAudioSessionFullEnabled std::false_type{}
#endif
#if ENABLE(FLEXIBLE_VIEW_SCALE_FACTOR)
#define DEFAULT_VALUE_FOR_AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth std::false_type{}
#endif
#if PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_BackForwardCacheWithMediaEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_BeaconAPIEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_BidiContentAwarePasteEnabled WebKit::defaultBidiContentAwarePasteEnabled()
#else
#define DEFAULT_VALUE_FOR_BidiContentAwarePasteEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_BigIntMathMethodsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_BroadcastChannelEnabled std::true_type{}
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
#define DEFAULT_VALUE_FOR_BuiltInNotificationsEnabled defaultBuiltInNotificationsEnabled()
#endif
#define DEFAULT_VALUE_FOR_CSSInternalAutoBaseParsingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSS3DTransformBackfaceVisibilityInteroperabilityEnabled std::false_type{}
#if PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_CSSPickerPseudoElementEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_CSSPickerPseudoElementEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSCounterStyleAtRuleImageSymbolsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSFontFaceMetricOverrideDescriptorsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSFunctionAtRuleEnabled std::true_type{}
#if PLATFORM(COCOA) || USE(THEME_ADWAITA)
#define DEFAULT_VALUE_FOR_AccentColorEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AccentColorEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSAnchorPositioningEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSInputSecurityEnabled std::false_type{}
#if PLATFORM(WIN)
#define DEFAULT_VALUE_FOR_OverscrollBehaviorEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_OverscrollBehaviorEnabled std::true_type{}
#endif
#if ENABLE(EXPERIMENTAL_FEATURES)
#define DEFAULT_VALUE_FOR_CSSPaintingAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CSSPaintingAPIEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSRhythmicSizingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSRubyDisplayTypesInAuthorStylesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSScrollAnchoringEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSScrollStateContainerQueriesEnabled std::false_type{}
#if ENABLE(CSS_SELECTOR_JIT)
#define DEFAULT_VALUE_FOR_CSSSelectorJITCompilerEnabled std::true_type{}
#endif
#if ENABLE(EXPERIMENTAL_FEATURES)
#define DEFAULT_VALUE_FOR_SpringTimingFunctionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SpringTimingFunctionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSTreeCountingFunctionsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSTypedOMColorEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSURLModifiersEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSURLIntegrityModifierEnabled std::false_type{}
#if ENABLE(UNPREFIXED_BACKDROP_FILTER)
#define DEFAULT_VALUE_FOR_CSSUnprefixedBackdropFilterEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CSSUnprefixedBackdropFilterEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSAppearanceBaseEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSAttrSubstitutionFunctionEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSAxisRelativePositionKeywordsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSBaselineSourceEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSCalcMixEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSColorLayersEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSMarkerContentEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSCornerShapeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSDPropertyEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_GridLanesEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSDynamicRangeLimitMixEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSConstrainedDynamicRangeLimitEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSFieldSizingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSFontSynthesisStyleObliqueOnlyEnabled std::false_type{}
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_CSSFontVariantEmojiEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CSSFontVariantEmojiEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSIdentFunctionEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSIfFunctionEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSLineClampEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSLineFitEdgeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSMathDepthEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSObjectViewBoxEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSOverflowClipMarginEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSRandomFunctionEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSRandomItemFunctionEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSScrollbarColorEnabled defaultScrollbarColorEnabled()
#define DEFAULT_VALUE_FOR_CSSScrollbarGutterEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSScrollbarWidthEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSTextDecorationInsetEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSTextDecorationLineErrorValues std::true_type{}
#define DEFAULT_VALUE_FOR_CSSTextGroupAlignEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSTextJustifyEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CSSTextSpacingTrimEnabled std::false_type{}
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_CSSTextTransformMathAutoEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CSSTextTransformMathAutoEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSTextWrapPrettyEnabled std::true_type{}
#if HAVE(CORE_ANIMATION_SEPARATED_LAYERS)
#define DEFAULT_VALUE_FOR_CSSTransformStyleSeparatedEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CSSWhiteSpaceTrimEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSWrapInsideEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CacheAPIEnabled std::true_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_CanvasColorSpaceEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CanvasColorSpaceEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CanvasColorTypeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CanvasFiltersEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CanvasLayersEnabled std::false_type{}
#if USE(CA) || USE(SKIA)
#define DEFAULT_VALUE_FOR_CanvasUsesAcceleratedDrawing std::true_type{}
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_CaptionDisplaySettingsEnabled WebKit::defaultCaptionDisplaySettingsEnabled()
#endif
#define DEFAULT_VALUE_FOR_ChildProcessDebuggabilityEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ClearSiteDataHTTPHeaderEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ClearSiteDataExecutionContextsSupportEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CloseWatcherEnabled std::true_type{}
#if PLATFORM(COCOA) && !PLATFORM(WATCHOS) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeColorEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeColorEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CompositingBordersVisible std::false_type{}
#define DEFAULT_VALUE_FOR_CompositingRepaintCountersVisible std::false_type{}
#define DEFAULT_VALUE_FOR_CompressionStreamEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringInternalQuirkEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringQuirkEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ContactPickerAPIEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ContentInsetBackgroundFillEnabled WebKit::defaultContentInsetBackgroundFillEnabled()
#define DEFAULT_VALUE_FOR_CookieStoreManagerEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_CookieStoreAPIEnabled defaultCookieStoreAPIEnabled()
#define DEFAULT_VALUE_FOR_CookieEnabled std::true_type{}
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_InputMethodUsesCorrectKeyEventOrder std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CrossOriginEmbedderPolicyEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CrossOriginOpenerPolicyEnabled std::true_type{}
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE) || PLATFORM(WIN)
#define DEFAULT_VALUE_FOR_CustomPasteboardDataEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CustomPasteboardDataEnabled std::false_type{}
#endif
#if PLATFORM(IOS) || PLATFORM(MAC) || PLATFORM(GTK) || PLATFORM(WPE) || PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_DOMPasteAccessRequestsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DOMPasteAccessRequestsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MoveBeforeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_MutationEventsEnabled WebKit::defaultMutationEventsEnabled()
#define DEFAULT_VALUE_FOR_DOMTimersThrottlingEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_ZoomOnDoubleTapWhenRoot std::false_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AlwaysZoomOnDoubleTap std::false_type{}
#endif
#if ENABLE(DAMAGE_TRACKING)
#define DEFAULT_VALUE_FOR_DamageRectangleThreshold 4
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE) || PLATFORM(WIN)
#define DEFAULT_VALUE_FOR_DataTransferItemsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DataTransferItemsEnabled std::false_type{}
#endif
#if (PLATFORM(COCOA) && !PLATFORM(WATCHOS)) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_DataListElementEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DataListElementEnabled std::false_type{}
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeDateEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeDateEnabled std::false_type{}
#endif
#if PLATFORM(MAC) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_DateTimeInputsEditableComponentsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DateTimeInputsEditableComponentsEnabled std::false_type{}
#endif
#if ENABLE(DECLARATIVE_WEB_PUSH)
#define DEFAULT_VALUE_FOR_DeclarativeWebPush std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_CoreMathMLDeprecateLegacyMathvariant std::false_type{}
#define DEFAULT_VALUE_FOR_DeprecationReportingEnabled std::false_type{}
#if ENABLE(MEDIA_SOURCE)
#define DEFAULT_VALUE_FOR_DetachableMediaSourceEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_DiagnosticLoggingEnabled std::false_type{}
#if ENABLE(WEB_AUTHN)
#define DEFAULT_VALUE_FOR_DigitalCredentialsEnabled WebKit::defaultDigitalCredentialsEnabled()
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_DirectoryUploadEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_DirectoryUploadEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_IsThirdPartyCookieBlockingDisabled std::false_type{}
#define DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalDisabled std::false_type{}
#define DEFAULT_VALUE_FOR_AnonymousBlockGenerationDisabled std::false_type{}
#define DEFAULT_VALUE_FOR_MathMLDisableHrefOnNonAnchorElement std::false_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_DisableScreenSizeOverride std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShouldDropNearSuspendedAssertionAfterDelay WebKit::defaultShouldDropNearSuspendedAssertionAfterDelay()
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
#define DEFAULT_VALUE_FOR_UseCGDisplayListsForDOMRendering std::true_type{}
#endif
#if ENABLE(RE_DYNAMIC_CONTENT_SCALING)
#define DEFAULT_VALUE_FOR_ReplayCGDisplayListsIntoBackingStore std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_DynamicSiteInterventionsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_EmbedElementEnabled std::true_type{}
#if PLATFORM(MAC)
#if ENABLE(INITIALIZE_ACCESSIBILITY_ON_DEMAND)
#define DEFAULT_VALUE_FOR_EnableAccessibilityOnDemand std::true_type{}
#else
#define DEFAULT_VALUE_FOR_EnableAccessibilityOnDemand std::false_type{}
#endif
#endif
#if ENABLE(ACCESSIBILITY_TEXT_STITCHING)
#define DEFAULT_VALUE_FOR_AccessibilityTextStitchingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AccessibilityTextStitchingEnabled std::false_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_AutomaticLiveResizeEnabled WebKit::defaultAutomaticLiveResizeEnabled()
#endif
#define DEFAULT_VALUE_FOR_CanvasFingerprintingQuirkEnabled std::true_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_EnableElementCurrentCSSZoom std::true_type{}
#else
#define DEFAULT_VALUE_FOR_EnableElementCurrentCSSZoom std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_EnumeratingAllNetworkInterfacesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_EnumeratingVisibleNetworkInterfacesEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ICECandidateFilteringEnabled std::true_type{}
#if ENABLE(LEGACY_ENCRYPTED_MEDIA)
#define DEFAULT_VALUE_FOR_LegacyEncryptedMediaAPIEnabled std::true_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(IOS_FAMILY_SIMULATOR)
#define DEFAULT_VALUE_FOR_MockCaptureDevicesEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MockCaptureDevicesEnabled std::false_type{}
#endif
#endif
#if ENABLE(MODEL_PROCESS)
#define DEFAULT_VALUE_FOR_ModelProcessEnabled std::true_type{}
#endif
#if ENABLE(PDFJS)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_PDFJSViewerEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PDFJSViewerEnabled std::false_type{}
#endif
#endif
#if ENABLE(SCENE_GEOMETRY_UPDATE)
#define DEFAULT_VALUE_FOR_UpdateSceneGeometryEnabled std::true_type{}
#endif
#if PLATFORM(MAC) && USE(RUNNINGBOARD)
#define DEFAULT_VALUE_FOR_BackgroundWebContentRunningBoardThrottlingEnabled WebKit::defaultRunningBoardThrottlingEnabled()
#endif
#define DEFAULT_VALUE_FOR_BackgroundFetchAPIEnabled std::false_type{}
#if HAVE(SANDBOX_STATE_FLAGS)
#define DEFAULT_VALUE_FOR_EnableDebuggingFeaturesInSandbox std::false_type{}
#endif
#if HAVE(NETWORK_LOADER)
#define DEFAULT_VALUE_FOR_CFNetworkNetworkLoaderEnabled std::false_type{}
#endif
#if HAVE(MACH_BOOTSTRAP_EXTENSION) || HAVE(SANDBOX_STATE_FLAGS)
#define DEFAULT_VALUE_FOR_ExperimentalSandboxEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_BlobFileAccessEnforcementEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_BlobFileAccessEnforcementEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingQuirkEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_HTMLEnhancedSelectEnabled std::true_type{}
#if HAVE(ENHANCED_SECURITY_LINKS)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled std::false_type{}
#endif
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_EnterKeyHintEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_EnterKeyHintEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_EnumeratedARIAAttributeReflectionEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_EvaluationTimeZoomEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_EventTimingEnabled std::true_type{}
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_EventHandlerDrivenSmoothKeyboardScrollingEnabled WebKit::defaultScrollAnimatorEnabled()
#else
#define DEFAULT_VALUE_FOR_EventHandlerDrivenSmoothKeyboardScrollingEnabled std::false_type{}
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR)
#define DEFAULT_VALUE_FOR_MediaSessionCoordinatorEnabled WebKit::defaultMediaSessionCoordinatorEnabled()
#endif
#if ENABLE(MEDIA_SESSION_COORDINATOR) && ENABLE(MEDIA_SESSION_PLAYLIST)
#define DEFAULT_VALUE_FOR_MediaSessionPlaylistEnabled WebKit::defaultMediaSessionCoordinatorEnabled()
#endif
#if ENABLE(WEBASSEMBLY_DEBUGGER) && ENABLE(REMOTE_INSPECTOR)
#define DEFAULT_VALUE_FOR_WebAssemblyDebuggerEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ExplicitResourceManagementEnabled std::false_type{}
#if HAVE(UITOUCH_ROLLANGLE)
#define DEFAULT_VALUE_FOR_ExposeRollAngleAsTwistEnabled std::false_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_ExposeCaptureDevicesAfterCaptureEnabled std::true_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_ExposeDefaultSpeakerAsSpecificDeviceEnabled std::true_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ExtendedProofreadingEnabled WebKit::defaultExtendedProofreadingEnabled()
#endif
#define DEFAULT_VALUE_FOR_FTPEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_FacebookLiveRecordingQuirkEnabled WebKit::defaultFacebookLiveRecordingQuirkEnabled()
#if PLATFORM(IOS_FAMILY)
#if PLATFORM(IOS_FAMILY) && !PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_PreferFasterClickOverDoubleTap std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PreferFasterClickOverDoubleTap std::false_type{}
#endif
#endif
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_FasterClicksEnabled std::true_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_FileSystemEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_FileSystemEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_FileSystemHandleSerializationEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_FileSystemHandleSerializationEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_FileSystemWritableStreamEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_FileSystemWritableStreamEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_FileReaderAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_FilterLinkDecorationByDefaultEnabled std::false_type{}
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_FindInVideoEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ForceEnhancedSecurity std::false_type{}
#define DEFAULT_VALUE_FOR_ForceLockdownFontParserEnabled std::false_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_ForceAlwaysUserScalable std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_EnhancedSecurityForceDisabled std::false_type{}
#if ENABLE(FORM_CONTROL_REFRESH)
#define DEFAULT_VALUE_FOR_FormControlRefreshEnabled std::true_type{}
#endif
#if ENABLE(CONTENT_EXTENSIONS)
#define DEFAULT_VALUE_FOR_IFrameResourceMonitorNetworkUsageThresholdForTesting 0
#endif
#if ENABLE(CONTENT_EXTENSIONS)
#define DEFAULT_VALUE_FOR_IFrameResourceMonitorNetworkUsageThresholdRandomnessForTesting 0
#endif
#if ENABLE(CONTENT_EXTENSIONS)
#define DEFAULT_VALUE_FOR_IFrameResourceMonitoringTestingSettingsEnabled std::false_type{}
#endif
#if ENABLE(CONTENT_EXTENSIONS)
#define DEFAULT_VALUE_FOR_IFrameResourceMonitoringEnabled std::false_type{}
#endif
#if ENABLE(FULLSCREEN_API)
#define DEFAULT_VALUE_FOR_FullScreenKeyboardLock std::false_type{}
#endif
#if ENABLE(FULLSCREEN_API)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_FullScreenEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_FullScreenEnabled std::false_type{}
#endif
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_FullscreenSceneAspectRatioLockingEnabled std::true_type{}
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_FullscreenSceneDimmingEnabled std::true_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_CaptureAudioInGPUProcessEnabled WebKit::defaultCaptureAudioInGPUProcessEnabled()
#endif
#if ENABLE(GPU_PROCESS)
#define DEFAULT_VALUE_FOR_BlockMediaLayerRehostingInWebContentProcess std::true_type{}
#endif
#if ENABLE(GPU_PROCESS) && !(PLATFORM(GTK) || PLATFORM(WPE))
#if ENABLE(GPU_PROCESS_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled std::true_type{}
#elif USE(GRAPHICS_LAYER_WC)
#define DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_STREAM) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_ManageCaptureStatusBarInGPUProcessEnabled WebKit::defaultManageCaptureStatusBarInGPUProcessEnabled()
#endif
#if ENABLE(GPU_PROCESS)
#define DEFAULT_VALUE_FOR_UseGPUProcessForDOMRenderingEnabled defaultUseGPUProcessForDOMRenderingEnabled()
#endif
#if ENABLE(GPU_PROCESS)
#if ENABLE(GPU_PROCESS_BY_DEFAULT) && !USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_UseGPUProcessForMediaEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseGPUProcessForMediaEnabled std::false_type{}
#endif
#endif
#if HAVE(SCREEN_CAPTURE_KIT)
#define DEFAULT_VALUE_FOR_UseGPUProcessForDisplayCapture std::true_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#if ENABLE(GPU_PROCESS_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_CaptureVideoInGPUProcessEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CaptureVideoInGPUProcessEnabled std::false_type{}
#endif
#endif
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
#if ENABLE(GPU_PROCESS_BY_DEFAULT) && ENABLE(GPU_PROCESS_WEBGL_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled std::true_type{}
#elif USE(GRAPHICS_LAYER_WC)
#define DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#if ENABLE(GPU_PROCESS_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_WebRTCPlatformCodecsInGPUProcessEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCPlatformCodecsInGPUProcessEnabled std::false_type{}
#endif
#endif
#if ENABLE(GAMEPAD)
#define DEFAULT_VALUE_FOR_GamepadTriggerRumbleEnabled std::false_type{}
#endif
#if ENABLE(GAMEPAD)
#define DEFAULT_VALUE_FOR_GamepadVibrationActuatorEnabled defaultGamepadVibrationActuatorEnabled()
#endif
#if ENABLE(GAMEPAD)
#define DEFAULT_VALUE_FOR_GamepadsEnabled std::true_type{}
#endif
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_GenericCueAPIEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_GeolocationAPIEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_GetBoundingClientRectZoomedEnabled WebKit::defaultGetBoundingClientRectZoomedEnabled()
#else
#define DEFAULT_VALUE_FOR_GetBoundingClientRectZoomedEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_GlobalPrivacyControlEnabled std::false_type{}
#if USE(GRAPHICS_CONTEXT_FILTERS)
#define DEFAULT_VALUE_FOR_GraphicsContextFiltersEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_AcceleratedDrawingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_HDRAcceleratedApplyGainMapEnabled std::true_type{}
#if ENABLE(MODEL_ELEMENT)
#if (PLATFORM(VISION) || ENABLE(GPU_PROCESS_MODEL)) && ENABLE(MODEL_ELEMENT)
#define DEFAULT_VALUE_FOR_ModelElementEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ModelElementEnabled std::false_type{}
#endif
#endif
#if ENABLE(MODEL_ELEMENT)
#define DEFAULT_VALUE_FOR_ModelDocumentEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_InteractiveFormValidationEnabled std::true_type{}
#if ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_MediaEnabled std::true_type{}
#endif
#if PLATFORM(COCOA) && !PLATFORM(WATCHOS)
#define DEFAULT_VALUE_FOR_InputTypeColorEnhancementsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeColorEnhancementsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_DetailsAutoExpandEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CommandAttributesEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_HeadingOffsetEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_PopoverAttributeEnabled WebKit::defaultPopoverAttributeEnabled()
#define DEFAULT_VALUE_FOR_PopoverHintEnabled std::false_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_SwitchControlEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SwitchControlEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_HTTPSByDefaultEnabled std::false_type{}
#if PLATFORM(GTK) || ENABLE(WPE_PLATFORM)
#define DEFAULT_VALUE_FOR_HardwareAccelerationEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingAutoIncreases std::false_type{}
#if PLATFORM(COCOA) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingEnabled std::false_type{}
#endif
#if ENABLE(HORIZONTAL_BANNER_VIEW_OVERLAYS)
#define DEFAULT_VALUE_FOR_HorizontalBannerViewOverlaysEnabled WebKit::defaultHorizontalBannerViewOverlaysEnabled()
#endif
#if HAVE(MATERIAL_HOSTING)
#define DEFAULT_VALUE_FOR_HostedBlurMaterialInMediaControlsEnabled defaultHostedBlurMaterialInMediaControlsEnabled()
#endif
#if HAVE(LOSSLESS_COMPRESSED_IOSURFACE_CG_SUPPORT)
#define DEFAULT_VALUE_FOR_IOSurfaceLosslessCompressionEnabled defaultIOSurfaceLosslessCompressionEnabled()
#else
#define DEFAULT_VALUE_FOR_IOSurfaceLosslessCompressionEnabled std::false_type{}
#endif
#if ENABLE(IPC_TESTING_API)
#define DEFAULT_VALUE_FOR_IPCTestingAPIEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ItpDebugModeEnabled std::false_type{}
#if ENABLE(TEXT_AUTOSIZING)
#if PLATFORM(IOS_FAMILY) && !PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_TextAutosizingUsesIdempotentMode defaultTextAutosizingUsesIdempotentMode()
#else
#define DEFAULT_VALUE_FOR_TextAutosizingUsesIdempotentMode std::false_type{}
#endif
#endif
#if ENABLE(IPC_TESTING_API)
#define DEFAULT_VALUE_FOR_IgnoreInvalidMessageWhenIPCTestingAPIEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_IgnoreIframeEmbeddingProtectionsEnabled std::false_type{}
#if ENABLE(IMAGE_ANALYSIS)
#define DEFAULT_VALUE_FOR_ImageAnalysisDuringFindInPageEnabled std::false_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ImageCaptureEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ImageCaptureEnabled std::false_type{}
#endif
#endif
#if ENABLE(SERVICE_CONTROLS)
#define DEFAULT_VALUE_FOR_ImageControlsEnabled std::false_type{}
#endif
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
#if ENABLE(MODEL_ELEMENT_IMMERSIVE)
#define DEFAULT_VALUE_FOR_ModelElementImmersiveEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ModelElementImmersiveEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_ImportDeferEnabled std::false_type{}
#if ENABLE(INCLUDE_IGNORED_IN_CORE_AX_TREE)
#define DEFAULT_VALUE_FOR_IncludeIgnoredInCoreAXTree std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_IndexedDBAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_IndexedDBSQLiteMemoryBackingStoreEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_IndexedDBGetAllRecordsAndGetAllOptionsEnabled std::true_type{}
#if ENABLE(INTERACTION_REGIONS_IN_EVENT_REGION)
#define DEFAULT_VALUE_FOR_InteractionRegionsEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_IntlEraMonthcodeEnabled std::false_type{}
#if ENABLE(ACCESSIBILITY_ISOLATED_TREE)
#if USE(ATSPI)
#define DEFAULT_VALUE_FOR_IsAccessibilityIsolatedTreeEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_IsAccessibilityIsolatedTreeEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_IteratorChunkingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_IteratorIncludesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_IteratorJoinEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_IteratorSequencingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_JSONSourceTextAccessEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_JSPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_JavaScriptEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#if PLATFORM(APPLETV)
#define DEFAULT_VALUE_FOR_KeyboardDismissalGestureEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_KeyboardDismissalGestureEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_LayerBasedSVGEngineForceLayerCreationEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LargestContentfulPaintEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LayerBasedSVGEngineEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LazyIframeLoadingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LazyImageLoadingEnabled std::true_type{}
#if ENABLE(WEBKIT_OVERFLOW_SCROLLING_CSS_PROPERTY)
#define DEFAULT_VALUE_FOR_LegacyOverflowScrollingTouchEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_FontFaceSetConstructorEnabled WebKit::defaultFontFaceSetConstructorEnabled()
#define DEFAULT_VALUE_FOR_LegacyLineLayoutVisualCoverageEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ShowModalDialogEnabled WebKit::defaultShowModalDialogEnabled()
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_MediaCaptureRequiresSecureConnection std::true_type{}
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
#define DEFAULT_VALUE_FOR_LimitedMatroskaSupportEnabled std::false_type{}
#endif
#if ENABLE(LINEAR_MEDIA_PLAYER)
#define DEFAULT_VALUE_FOR_LinearMediaPlayerEnabled WebKit::defaultLinearMediaPlayerEnabled()
#endif
#define DEFAULT_VALUE_FOR_LinkSanitizerEnabled std::false_type{}
#if ENABLE(SERVER_PRECONNECT)
#define DEFAULT_VALUE_FOR_LinkPreconnectEarlyHintsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_LinkPreconnectEarlyHintsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_LinkPrefetchEnabled std::false_type{}
#if ENABLE(WEB_ARCHIVE)
#define DEFAULT_VALUE_FOR_LoadWebArchiveWithEphemeralStorageEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_LocalFileContentSniffingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LocalNetworkAccessEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LocalStorageEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LockdownFontParserEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_LogsPageMessagesToSystemConsoleEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LoginStatusAPIEnabled std::false_type{}
#if HAVE(MATERIAL_HOSTING)
#define DEFAULT_VALUE_FOR_MediaControlsMacInlineSizeSpecsEnabled defaultHostedBlurMaterialInMediaControlsEnabled()
#endif
#define DEFAULT_VALUE_FOR_MainContentUserGestureOverrideEnabled std::false_type{}
#if ENABLE(MEDIA_SOURCE)
#define DEFAULT_VALUE_FOR_ManagedMediaSourceEnabled WebKit::defaultManagedMediaSourceEnabled()
#endif
#if ENABLE(MEDIA_SOURCE) && ENABLE(WIRELESS_PLAYBACK_TARGET)
#define DEFAULT_VALUE_FOR_ManagedMediaSourceNeedsAirPlay WebKit::defaultManagedMediaSourceNeedsAirPlay()
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_CoreMathMLEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_CoreMathMLEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MediaCapabilitiesExtensionsEnabled std::true_type{}
#if ENABLE(EXTENSION_CAPABILITIES)
#if PLATFORM(IOS_FAMILY_SIMULATOR)
#define DEFAULT_VALUE_FOR_MediaCapabilityGrantsEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_MediaCapabilityGrantsEnabled std::true_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_MediaPlaybackEnabled std::true_type{}
#if ENABLE(MEDIA_SESSION)
#define DEFAULT_VALUE_FOR_MediaSessionEnabled std::true_type{}
#endif
#if ENABLE(MEDIA_SOURCE) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_MediaSourceEnabled WebKit::defaultMediaSourceEnabled()
#elif ENABLE(MEDIA_SOURCE) && !PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_MediaSourceEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaSourceEnabled std::false_type{}
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_MediaDevicesEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaDevicesEnabled std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_RECORDER_WEBM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_MediaRecorderEnabledWebM std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaRecorderEnabledWebM std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_RECORDER)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_MediaRecorderEnabled std::true_type{}
#elif USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_MediaRecorderEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaRecorderEnabled std::false_type{}
#endif
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_MediaSessionCaptureToggleAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaSessionCaptureToggleAPIEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MediaSessionExtendedActionsEnabled std::false_type{}
#if ENABLE(MEDIA_SOURCE_IN_WORKERS)
#define DEFAULT_VALUE_FOR_MediaSourceInWorkerEnabled std::true_type{}
#endif
#if ENABLE(MEDIA_SOURCE) && USE(AVFOUNDATION)
#define DEFAULT_VALUE_FOR_MediaSourcePrefersDecompressionSession WebKit::defaultMediaSourcePrefersDecompressionSession()
#endif
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_MediaStreamTrackProcessingEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MediaStreamTrackProcessingEnabled std::false_type{}
#endif
#endif
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_MediaStreamTrackHandleEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MetaViewportInteractiveWidgetEnabled std::false_type{}
#if PLATFORM(VISION) && ENABLE(MODEL_PROCESS)
#define DEFAULT_VALUE_FOR_ModelNoPortalAttributeEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MomentumScrollingAnimatorEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeMonthEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeMonthEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MoreCurrencyDisplayChoicesEnabled std::false_type{}
#if ENABLE(TOUCH_EVENTS) || ENABLE(TOUCH_EVENT_REGIONS)
#define DEFAULT_VALUE_FOR_MouseEventsSimulationEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_MultiProcessBackForwardCacheEnabled std::false_type{}
#if ENABLE(MEDIA_STREAM)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_MuteCameraOnMicrophoneInterruptionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_MuteCameraOnMicrophoneInterruptionEnabled std::false_type{}
#endif
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_NavigationAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_NavigationAPIEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_NavigatorUserAgentDataJavaScriptAPIEnabled std::false_type{}
#if ENABLE(APP_BOUND_DOMAINS)
#define DEFAULT_VALUE_FOR_NeedsInAppBrowserPrivacyQuirks std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_NeedsSiteSpecificQuirks std::true_type{}
#define DEFAULT_VALUE_FOR_NeedsStorageAccessFromFileURLsQuirk std::true_type{}
#define DEFAULT_VALUE_FOR_GridFormattingContextIntegrationEnabled std::true_type{}
#if ENABLE(NOTIFICATION_EVENT)
#if ENABLE(NOTIFICATION_EVENT) && !PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_NotificationEventEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_NotificationEventEnabled std::false_type{}
#endif
#endif
#if ENABLE(NOTIFICATIONS)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_NotificationsEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_NotificationsEnabled std::true_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_ObservableEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_AccessibilityThreadHitTestingEnabled std::true_type{}
#if ENABLE(OFFSCREEN_CANVAS_IN_WORKERS)
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_OffscreenCanvasInWorkersEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_OffscreenCanvasInWorkersEnabled std::false_type{}
#endif
#endif
#if ENABLE(OFFSCREEN_CANVAS)
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_OffscreenCanvasEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_OffscreenCanvasEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_EnableOpaqueLoadingForMedia std::true_type{}
#if ENABLE(WEB_AUTHN)
#define DEFAULT_VALUE_FOR_DigitalCredentialsOpenID4VPEnabled std::false_type{}
#endif
#if ENABLE(DEVELOPER_MODE) && USE(OPENXR)
#define DEFAULT_VALUE_FOR_OpenXRDMABufRelaxedForTesting std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_OpportunisticSweepingAndGarbageCollectionEnabled std::true_type{}
#if ENABLE(OPT_IN_PARTITIONED_COOKIES)
#define DEFAULT_VALUE_FOR_OptInPartitionedCookiesEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_OriginAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_OriginAgentClusterEnabled std::true_type{}
#if ENABLE(OVERLAY_REGIONS_IN_EVENT_REGION)
#define DEFAULT_VALUE_FOR_OverlayRegionsEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_PageVisibilityBasedProcessSuppressionEnabled std::true_type{}
#if PLATFORM(COCOA) || PLATFORM(GTK) || PLATFORM(WPE) || PLATFORM(WIN)
#define DEFAULT_VALUE_FOR_PermissionsAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PermissionsAPIEnabled std::false_type{}
#endif
#if HAVE(PHOTOS_UI)
#define DEFAULT_VALUE_FOR_PhotoPickerPrefersOriginalImageFormat std::false_type{}
#endif
#if HAVE(PIP_SKIP_PREROLL)
#define DEFAULT_VALUE_FOR_PictureInPicturePlaybackStateEnabled std::true_type{}
#endif
#if ENABLE(POINTER_LOCK)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_PointerLockEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_PointerLockEnabled std::true_type{}
#endif
#endif
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_PreferPageRenderingUpdatesNear60FPSEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_PreferPageRenderingUpdatesNear60FPSEnabled std::true_type{}
#endif
#if HAVE(SPATIAL_AUDIO_EXPERIENCE)
#define DEFAULT_VALUE_FOR_PreferSpatialAudioExperience WebKit::defaultPreferSpatialAudioExperience()
#endif
#if ENABLE(FULLSCREEN_API)
#define DEFAULT_VALUE_FOR_VideoFullsceenPrefersMostVisibleHeuristic std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_PrivateClickMeasurementDebugModeEnabled std::false_type{}
#if HAVE(RSA_BSSA)
#define DEFAULT_VALUE_FOR_PrivateClickMeasurementFraudPreventionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PrivateClickMeasurementFraudPreventionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_PrivateClickMeasurementEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_PrivateTokenUsageByThirdPartyEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_PromiseIsPromiseEnabled std::false_type{}
#if ENABLE(DAMAGE_TRACKING)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_PropagateDamagingInformation std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PropagateDamagingInformation std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_PushAPIEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_LegacyPluginQuirkForMailSignaturesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_GoogleAntiFlickerOptimizationQuirkEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_RTCEncodedStreamsQuirkEnabled WebKit::defaultRTCEncodedStreamsQuirkEnabled()
#define DEFAULT_VALUE_FOR_ReadableByteStreamFetchSourceEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ReadableByteStreamAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ReadableStreamIterableEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ReadableStreamFromEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ReadableStreamTransferEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_RemoteMediaSessionManagerEnabled std::false_type{}
#if ENABLE(WIRELESS_PLAYBACK_TARGET)
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_RemotePlaybackEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_RemotePlaybackEnabled std::true_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_RemoteSnapshottingEnabled std::false_type{}
#if ENABLE(IMAGE_ANALYSIS)
#define DEFAULT_VALUE_FOR_RemoveBackgroundEnabled defaultRemoveBackgroundEnabled()
#endif
#if PLATFORM(COCOA) && HAVE(AVSAMPLEBUFFERVIDEOOUTPUT)
#define DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled std::true_type{}
#elif USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_LoginStatusAPIRequiresWebAuthnEnabled std::false_type{}
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_SpeakerSelectionRequiresUserGesture std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_FullscreenRequirementForScreenOrientationLockingEnabled std::true_type{}
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_GetUserMediaRequiresFocus std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_ResourceLoadSchedulingEnabled std::true_type{}
#if ENABLE(RESOURCE_USAGE)
#define DEFAULT_VALUE_FOR_ResourceUsageOverlayVisible std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_RespondToThermalPressureAggressively std::false_type{}
#define DEFAULT_VALUE_FOR_SKAttributionEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_SVGExternalResourcesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SafeBrowsingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_IsSameSiteStrictEnforcementEnabled std::false_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ScopedCustomElementRegistryEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ScopedCustomElementRegistryEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ScreenOrientationLockingAPIEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ScreenOrientationAPIEnabled WebKit::defaultShouldEnableScreenOrientationAPI()
#if ENABLE(SCREEN_TIME)
#define DEFAULT_VALUE_FOR_ScreenTimeEnabled defaultScreenTimeEnabled()
#endif
#define DEFAULT_VALUE_FOR_ScreenWakeLockAPIEnabled std::true_type{}
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_ScreenCaptureEnabled WebKit::defaultShouldEnableScreenCapture()
#endif
#define DEFAULT_VALUE_FOR_ScriptTrackingPrivacyLoggingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ScriptTrackingPrivacyNetworkRequestBlockingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScriptTrackingPrivacyProtectionsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScrollingPerformanceTestingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ScrollToTextFragmentFeatureDetectionEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScrollToTextFragmentGenerationEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScrollToTextFragmentIndicatorEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScrollToTextFragmentMarkingEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ScrollToTextFragmentEnabled std::true_type{}
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_ScrollAnimatorEnabled WebKit::defaultScrollAnimatorEnabled()
#elif PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_ScrollAnimatorEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ScrollAnimatorEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_SecureContextChecksEnabled std::true_type{}
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_SelectionFlippingEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_SelectionFlippingEnabled std::true_type{}
#endif
#if PLATFORM(IOS_FAMILY)
#if ENABLE(SELECTION_HONORS_OVERFLOW_SCROLLING_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_SelectionHonorsOverflowScrolling std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SelectionHonorsOverflowScrolling std::false_type{}
#endif
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_ServiceWorkerInstallEventEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_ServiceWorkerInstallEventEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ServiceWorkerNavigationPreloadEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ServiceWorkersEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_SessionStorageEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ShadowRealmEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ShapeDetection std::false_type{}
#define DEFAULT_VALUE_FOR_SiteIsolationSharedProcessEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SharedWorkerEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ShowMediaStatsContextMenuItemEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_ShowFrameProcessBordersEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SiteIsolationEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_SlowFrameIndicatorVisible std::false_type{}
#define DEFAULT_VALUE_FOR_SmartListsAvailable std::false_type{}
#if ENABLE(SPATIAL_PORTAL)
#define DEFAULT_VALUE_FOR_SpatialPortalEnabled std::false_type{}
#endif
#if ENABLE(SPATIAL_IMAGE_CONTROLS)
#if ENABLE(PANORAMA_IMAGE_CONTROLS)
#define DEFAULT_VALUE_FOR_SpatialImageControlsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SpatialImageControlsEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_SpeculationRulesPrefetchEnabled std::true_type{}
#if HAVE(SPEECHRECOGNIZER) && ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_SpeechRecognitionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SpeechRecognitionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_SpeechSynthesisAPIEnabled std::true_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_StorageAPIEstimateEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_StorageAPIEstimateEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_StorageAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_StorageAPIEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_StorageAccessAPIPerPageScopeEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_StorageAccessAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_StorageBlockingPolicy WebCore::StorageBlockingPolicy::BlockThirdParty
#define DEFAULT_VALUE_FOR_SupportHDRCompositorTonemappingEnabled std::false_type{}
#if ENABLE(SUPPORT_HDR_DISPLAY_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_SupportHDRDisplayEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_SupportHDRDisplayEnabled std::false_type{}
#endif
#if PLATFORM(PLAYSTATION)
#define DEFAULT_VALUE_FOR_ProcessSwapOnCrossSiteNavigationEnabled std::false_type{}
#else
#define DEFAULT_VALUE_FOR_ProcessSwapOnCrossSiteNavigationEnabled std::true_type{}
#endif
#if ENABLE(SYSTEM_TEXT_EXTRACTION)
#define DEFAULT_VALUE_FOR_SystemTextExtractionEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ShouldTakeNearSuspendedAssertions defaultShouldTakeNearSuspendedAssertion()
#define DEFAULT_VALUE_FOR_TemporalEnabled std::true_type{}
#if ENABLE(WRITING_TOOLS)
#define DEFAULT_VALUE_FOR_TextAnimationsEnabled std::true_type{}
#endif
#if ENABLE(WRITING_TOOLS_TEXT_EFFECTS)
#define DEFAULT_VALUE_FOR_TextEffectsEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_TextExtractionDebugUIEnabled std::false_type{}
#if ENABLE(TEXT_EXTRACTION_FILTER)
#define DEFAULT_VALUE_FOR_TextExtractionFilterEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_TextExtractionFilterEnabled std::false_type{}
#endif
#if ENABLE(IMAGE_ANALYSIS) && ENABLE(VIDEO)
#define DEFAULT_VALUE_FOR_TextRecognitionInVideosEnabled defaultTextRecognitionInVideosEnabled()
#endif
#define DEFAULT_VALUE_FOR_TextShapingAcrossInlineBoxes std::true_type{}
#if ENABLE(MEDIA_SOURCE)
#define DEFAULT_VALUE_FOR_TextTracksInMSEEnabled std::false_type{}
#endif
#if ENABLE(THREADED_ANIMATIONS)
#define DEFAULT_VALUE_FOR_ThreadedScrollDrivenAnimationsEnabled std::true_type{}
#endif
#if ENABLE(THREADED_ANIMATIONS) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsAtHighFrameRateEnabled std::false_type{}
#endif
#if ENABLE(THREADED_ANIMATIONS)
#define DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_TiledScrollingIndicatorVisible std::false_type{}
#if PLATFORM(COCOA) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeTimeEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeTimeEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_TopContentInsetBackgroundCanChangeAfterScrolling WebKit::defaultTopContentInsetBackgroundCanChangeAfterScrolling()
#if ENABLE(WEBXR)
#define DEFAULT_VALUE_FOR_TouchInputCompatibilityEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_TrackConfigurationEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_TrustedTypesEnabled WebKit::defaultTrustedTypesEnabled()
#if ENABLE(UNIFIED_PDF) && PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_TwoUpPDFDisplayModeSupportEnabled std::true_type{}
#endif
#if ENABLE(UNIFIED_PDF)
#define DEFAULT_VALUE_FOR_TwoUpPDFTrailingPageLeftAlignmentEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_UndoManagerAPIEnabled std::false_type{}
#if ENABLE(UNIFIED_PDF)
#define DEFAULT_VALUE_FOR_UnifiedPDFEnabled WebKit::defaultUnifiedPDFEnabled()
#endif
#if ENABLE(DAMAGE_TRACKING)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_UnifyDamagedRegions std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UnifyDamagedRegions std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_IPAddressAndLocalhostMixedContentUpgradeTestingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_UpgradeKnownHostsToHTTPSEnabled std::true_type{}
#if HAVE(AVCAPTUREDEVICEROTATIONCOORDINATOR)
#if PLATFORM(APPLETV)
#define DEFAULT_VALUE_FOR_UseAVCaptureDeviceRotationCoordinatorAPI std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseAVCaptureDeviceRotationCoordinatorAPI std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_UseIFCForSVGText std::false_type{}
#if ENABLE(MEDIA_STREAM)
#define DEFAULT_VALUE_FOR_UseMicrophoneMuteStatusAPI std::false_type{}
#endif
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_UseSkiaForComposition std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_UseUIProcessForBackForwardItemLoading std::false_type{}
#define DEFAULT_VALUE_FOR_UseGiantTiles std::false_type{}
#if ENABLE(DAMAGE_TRACKING)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_UseDamagingInformationForCompositing std::true_type{}
#else
#define DEFAULT_VALUE_FOR_UseDamagingInformationForCompositing std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_UserActivationAPIEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_UserGesturePromisePropagationEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ServiceWorkersUserGestureEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_VerifyWindowOpenUserGestureFromUIProcess std::false_type{}
#if PLATFORM(COCOA) || USE(THEME_ADWAITA)
#define DEFAULT_VALUE_FOR_VerticalFormControlsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_VerticalFormControlsEnabled std::false_type{}
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
#define DEFAULT_VALUE_FOR_VideoRendererProtectedFallbackDisabled std::true_type{}
#endif
#if USE(MODERN_AVCONTENTKEYSESSION_WITH_VTDECOMPRESSIONSESSION)
#if PLATFORM(VISION)
#define DEFAULT_VALUE_FOR_VideoRendererUseDecompressionSessionForProtected std::true_type{}
#else
#define DEFAULT_VALUE_FOR_VideoRendererUseDecompressionSessionForProtected std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_ViewGestureDebuggingEnabled std::false_type{}
#if ENABLE(IMAGE_ANALYSIS)
#define DEFAULT_VALUE_FOR_VisualTranslationEnabled defaultVisualTranslationEnabled()
#endif
#define DEFAULT_VALUE_FOR_VisualViewportAPIEnabled std::true_type{}
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_VisuallyContiguousBidiTextSelectionEnabled WebKit::defaultVisuallyContiguousBidiTextSelectionEnabled()
#endif
#define DEFAULT_VALUE_FOR_WebAPIStatisticsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WebAPIsInShadowRealmEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WebAnimationsCustomEffectsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WebAnimationsCustomFrameRateEnabled std::false_type{}
#if ENABLE(WEB_ARCHIVE)
#define DEFAULT_VALUE_FOR_WebArchiveDebugModeEnabled std::false_type{}
#endif
#if ENABLE(WEB_ARCHIVE)
#define DEFAULT_VALUE_FOR_WebArchiveTestingModeEnabled std::false_type{}
#endif
#if HAVE(WEB_AUTHN_AS_MODERN)
#define DEFAULT_VALUE_FOR_WebAuthenticationASEnabled std::true_type{}
#endif
#if ENABLE(WEB_AUTHN)
#define DEFAULT_VALUE_FOR_WebAuthenticationEnabled std::true_type{}
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_ASK_TO)
#define DEFAULT_VALUE_FOR_WebContentRestrictionsAskToEnabled defaultWebContentRestrictionsAskToEnabled()
#endif
#if HAVE(WEBCONTENTRESTRICTIONS_TRANSITIVE_TRUST)
#define DEFAULT_VALUE_FOR_WebContentRestrictionsTransitiveTrustEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_WebLocksAPIEnabled std::true_type{}
#if PLATFORM(COCOA) && !PLATFORM(WATCHOS) && !PLATFORM(APPLETV)
#define DEFAULT_VALUE_FOR_WebShareFileAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebShareFileAPIEnabled std::false_type{}
#endif
#if PLATFORM(COCOA) && !PLATFORM(WATCHOS) && !PLATFORM(APPLETV)
#define DEFAULT_VALUE_FOR_WebShareEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebShareEnabled std::false_type{}
#endif
#if ENABLE(WEBASSEMBLY)
#define DEFAULT_VALUE_FOR_WebAssemblyESMIntegrationEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_WasmJSStringBuiltinsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmJSTypesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WasmMemoryToBufferAPIsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmMemory64Enabled std::false_type{}
#define DEFAULT_VALUE_FOR_WasmMultiMemoryEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmRelaxedSIMDEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmSIMDEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmTailCallsEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WasmWideArithmeticEnabled std::false_type{}
#if ENABLE(WEB_CODECS)
#if USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_WebCodecsAV1Enabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebCodecsAV1Enabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_CODECS)
#define DEFAULT_VALUE_FOR_WebCodecsAudioEnabled std::true_type{}
#endif
#if ENABLE(WEB_CODECS)
#if USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled std::true_type{}
#elif PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_CODECS)
#if USE(LIBWEBRTC) && PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebCodecsVideoEnabled WebKit::defaultPeerConnectionEnabledAvailable()
#elif USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_WebCodecsVideoEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebCodecsVideoEnabled std::false_type{}
#endif
#endif
#if ENABLE(WK_WEB_EXTENSIONS_BOOKMARKS)
#define DEFAULT_VALUE_FOR_WebExtensionBookmarksEnabled std::false_type{}
#endif
#if ENABLE(WK_WEB_EXTENSIONS_SIDEBAR)
#define DEFAULT_VALUE_FOR_WebExtensionSidebarEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_WebGLDraftExtensionsEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WebGLTimerQueriesEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_WebGLEnabled std::true_type{}
#if ENABLE(WEBGPU_BY_DEFAULT) && HAVE(SUPPORT_HDR_DISPLAY)
#define DEFAULT_VALUE_FOR_WebGPUHDREnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebGPUHDREnabled std::false_type{}
#endif
#if PLATFORM(VISION) && ENABLE(WEBXR_WEBGPU)
#define DEFAULT_VALUE_FOR_WebXRWebGPUBindingsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebXRWebGPUBindingsEnabled std::false_type{}
#endif
#if ENABLE(WEBGPU_BY_DEFAULT)
#define DEFAULT_VALUE_FOR_WebGPUEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebGPUEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_WebInspectorEngineeringSettingsAllowed std::false_type{}
#if ENABLE(WEB_RTC)
#if USE(GSTREAMER)
#define DEFAULT_VALUE_FOR_WebRTCAV1CodecEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCAV1CodecEnabled std::false_type{}
#endif
#endif
#define DEFAULT_VALUE_FOR_WebRTCAudioLatencyAdaptationEnabled std::true_type{}
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCDTMFEnabled std::true_type{}
#endif
#if ENABLE(WEB_RTC)
#if USE(LIBWEBRTC) && PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled WebKit::defaultPeerConnectionEnabledAvailable()
#elif USE(GSTREAMER_WEBRTC)
#define DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCH264HardwareEncoderEnabled std::true_type{}
#endif
#if ENABLE(WEB_RTC)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebRTCH265CodecEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCH265CodecEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCL4SEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_WebRTCMediaPipelineAdditionalLoggingEnabled std::false_type{}
#if ENABLE(WEB_RTC)
#if PLATFORM(GTK) || PLATFORM(WPE)
#define DEFAULT_VALUE_FOR_LegacyWebRTCOfferOptionsEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_LegacyWebRTCOfferOptionsEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_PeerConnectionVideoScalingAdaptationDisabled std::false_type{}
#endif
#if ENABLE(WEB_RTC)
#if USE(LIBWEBRTC)
#define DEFAULT_VALUE_FOR_PeerConnectionEnabled WebKit::defaultPeerConnectionEnabledAvailable()
#elif USE(GSTREAMER_WEBRTC)
#define DEFAULT_VALUE_FOR_PeerConnectionEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_PeerConnectionEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebRTCRemoteVideoFrameEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCRemoteVideoFrameEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCSFrameTransformEnabled std::false_type{}
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCSocketsProxyingEnabled std::true_type{}
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCSocketsServiceClassEnabled WebKit::defaultWebRTCSocketsServiceClassEnabled()
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCUDPPortRange "0:0"_str
#endif
#if ENABLE(WEB_RTC)
#define DEFAULT_VALUE_FOR_WebRTCVP9Profile0CodecEnabled std::true_type{}
#endif
#if ENABLE(WEB_RTC)
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebRTCVP9Profile2CodecEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebRTCVP9Profile2CodecEnabled std::false_type{}
#endif
#endif
#if ENABLE(WEB_RTC) && PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_WebRTCInterfaceMonitoringViaNWEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_WebTransportEnabled WebKit::defaultWebTransportEnabled()
#if ENABLE(WEBXR_AR)
#define DEFAULT_VALUE_FOR_WebXRAugmentedRealityModuleEnabled std::false_type{}
#endif
#if ENABLE(WEBXR)
#define DEFAULT_VALUE_FOR_WebXREnabled std::true_type{}
#endif
#if ENABLE(WEBXR)
#define DEFAULT_VALUE_FOR_WebXRGamepadsModuleEnabled std::true_type{}
#endif
#if ENABLE(WEBXR_HANDS)
#define DEFAULT_VALUE_FOR_WebXRHandInputModuleEnabled std::true_type{}
#endif
#if ENABLE(WEBXR_HIT_TEST)
#define DEFAULT_VALUE_FOR_WebXRHitTestModuleEnabled std::false_type{}
#endif
#if ENABLE(WEBXR_LAYERS)
#if ENABLE(WEBXR_LAYERS) && USE(OPENXR)
#define DEFAULT_VALUE_FOR_WebXRLayersAPIEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_WebXRLayersAPIEnabled std::false_type{}
#endif
#endif
#if PLATFORM(IOS_FAMILY) && !PLATFORM(APPLETV) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeWeekEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeWeekEnabled std::false_type{}
#endif
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_WheelEventGesturesBecomeNonBlocking WebKit::defaultWheelEventGesturesBecomeNonBlocking()
#else
#define DEFAULT_VALUE_FOR_WheelEventGesturesBecomeNonBlocking std::true_type{}
#endif
#if PLATFORM(MAC)
#define DEFAULT_VALUE_FOR_PassiveWheelListenersAsDefaultOnDocument WebKit::defaultPassiveWheelListenersAsDefaultOnDocument()
#else
#define DEFAULT_VALUE_FOR_PassiveWheelListenersAsDefaultOnDocument std::true_type{}
#endif
#if ENABLE(WIRELESS_PLAYBACK_MEDIA_PLAYER)
#define DEFAULT_VALUE_FOR_WirelessPlaybackMediaPlayerEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_WorkerInSharedWorkerEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_WorkerParseErrorReportingEnabled std::true_type{}
#if PLATFORM(COCOA)
#if PLATFORM(IOS_FAMILY)
#define DEFAULT_VALUE_FOR_WriteRichTextDataWhenCopyingOrDragging WebKit::defaultWriteRichTextDataWhenCopyingOrDragging()
#else
#define DEFAULT_VALUE_FOR_WriteRichTextDataWhenCopyingOrDragging std::true_type{}
#endif
#endif
#if ENABLE(XSLT)
#define DEFAULT_VALUE_FOR_XSLTEnabled std::true_type{}
#endif
#define DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalReproTestingEnabled std::false_type{}
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AltitudeAngleEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AltitudeAngleEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_ARIAActionsSupportEnabled std::false_type{}
#if ENABLE(ARIA_NOTIFY)
#define DEFAULT_VALUE_FOR_IsARIANotifyEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_IsARIANotifyEnabled std::false_type{}
#endif
#if PLATFORM(COCOA)
#define DEFAULT_VALUE_FOR_AzimuthAngleEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_AzimuthAngleEnabled std::false_type{}
#endif
#if PLATFORM(COCOA) || PLATFORM(GTK)
#define DEFAULT_VALUE_FOR_InputTypeDateTimeLocalEnabled std::true_type{}
#else
#define DEFAULT_VALUE_FOR_InputTypeDateTimeLocalEnabled std::false_type{}
#endif
#define DEFAULT_VALUE_FOR_CaretPositionFromPointEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_HiddenUntilFoundEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_HTTPEquivEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabledForAriaOwns std::false_type{}
#define DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_RequestIdleCallbackEnabled std::false_type{}
#define DEFAULT_VALUE_FOR_RequestStorageAccessThrowsExceptionUntilReload std::false_type{}
#define DEFAULT_VALUE_FOR_ScrollendEventEnabled std::true_type{}
#define DEFAULT_VALUE_FOR_CSSWordBreakAutoPhraseEnabled std::false_type{}

// macro(KeyUpper, KeyLower, TypeNameUpper, TypeName, DefaultValue, HumanReadableName, HumanReadableDescription)

#define FOR_EACH_WEBKIT_PREFERENCE(macro) \
    macro(MathFontFamily, mathFontFamily, String, String, DEFAULT_VALUE_FOR_MathFontFamily, "", "") \
    macro(JavaScriptCanOpenWindowsAutomatically, javaScriptCanOpenWindowsAutomatically, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptCanOpenWindowsAutomatically, "", "") \
    macro(JavaScriptMarkupEnabled, javaScriptMarkupEnabled, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptMarkupEnabled, "", "") \
    macro(AcceleratedCompositingEnabled, acceleratedCompositingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedCompositingEnabled, "", "") \
    macro(AcceleratedCompositingForFixedPositionEnabled, acceleratedCompositingForFixedPositionEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedCompositingForFixedPositionEnabled, "", "") \
    macro(WirelessPlaybackTargetAPIEnabled, wirelessPlaybackTargetAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WirelessPlaybackTargetAPIEnabled, "", "") \
    macro(JavaScriptRuntimeFlags, javaScriptRuntimeFlags, UInt32, uint32_t, DEFAULT_VALUE_FOR_JavaScriptRuntimeFlags, "", "") \
    macro(LargeImageAsyncDecodingEnabled, largeImageAsyncDecodingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LargeImageAsyncDecodingEnabled, "", "") \
    macro(LayoutFallbackWidth, layoutFallbackWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_LayoutFallbackWidth, "", "") \
    macro(WindowFocusRestricted, windowFocusRestricted, Bool, bool, DEFAULT_VALUE_FOR_WindowFocusRestricted, "", "") \
    macro(WebSocketEnabled, webSocketEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebSocketEnabled, "", "") \
    macro(AggressiveTileRetentionEnabled, aggressiveTileRetentionEnabled, Bool, bool, DEFAULT_VALUE_FOR_AggressiveTileRetentionEnabled, "", "") \
    macro(AllowContentSecurityPolicySourceStarToMatchAnyProtocol, allowContentSecurityPolicySourceStarToMatchAnyProtocol, Bool, bool, DEFAULT_VALUE_FOR_AllowContentSecurityPolicySourceStarToMatchAnyProtocol, "", "") \
    macro(AllowFileAccessFromFileURLs, allowFileAccessFromFileURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowFileAccessFromFileURLs, "", "") \
    macro(LayoutViewportHeightExpansionFactor, layoutViewportHeightExpansionFactor, Double, double, DEFAULT_VALUE_FOR_LayoutViewportHeightExpansionFactor, "", "") \
    macro(AllowMultiElementImplicitSubmission, allowMultiElementImplicitSubmission, Bool, bool, DEFAULT_VALUE_FOR_AllowMultiElementImplicitSubmission, "", "") \
    macro(InvisibleAutoplayNotPermitted, invisibleAutoplayNotPermitted, Bool, bool, DEFAULT_VALUE_FOR_InvisibleAutoplayNotPermitted, "", "") \
    macro(LinkPreconnect, linkPreconnect, Bool, bool, DEFAULT_VALUE_FOR_LinkPreconnect, "", "") \
    macro(AllowTestOnlyIPC, allowTestOnlyIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyIPC, "", "") \
    macro(AllowTestOnlyMockContentFilterIPC, allowTestOnlyMockContentFilterIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyMockContentFilterIPC, "", "") \
    macro(AllowTestOnlyOriginAccessAllowListIPC, allowTestOnlyOriginAccessAllowListIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyOriginAccessAllowListIPC, "", "") \
    macro(InterruptVideoOnPageVisibilityChangeEnabled, interruptVideoOnPageVisibilityChangeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InterruptVideoOnPageVisibilityChangeEnabled, "", "") \
    macro(InterruptAudioOnPageVisibilityChangeEnabled, interruptAudioOnPageVisibilityChangeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InterruptAudioOnPageVisibilityChangeEnabled, "", "") \
    macro(LinkPreloadEnabled, linkPreloadEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkPreloadEnabled, "", "") \
    macro(LoadDeferringEnabled, loadDeferringEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoadDeferringEnabled, "", "") \
    macro(AllowsAirPlayForMediaPlayback, allowsAirPlayForMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsAirPlayForMediaPlayback, "", "") \
    macro(AllowsInlineMediaPlayback, allowsInlineMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsInlineMediaPlayback, "", "") \
    macro(AllowsInlineMediaPlaybackAfterFullscreen, allowsInlineMediaPlaybackAfterFullscreen, Bool, bool, DEFAULT_VALUE_FOR_AllowsInlineMediaPlaybackAfterFullscreen, "", "") \
    macro(AllowsPictureInPictureMediaPlayback, allowsPictureInPictureMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback, "", "") \
    macro(AlternateFullScreenControlDesignEnabled, alternateFullScreenControlDesignEnabled, Bool, bool, DEFAULT_VALUE_FOR_AlternateFullScreenControlDesignEnabled, "", "") \
    macro(WebSecurityEnabled, webSecurityEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebSecurityEnabled, "", "") \
    macro(InteractionRegionMinimumCornerRadius, interactionRegionMinimumCornerRadius, Double, double, DEFAULT_VALUE_FOR_InteractionRegionMinimumCornerRadius, "", "") \
    macro(InteractionRegionInlinePadding, interactionRegionInlinePadding, Double, double, DEFAULT_VALUE_FOR_InteractionRegionInlinePadding, "", "") \
    macro(WebAudioEnabled, webAudioEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAudioEnabled, "", "") \
    macro(AnimatedImageAsyncDecodingEnabled, animatedImageAsyncDecodingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AnimatedImageAsyncDecodingEnabled, "", "") \
    macro(InspectorWindowFrame, inspectorWindowFrame, String, String, DEFAULT_VALUE_FOR_InspectorWindowFrame, "", "") \
    macro(WantsBalancedSetDefersLoadingBehavior, wantsBalancedSetDefersLoadingBehavior, Bool, bool, DEFAULT_VALUE_FOR_WantsBalancedSetDefersLoadingBehavior, "", "") \
    macro(InspectorSupportsShowingCertificate, inspectorSupportsShowingCertificate, Bool, bool, DEFAULT_VALUE_FOR_InspectorSupportsShowingCertificate, "", "") \
    macro(InspectorStartsAttached, inspectorStartsAttached, Bool, bool, DEFAULT_VALUE_FOR_InspectorStartsAttached, "", "") \
    macro(AppleMailPaginationQuirkEnabled, appleMailPaginationQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_AppleMailPaginationQuirkEnabled, "", "") \
    macro(ApplePayCapabilityDisclosureAllowed, applePayCapabilityDisclosureAllowed, Bool, bool, DEFAULT_VALUE_FOR_ApplePayCapabilityDisclosureAllowed, "", "") \
    macro(ApplePayEnabled, applePayEnabled, Bool, bool, DEFAULT_VALUE_FOR_ApplePayEnabled, "", "") \
    macro(InspectorMaximumResourcesContentSize, inspectorMaximumResourcesContentSize, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorMaximumResourcesContentSize, "", "") \
    macro(InspectorAttachmentSide, inspectorAttachmentSide, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachmentSide, "", "") \
    macro(InspectorAttachedWidth, inspectorAttachedWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachedWidth, "", "") \
    macro(InspectorAttachedHeight, inspectorAttachedHeight, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachedHeight, "", "") \
    macro(AsynchronousSpellCheckingEnabled, asynchronousSpellCheckingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsynchronousSpellCheckingEnabled, "", "") \
    macro(LoadsImagesAutomatically, loadsImagesAutomatically, Bool, bool, DEFAULT_VALUE_FOR_LoadsImagesAutomatically, "", "") \
    macro(LongRunningMediaCaptureStreamRepromptIntervalInHours, longRunningMediaCaptureStreamRepromptIntervalInHours, Double, double, DEFAULT_VALUE_FOR_LongRunningMediaCaptureStreamRepromptIntervalInHours, "", "") \
    macro(AudioControlsScaleWithPageZoom, audioControlsScaleWithPageZoom, Bool, bool, DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom, "", "") \
    macro(LowPowerVideoAudioBufferSizeEnabled, lowPowerVideoAudioBufferSizeEnabled, Bool, bool, DEFAULT_VALUE_FOR_LowPowerVideoAudioBufferSizeEnabled, "", "") \
    macro(AuthorAndUserStylesEnabled, authorAndUserStylesEnabled, Bool, bool, DEFAULT_VALUE_FOR_AuthorAndUserStylesEnabled, "", "") \
    macro(VisualViewportEnabled, visualViewportEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisualViewportEnabled, "", "") \
    macro(ManagedMediaSourceHighThreshold, managedMediaSourceHighThreshold, Double, double, DEFAULT_VALUE_FOR_ManagedMediaSourceHighThreshold, "", "") \
    macro(AutomaticallyForceEnableScrollingIfNeededToRevealUI, automaticallyForceEnableScrollingIfNeededToRevealUI, Bool, bool, DEFAULT_VALUE_FOR_AutomaticallyForceEnableScrollingIfNeededToRevealUI, "", "") \
    macro(VisibleDebugOverlayRegions, visibleDebugOverlayRegions, UInt32, uint32_t, DEFAULT_VALUE_FOR_VisibleDebugOverlayRegions, "", "") \
    macro(ManagedMediaSourceLowThreshold, managedMediaSourceLowThreshold, Double, double, DEFAULT_VALUE_FOR_ManagedMediaSourceLowThreshold, "", "") \
    macro(VideoQualityIncludesDisplayCompositingEnabled, videoQualityIncludesDisplayCompositingEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoQualityIncludesDisplayCompositingEnabled, "", "") \
    macro(VideoPresentationModeAPIEnabled, videoPresentationModeAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoPresentationModeAPIEnabled, "", "") \
    macro(BackspaceKeyNavigationEnabled, backspaceKeyNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackspaceKeyNavigationEnabled, "", "") \
    macro(InlineMediaPlaybackRequiresPlaysInlineAttribute, inlineMediaPlaybackRequiresPlaysInlineAttribute, Bool, bool, DEFAULT_VALUE_FOR_InlineMediaPlaybackRequiresPlaysInlineAttribute, "", "") \
    macro(MathMLEnabled, mathMLEnabled, Bool, bool, DEFAULT_VALUE_FOR_MathMLEnabled, "", "") \
    macro(MaxParseDuration, maxParseDuration, Double, double, DEFAULT_VALUE_FOR_MaxParseDuration, "", "") \
    macro(VideoPresentationManagerEnabled, videoPresentationManagerEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoPresentationManagerEnabled, "", "") \
    macro(VideoFullscreenRequiresElementFullscreen, videoFullscreenRequiresElementFullscreen, Bool, bool, DEFAULT_VALUE_FOR_VideoFullscreenRequiresElementFullscreen, "", "") \
    macro(MediaAudioCodecIDsAllowedInLockdownMode, mediaAudioCodecIDsAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaAudioCodecIDsAllowedInLockdownMode, "", "") \
    macro(IncrementalRenderingSuppressionTimeout, incrementalRenderingSuppressionTimeout, Double, double, DEFAULT_VALUE_FOR_IncrementalRenderingSuppressionTimeout, "", "") \
    macro(VP9DecoderEnabled, vp9DecoderEnabled, Bool, bool, DEFAULT_VALUE_FOR_VP9DecoderEnabled, "", "") \
    macro(IncrementalPDFLoadingEnabled, incrementalPDFLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IncrementalPDFLoadingEnabled, "", "") \
    macro(IncompleteImageBorderEnabled, incompleteImageBorderEnabled, Bool, bool, DEFAULT_VALUE_FOR_IncompleteImageBorderEnabled, "", "") \
    macro(MediaCapabilitiesEnabled, mediaCapabilitiesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilitiesEnabled, "", "") \
    macro(InactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, inactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, Double, double, DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, "", "") \
    macro(InactiveMediaCaptureStreamRepromptIntervalInMinutes, inactiveMediaCaptureStreamRepromptIntervalInMinutes, Double, double, DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptIntervalInMinutes, "", "") \
    macro(MediaCaptionFormatTypesAllowedInLockdownMode, mediaCaptionFormatTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaCaptionFormatTypesAllowedInLockdownMode, "", "") \
    macro(MediaCodecTypesAllowedInLockdownMode, mediaCodecTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaCodecTypesAllowedInLockdownMode, "", "") \
    macro(MediaContainerTypesAllowedInLockdownMode, mediaContainerTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaContainerTypesAllowedInLockdownMode, "", "") \
    macro(MediaContentTypesRequiringHardwareSupport, mediaContentTypesRequiringHardwareSupport, String, String, DEFAULT_VALUE_FOR_MediaContentTypesRequiringHardwareSupport, "", "") \
    macro(MediaControlsContextMenusEnabled, mediaControlsContextMenusEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsContextMenusEnabled, "", "") \
    macro(MediaControlsScaleWithPageZoom, mediaControlsScaleWithPageZoom, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsScaleWithPageZoom, "", "") \
    macro(MediaDataLoadsAutomatically, mediaDataLoadsAutomatically, Bool, bool, DEFAULT_VALUE_FOR_MediaDataLoadsAutomatically, "", "") \
    macro(MediaPreferredFullscreenWidth, mediaPreferredFullscreenWidth, Double, double, DEFAULT_VALUE_FOR_MediaPreferredFullscreenWidth, "", "") \
    macro(MediaPreloadingEnabled, mediaPreloadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaPreloadingEnabled, "", "") \
    macro(MediaUserGestureInheritsFromDocument, mediaUserGestureInheritsFromDocument, Bool, bool, DEFAULT_VALUE_FOR_MediaUserGestureInheritsFromDocument, "", "") \
    macro(MediaVideoCodecIDsAllowedInLockdownMode, mediaVideoCodecIDsAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaVideoCodecIDsAllowedInLockdownMode, "", "") \
    macro(MinimumFontSize, minimumFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumFontSize, "", "") \
    macro(MinimumLogicalFontSize, minimumLogicalFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumLogicalFontSize, "", "") \
    macro(MinimumZoomFontSize, minimumZoomFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumZoomFontSize, "", "") \
    macro(MockCaptureDevicesPromptEnabled, mockCaptureDevicesPromptEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockCaptureDevicesPromptEnabled, "", "") \
    macro(MockScrollbarsControllerEnabled, mockScrollbarsControllerEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockScrollbarsControllerEnabled, "", "") \
    macro(MockScrollbarsEnabled, mockScrollbarsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockScrollbarsEnabled, "", "") \
    macro(HiddenPageCSSAnimationSuspensionEnabled, hiddenPageCSSAnimationSuspensionEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageCSSAnimationSuspensionEnabled, "", "") \
    macro(NavigatorWebDriverActivePolicy, navigatorWebDriverActivePolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_NavigatorWebDriverActivePolicy, "", "") \
    macro(NeedsAdobeFrameReloadingQuirk, needsAdobeFrameReloadingQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsAdobeFrameReloadingQuirk, "", "") \
    macro(NeedsFrameNameFallbackToIdQuirk, needsFrameNameFallbackToIdQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsFrameNameFallbackToIdQuirk, "", "") \
    macro(NeedsKeyboardEventDisambiguationQuirks, needsKeyboardEventDisambiguationQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsKeyboardEventDisambiguationQuirks, "", "") \
    macro(PDFPluginEnabled, pdfPluginEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginEnabled, "", "") \
    macro(PDFPluginHUDEnabled, pdfPluginHUDEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginHUDEnabled, "", "") \
    macro(PDFPluginPageNumberIndicatorEnabled, pdfPluginPageNumberIndicatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginPageNumberIndicatorEnabled, "", "") \
    macro(PassiveTouchListenersAsDefaultOnDocument, passiveTouchListenersAsDefaultOnDocument, Bool, bool, DEFAULT_VALUE_FOR_PassiveTouchListenersAsDefaultOnDocument, "", "") \
    macro(PasswordEchoDuration, passwordEchoDuration, Double, double, DEFAULT_VALUE_FOR_PasswordEchoDuration, "", "") \
    macro(PasswordEchoEnabled, passwordEchoEnabled, Bool, bool, DEFAULT_VALUE_FOR_PasswordEchoEnabled, "", "") \
    macro(PictographFontFamily, pictographFontFamily, String, String, DEFAULT_VALUE_FOR_PictographFontFamily, "", "") \
    macro(PictureInPictureAPIEnabled, pictureInPictureAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PictureInPictureAPIEnabled, "", "") \
    macro(PitchCorrectionAlgorithm, pitchCorrectionAlgorithm, UInt32, uint32_t, DEFAULT_VALUE_FOR_PitchCorrectionAlgorithm, "", "") \
    macro(PunchOutWhiteBackgroundsInDarkMode, punchOutWhiteBackgroundsInDarkMode, Bool, bool, DEFAULT_VALUE_FOR_PunchOutWhiteBackgroundsInDarkMode, "", "") \
    macro(RequiresPageVisibilityForVideoToBeNowPlaying, requiresPageVisibilityForVideoToBeNowPlaying, Bool, bool, DEFAULT_VALUE_FOR_RequiresPageVisibilityForVideoToBeNowPlaying, "", "") \
    macro(RequiresPageVisibilityToPlayAudio, requiresPageVisibilityToPlayAudio, Bool, bool, DEFAULT_VALUE_FOR_RequiresPageVisibilityToPlayAudio, "", "") \
    macro(GStreamerEnabled, isGStreamerEnabled, Bool, bool, DEFAULT_VALUE_FOR_GStreamerEnabled, "", "") \
    macro(RequiresUserGestureForAudioPlayback, requiresUserGestureForAudioPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForAudioPlayback, "", "") \
    macro(RequiresUserGestureForMediaPlayback, requiresUserGestureForMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForMediaPlayback, "", "") \
    macro(RequiresUserGestureForVideoPlayback, requiresUserGestureForVideoPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForVideoPlayback, "", "") \
    macro(RequiresUserGestureToLoadVideo, requiresUserGestureToLoadVideo, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureToLoadVideo, "", "") \
    macro(RubberBandingForSubScrollableRegionsEnabled, rubberBandingForSubScrollableRegionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_RubberBandingForSubScrollableRegionsEnabled, "", "") \
    macro(ForceWebGLUsesLowPower, forceWebGLUsesLowPower, Bool, bool, DEFAULT_VALUE_FOR_ForceWebGLUsesLowPower, "", "") \
    macro(SampledPageTopColorMaxDifference, sampledPageTopColorMaxDifference, Double, double, DEFAULT_VALUE_FOR_SampledPageTopColorMaxDifference, "", "") \
    macro(SampledPageTopColorMinHeight, sampledPageTopColorMinHeight, Double, double, DEFAULT_VALUE_FOR_SampledPageTopColorMinHeight, "", "") \
    macro(ForceCompositingMode, forceCompositingMode, Bool, bool, DEFAULT_VALUE_FOR_ForceCompositingMode, "", "") \
    macro(SansSerifFontFamily, sansSerifFontFamily, String, String, DEFAULT_VALUE_FOR_SansSerifFontFamily, "", "") \
    macro(FixedFontFamily, fixedFontFamily, String, String, DEFAULT_VALUE_FOR_FixedFontFamily, "", "") \
    macro(SelectTrailingWhitespaceEnabled, selectTrailingWhitespaceEnabled, Bool, bool, DEFAULT_VALUE_FOR_SelectTrailingWhitespaceEnabled, "", "") \
    macro(SerifFontFamily, serifFontFamily, String, String, DEFAULT_VALUE_FOR_SerifFontFamily, "", "") \
    macro(ServiceControlsEnabled, serviceControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceControlsEnabled, "", "") \
    macro(UsesSingleWebProcess, usesSingleWebProcess, Bool, bool, DEFAULT_VALUE_FOR_UsesSingleWebProcess, "", "") \
    macro(ServiceWorkerEntitlementDisabledForTesting, serviceWorkerEntitlementDisabledForTesting, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerEntitlementDisabledForTesting, "", "") \
    macro(ShouldAllowUserInstalledFonts, shouldAllowUserInstalledFonts, Bool, bool, DEFAULT_VALUE_FOR_ShouldAllowUserInstalledFonts, "", "") \
    macro(FantasyFontFamily, fantasyFontFamily, String, String, DEFAULT_VALUE_FOR_FantasyFontFamily, "", "") \
    macro(ShouldConvertInvalidURLsToBlank, shouldConvertInvalidURLsToBlank, Bool, bool, DEFAULT_VALUE_FOR_ShouldConvertInvalidURLsToBlank, "", "") \
    macro(ShouldConvertPositionStyleOnCopy, shouldConvertPositionStyleOnCopy, Bool, bool, DEFAULT_VALUE_FOR_ShouldConvertPositionStyleOnCopy, "", "") \
    macro(UsesEncodingDetector, usesEncodingDetector, Bool, bool, DEFAULT_VALUE_FOR_UsesEncodingDetector, "", "") \
    macro(ExtensibleSSOEnabled, isExtensibleSSOEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExtensibleSSOEnabled, "", "") \
    macro(ShouldDecidePolicyBeforeLoadingQuickLookPreview, shouldDecidePolicyBeforeLoadingQuickLookPreview, Bool, bool, DEFAULT_VALUE_FOR_ShouldDecidePolicyBeforeLoadingQuickLookPreview, "", "") \
    macro(ShouldDisplayCaptions, shouldDisplayCaptions, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplayCaptions, "", "") \
    macro(UsesBackForwardCache, usesBackForwardCache, Bool, bool, DEFAULT_VALUE_FOR_UsesBackForwardCache, "", "") \
    macro(UserInterfaceDirectionPolicy, userInterfaceDirectionPolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_UserInterfaceDirectionPolicy, "", "") \
    macro(CaretBrowsingEnabled, caretBrowsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaretBrowsingEnabled, "", "") \
    macro(UseSystemAppearance, useSystemAppearance, Bool, bool, DEFAULT_VALUE_FOR_UseSystemAppearance, "", "") \
    macro(ShouldDisplaySubtitles, shouldDisplaySubtitles, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplaySubtitles, "", "") \
    macro(ShouldDisplayTextDescriptions, shouldDisplayTextDescriptions, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplayTextDescriptions, "", "") \
    macro(ShouldEnableTextAutosizingBoost, shouldEnableTextAutosizingBoost, Bool, bool, DEFAULT_VALUE_FOR_ShouldEnableTextAutosizingBoost, "", "") \
    macro(ShouldIgnoreMetaViewport, shouldIgnoreMetaViewport, Bool, bool, DEFAULT_VALUE_FOR_ShouldIgnoreMetaViewport, "", "") \
    macro(ColorFilterEnabled, colorFilterEnabled, Bool, bool, DEFAULT_VALUE_FOR_ColorFilterEnabled, "", "") \
    macro(UsePreHTML5ParserQuirks, usePreHTML5ParserQuirks, Bool, bool, DEFAULT_VALUE_FOR_UsePreHTML5ParserQuirks, "", "") \
    macro(ShouldPrintBackgrounds, shouldPrintBackgrounds, Bool, bool, DEFAULT_VALUE_FOR_ShouldPrintBackgrounds, "", "") \
    macro(ShouldRespectImageOrientation, shouldRespectImageOrientation, Bool, bool, DEFAULT_VALUE_FOR_ShouldRespectImageOrientation, "", "") \
    macro(ShouldRestrictBaseURLSchemes, shouldRestrictBaseURLSchemes, Bool, bool, DEFAULT_VALUE_FOR_ShouldRestrictBaseURLSchemes, "", "") \
    macro(ShouldSuppressTextInputFromEditingDuringProvisionalNavigation, shouldSuppressTextInputFromEditingDuringProvisionalNavigation, Bool, bool, DEFAULT_VALUE_FOR_ShouldSuppressTextInputFromEditingDuringProvisionalNavigation, "", "") \
    macro(ShouldUseServiceWorkerShortTimeout, shouldUseServiceWorkerShortTimeout, Bool, bool, DEFAULT_VALUE_FOR_ShouldUseServiceWorkerShortTimeout, "", "") \
    macro(ShowsToolTipOverTruncatedText, showsToolTipOverTruncatedText, Bool, bool, DEFAULT_VALUE_FOR_ShowsToolTipOverTruncatedText, "", "") \
    macro(ContentChangeObserverEnabled, contentChangeObserverEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContentChangeObserverEnabled, "", "") \
    macro(ContentDispositionAttachmentSandboxEnabled, contentDispositionAttachmentSandboxEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContentDispositionAttachmentSandboxEnabled, "", "") \
    macro(ShowsURLsInToolTipsEnabled, showsURLsInToolTipsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowsURLsInToolTipsEnabled, "", "") \
    macro(ContextMenuQRCodeDetectionEnabled, contextMenuQRCodeDetectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContextMenuQRCodeDetectionEnabled, "", "") \
    macro(ShrinksStandaloneImagesToFit, shrinksStandaloneImagesToFit, Bool, bool, DEFAULT_VALUE_FOR_ShrinksStandaloneImagesToFit, "", "") \
    macro(SmartInsertDeleteEnabled, smartInsertDeleteEnabled, Bool, bool, DEFAULT_VALUE_FOR_SmartInsertDeleteEnabled, "", "") \
    macro(SourceBufferChangeTypeEnabled, sourceBufferChangeTypeEnabled, Bool, bool, DEFAULT_VALUE_FOR_SourceBufferChangeTypeEnabled, "", "") \
    macro(UseImageDocumentForSubframePDF, useImageDocumentForSubframePDF, Bool, bool, DEFAULT_VALUE_FOR_UseImageDocumentForSubframePDF, "", "") \
    macro(EncryptedMediaAPIEnabled, encryptedMediaAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_EncryptedMediaAPIEnabled, "", "") \
    macro(SpatialNavigationEnabled, spatialNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpatialNavigationEnabled, "", "") \
    macro(EnableInheritURIQueryComponent, enableInheritURIQueryComponent, Bool, bool, DEFAULT_VALUE_FOR_EnableInheritURIQueryComponent, "", "") \
    macro(CursiveFontFamily, cursiveFontFamily, String, String, DEFAULT_VALUE_FOR_CursiveFontFamily, "", "") \
    macro(Standalone, standalone, Bool, bool, DEFAULT_VALUE_FOR_Standalone, "", "") \
    macro(StandardFontFamily, standardFontFamily, String, String, DEFAULT_VALUE_FOR_StandardFontFamily, "", "") \
    macro(SuppressesIncrementalRendering, suppressesIncrementalRendering, Bool, bool, DEFAULT_VALUE_FOR_SuppressesIncrementalRendering, "", "") \
    macro(JavaScriptCanAccessClipboard, javaScriptCanAccessClipboard, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptCanAccessClipboard, "", "") \
    macro(DOMPasteAllowed, domPasteAllowed, Bool, bool, DEFAULT_VALUE_FOR_DOMPasteAllowed, "", "") \
    macro(EditableLinkBehavior, editableLinkBehavior, UInt32, uint32_t, DEFAULT_VALUE_FOR_EditableLinkBehavior, "", "") \
    macro(SystemLayoutDirection, systemLayoutDirection, UInt32, uint32_t, DEFAULT_VALUE_FOR_SystemLayoutDirection, "", "") \
    macro(DownloadAttributeEnabled, downloadAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_DownloadAttributeEnabled, "", "") \
    macro(DataDetectorTypes, dataDetectorTypes, UInt32, uint32_t, DEFAULT_VALUE_FOR_DataDetectorTypes, "", "") \
    macro(TreatsAnyTextCSSLinkAsStylesheet, treatsAnyTextCSSLinkAsStylesheet, Bool, bool, DEFAULT_VALUE_FOR_TreatsAnyTextCSSLinkAsStylesheet, "", "") \
    macro(ThreadedScrollingEnabled, threadedScrollingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedScrollingEnabled, "", "") \
    macro(DatabasesEnabled, databasesEnabled, Bool, bool, DEFAULT_VALUE_FOR_DatabasesEnabled, "", "") \
    macro(TextInteractionEnabled, textInteractionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextInteractionEnabled, "", "") \
    macro(TextInputClientSelectionUpdatesEnabled, textInputClientSelectionUpdatesEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextInputClientSelectionUpdatesEnabled, "", "") \
    macro(DefaultFixedFontSize, defaultFixedFontSize, Double, double, DEFAULT_VALUE_FOR_DefaultFixedFontSize, "", "") \
    macro(DefaultFontSize, defaultFontSize, Double, double, DEFAULT_VALUE_FOR_DefaultFontSize, "", "") \
    macro(DefaultTextEncodingName, defaultTextEncodingName, String, String, DEFAULT_VALUE_FOR_DefaultTextEncodingName, "", "") \
    macro(TextExtractionEnabled, textExtractionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextExtractionEnabled, "", "") \
    macro(TextAutosizingEnabled, textAutosizingEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextAutosizingEnabled, "", "") \
    macro(TextAreasAreResizable, textAreasAreResizable, Bool, bool, DEFAULT_VALUE_FOR_TextAreasAreResizable, "", "") \
    macro(DeveloperExtrasEnabled, developerExtrasEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeveloperExtrasEnabled, "", "") \
    macro(DeviceHeight, deviceHeight, UInt32, uint32_t, DEFAULT_VALUE_FOR_DeviceHeight, "", "") \
    macro(DeviceOrientationEventEnabled, deviceOrientationEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeviceOrientationEventEnabled, "", "") \
    macro(DeviceOrientationPermissionAPIEnabled, deviceOrientationPermissionAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeviceOrientationPermissionAPIEnabled, "", "") \
    macro(DeviceWidth, deviceWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_DeviceWidth, "", "") \
    macro(TemporaryTileCohortRetentionEnabled, temporaryTileCohortRetentionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TemporaryTileCohortRetentionEnabled, "", "") \
    macro(TelephoneNumberParsingEnabled, telephoneNumberParsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_TelephoneNumberParsingEnabled, "", "") \
    macro(DisabledAdaptationsMetaTagEnabled, disabledAdaptationsMetaTagEnabled, Bool, bool, DEFAULT_VALUE_FOR_DisabledAdaptationsMetaTagEnabled, "", "") \
    macro(TabsToLinks, tabsToLinks, Bool, bool, DEFAULT_VALUE_FOR_TabsToLinks, "", "") \
    macro(SystemPreviewEnabled, systemPreviewEnabled, Bool, bool, DEFAULT_VALUE_FOR_SystemPreviewEnabled, "", "") \
    macro(TargetTextPseudoElementEnabled, targetTextPseudoElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_TargetTextPseudoElementEnabled, "::target-text pseudo-element", "Enable the ::target-text CSS pseudo-element") \
    macro(OpenPseudoClassEnabled, openPseudoClassEnabled, Bool, bool, DEFAULT_VALUE_FOR_OpenPseudoClassEnabled, ":open pseudo-class", "Enable the :open CSS pseudo-class") \
    macro(SearchInputResultsAttributeEnabled, searchInputResultsAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_SearchInputResultsAttributeEnabled, "<input type=search> results=N attribute", "Enable the legacy WebKit-only ::-webkit-search-results-button saved-searches dropdown opt-in") \
    macro(SelectShowPickerEnabled, selectShowPickerEnabled, Bool, bool, DEFAULT_VALUE_FOR_SelectShowPickerEnabled, "<select> showPicker() method", "Enable showPicker() method on <select>") \
    macro(IsAriaLiveRegionManagementEnabled, isAriaLiveRegionManagementEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsAriaLiveRegionManagementEnabled, "ARIA Live Regions in WebKit", "Turn on ARIA live-region management within WebKit") \
    macro(AVExperienceControllerFullscreenEnabled, isAVExperienceControllerFullscreenEnabled, Bool, bool, DEFAULT_VALUE_FOR_AVExperienceControllerFullscreenEnabled, "AVExperienceController Fullscreen", "Enable fullscreen video via AVExperienceController") \
    macro(AVFoundationEnabled, isAVFoundationEnabled, Bool, bool, DEFAULT_VALUE_FOR_AVFoundationEnabled, "AVFoundation", "Enable AVFoundation") \
    macro(AcceleratedFiltersEnabled, acceleratedFiltersEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedFiltersEnabled, "Accelerated Filter Rendering", "Accelerated CSS and SVG filter rendering") \
    macro(AccessHandleEnabled, accessHandleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessHandleEnabled, "AccessHandle API", "Enable AccessHandle API") \
    macro(ScrollViewAdaptiveDecelerationTrackingEnabled, scrollViewAdaptiveDecelerationTrackingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollViewAdaptiveDecelerationTrackingEnabled, "Adaptive Deceleration Tracking", "Use adaptive deceleration tracking behavior for scroll views") \
    macro(DOMTestingAPIsEnabled, domTestingAPIsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMTestingAPIsEnabled, "Additional Testing APIs for DOM Objects", "Enable additional testing APIs for DOM objects") \
    macro(AllowMediaContentTypesRequiringHardwareSupportAsFallback, allowMediaContentTypesRequiringHardwareSupportAsFallback, Bool, bool, DEFAULT_VALUE_FOR_AllowMediaContentTypesRequiringHardwareSupportAsFallback, "Allow Media Content Types Requirining Hardware As Fallback", "Allow Media Content Types Requirining Hardware As Fallback") \
    macro(AllowPrivacySensitiveOperationsInNonPersistentDataStores, allowPrivacySensitiveOperationsInNonPersistentDataStores, Bool, bool, DEFAULT_VALUE_FOR_AllowPrivacySensitiveOperationsInNonPersistentDataStores, "Allow Privacy-Sensitive Operations in Non-Persistent Data Stores", "Allow Privacy-Sensitive Operations in Non-Persistent Data Stores") \
    macro(AllowViewportShrinkToFitContent, allowViewportShrinkToFitContent, Bool, bool, DEFAULT_VALUE_FOR_AllowViewportShrinkToFitContent, "Allow Viewport Shrink to Fit Content", "Allow the viewport shrink to fit content heuristic when appropriate") \
    macro(AllowWebGLInWorkers, allowWebGLInWorkers, Bool, bool, DEFAULT_VALUE_FOR_AllowWebGLInWorkers, "Allow WebGL in Web Workers", "") \
    macro(PerElementSpeakerSelectionEnabled, perElementSpeakerSelectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PerElementSpeakerSelectionEnabled, "Allow per media element speaker device selection", "Allow per media element speaker device selection") \
    macro(AllowMultipleCommitLayerTreePending, allowMultipleCommitLayerTreePending, Bool, bool, DEFAULT_VALUE_FOR_AllowMultipleCommitLayerTreePending, "Allow requesting CommitLayerTree before the previous has completed", "Allow requesting CommitLayerTree before the previous has completed") \
    macro(ExposeSpeakersWithoutMicrophoneEnabled, exposeSpeakersWithoutMicrophoneEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExposeSpeakersWithoutMicrophoneEnabled, "Allow selection of speaker device without related microphone", "Allow selection of speaker device without related microphone") \
    macro(ExposeSpeakersEnabled, exposeSpeakersEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExposeSpeakersEnabled, "Allow speaker device selection", "Allow speaker device selection") \
    macro(AllowTopNavigationToDataURLs, allowTopNavigationToDataURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowTopNavigationToDataURLs, "Allow top navigation to data: URLs", "") \
    macro(AllowUniversalAccessFromFileURLs, allowUniversalAccessFromFileURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowUniversalAccessFromFileURLs, "Allow universal access from file: URLs", "") \
    macro(AlwaysAllowLocalWebarchive, alwaysAllowLocalWebarchive, Bool, bool, DEFAULT_VALUE_FOR_AlwaysAllowLocalWebarchive, "Always allow loading local Web Archive", "Enable always allowing loading local Web Archive") \
    macro(SWVPDecodersAlwaysEnabled, sWVPDecodersAlwaysEnabled, Bool, bool, DEFAULT_VALUE_FOR_SWVPDecodersAlwaysEnabled, "Always enable VPx software decoders", "Always enable VPx software decoders") \
    macro(AlwaysUseTouchEventRegions, alwaysUseTouchEventRegions, Bool, bool, DEFAULT_VALUE_FOR_AlwaysUseTouchEventRegions, "Always use touch event regions", "Use touch event regions regardless of site isolation enablement") \
    macro(AnimationTriggersEnabled, animationTriggersEnabled, Bool, bool, DEFAULT_VALUE_FOR_AnimationTriggersEnabled, "Animation Triggers", "Support for the timeline-trigger, animation-trigger and event-trigger CSS properties") \
    macro(AppBadgeEnabled, appBadgeEnabled, Bool, bool, DEFAULT_VALUE_FOR_AppBadgeEnabled, "App Badge", "Enable App Badge") \
    macro(AppHighlightsEnabled, appHighlightsEnabled, Bool, bool, DEFAULT_VALUE_FOR_AppHighlightsEnabled, "App Highlights", "Enable App Highlights") \
    macro(UseAppKitGestures, useAppKitGestures, Bool, bool, DEFAULT_VALUE_FOR_UseAppKitGestures, "AppKit Gestures", "Use AppKit Gestures") \
    macro(AsyncFrameScrollingEnabled, asyncFrameScrollingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncFrameScrollingEnabled, "Async Frame Scrolling", "Perform frame scrolling off the main thread") \
    macro(AsyncOverflowScrollingEnabled, asyncOverflowScrollingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncOverflowScrollingEnabled, "Async Overflow Scrolling", "Perform overflow scrolling off the main thread") \
    macro(AsyncStackTraceEnabled, asyncStackTraceEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncStackTraceEnabled, "Async Stack Traces", "Enable async stack traces") \
    macro(UseAsyncUIKitInteractions, useAsyncUIKitInteractions, Bool, bool, DEFAULT_VALUE_FOR_UseAsyncUIKitInteractions, "Async UIKit Interactions", "Use Async UIKit Interactions") \
    macro(AsyncClipboardAPIEnabled, asyncClipboardAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncClipboardAPIEnabled, "Async clipboard API", "Enable the async clipboard API") \
    macro(AttachmentElementEnabled, attachmentElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_AttachmentElementEnabled, "Attachment Element", "Allow the insertion of attachment elements") \
    macro(AttachmentWideLayoutEnabled, attachmentWideLayoutEnabled, Bool, bool, DEFAULT_VALUE_FOR_AttachmentWideLayoutEnabled, "Attachment wide-layout styling", "Use horizontal wide-layout attachment style, requires Attachment Element") \
    macro(ExtendedAudioDescriptionsEnabled, extendedAudioDescriptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExtendedAudioDescriptionsEnabled, "Audio descriptions for video - Extended", "Enable extended audio descriptions for video") \
    macro(AudioDescriptionsEnabled, audioDescriptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_AudioDescriptionsEnabled, "Audio descriptions for video - Standard", "Enable standard audio descriptions for video") \
    macro(DOMAudioSessionEnabled, domAudioSessionEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMAudioSessionEnabled, "AudioSession API", "Enable AudioSession API") \
    macro(DOMAudioSessionFullEnabled, domAudioSessionFullEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMAudioSessionFullEnabled, "AudioSession full API", "Enable AudioSession full API") \
    macro(AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth, automaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth, Bool, bool, DEFAULT_VALUE_FOR_AutomaticallyAdjustsViewScaleUsingMinimumEffectiveDeviceWidth, "Automatically Adjust View Scale", "Automatically Adjust View Scale to Fit Min. Effective Device Width") \
    macro(BackForwardCacheWithMediaEnabled, backForwardCacheWithMediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackForwardCacheWithMediaEnabled, "Back/Forward Cache with Media", "Enable back/forward cache for pages with media") \
    macro(BeaconAPIEnabled, beaconAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_BeaconAPIEnabled, "Beacon API", "Beacon API") \
    macro(BidiContentAwarePasteEnabled, bidiContentAwarePasteEnabled, Bool, bool, DEFAULT_VALUE_FOR_BidiContentAwarePasteEnabled, "Bidi Content Aware Paste", "Bidi content aware paste") \
    macro(BigIntMathMethodsEnabled, bigIntMathMethodsEnabled, Bool, bool, DEFAULT_VALUE_FOR_BigIntMathMethodsEnabled, "BigInt Math Methods", "Enable BigInt math helper methods.") \
    macro(BroadcastChannelEnabled, broadcastChannelEnabled, Bool, bool, DEFAULT_VALUE_FOR_BroadcastChannelEnabled, "BroadcastChannel API", "BroadcastChannel API") \
    macro(BuiltInNotificationsEnabled, builtInNotificationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_BuiltInNotificationsEnabled, "Built-In Web Notifications", "Enable built-in WebKit managed notifications") \
    macro(CSSInternalAutoBaseParsingEnabled, cssInternalAutoBaseParsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSInternalAutoBaseParsingEnabled, "CSS -internal-auto-base() in author sheet", "Enable parsing -internal-auto-base() in author sheet") \
    macro(CSS3DTransformBackfaceVisibilityInteroperabilityEnabled, css3DTransformBackfaceVisibilityInteroperabilityEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSS3DTransformBackfaceVisibilityInteroperabilityEnabled, "CSS 3D Transform Interoperability for backface-visibility", "Enable 3D transform behavior for backface-visibility that is specification-compliant but backwards incompatible") \
    macro(CSSPickerPseudoElementEnabled, cssPickerPseudoElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSPickerPseudoElementEnabled, "CSS ::picker() pseudo-element", "Enable the CSS ::picker() pseudo-element") \
    macro(CSSCounterStyleAtRuleImageSymbolsEnabled, cssCounterStyleAtRuleImageSymbolsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSCounterStyleAtRuleImageSymbolsEnabled, "CSS @counter-style <image> symbols", "Enable support for <image> symbols in CSS @counter-style rules") \
    macro(CSSFontFaceMetricOverrideDescriptorsEnabled, cssFontFaceMetricOverrideDescriptorsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFontFaceMetricOverrideDescriptorsEnabled, "CSS @font-face metric override descriptors", "Enable CSS @font-face metric override descriptors") \
    macro(CSSFunctionAtRuleEnabled, cssFunctionAtRuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFunctionAtRuleEnabled, "CSS @function", "Enable CSS @function rule") \
    macro(AccentColorEnabled, accentColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccentColorEnabled, "CSS Accent Color", "Enable accent-color CSS property") \
    macro(CSSAnchorPositioningEnabled, cssAnchorPositioningEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAnchorPositioningEnabled, "CSS Anchor Positioning", "Enable CSS Anchor Positioning") \
    macro(CSSInputSecurityEnabled, cssInputSecurityEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSInputSecurityEnabled, "CSS Input Security", "Enable input-security CSS property") \
    macro(OverscrollBehaviorEnabled, overscrollBehaviorEnabled, Bool, bool, DEFAULT_VALUE_FOR_OverscrollBehaviorEnabled, "CSS Overscroll Behavior", "Enable CSS overscroll-behavior") \
    macro(CSSPaintingAPIEnabled, cssPaintingAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSPaintingAPIEnabled, "CSS Painting API", "Enable the CSS Painting API") \
    macro(CSSRhythmicSizingEnabled, cssRhythmicSizingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSRhythmicSizingEnabled, "CSS Rhythmic Sizing", "Enable CSS Rhythmic Sizing properties") \
    macro(CSSRubyDisplayTypesInAuthorStylesEnabled, cssRubyDisplayTypesInAuthorStylesEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSRubyDisplayTypesInAuthorStylesEnabled, "CSS Ruby Display Types in Author Styles", "Enable CSS Ruby Display types in author styles") \
    macro(CSSScrollAnchoringEnabled, cssScrollAnchoringEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollAnchoringEnabled, "CSS Scroll Anchoring", "Enable CSS Scroll Anchoring") \
    macro(CSSScrollStateContainerQueriesEnabled, cssScrollStateContainerQueriesEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollStateContainerQueriesEnabled, "CSS Scroll State Container Queries", "Enable scroll-state value for container-type CSS property") \
    macro(CSSSelectorJITCompilerEnabled, cssSelectorJITCompilerEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSSelectorJITCompilerEnabled, "CSS Selector JIT Compiler", "Enable the JIT compiler for CSS selectors") \
    macro(SpringTimingFunctionEnabled, springTimingFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpringTimingFunctionEnabled, "CSS Spring Animations", "CSS Spring Animation prototype") \
    macro(CSSTreeCountingFunctionsEnabled, cssTreeCountingFunctionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTreeCountingFunctionsEnabled, "CSS Tree Counting Functions", "Enable support for CSS Values and Units Module Level 5 tree counting functions sibling-count() and sibling-index()") \
    macro(CSSTypedOMColorEnabled, cssTypedOMColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTypedOMColorEnabled, "CSS Typed OM: Color Support", "Enable the CSS Typed OM Color support") \
    macro(CSSURLModifiersEnabled, cssURLModifiersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSURLModifiersEnabled, "CSS URL Modifiers", "Enable support for CSS Values and Units Module Level 5 URL modifiers") \
    macro(CSSURLIntegrityModifierEnabled, cssURLIntegrityModifierEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSURLIntegrityModifierEnabled, "CSS URL Modifiers: integrity()", "Enable support for CSS Values and Units Module Level 5 URL integrity() modifier") \
    macro(CSSUnprefixedBackdropFilterEnabled, cssUnprefixedBackdropFilterEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSUnprefixedBackdropFilterEnabled, "CSS Unprefixed Backdrop Filter", "Enable unprefixed backdrop-filter CSS property") \
    macro(CSSAppearanceBaseEnabled, cssAppearanceBaseEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAppearanceBaseEnabled, "CSS appearance: base", "Enable base value for CSS appearance") \
    macro(CSSAttrSubstitutionFunctionEnabled, cssAttrSubstitutionFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAttrSubstitutionFunctionEnabled, "CSS attr() substitution function", "Enable CSS Values 5 attr() arbitrary substitution function") \
    macro(CSSAxisRelativePositionKeywordsEnabled, cssAxisRelativePositionKeywordsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAxisRelativePositionKeywordsEnabled, "CSS axis relative keywords in <position>", "Enable support for CSS Values and Units Module Level 5 axis relative keywords in <position>") \
    macro(CSSBaselineSourceEnabled, cssBaselineSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSBaselineSourceEnabled, "CSS baseline-source", "Enable CSS baseline-source") \
    macro(CSSCalcMixEnabled, cssCalcMixEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSCalcMixEnabled, "CSS calc-mix()", "Enable support for CSS calc-mix()") \
    macro(CSSColorLayersEnabled, cssColorLayersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSColorLayersEnabled, "CSS color-layers()", "Enable support for CSS color-layers()") \
    macro(CSSMarkerContentEnabled, cssMarkerContentEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSMarkerContentEnabled, "CSS content on ::marker", "Enable the content property on the ::marker pseudo-element") \
    macro(CSSCornerShapeEnabled, cssCornerShapeEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSCornerShapeEnabled, "CSS corner-shape property", "Enable support for CSS corner-shape property") \
    macro(CSSDPropertyEnabled, cssDPropertyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSDPropertyEnabled, "CSS d property", "Enable support for the CSS d property and SVG d presentation attribute") \
    macro(GridLanesEnabled, gridLanesEnabled, Bool, bool, DEFAULT_VALUE_FOR_GridLanesEnabled, "CSS display: grid-lanes", "Enable CSS display: grid-lanes") \
    macro(CSSDynamicRangeLimitMixEnabled, cssDynamicRangeLimitMixEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSDynamicRangeLimitMixEnabled, "CSS dynamic-range-limit-mix()", "Enable support for CSS dynamic-range-limit-mix(), but animation stays unsupported") \
    macro(CSSConstrainedDynamicRangeLimitEnabled, cssConstrainedDynamicRangeLimitEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSConstrainedDynamicRangeLimitEnabled, "CSS dynamic-range-limit: constrained", "Enable support for CSS dynamic-range-limit value constrained") \
    macro(CSSFieldSizingEnabled, cssFieldSizingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFieldSizingEnabled, "CSS field-sizing property", "Enable field-sizing CSS property") \
    macro(CSSFontSynthesisStyleObliqueOnlyEnabled, cssFontSynthesisStyleObliqueOnlyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFontSynthesisStyleObliqueOnlyEnabled, "CSS font-synthesis-style: oblique-only", "Enable the oblique-only value for the font-synthesis-style CSS property") \
    macro(CSSFontVariantEmojiEnabled, cssFontVariantEmojiEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFontVariantEmojiEnabled, "CSS font-variant-emoji property", "Enable the font-variant-emoji CSS property") \
    macro(CSSIdentFunctionEnabled, cssIdentFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSIdentFunctionEnabled, "CSS ident() function", "Enable the CSS Values 5 ident() function") \
    macro(CSSIfFunctionEnabled, cssIfFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSIfFunctionEnabled, "CSS if() function", "Enable CSS Values 5 if() conditional substitution function") \
    macro(CSSLineClampEnabled, cssLineClampEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSLineClampEnabled, "CSS line-clamp", "Enable CSS line-clamp") \
    macro(CSSLineFitEdgeEnabled, cssLineFitEdgeEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSLineFitEdgeEnabled, "CSS line-fit-edge", "Enable CSS line-fit-edge") \
    macro(CSSMathDepthEnabled, cssMathDepthEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSMathDepthEnabled, "CSS math-depth", "Enable support for math-depth from MathML Core.") \
    macro(CSSObjectViewBoxEnabled, cssObjectViewBoxEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSObjectViewBoxEnabled, "CSS object-view-box property", "Enable support for CSS object-view-box property") \
    macro(CSSOverflowClipMarginEnabled, cssOverflowClipMarginEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSOverflowClipMarginEnabled, "CSS overflow-clip-margin", "Enable CSS overflow-clip-margin") \
    macro(CSSRandomFunctionEnabled, cssRandomFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSRandomFunctionEnabled, "CSS random()", "Enable support for CSS Values and Units Module Level 5 random()") \
    macro(CSSRandomItemFunctionEnabled, cssRandomItemFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSRandomItemFunctionEnabled, "CSS random-item()", "Enable support for CSS Values and Units Module Level 5 random-item()") \
    macro(CSSScrollbarColorEnabled, cssScrollbarColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarColorEnabled, "CSS scrollbar-color property", "Enable scrollbar-color CSS property") \
    macro(CSSScrollbarGutterEnabled, cssScrollbarGutterEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarGutterEnabled, "CSS scrollbar-gutter property", "Enable scrollbar-gutter CSS property") \
    macro(CSSScrollbarWidthEnabled, cssScrollbarWidthEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarWidthEnabled, "CSS scrollbar-width property", "Enable scrollbar-width CSS property") \
    macro(CSSTextDecorationInsetEnabled, cssTextDecorationInsetEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextDecorationInsetEnabled, "CSS text-decoration-inset property", "Enable the text-decoration-inset property, defined in CSS Text Decoration 4") \
    macro(CSSTextDecorationLineErrorValues, cssTextDecorationLineErrorValues, Bool, bool, DEFAULT_VALUE_FOR_CSSTextDecorationLineErrorValues, "CSS text-decoration-line: spelling-error/grammar-error", "Enable support for spelling-error and grammar-error values on text-decoration-line") \
    macro(CSSTextGroupAlignEnabled, cssTextGroupAlignEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextGroupAlignEnabled, "CSS text-group-align property", "Enable text-group-align CSS property") \
    macro(CSSTextJustifyEnabled, cssTextJustifyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextJustifyEnabled, "CSS text-justify property", "Enable the property text-justify, defined in CSS Text 3") \
    macro(CSSTextSpacingTrimEnabled, cssTextSpacingTrimEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextSpacingTrimEnabled, "CSS text-spacing-trim property", "Enable the property text-spacing-trim, defined in CSS Text 4") \
    macro(CSSTextTransformMathAutoEnabled, cssTextTransformMathAutoEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextTransformMathAutoEnabled, "CSS text-transform: math-auto", "Enable the math-auto text transform.") \
    macro(CSSTextWrapPrettyEnabled, cssTextWrapPrettyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextWrapPrettyEnabled, "CSS text-wrap: pretty", "Enable the pretty value for text-wrap-style") \
    macro(CSSTransformStyleSeparatedEnabled, cssTransformStyleSeparatedEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTransformStyleSeparatedEnabled, "CSS transform-style: separated", "Enable transform-style: separated property to access the separated graphics layer") \
    macro(CSSWhiteSpaceTrimEnabled, cssWhiteSpaceTrimEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWhiteSpaceTrimEnabled, "CSS white-space-trim property", "Enable the property white-space-trim, defined in CSS Text 4") \
    macro(CSSWrapInsideEnabled, cssWrapInsideEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWrapInsideEnabled, "CSS wrap-inside property", "Enable the wrap-inside property, defined in CSS Text 4") \
    macro(CacheAPIEnabled, cacheAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_CacheAPIEnabled, "Cache API", "Cache API") \
    macro(CanvasColorSpaceEnabled, canvasColorSpaceEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasColorSpaceEnabled, "Canvas Color Spaces", "Enable use of predefined canvas color spaces") \
    macro(CanvasColorTypeEnabled, canvasColorTypeEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasColorTypeEnabled, "Canvas Color Types and ImageData Pixel Formats", "Allow different color types and pixel formats in 2D canvas") \
    macro(CanvasFiltersEnabled, canvasFiltersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasFiltersEnabled, "Canvas Filters", "Canvas Filters") \
    macro(CanvasLayersEnabled, canvasLayersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasLayersEnabled, "Canvas Layers", "Enable Canvas Layers") \
    macro(CanvasUsesAcceleratedDrawing, canvasUsesAcceleratedDrawing, Bool, bool, DEFAULT_VALUE_FOR_CanvasUsesAcceleratedDrawing, "Canvas uses accelerated drawing", "") \
    macro(CaptionDisplaySettingsEnabled, captionDisplaySettingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaptionDisplaySettingsEnabled, "Caption Display Settings API", "Enable Caption Display Settings API") \
    macro(ChildProcessDebuggabilityEnabled, childProcessDebuggabilityEnabled, Bool, bool, DEFAULT_VALUE_FOR_ChildProcessDebuggabilityEnabled, "Child Process Debuggability", "Enable stopping child processes with a debugger") \
    macro(ClearSiteDataHTTPHeaderEnabled, clearSiteDataHTTPHeaderEnabled, Bool, bool, DEFAULT_VALUE_FOR_ClearSiteDataHTTPHeaderEnabled, "Clear-Site-Data HTTP Header", "Enable Clear-Site-Data HTTP Header support") \
    macro(ClearSiteDataExecutionContextsSupportEnabled, clearSiteDataExecutionContextsSupportEnabled, Bool, bool, DEFAULT_VALUE_FOR_ClearSiteDataExecutionContextsSupportEnabled, "Clear-Site-Data: 'executionContexts' support", "Enable Clear-Site-Data: 'executionContexts' support") \
    macro(CloseWatcherEnabled, closeWatcherEnabled, Bool, bool, DEFAULT_VALUE_FOR_CloseWatcherEnabled, "Close Watcher API", "Enable Close Watcher API including dialog closedby attribute") \
    macro(InputTypeColorEnabled, inputTypeColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeColorEnabled, "Color Inputs", "Enable input elements of type color") \
    macro(CompositingBordersVisible, compositingBordersVisible, Bool, bool, DEFAULT_VALUE_FOR_CompositingBordersVisible, "Compositing borders visible", "") \
    macro(CompositingRepaintCountersVisible, compositingRepaintCountersVisible, Bool, bool, DEFAULT_VALUE_FOR_CompositingRepaintCountersVisible, "Compositing repaint counters visible", "") \
    macro(CompressionStreamEnabled, compressionStreamEnabled, Bool, bool, DEFAULT_VALUE_FOR_CompressionStreamEnabled, "Compression Stream API", "Enable Compression Stream API") \
    macro(ConsistentQueryParameterFilteringInternalQuirkEnabled, consistentQueryParameterFilteringInternalQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringInternalQuirkEnabled, "Consistent Query Parameter Filtering Internal", "Enable internal consistent query parameter filtering") \
    macro(ConsistentQueryParameterFilteringQuirkEnabled, consistentQueryParameterFilteringQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringQuirkEnabled, "Consistent Query Parameter Filtering", "Enable consistent query parameter filtering") \
    macro(ContactPickerAPIEnabled, contactPickerAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContactPickerAPIEnabled, "Contact Picker API", "Enable the Contact Picker API") \
    macro(ContentInsetBackgroundFillEnabled, contentInsetBackgroundFillEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContentInsetBackgroundFillEnabled, "Content Inset Background Fill", "Fill content insets with background colors") \
    macro(CookieStoreManagerEnabled, cookieStoreManagerEnabled, Bool, bool, DEFAULT_VALUE_FOR_CookieStoreManagerEnabled, "Cookie Store API CookieStoreManager", "Enable Cookie Store API CookieStoreManager which controls cookie change subscriptions for Service Workers") \
    macro(CookieStoreAPIEnabled, cookieStoreAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_CookieStoreAPIEnabled, "Cookie Store API", "Enable Cookie Store API") \
    macro(CookieEnabled, cookieEnabled, Bool, bool, DEFAULT_VALUE_FOR_CookieEnabled, "Cookies Enabled", "") \
    macro(InputMethodUsesCorrectKeyEventOrder, inputMethodUsesCorrectKeyEventOrder, Bool, bool, DEFAULT_VALUE_FOR_InputMethodUsesCorrectKeyEventOrder, "Correct key event ordering with composition events", "") \
    macro(CrossOriginEmbedderPolicyEnabled, crossOriginEmbedderPolicyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CrossOriginEmbedderPolicyEnabled, "Cross-Origin-Embedder-Policy (COEP) header", "Support for Cross-Origin-Embedder-Policy (COEP) header") \
    macro(CrossOriginOpenerPolicyEnabled, crossOriginOpenerPolicyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CrossOriginOpenerPolicyEnabled, "Cross-Origin-Opener-Policy (COOP) header", "Support for Cross-Origin-Opener-Policy (COOP) header") \
    macro(CustomPasteboardDataEnabled, customPasteboardDataEnabled, Bool, bool, DEFAULT_VALUE_FOR_CustomPasteboardDataEnabled, "Custom pasteboard data", "Enable custom clipboard types and better security model for clipboard API.") \
    macro(DOMPasteAccessRequestsEnabled, domPasteAccessRequestsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMPasteAccessRequestsEnabled, "DOM Paste Access Requests", "Enable DOM Paste Access Requests") \
    macro(MoveBeforeEnabled, moveBeforeEnabled, Bool, bool, DEFAULT_VALUE_FOR_MoveBeforeEnabled, "DOM moveBefore()", "") \
    macro(MutationEventsEnabled, mutationEventsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MutationEventsEnabled, "DOM mutation events", "") \
    macro(DOMTimersThrottlingEnabled, domTimersThrottlingEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMTimersThrottlingEnabled, "DOM timer throttling enabled", "") \
    macro(ZoomOnDoubleTapWhenRoot, zoomOnDoubleTapWhenRoot, Bool, bool, DEFAULT_VALUE_FOR_ZoomOnDoubleTapWhenRoot, "DTTZ also when root", "Double taps zoom, even if we dispatched a click on the root nodes") \
    macro(AlwaysZoomOnDoubleTap, alwaysZoomOnDoubleTap, Bool, bool, DEFAULT_VALUE_FOR_AlwaysZoomOnDoubleTap, "DTTZ always", "Double taps zoom, even if we dispatched a click anywhere") \
    macro(DamageRectangleThreshold, damageRectangleThreshold, UInt32, uint32_t, DEFAULT_VALUE_FOR_DamageRectangleThreshold, "Damage Rectangle Threshold", "Maximum number of damage rectangles to track before damaged regions are unified into their bounding box") \
    macro(DataTransferItemsEnabled, dataTransferItemsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DataTransferItemsEnabled, "Data Transfer Items", "Enables DataTransferItem in the clipboard API") \
    macro(DataListElementEnabled, dataListElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_DataListElementEnabled, "DataList Element", "Enable datalist elements") \
    macro(InputTypeDateEnabled, inputTypeDateEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeDateEnabled, "Date Input", "Enable input elements of type date") \
    macro(DateTimeInputsEditableComponentsEnabled, dateTimeInputsEditableComponentsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DateTimeInputsEditableComponentsEnabled, "Date/Time inputs have editable components", "Enable multiple editable components in date/time inputs") \
    macro(DeclarativeWebPush, declarativeWebPush, Bool, bool, DEFAULT_VALUE_FOR_DeclarativeWebPush, "Declarative Web Push", "Enable Declarative Web Push") \
    macro(CoreMathMLDeprecateLegacyMathvariant, coreMathMLDeprecateLegacyMathvariant, Bool, bool, DEFAULT_VALUE_FOR_CoreMathMLDeprecateLegacyMathvariant, "Deprecate legacy mathvariant", "Align the mathvariant attribute with MathML Core, disabling all variants except italic.") \
    macro(DeprecationReportingEnabled, deprecationReportingEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeprecationReportingEnabled, "Deprecation Reporting", "Enable Deprecation Reporting") \
    macro(DetachableMediaSourceEnabled, detachableMediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_DetachableMediaSourceEnabled, "Detachable Media Source", "Detachable Media Source API") \
    macro(DiagnosticLoggingEnabled, diagnosticLoggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_DiagnosticLoggingEnabled, "Diagnostic logging enabled", "") \
    macro(DigitalCredentialsEnabled, digitalCredentialsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DigitalCredentialsEnabled, "Digital Credentials API", "Enable the Digital Credentials API") \
    macro(DirectoryUploadEnabled, directoryUploadEnabled, Bool, bool, DEFAULT_VALUE_FOR_DirectoryUploadEnabled, "Directory Upload", "input.webkitdirectory / dataTransferItem.webkitGetAsEntry()") \
    macro(IsThirdPartyCookieBlockingDisabled, isThirdPartyCookieBlockingDisabled, Bool, bool, DEFAULT_VALUE_FOR_IsThirdPartyCookieBlockingDisabled, "Disable Full 3rd-Party Cookie Blocking (ITP)", "Disable full third-party cookie blocking when Intelligent Tracking Prevention is enabled") \
    macro(IsFirstPartyWebsiteDataRemovalDisabled, isFirstPartyWebsiteDataRemovalDisabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalDisabled, "Disable Removal of Non-Cookie Data After 7 Days of No User Interaction (ITP)", "Disable removal of all non-cookie website data after seven days of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(AnonymousBlockGenerationDisabled, anonymousBlockGenerationDisabled, Bool, bool, DEFAULT_VALUE_FOR_AnonymousBlockGenerationDisabled, "Disable anonymous block generation", "Disable anonymous block generation for mixed blocks") \
    macro(MathMLDisableHrefOnNonAnchorElement, mathMLDisableHrefOnNonAnchorElement, Bool, bool, DEFAULT_VALUE_FOR_MathMLDisableHrefOnNonAnchorElement, "Disable href attribute on MathML elements", "The only MathML element on which href is allowed is <a>.") \
    macro(DisableScreenSizeOverride, disableScreenSizeOverride, Bool, bool, DEFAULT_VALUE_FOR_DisableScreenSizeOverride, "Disable screen size override", "") \
    macro(ShouldDropNearSuspendedAssertionAfterDelay, shouldDropNearSuspendedAssertionAfterDelay, Bool, bool, DEFAULT_VALUE_FOR_ShouldDropNearSuspendedAssertionAfterDelay, "Drop Near-Suspended Assertion After Delay", "Causes processes to fully suspend after a delay") \
    macro(UseCGDisplayListsForDOMRendering, useCGDisplayListsForDOMRendering, Bool, bool, DEFAULT_VALUE_FOR_UseCGDisplayListsForDOMRendering, "Dynamic Content Scaling: DOM Rendering", "Use Dynamic Content Scaling for DOM rendering") \
    macro(ReplayCGDisplayListsIntoBackingStore, replayCGDisplayListsIntoBackingStore, Bool, bool, DEFAULT_VALUE_FOR_ReplayCGDisplayListsIntoBackingStore, "Dynamic Content Scaling: Replay for Testing", "Replay Dynamic Content Scaling Display Lists into layer contents for testing") \
    macro(DynamicSiteInterventionsEnabled, dynamicSiteInterventionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DynamicSiteInterventionsEnabled, "Dynamic Site Interventions", "Enable dynamic site interventions for broken websites") \
    macro(EmbedElementEnabled, embedElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_EmbedElementEnabled, "Embed Element", "Embed Element") \
    macro(EnableAccessibilityOnDemand, enableAccessibilityOnDemand, Bool, bool, DEFAULT_VALUE_FOR_EnableAccessibilityOnDemand, "Enable Accessibility On Demand", "Enable Accessibility On Demand") \
    macro(AccessibilityTextStitchingEnabled, accessibilityTextStitchingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessibilityTextStitchingEnabled, "Enable Accessibility Text Stitching", "Stitch adjacent text elements into one in the accessibility tree") \
    macro(AutomaticLiveResizeEnabled, automaticLiveResizeEnabled, Bool, bool, DEFAULT_VALUE_FOR_AutomaticLiveResizeEnabled, "Enable Automatic Live Resize", "Automatically synchronize web view resize with painting") \
    macro(CanvasFingerprintingQuirkEnabled, canvasFingerprintingQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasFingerprintingQuirkEnabled, "Enable Canvas fingerprinting-related quirk", "") \
    macro(EnableElementCurrentCSSZoom, enableElementCurrentCSSZoom, Bool, bool, DEFAULT_VALUE_FOR_EnableElementCurrentCSSZoom, "Enable Element.currentCSSZoom", "Enable Element.currentCSSZoom") \
    macro(EnhancedSecurityHeuristicsEnabled, enhancedSecurityHeuristicsEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled, "Enable EnhancedSecurity Heuristics", "Triggers EnhancedSecurity when insecure HTTP loads occur") \
    macro(EnumeratingAllNetworkInterfacesEnabled, enumeratingAllNetworkInterfacesEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnumeratingAllNetworkInterfacesEnabled, "Enable Enumerating All Network Interfaces", "") \
    macro(EnumeratingVisibleNetworkInterfacesEnabled, enumeratingVisibleNetworkInterfacesEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnumeratingVisibleNetworkInterfacesEnabled, "Enable Enumerating Visible Network Interfaces", "") \
    macro(ICECandidateFilteringEnabled, iceCandidateFilteringEnabled, Bool, bool, DEFAULT_VALUE_FOR_ICECandidateFilteringEnabled, "Enable ICE Candidate Filtering", "Enable ICE Candidate Filtering") \
    macro(LegacyEncryptedMediaAPIEnabled, legacyEncryptedMediaAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyEncryptedMediaAPIEnabled, "Enable Legacy EME API", "Enable legacy EME API") \
    macro(MockCaptureDevicesEnabled, mockCaptureDevicesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockCaptureDevicesEnabled, "Enable Mock Capture Devices", "Enable Mock Capture Devices") \
    macro(ModelProcessEnabled, modelProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelProcessEnabled, "Enable Model Process", "Load <model> content in a separate process") \
    macro(PDFJSViewerEnabled, pdfJSViewerEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFJSViewerEnabled, "Enable PDF.js viewer", "Enable PDF.js viewer") \
    macro(UpdateSceneGeometryEnabled, updateSceneGeometryEnabled, Bool, bool, DEFAULT_VALUE_FOR_UpdateSceneGeometryEnabled, "Enable Update Scene Geometry", "Allows for changes to scene geometry") \
    macro(BackgroundWebContentRunningBoardThrottlingEnabled, backgroundWebContentRunningBoardThrottlingEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackgroundWebContentRunningBoardThrottlingEnabled, "Enable background web content throttling via RunningBoard", "Enable background web content throttling via RunningBoard") \
    macro(BackgroundFetchAPIEnabled, backgroundFetchAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackgroundFetchAPIEnabled, "Enable background-fetch API", "Enable background-fetch API") \
    macro(EnableDebuggingFeaturesInSandbox, enableDebuggingFeaturesInSandbox, Bool, bool, DEFAULT_VALUE_FOR_EnableDebuggingFeaturesInSandbox, "Enable debugging features in sandbox", "Enable debugging features in sandbox") \
    macro(CFNetworkNetworkLoaderEnabled, cFNetworkNetworkLoaderEnabled, Bool, bool, DEFAULT_VALUE_FOR_CFNetworkNetworkLoaderEnabled, "Enable experimental network loader", "Enable experimental network loader") \
    macro(ExperimentalSandboxEnabled, experimentalSandboxEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExperimentalSandboxEnabled, "Enable experimental sandbox features", "Enable experimental sandbox features") \
    macro(BlobFileAccessEnforcementEnabled, blobFileAccessEnforcementEnabled, Bool, bool, DEFAULT_VALUE_FOR_BlobFileAccessEnforcementEnabled, "Enforce blob backed file access valid for web process", "Validate file backed blobs were created by the correct web process") \
    macro(HTMLEnhancedSelectParsingQuirkEnabled, hTMLEnhancedSelectParsingQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingQuirkEnabled, "Enhanced HTML select element parsing quirk", "Enable enhanced HTML select element parsing quirk for specific applications") \
    macro(HTMLEnhancedSelectParsingEnabled, hTMLEnhancedSelectParsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingEnabled, "Enhanced HTML select element parsing", "Enable enhanced HTML select element parsing") \
    macro(HTMLEnhancedSelectEnabled, hTMLEnhancedSelectEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTMLEnhancedSelectEnabled, "Enhanced HTML select element", "Enable enhanced HTML select element") \
    macro(EnhancedSecurityLinksEnabled, enhancedSecurityLinksEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled, "Enhanced Security for links", "Enables additional Enhanced Security support for certain links") \
    macro(EnterKeyHintEnabled, enterKeyHintEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnterKeyHintEnabled, "Enter Key Hint", "Enable the enterKeyHint HTML attribute") \
    macro(EnumeratedARIAAttributeReflectionEnabled, enumeratedARIAAttributeReflectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnumeratedARIAAttributeReflectionEnabled, "Enumerated ARIA Attribute Reflection", "Enable enumerated ARIA attributes") \
    macro(EvaluationTimeZoomEnabled, evaluationTimeZoomEnabled, Bool, bool, DEFAULT_VALUE_FOR_EvaluationTimeZoomEnabled, "Evaluation time zoom enabled", "Enables used zoom value to be applied during layout and avoid applying at style-build time") \
    macro(EventTimingEnabled, eventTimingEnabled, Bool, bool, DEFAULT_VALUE_FOR_EventTimingEnabled, "Event Timing API", "Enable the Event Timing API and supporting instrumentation") \
    macro(EventHandlerDrivenSmoothKeyboardScrollingEnabled, eventHandlerDrivenSmoothKeyboardScrollingEnabled, Bool, bool, DEFAULT_VALUE_FOR_EventHandlerDrivenSmoothKeyboardScrollingEnabled, "EventHandler driven smooth keyboard scrolling", "Enable EventHandler driven smooth keyboard scrolling") \
    macro(MediaSessionCoordinatorEnabled, mediaSessionCoordinatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionCoordinatorEnabled, "Experimental MediaSession coordinator API", "Enable experimental MediaSession coordinator API") \
    macro(MediaSessionPlaylistEnabled, mediaSessionPlaylistEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionPlaylistEnabled, "Experimental MediaSession playlist API", "Enable experimental MediaSession playlist API") \
    macro(WebAssemblyDebuggerEnabled, webAssemblyDebuggerEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAssemblyDebuggerEnabled, "Experimental WebAssembly Debugger (Disables JIT)", "Enable LLDB debugging support for WebAssembly (requires new tab)") \
    macro(ExplicitResourceManagementEnabled, explicitResourceManagementEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExplicitResourceManagementEnabled, "Explicit Resource Management", "Enable explicit resource management builtins and syntax.") \
    macro(ExposeRollAngleAsTwistEnabled, exposeRollAngleAsTwistEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExposeRollAngleAsTwistEnabled, "Expose Apple Pencil rotation for twist PointerEvent Property", "Expose Apple Pencil rotation for the `twist` PointerEvent Property") \
    macro(ExposeCaptureDevicesAfterCaptureEnabled, exposeCaptureDevicesAfterCaptureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExposeCaptureDevicesAfterCaptureEnabled, "Expose all capture devices when one is used", "Expose all capture devices when one is used") \
    macro(ExposeDefaultSpeakerAsSpecificDeviceEnabled, exposeDefaultSpeakerAsSpecificDeviceEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExposeDefaultSpeakerAsSpecificDeviceEnabled, "Expose the system default speaker as a specific device", "Expose the system default speaker as a specific device") \
    macro(ExtendedProofreadingEnabled, extendedProofreadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExtendedProofreadingEnabled, "Extended Proofreading", "Enable Extended Proofreading") \
    macro(FTPEnabled, ftpEnabled, Bool, bool, DEFAULT_VALUE_FOR_FTPEnabled, "FTP support enabled", "FTP support enabled") \
    macro(FacebookLiveRecordingQuirkEnabled, facebookLiveRecordingQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_FacebookLiveRecordingQuirkEnabled, "Facebook Live Recording Quirk", "Enable Facebook Live Recording Quirk") \
    macro(PreferFasterClickOverDoubleTap, preferFasterClickOverDoubleTap, Bool, bool, DEFAULT_VALUE_FOR_PreferFasterClickOverDoubleTap, "Fast clicks beat DTTZ", "Prefer a faster click over a double tap") \
    macro(FasterClicksEnabled, fasterClicksEnabled, Bool, bool, DEFAULT_VALUE_FOR_FasterClicksEnabled, "Fast clicks", "Support faster clicks on zoomable pages") \
    macro(FileSystemEnabled, fileSystemEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemEnabled, "File System API", "Enable File System API") \
    macro(FileSystemHandleSerializationEnabled, fileSystemHandleSerializationEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemHandleSerializationEnabled, "File System Handle Serialization", "Enable FileSystemHandle for postMessage() and structuredClone()") \
    macro(FileSystemWritableStreamEnabled, fileSystemWritableStreamEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemWritableStreamEnabled, "File System WritableStream", "Enable File System WritableStream API") \
    macro(FileReaderAPIEnabled, fileReaderAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileReaderAPIEnabled, "FileReader API", "FileReader API") \
    macro(FilterLinkDecorationByDefaultEnabled, filterLinkDecorationByDefaultEnabled, Bool, bool, DEFAULT_VALUE_FOR_FilterLinkDecorationByDefaultEnabled, "Filter Link Decoration", "Enable Filtering Link Decoration") \
    macro(FindInVideoEnabled, findInVideoEnabled, Bool, bool, DEFAULT_VALUE_FOR_FindInVideoEnabled, "Find in Video", "Include video subtitle/caption cues in Find-in-Page results") \
    macro(ForceEnhancedSecurity, forceEnhancedSecurity, Bool, bool, DEFAULT_VALUE_FOR_ForceEnhancedSecurity, "Force Enhanced Security Mode", "Force all navigations to use Enhanced Security") \
    macro(ForceLockdownFontParserEnabled, forceLockdownFontParserEnabled, Bool, bool, DEFAULT_VALUE_FOR_ForceLockdownFontParserEnabled, "Force Lockdown Mode Safe Font Parser", "Forcing the Lockdown Mode Safe Font Parser independently from Lockdown Mode state") \
    macro(ForceAlwaysUserScalable, forceAlwaysUserScalable, Bool, bool, DEFAULT_VALUE_FOR_ForceAlwaysUserScalable, "Force always user-scalable", "") \
    macro(EnhancedSecurityForceDisabled, enhancedSecurityForceDisabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityForceDisabled, "Force disable Enhanced Security", "Disables Enhanced Security for all navigations") \
    macro(FormControlRefreshEnabled, formControlRefreshEnabled, Bool, bool, DEFAULT_VALUE_FOR_FormControlRefreshEnabled, "Form control refresh for Cocoa platforms", "Enable form control refresh for Cocoa platforms") \
    macro(IFrameResourceMonitorNetworkUsageThresholdForTesting, iFrameResourceMonitorNetworkUsageThresholdForTesting, UInt32, uint32_t, DEFAULT_VALUE_FOR_IFrameResourceMonitorNetworkUsageThresholdForTesting, "Frame Resource Monitor Network Usage Threshold For Testing", "Test override for the iframe resource monitor network usage threshold in bytes (0 means use production default)") \
    macro(IFrameResourceMonitorNetworkUsageThresholdRandomnessForTesting, iFrameResourceMonitorNetworkUsageThresholdRandomnessForTesting, Double, double, DEFAULT_VALUE_FOR_IFrameResourceMonitorNetworkUsageThresholdRandomnessForTesting, "Frame Resource Monitor Network Usage Threshold Randomness For Testing", "Test override for the iframe resource monitor network usage threshold randomness factor (only applied when the threshold-for-testing preference is set)") \
    macro(IFrameResourceMonitoringTestingSettingsEnabled, iFrameResourceMonitoringTestingSettingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_IFrameResourceMonitoringTestingSettingsEnabled, "Frame Resource Monitoring Settings For Testing", "Use Resource Monitoring Settings for testing") \
    macro(IFrameResourceMonitoringEnabled, iFrameResourceMonitoringEnabled, Bool, bool, DEFAULT_VALUE_FOR_IFrameResourceMonitoringEnabled, "Frame Resource Monitoring Support", "Enable Usage Monitoring of Frame Resource Support") \
    macro(FullScreenKeyboardLock, fullScreenKeyboardLock, Bool, bool, DEFAULT_VALUE_FOR_FullScreenKeyboardLock, "Fullscreen API based Keyboard Lock", "Fullscreen API based Keyboard Lock") \
    macro(FullScreenEnabled, fullScreenEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullScreenEnabled, "Fullscreen API", "Fullscreen API") \
    macro(FullscreenSceneAspectRatioLockingEnabled, fullscreenSceneAspectRatioLockingEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullscreenSceneAspectRatioLockingEnabled, "Fullscreen scene aspect ratio locking", "Enable scene aspect ratio locking in Fullscreen") \
    macro(FullscreenSceneDimmingEnabled, fullscreenSceneDimmingEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullscreenSceneDimmingEnabled, "Fullscreen scene dimming", "Enable scene dimming in Fullscreen") \
    macro(CaptureAudioInGPUProcessEnabled, captureAudioInGPUProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaptureAudioInGPUProcessEnabled, "GPU Process: Audio Capture", "Enable audio capture in GPU Process") \
    macro(BlockMediaLayerRehostingInWebContentProcess, blockMediaLayerRehostingInWebContentProcess, Bool, bool, DEFAULT_VALUE_FOR_BlockMediaLayerRehostingInWebContentProcess, "GPU Process: Block Media Layer Re-hosting", "GPU Process: Block Media Layer Re-hosting in WebContent process") \
    macro(UseGPUProcessForCanvasRenderingEnabled, useGPUProcessForCanvasRenderingEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled, "GPU Process: Canvas Rendering", "Enable canvas rendering in GPU Process") \
    macro(ManageCaptureStatusBarInGPUProcessEnabled, manageCaptureStatusBarInGPUProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_ManageCaptureStatusBarInGPUProcessEnabled, "GPU Process: Capture Status Bar management", "Enable Capture Status Bar management in GPU Process") \
    macro(UseGPUProcessForDOMRenderingEnabled, useGPUProcessForDOMRenderingEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForDOMRenderingEnabled, "GPU Process: DOM Rendering", "Enable DOM rendering in GPU Process") \
    macro(UseGPUProcessForMediaEnabled, useGPUProcessForMediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForMediaEnabled, "GPU Process: Media", "Do all media loading and playback in the GPU Process") \
    macro(UseGPUProcessForDisplayCapture, useGPUProcessForDisplayCapture, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForDisplayCapture, "GPU Process: Screen and Window capture", "Display capture in GPU Process") \
    macro(CaptureVideoInGPUProcessEnabled, captureVideoInGPUProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaptureVideoInGPUProcessEnabled, "GPU Process: Video Capture", "Enable video capture in GPU Process") \
    macro(UseGPUProcessForWebGLEnabled, useGPUProcessForWebGLEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForWebGLEnabled, "GPU Process: WebGL", "Process all WebGL operations in GPU Process") \
    macro(WebRTCPlatformCodecsInGPUProcessEnabled, webRTCPlatformCodecsInGPUProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCPlatformCodecsInGPUProcessEnabled, "GPU Process: WebRTC Platform Codecs", "Enable WebRTC Platform Codecs in GPU Process") \
    macro(GamepadTriggerRumbleEnabled, gamepadTriggerRumbleEnabled, Bool, bool, DEFAULT_VALUE_FOR_GamepadTriggerRumbleEnabled, "Gamepad trigger vibration support", "Support for Gamepad trigger vibration") \
    macro(GamepadVibrationActuatorEnabled, gamepadVibrationActuatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_GamepadVibrationActuatorEnabled, "Gamepad.vibrationActuator support", "Support for Gamepad.vibrationActuator") \
    macro(GamepadsEnabled, gamepadsEnabled, Bool, bool, DEFAULT_VALUE_FOR_GamepadsEnabled, "Gamepads", "Web Gamepad API support") \
    macro(GenericCueAPIEnabled, genericCueAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_GenericCueAPIEnabled, "Generic Text Track Cue API", "Enable Generic Text Track Cue API") \
    macro(GeolocationAPIEnabled, geolocationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_GeolocationAPIEnabled, "Geolocation API", "Enable Geolocation API") \
    macro(GetBoundingClientRectZoomedEnabled, getBoundingClientRectZoomedEnabled, Bool, bool, DEFAULT_VALUE_FOR_GetBoundingClientRectZoomedEnabled, "Get(Bounding)ClientRect API zoomed", "Get(Bounding)ClientRect API return a zoomed rect") \
    macro(GlobalPrivacyControlEnabled, globalPrivacyControlEnabled, Bool, bool, DEFAULT_VALUE_FOR_GlobalPrivacyControlEnabled, "Global Privacy Control", "Enable Global Privacy Control (GPC) signal") \
    macro(GraphicsContextFiltersEnabled, graphicsContextFiltersEnabled, Bool, bool, DEFAULT_VALUE_FOR_GraphicsContextFiltersEnabled, "GraphicsContext Filter Rendering", "GraphicsContext Filter Rendering") \
    macro(AcceleratedDrawingEnabled, acceleratedDrawingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedDrawingEnabled, "GraphicsLayer accelerated drawing", "Enable GraphicsLayer accelerated drawing") \
    macro(HDRAcceleratedApplyGainMapEnabled, hDRAcceleratedApplyGainMapEnabled, Bool, bool, DEFAULT_VALUE_FOR_HDRAcceleratedApplyGainMapEnabled, "HDR Accelerated Apply GainMap", "Enable HDR Accelerated Apply GainMap") \
    macro(ModelElementEnabled, modelElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelElementEnabled, "HTML <model> element", "Enable HTML <model> element") \
    macro(ModelDocumentEnabled, modelDocumentEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelDocumentEnabled, "HTML <model> elements for stand-alone document", "Enable HTML <model> element for model documents") \
    macro(InteractiveFormValidationEnabled, interactiveFormValidationEnabled, Bool, bool, DEFAULT_VALUE_FOR_InteractiveFormValidationEnabled, "HTML Interactive Form Validation", "HTML interactive form validation") \
    macro(MediaEnabled, mediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaEnabled, "HTML Media Elements", "Enable HTML media elements <audio>, <video> and <track>") \
    macro(InputTypeColorEnhancementsEnabled, inputTypeColorEnhancementsEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeColorEnhancementsEnabled, "HTML alpha and colorspace attribute support for color inputs", "Enable HTML alpha and colorspace attribute support for input elements of type color") \
    macro(DetailsAutoExpandEnabled, detailsAutoExpandEnabled, Bool, bool, DEFAULT_VALUE_FOR_DetailsAutoExpandEnabled, "HTML auto-expanding <details>", "Enable HTML auto-expanding <details>") \
    macro(CommandAttributesEnabled, commandAttributesEnabled, Bool, bool, DEFAULT_VALUE_FOR_CommandAttributesEnabled, "HTML command & commandfor attributes", "Enable HTML command & commandfor attribute support") \
    macro(HeadingOffsetEnabled, headingOffsetEnabled, Bool, bool, DEFAULT_VALUE_FOR_HeadingOffsetEnabled, "HTML headingoffset & headingreset attributes", "Enable HTML headingoffset & headingreset attribute support") \
    macro(PopoverAttributeEnabled, popoverAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_PopoverAttributeEnabled, "HTML popover attribute", "Enable HTML popover attribute support") \
    macro(PopoverHintEnabled, popoverHintEnabled, Bool, bool, DEFAULT_VALUE_FOR_PopoverHintEnabled, "HTML popover hint type", "Enable popover='hint' type support") \
    macro(SwitchControlEnabled, switchControlEnabled, Bool, bool, DEFAULT_VALUE_FOR_SwitchControlEnabled, "HTML switch control", "Enable HTML switch control") \
    macro(HTTPSByDefaultEnabled, httpSByDefaultEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTTPSByDefaultEnabled, "HTTPS-by-default (HTTPS-First)", "Enable HTTPS-by-default (HTTPS-First)") \
    macro(HardwareAccelerationEnabled, hardwareAccelerationEnabled, Bool, bool, DEFAULT_VALUE_FOR_HardwareAccelerationEnabled, "Hardware acceleration", "Enable hardware acceleration") \
    macro(HiddenPageDOMTimerThrottlingAutoIncreases, hiddenPageDOMTimerThrottlingAutoIncreases, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingAutoIncreases, "Hidden page DOM timer throttling auto-increases", "") \
    macro(HiddenPageDOMTimerThrottlingEnabled, hiddenPageDOMTimerThrottlingEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingEnabled, "Hidden page DOM timer throttling", "Enable hidden page DOM timer throttling") \
    macro(HorizontalBannerViewOverlaysEnabled, horizontalBannerViewOverlaysEnabled, Bool, bool, DEFAULT_VALUE_FOR_HorizontalBannerViewOverlaysEnabled, "Horizontal Banner View Overlays", "Horizontal Banner View Overlays") \
    macro(HostedBlurMaterialInMediaControlsEnabled, hostedBlurMaterialInMediaControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_HostedBlurMaterialInMediaControlsEnabled, "Hosted blur material in media controls", "Enable hosted blur material in media controls") \
    macro(IOSurfaceLosslessCompressionEnabled, iOSurfaceLosslessCompressionEnabled, Bool, bool, DEFAULT_VALUE_FOR_IOSurfaceLosslessCompressionEnabled, "IOSurface Lossless Compression", "Use losslessly compressed IOSurfaces") \
    macro(IPCTestingAPIEnabled, ipcTestingAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_IPCTestingAPIEnabled, "IPC Testing API", "Enable IPC Testing API for JavaScript") \
    macro(ItpDebugModeEnabled, itpDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_ItpDebugModeEnabled, "ITP Debug Mode", "Intelligent Tracking Prevention Debug Mode") \
    macro(TextAutosizingUsesIdempotentMode, textAutosizingUsesIdempotentMode, Bool, bool, DEFAULT_VALUE_FOR_TextAutosizingUsesIdempotentMode, "Idempotent Text Autosizing", "Use idempotent text autosizing mode") \
    macro(IgnoreInvalidMessageWhenIPCTestingAPIEnabled, ignoreInvalidMessageWhenIPCTestingAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_IgnoreInvalidMessageWhenIPCTestingAPIEnabled, "Ignore Invalid IPC Messages For Testing", "Prevents invalid IPC messages from terminating the caller") \
    macro(IgnoreIframeEmbeddingProtectionsEnabled, ignoreIframeEmbeddingProtectionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_IgnoreIframeEmbeddingProtectionsEnabled, "Ignore iframe Embedding Protections", "Ignores X-Frame-Options and CSP ancestors") \
    macro(ImageAnalysisDuringFindInPageEnabled, imageAnalysisDuringFindInPageEnabled, Bool, bool, DEFAULT_VALUE_FOR_ImageAnalysisDuringFindInPageEnabled, "Image Analysis for Find-in-Page", "Trigger image analysis when performing Find-in-Page") \
    macro(ImageCaptureEnabled, imageCaptureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ImageCaptureEnabled, "Image Capture API", "Enable Image Capture API") \
    macro(ImageControlsEnabled, imageControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ImageControlsEnabled, "Image Controls", "Enable image controls") \
    macro(ModelElementImmersiveEnabled, modelElementImmersiveEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelElementImmersiveEnabled, "Immersive <model> API", "Enable <model> element immersive API") \
    macro(ImportDeferEnabled, importDeferEnabled, Bool, bool, DEFAULT_VALUE_FOR_ImportDeferEnabled, "Import Defer", "Enable deferred module import.") \
    macro(IncludeIgnoredInCoreAXTree, includeIgnoredInCoreAXTree, Bool, bool, DEFAULT_VALUE_FOR_IncludeIgnoredInCoreAXTree, "Include ignored elements in core accessibility tree", "When true, accessibility-is-ignored is not used to build the core, platform-agnostic accessibility tree, and instead is expected to be applied at any platform-exposed layer.") \
    macro(IndexedDBAPIEnabled, indexedDBAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBAPIEnabled, "IndexedDB API", "IndexedDB API") \
    macro(IndexedDBSQLiteMemoryBackingStoreEnabled, indexedDBSQLiteMemoryBackingStoreEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBSQLiteMemoryBackingStoreEnabled, "IndexedDB SQLite Memory Backing Store", "Use SQLite in-memory database for ephemeral IndexedDB instead of MemoryIDBBackingStore") \
    macro(IndexedDBGetAllRecordsAndGetAllOptionsEnabled, indexedDBGetAllRecordsAndGetAllOptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBGetAllRecordsAndGetAllOptionsEnabled, "IndexedDB getAllRecords() API and IDBGetAllOptions", "Enable the getAllRecords() API on IDBObjectStore/IDBIndex and enable getAll()/getAllKeys() to accept IDBGetAllOptions and support direction") \
    macro(InteractionRegionsEnabled, interactionRegionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_InteractionRegionsEnabled, "Interaction Regions", "Generate and visualize interaction regions") \
    macro(IntlEraMonthcodeEnabled, intlEraMonthcodeEnabled, Bool, bool, DEFAULT_VALUE_FOR_IntlEraMonthcodeEnabled, "Intl Era and Month Code", "Enable Intl.Era-monthcode proposal.") \
    macro(IsAccessibilityIsolatedTreeEnabled, isAccessibilityIsolatedTreeEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsAccessibilityIsolatedTreeEnabled, "Isolated Accessibility Tree Mode", "Enable an accessibility hierarchy for VoiceOver that can be accessed on a secondary thread for improved performance") \
    macro(IteratorChunkingEnabled, iteratorChunkingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IteratorChunkingEnabled, "Iterator Chunking", "Expose the Iterator.prototype.chunks and Iterator.prototype.windows methods.") \
    macro(IteratorIncludesEnabled, iteratorIncludesEnabled, Bool, bool, DEFAULT_VALUE_FOR_IteratorIncludesEnabled, "Iterator Includes", "Expose the Iterator.includes method.") \
    macro(IteratorJoinEnabled, iteratorJoinEnabled, Bool, bool, DEFAULT_VALUE_FOR_IteratorJoinEnabled, "Iterator Join", "Expose the Iterator.prototype.join method.") \
    macro(IteratorSequencingEnabled, iteratorSequencingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IteratorSequencingEnabled, "Iterator Sequencing", "Expose the Iterator.concat method.") \
    macro(JSONSourceTextAccessEnabled, jSONSourceTextAccessEnabled, Bool, bool, DEFAULT_VALUE_FOR_JSONSourceTextAccessEnabled, "JSON Source Text Access", "Expose JSON source text access feature.") \
    macro(JSPIEnabled, jSPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_JSPIEnabled, "JavaScript Promise Integration", "Enable the implementation of JavaScript Promise Integration.") \
    macro(JavaScriptEnabled, javaScriptEnabled, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptEnabled, "JavaScript", "Enable JavaScript") \
    macro(KeyboardDismissalGestureEnabled, keyboardDismissalGestureEnabled, Bool, bool, DEFAULT_VALUE_FOR_KeyboardDismissalGestureEnabled, "Keyboard Dismissal Gesture", "Enable the keyboard dismissal gesture") \
    macro(LayerBasedSVGEngineForceLayerCreationEnabled, layerBasedSVGEngineForceLayerCreationEnabled, Bool, bool, DEFAULT_VALUE_FOR_LayerBasedSVGEngineForceLayerCreationEnabled, "LBSE: Force layer creation for all SVG renderers", "Force the layer-based SVG Engine (LBSE) to create a RenderLayer for every SVG renderer (debugging only)") \
    macro(LargestContentfulPaintEnabled, largestContentfulPaintEnabled, Bool, bool, DEFAULT_VALUE_FOR_LargestContentfulPaintEnabled, "Largest Contentful Paint", "Enable Largest Contentful Paint performance entries") \
    macro(LayerBasedSVGEngineEnabled, layerBasedSVGEngineEnabled, Bool, bool, DEFAULT_VALUE_FOR_LayerBasedSVGEngineEnabled, "Layer-based SVG Engine (LBSE)", "Enable next-generation layer-based SVG Engine (LBSE)") \
    macro(LazyIframeLoadingEnabled, lazyIframeLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LazyIframeLoadingEnabled, "Lazy iframe loading", "Enable lazy iframe loading support") \
    macro(LazyImageLoadingEnabled, lazyImageLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LazyImageLoadingEnabled, "Lazy image loading", "Enable lazy image loading support") \
    macro(LegacyOverflowScrollingTouchEnabled, legacyOverflowScrollingTouchEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyOverflowScrollingTouchEnabled, "Legacy -webkit-overflow-scrolling property", "Support the legacy -webkit-overflow-scrolling CSS property") \
    macro(FontFaceSetConstructorEnabled, fontFaceSetConstructorEnabled, Bool, bool, DEFAULT_VALUE_FOR_FontFaceSetConstructorEnabled, "Legacy FontFaceSet Constructor API", "Legacy FontFaceSet Constructor API") \
    macro(LegacyLineLayoutVisualCoverageEnabled, legacyLineLayoutVisualCoverageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyLineLayoutVisualCoverageEnabled, "Legacy line layout visual coverage", "Enable legacy line layout visual coverage") \
    macro(ShowModalDialogEnabled, showModalDialogEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowModalDialogEnabled, "Legacy showModalDialog() API", "Legacy showModalDialog() API") \
    macro(MediaCaptureRequiresSecureConnection, mediaCaptureRequiresSecureConnection, Bool, bool, DEFAULT_VALUE_FOR_MediaCaptureRequiresSecureConnection, "Limit Media Capture to Secure Sites", "Limit Media Capture to Secure Sites") \
    macro(LimitedMatroskaSupportEnabled, limitedMatroskaSupportEnabled, Bool, bool, DEFAULT_VALUE_FOR_LimitedMatroskaSupportEnabled, "Limited Matroska Support", "Enable H264 and PCM with WebM Player and MediaRecorder") \
    macro(LinearMediaPlayerEnabled, linearMediaPlayerEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinearMediaPlayerEnabled, "Linear Media Player", "Enable LinearMediaPlayer for fullscreen video") \
    macro(LinkSanitizerEnabled, linkSanitizerEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkSanitizerEnabled, "Link Sanitizer", "Enable link sanitizer") \
    macro(LinkPreconnectEarlyHintsEnabled, linkPreconnectEarlyHintsEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkPreconnectEarlyHintsEnabled, "Link rel=preconnect via HTTP early hints", "Enable link rel=preconnect via early hints") \
    macro(LinkPrefetchEnabled, linkPrefetchEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkPrefetchEnabled, "LinkPrefetch", "Enable LinkedPrefetch") \
    macro(LoadWebArchiveWithEphemeralStorageEnabled, loadWebArchiveWithEphemeralStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoadWebArchiveWithEphemeralStorageEnabled, "Load Web Archive with ephemeral storage", "Enable loading web archive with ephemeral storage") \
    macro(LocalFileContentSniffingEnabled, localFileContentSniffingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LocalFileContentSniffingEnabled, "Local File Content Sniffing", "Enable Local File Content Sniffing") \
    macro(LocalNetworkAccessEnabled, localNetworkAccessEnabled, Bool, bool, DEFAULT_VALUE_FOR_LocalNetworkAccessEnabled, "Local Network Access", "Enable Local Network Access") \
    macro(LocalStorageEnabled, localStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LocalStorageEnabled, "Local Storage", "Enable Local Storage") \
    macro(LockdownFontParserEnabled, lockdownFontParserEnabled, Bool, bool, DEFAULT_VALUE_FOR_LockdownFontParserEnabled, "Lockdown Mode Safe Fonts", "Try parsing Web fonts with safe font parser in Lockdown Mode") \
    macro(LogsPageMessagesToSystemConsoleEnabled, logsPageMessagesToSystemConsoleEnabled, Bool, bool, DEFAULT_VALUE_FOR_LogsPageMessagesToSystemConsoleEnabled, "Log page messages to system console", "Enable logging page messages to system console") \
    macro(LoginStatusAPIEnabled, loginStatusAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoginStatusAPIEnabled, "Login Status API", "Enable the proposed Login Status API") \
    macro(MediaControlsMacInlineSizeSpecsEnabled, mediaControlsMacInlineSizeSpecsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsMacInlineSizeSpecsEnabled, "Mac Inline Media Controls Specs", "Adopt new size specs for media controls") \
    macro(MainContentUserGestureOverrideEnabled, mainContentUserGestureOverrideEnabled, Bool, bool, DEFAULT_VALUE_FOR_MainContentUserGestureOverrideEnabled, "Main content user gesture override", "Enable main content user gesture override") \
    macro(ManagedMediaSourceEnabled, managedMediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_ManagedMediaSourceEnabled, "Managed Media Source API", "Managed Media Source API") \
    macro(ManagedMediaSourceNeedsAirPlay, managedMediaSourceNeedsAirPlay, Bool, bool, DEFAULT_VALUE_FOR_ManagedMediaSourceNeedsAirPlay, "Managed Media Source Requires AirPlay source", "Managed Media Source Requires AirPlay source") \
    macro(CoreMathMLEnabled, coreMathMLEnabled, Bool, bool, DEFAULT_VALUE_FOR_CoreMathMLEnabled, "MathML Core", "Disable features removed from the MathML Core spec.") \
    macro(MediaCapabilitiesExtensionsEnabled, mediaCapabilitiesExtensionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilitiesExtensionsEnabled, "Media Capabilities Extensions", "Media Capabilities Extensions") \
    macro(MediaCapabilityGrantsEnabled, mediaCapabilityGrantsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilityGrantsEnabled, "Media Capability Grants", "Enable granting and revoking of media capabilities") \
    macro(MediaPlaybackEnabled, mediaPlaybackEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaPlaybackEnabled, "Media Playback Functionalities", "Enable media playback functionalities") \
    macro(MediaSessionEnabled, mediaSessionEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionEnabled, "Media Session API", "Media Session API") \
    macro(MediaSourceEnabled, mediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSourceEnabled, "Media Source API", "Media Source API") \
    macro(MediaDevicesEnabled, mediaDevicesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaDevicesEnabled, "Media devices", "Enable media devices") \
    macro(MediaRecorderEnabledWebM, mediaRecorderEnabledWebM, Bool, bool, DEFAULT_VALUE_FOR_MediaRecorderEnabledWebM, "MediaRecorder WebM", "Enable WebM support with MediaRecorder") \
    macro(MediaRecorderEnabled, mediaRecorderEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaRecorderEnabled, "MediaRecorder", "MediaRecorder") \
    macro(MediaSessionCaptureToggleAPIEnabled, mediaSessionCaptureToggleAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionCaptureToggleAPIEnabled, "MediaSession capture related API", "Enable MediaSession capture related API") \
    macro(MediaSessionExtendedActionsEnabled, mediaSessionExtendedActionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionExtendedActionsEnabled, "MediaSession extended actions", "Enable MediaSession hangup, previousslide, nextslide, and enterpictureinpicture actions") \
    macro(MediaSourceInWorkerEnabled, mediaSourceInWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSourceInWorkerEnabled, "MediaSource in a Worker", "MediaSource in a Worker") \
    macro(MediaSourcePrefersDecompressionSession, mediaSourcePrefersDecompressionSession, Bool, bool, DEFAULT_VALUE_FOR_MediaSourcePrefersDecompressionSession, "MediaSource prefers DecompressionSession", "MediaSource prefers DecompressionSession") \
    macro(MediaStreamTrackProcessingEnabled, mediaStreamTrackProcessingEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaStreamTrackProcessingEnabled, "MediaStreamTrack Processing", "Enable MediaStreamTrack Processing") \
    macro(MediaStreamTrackHandleEnabled, mediaStreamTrackHandleEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaStreamTrackHandleEnabled, "MediaStreamTrackHandle", "Enable MediaStreamTrackHandle") \
    macro(MetaViewportInteractiveWidgetEnabled, metaViewportInteractiveWidgetEnabled, Bool, bool, DEFAULT_VALUE_FOR_MetaViewportInteractiveWidgetEnabled, "Meta Viewport Interactive Widget", "Enable the interactive-widget attribute on the viewport meta element") \
    macro(ModelNoPortalAttributeEnabled, modelNoPortalAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelNoPortalAttributeEnabled, "Model noportal attribute", "Enable Model noportal attribute support") \
    macro(MomentumScrollingAnimatorEnabled, momentumScrollingAnimatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_MomentumScrollingAnimatorEnabled, "Momentum Scrolling Animator", "Generate momentum events in WebKit instead of using those delivered by the system") \
    macro(InputTypeMonthEnabled, inputTypeMonthEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeMonthEnabled, "Month Input", "Enable input elements of type month") \
    macro(MoreCurrencyDisplayChoicesEnabled, moreCurrencyDisplayChoicesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MoreCurrencyDisplayChoicesEnabled, "More Currency Display Choices", "Enable more currencyDisplay choices for Intl.NumberFormat") \
    macro(MouseEventsSimulationEnabled, mouseEventsSimulationEnabled, Bool, bool, DEFAULT_VALUE_FOR_MouseEventsSimulationEnabled, "Mouse events simulation", "Enable mouse events dispatch along with touch events on iOS") \
    macro(MultiProcessBackForwardCacheEnabled, multiProcessBackForwardCacheEnabled, Bool, bool, DEFAULT_VALUE_FOR_MultiProcessBackForwardCacheEnabled, "Multi-Process Back/Forward Cache", "Enable back/forward cache when site isolation is active") \
    macro(MuteCameraOnMicrophoneInterruptionEnabled, muteCameraOnMicrophoneInterruptionEnabled, Bool, bool, DEFAULT_VALUE_FOR_MuteCameraOnMicrophoneInterruptionEnabled, "Mute Camera on Microphone Interruption", "Mute Camera on Microphone Interruption") \
    macro(NavigationAPIEnabled, navigationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_NavigationAPIEnabled, "Navigation API", "Enable Navigation API") \
    macro(NavigatorUserAgentDataJavaScriptAPIEnabled, navigatorUserAgentDataJavaScriptAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_NavigatorUserAgentDataJavaScriptAPIEnabled, "Navigator userAgentData JavaScript API", "Enable the navigator.userAgentData JavaScript API") \
    macro(NeedsInAppBrowserPrivacyQuirks, needsInAppBrowserPrivacyQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsInAppBrowserPrivacyQuirks, "Needs In-App Browser Privacy Quirks", "Enable quirks needed to support In-App Browser privacy") \
    macro(NeedsSiteSpecificQuirks, needsSiteSpecificQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsSiteSpecificQuirks, "Needs Site-Specific Quirks", "Enable site-specific quirks") \
    macro(NeedsStorageAccessFromFileURLsQuirk, needsStorageAccessFromFileURLsQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsStorageAccessFromFileURLsQuirk, "Needs storage access from file URLs quirk", "") \
    macro(GridFormattingContextIntegrationEnabled, gridFormattingContextIntegrationEnabled, Bool, bool, DEFAULT_VALUE_FOR_GridFormattingContextIntegrationEnabled, "Next-generation grid layout integration (GFC)", "Enable next-generation grid layout integration (GFC)") \
    macro(NotificationEventEnabled, notificationEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_NotificationEventEnabled, "NotificationEvent support", "NotificationEvent and ServiceWorkerRegistration.showNotification() support") \
    macro(NotificationsEnabled, notificationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_NotificationsEnabled, "Notifications", "Enable the Notifications API") \
    macro(ObservableEnabled, observableEnabled, Bool, bool, DEFAULT_VALUE_FOR_ObservableEnabled, "Observable API", "Support for the Observable API") \
    macro(AccessibilityThreadHitTestingEnabled, accessibilityThreadHitTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessibilityThreadHitTestingEnabled, "Off Main-Thread Accessibility Hit Testing", "Serve accessibility hit tests off the main-thread") \
    macro(OffscreenCanvasInWorkersEnabled, offscreenCanvasInWorkersEnabled, Bool, bool, DEFAULT_VALUE_FOR_OffscreenCanvasInWorkersEnabled, "OffscreenCanvas in Workers", "Support for the OffscreenCanvas APIs in Workers") \
    macro(OffscreenCanvasEnabled, offscreenCanvasEnabled, Bool, bool, DEFAULT_VALUE_FOR_OffscreenCanvasEnabled, "OffscreenCanvas", "Support for the OffscreenCanvas APIs") \
    macro(EnableOpaqueLoadingForMedia, enableOpaqueLoadingForMedia, Bool, bool, DEFAULT_VALUE_FOR_EnableOpaqueLoadingForMedia, "Opaque loading for media", "Enable opaque loading for media") \
    macro(DigitalCredentialsOpenID4VPEnabled, digitalCredentialsOpenID4VPEnabled, Bool, bool, DEFAULT_VALUE_FOR_DigitalCredentialsOpenID4VPEnabled, "OpenID4VP for Digital Credentials API", "Enable the OpenID4VP presentation protocols for the Digital Credentials API") \
    macro(OpenXRDMABufRelaxedForTesting, openXRDMABufRelaxedForTesting, Bool, bool, DEFAULT_VALUE_FOR_OpenXRDMABufRelaxedForTesting, "OpenXR DMA-BUF requirement relaxed for testing", "During testing, allows relaxing the requirement that the GL display used by the OpenXR coordinator has MESA_image_dma_buf_export") \
    macro(OpportunisticSweepingAndGarbageCollectionEnabled, opportunisticSweepingAndGarbageCollectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_OpportunisticSweepingAndGarbageCollectionEnabled, "Opportunistic Sweeping and GC", "Enable Opportunistic Sweeping and GC") \
    macro(OptInPartitionedCookiesEnabled, optInPartitionedCookiesEnabled, Bool, bool, DEFAULT_VALUE_FOR_OptInPartitionedCookiesEnabled, "Opt-in partitioned cookies (CHIPS)", "Enable opt-in partitioned cookies") \
    macro(OriginAPIEnabled, originAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_OriginAPIEnabled, "Origin API", "Enable the Origin API") \
    macro(OriginAgentClusterEnabled, originAgentClusterEnabled, Bool, bool, DEFAULT_VALUE_FOR_OriginAgentClusterEnabled, "Origin-Agent-Cluster header", "Support for the Origin-Agent-Cluster HTTP response header and window.originAgentCluster getter") \
    macro(OverlayRegionsEnabled, overlayRegionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_OverlayRegionsEnabled, "Overlay Regions", "Generate and visualize overlay regions") \
    macro(PageVisibilityBasedProcessSuppressionEnabled, pageVisibilityBasedProcessSuppressionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PageVisibilityBasedProcessSuppressionEnabled, "Page visibility-based process suppression", "Enable page visibility-based process suppression") \
    macro(PermissionsAPIEnabled, permissionsAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PermissionsAPIEnabled, "Permissions API", "Enable Permissions API") \
    macro(PhotoPickerPrefersOriginalImageFormat, photoPickerPrefersOriginalImageFormat, Bool, bool, DEFAULT_VALUE_FOR_PhotoPickerPrefersOriginalImageFormat, "Photo Picker Prefers Original Image Format", "Prefer the original image format when selecting photos for file upload") \
    macro(PictureInPicturePlaybackStateEnabled, pictureInPicturePlaybackStateEnabled, Bool, bool, DEFAULT_VALUE_FOR_PictureInPicturePlaybackStateEnabled, "Picture-in-Picture Playback State Enabled", "Picture-in-Picture Playback State Enabled") \
    macro(PointerLockEnabled, pointerLockEnabled, Bool, bool, DEFAULT_VALUE_FOR_PointerLockEnabled, "Pointer Lock API", "Enable the Pointer Lock API") \
    macro(PreferPageRenderingUpdatesNear60FPSEnabled, preferPageRenderingUpdatesNear60FPSEnabled, Bool, bool, DEFAULT_VALUE_FOR_PreferPageRenderingUpdatesNear60FPSEnabled, "Prefer Page Rendering Updates near 60fps", "Prefer page rendering updates near 60 frames per second rather than using the display's refresh rate") \
    macro(PreferSpatialAudioExperience, preferSpatialAudioExperience, Bool, bool, DEFAULT_VALUE_FOR_PreferSpatialAudioExperience, "Prefer Spatial Audio Experience over Spatial Tracking Labels", "Prefer Spatial Audio Experience over Spatial Tracking Labels") \
    macro(VideoFullsceenPrefersMostVisibleHeuristic, videoFullsceenPrefersMostVisibleHeuristic, Bool, bool, DEFAULT_VALUE_FOR_VideoFullsceenPrefersMostVisibleHeuristic, "Prefers most visible video in element fullscreen.", "Prefers most visible video in element fullscreen.") \
    macro(PrivateClickMeasurementDebugModeEnabled, privateClickMeasurementDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementDebugModeEnabled, "Private Click Measurement Debug Mode", "Enable Private Click Measurement Debug Mode") \
    macro(PrivateClickMeasurementFraudPreventionEnabled, privateClickMeasurementFraudPreventionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementFraudPreventionEnabled, "Private Click Measurement Fraud Prevention", "Enable Private Click Measurement Fraud Prevention") \
    macro(PrivateClickMeasurementEnabled, privateClickMeasurementEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementEnabled, "Private Click Measurement", "Enable Private Click Measurement for Cross-Site Link Navigations") \
    macro(PrivateTokenUsageByThirdPartyEnabled, privateTokenUsageByThirdPartyEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateTokenUsageByThirdPartyEnabled, "Private Token usage by third party", "Enable private token usage by third party") \
    macro(PromiseIsPromiseEnabled, promiseIsPromiseEnabled, Bool, bool, DEFAULT_VALUE_FOR_PromiseIsPromiseEnabled, "Promise.isPromise", "Expose the Promise.isPromise method.") \
    macro(PropagateDamagingInformation, propagateDamagingInformation, Bool, bool, DEFAULT_VALUE_FOR_PropagateDamagingInformation, "Propagate Damaging Information", "Propagate Damaging Information") \
    macro(PushAPIEnabled, pushAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PushAPIEnabled, "Push API", "Enable Push API") \
    macro(LegacyPluginQuirkForMailSignaturesEnabled, legacyPluginQuirkForMailSignaturesEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyPluginQuirkForMailSignaturesEnabled, "Quirk to get Mail to load signatures correctly with WebKitLegacy", "Quirk to get Mail to load signatures correctly with WebKitLegacy") \
    macro(GoogleAntiFlickerOptimizationQuirkEnabled, googleAntiFlickerOptimizationQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_GoogleAntiFlickerOptimizationQuirkEnabled, "Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization", "Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization") \
    macro(RTCEncodedStreamsQuirkEnabled, rTCEncodedStreamsQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_RTCEncodedStreamsQuirkEnabled, "RTC Encoded Streams Quirk", "Enable RTC Encoded Streams Quirk") \
    macro(ReadableByteStreamFetchSourceEnabled, readableByteStreamFetchSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableByteStreamFetchSourceEnabled, "ReadableByteStream for fetch API", "Enable Readable Byte Streams for fetch API") \
    macro(ReadableByteStreamAPIEnabled, readableByteStreamAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableByteStreamAPIEnabled, "ReadableByteStream", "Enable Readable Byte Streams") \
    macro(ReadableStreamIterableEnabled, readableStreamIterableEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamIterableEnabled, "ReadableStream async iterable", "Enable ReadableStream async iterable") \
    macro(ReadableStreamFromEnabled, readableStreamFromEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamFromEnabled, "ReadableStream.from", "Enable ReadableStream.from") \
    macro(ReadableStreamTransferEnabled, readableStreamTransferEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamTransferEnabled, "ReadableStream/WritableStream/TransformStream transfer", "Enable ReadableStream/WritableStream/TransformStream transfer") \
    macro(RemoteMediaSessionManagerEnabled, remoteMediaSessionManagerEnabled, Bool, bool, DEFAULT_VALUE_FOR_RemoteMediaSessionManagerEnabled, "Remote MediaSessionManager", "Enable MediaSessionManager in the UI process") \
    macro(RemotePlaybackEnabled, remotePlaybackEnabled, Bool, bool, DEFAULT_VALUE_FOR_RemotePlaybackEnabled, "Remote Playback API", "Enable Remote Playback API") \
    macro(RemoteSnapshottingEnabled, remoteSnapshottingEnabled, Bool, bool, DEFAULT_VALUE_FOR_RemoteSnapshottingEnabled, "Remote Snapshotting", "") \
    macro(RemoveBackgroundEnabled, removeBackgroundEnabled, Bool, bool, DEFAULT_VALUE_FOR_RemoveBackgroundEnabled, "Remove Background", "Enable Remove Background") \
    macro(RequestVideoFrameCallbackEnabled, requestVideoFrameCallbackEnabled, Bool, bool, DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled, "RequestVideoFrameCallback", "Enable RequestVideoFrameCallback API") \
    macro(LoginStatusAPIRequiresWebAuthnEnabled, loginStatusAPIRequiresWebAuthnEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoginStatusAPIRequiresWebAuthnEnabled, "Require WebAuthn with the Login Status API", "Require a recent WebAuthn authentication to set login status") \
    macro(SpeakerSelectionRequiresUserGesture, speakerSelectionRequiresUserGesture, Bool, bool, DEFAULT_VALUE_FOR_SpeakerSelectionRequiresUserGesture, "Require a user gesture for speaker selection", "Require a user gesture for speaker selection") \
    macro(FullscreenRequirementForScreenOrientationLockingEnabled, fullscreenRequirementForScreenOrientationLockingEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullscreenRequirementForScreenOrientationLockingEnabled, "Require being in Fullscreen to lock screen orientation", "Require being in Fullscreen to lock screen orientation") \
    macro(GetUserMediaRequiresFocus, getUserMediaRequiresFocus, Bool, bool, DEFAULT_VALUE_FOR_GetUserMediaRequiresFocus, "Require focus to start getUserMedia", "Require focus to start getUserMedia") \
    macro(ResourceLoadSchedulingEnabled, resourceLoadSchedulingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ResourceLoadSchedulingEnabled, "Resource Load Scheduling", "Network process side priority and visibility based resource load scheduling") \
    macro(ResourceUsageOverlayVisible, resourceUsageOverlayVisible, Bool, bool, DEFAULT_VALUE_FOR_ResourceUsageOverlayVisible, "Resource usage overlay", "Make resource usage overlay visible") \
    macro(RespondToThermalPressureAggressively, respondToThermalPressureAggressively, Bool, bool, DEFAULT_VALUE_FOR_RespondToThermalPressureAggressively, "Respond to thermal pressure aggressively", "Enable responding to thermal pressure aggressively") \
    macro(SKAttributionEnabled, sKAttributionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SKAttributionEnabled, "SKAttribution", "SKAttribution") \
    macro(SVGExternalResourcesEnabled, svgExternalResourcesEnabled, Bool, bool, DEFAULT_VALUE_FOR_SVGExternalResourcesEnabled, "SVG external resources", "Enable referencing SVG resources (paint servers, etc.) via external or data: URLs") \
    macro(SafeBrowsingEnabled, safeBrowsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_SafeBrowsingEnabled, "Safe Browsing", "Enable Safe Browsing") \
    macro(IsSameSiteStrictEnforcementEnabled, isSameSiteStrictEnforcementEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsSameSiteStrictEnforcementEnabled, "SameSite strict enforcement (ITP)", "Enable SameSite strict enforcement to mitigate bounce tracking") \
    macro(ScopedCustomElementRegistryEnabled, scopedCustomElementRegistryEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScopedCustomElementRegistryEnabled, "Scoped custom element registry", "Enable scoped custom element registry") \
    macro(ScreenOrientationLockingAPIEnabled, screenOrientationLockingAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenOrientationLockingAPIEnabled, "Screen Orientation API (Locking / Unlocking)", "Enable Screen Orientation API (Locking / Unlocking)") \
    macro(ScreenOrientationAPIEnabled, screenOrientationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenOrientationAPIEnabled, "Screen Orientation API", "Enable Screen Orientation API") \
    macro(ScreenTimeEnabled, screenTimeEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenTimeEnabled, "Screen Time", "Enable Screen Time") \
    macro(ScreenWakeLockAPIEnabled, screenWakeLockAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenWakeLockAPIEnabled, "Screen Wake Lock API", "Enable Screen Wake Lock API") \
    macro(ScreenCaptureEnabled, screenCaptureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenCaptureEnabled, "ScreenCapture", "Enable ScreenCapture") \
    macro(ScriptTrackingPrivacyLoggingEnabled, scriptTrackingPrivacyLoggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyLoggingEnabled, "Script Tracking Privacy Logging", "Script tracking privacy logging enabled") \
    macro(ScriptTrackingPrivacyNetworkRequestBlockingEnabled, scriptTrackingPrivacyNetworkRequestBlockingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyNetworkRequestBlockingEnabled, "Script Tracking Privacy Network Requests Blocking", "Block network requests to known tracking domains") \
    macro(ScriptTrackingPrivacyProtectionsEnabled, scriptTrackingPrivacyProtectionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScriptTrackingPrivacyProtectionsEnabled, "Script Tracking Privacy Protections", "Script tracking privacy protections enabled") \
    macro(ScrollingPerformanceTestingEnabled, scrollingPerformanceTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollingPerformanceTestingEnabled, "Scroll Performance Testing Enabled", "Enable behaviors used by scrolling performance tests") \
    macro(ScrollToTextFragmentFeatureDetectionEnabled, scrollToTextFragmentFeatureDetectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentFeatureDetectionEnabled, "Scroll To Text Fragment Feature Detection", "Enable Scroll To Text Fragment Feature Detection") \
    macro(ScrollToTextFragmentGenerationEnabled, scrollToTextFragmentGenerationEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentGenerationEnabled, "Scroll To Text Fragment Generation", "Enable Scroll To Text Fragment Generation Menu") \
    macro(ScrollToTextFragmentIndicatorEnabled, scrollToTextFragmentIndicatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentIndicatorEnabled, "Scroll To Text Fragment Indicator", "Enable Scroll To Text Fragment Indicator") \
    macro(ScrollToTextFragmentMarkingEnabled, scrollToTextFragmentMarkingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentMarkingEnabled, "Scroll To Text Fragment Marking", "Enable Scroll To Text Fragment Marking") \
    macro(ScrollToTextFragmentEnabled, scrollToTextFragmentEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentEnabled, "Scroll To Text Fragment", "Enable Scroll To Text Fragment") \
    macro(ScrollAnimatorEnabled, scrollAnimatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollAnimatorEnabled, "Scroll animator", "Enable scroll animator") \
    macro(SecureContextChecksEnabled, secureContextChecksEnabled, Bool, bool, DEFAULT_VALUE_FOR_SecureContextChecksEnabled, "Secure Context Checks", "Allow access to HTTPS-only Web APIs over HTTP") \
    macro(SelectionFlippingEnabled, selectionFlippingEnabled, Bool, bool, DEFAULT_VALUE_FOR_SelectionFlippingEnabled, "Selection Flipping", "Enable Selection Flipping") \
    macro(SelectionHonorsOverflowScrolling, selectionHonorsOverflowScrolling, Bool, bool, DEFAULT_VALUE_FOR_SelectionHonorsOverflowScrolling, "Selection Honors Overflow Scrolling", "Selection honors overflow scrolling") \
    macro(ServiceWorkerInstallEventEnabled, serviceWorkerInstallEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerInstallEventEnabled, "Service Worker Install Event", "Enable Service Worker Install Event API") \
    macro(ServiceWorkerNavigationPreloadEnabled, serviceWorkerNavigationPreloadEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerNavigationPreloadEnabled, "Service Worker Navigation Preload", "Enable Service Worker Navigation Preload API") \
    macro(ServiceWorkersEnabled, serviceWorkersEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkersEnabled, "Service Workers", "Enable Service Workers") \
    macro(SessionStorageEnabled, sessionStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_SessionStorageEnabled, "Session Storage", "Enable Session Storage") \
    macro(ShadowRealmEnabled, shadowRealmEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShadowRealmEnabled, "ShadowRealm", "Expose the ShadowRealm object.") \
    macro(ShapeDetection, shapeDetection, Bool, bool, DEFAULT_VALUE_FOR_ShapeDetection, "Shape Detection API", "Enable the Shape Detection API") \
    macro(SiteIsolationSharedProcessEnabled, siteIsolationSharedProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_SiteIsolationSharedProcessEnabled, "Shared process for Site Isolation", "Put cross-site frames in a shared Web process") \
    macro(SharedWorkerEnabled, sharedWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_SharedWorkerEnabled, "SharedWorker", "Enabled SharedWorker API") \
    macro(ShowMediaStatsContextMenuItemEnabled, showMediaStatsContextMenuItemEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowMediaStatsContextMenuItemEnabled, "Show Media Stats", "Adds a 'Media Stats' context menu item to <video> when the Develop menu is enabled") \
    macro(ShowFrameProcessBordersEnabled, showFrameProcessBordersEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowFrameProcessBordersEnabled, "Show frame process borders", "") \
    macro(SiteIsolationEnabled, siteIsolationEnabled, Bool, bool, DEFAULT_VALUE_FOR_SiteIsolationEnabled, "Site Isolation", "Put cross-origin iframes in a different process") \
    macro(SlowFrameIndicatorVisible, slowFrameIndicatorVisible, Bool, bool, DEFAULT_VALUE_FOR_SlowFrameIndicatorVisible, "Slow frame indicator", "Make slow frame indicator visible") \
    macro(SmartListsAvailable, smartListsAvailable, Bool, bool, DEFAULT_VALUE_FOR_SmartListsAvailable, "Smart Lists", "Allow Smart Lists to be enabled") \
    macro(SpatialPortalEnabled, spatialPortalEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpatialPortalEnabled, "Spatial CSS Portals", "Enable the spatial: portal CSS property") \
    macro(SpatialImageControlsEnabled, spatialImageControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpatialImageControlsEnabled, "Spatial image controls API", "Spatial image controls API") \
    macro(SpeculationRulesPrefetchEnabled, speculationRulesPrefetchEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeculationRulesPrefetchEnabled, "SpeculationRules prefetch", "SpeculationRules prefetch") \
    macro(SpeechRecognitionEnabled, speechRecognitionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeechRecognitionEnabled, "SpeechRecognition API", "Enable SpeechRecognition of WebSpeech API") \
    macro(SpeechSynthesisAPIEnabled, speechSynthesisAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeechSynthesisAPIEnabled, "SpeechSynthesis API", "SpeechSynthesis API") \
    macro(StorageAPIEstimateEnabled, storageAPIEstimateEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAPIEstimateEnabled, "Storage API Estimate", "Enable Storage API Estimate") \
    macro(StorageAPIEnabled, storageAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAPIEnabled, "Storage API", "Enable Storage API") \
    macro(StorageAccessAPIPerPageScopeEnabled, storageAccessAPIPerPageScopeEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAccessAPIPerPageScopeEnabled, "Storage Access API Per-Page Scope", "When enabled, storage access granted to one frame is shared with all same-origin frames on the page") \
    macro(StorageAccessAPIEnabled, storageAccessAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAccessAPIEnabled, "Storage Access API", "Enable the Storage Access API for cross-site cookie access") \
    macro(StorageBlockingPolicy, storageBlockingPolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_StorageBlockingPolicy, "Storage Blocking Policy", "") \
    macro(SupportHDRCompositorTonemappingEnabled, supportHDRCompositorTonemappingEnabled, Bool, bool, DEFAULT_VALUE_FOR_SupportHDRCompositorTonemappingEnabled, "Support HDR Compositor tonemapping", "Support HDR tonemapping during compositing") \
    macro(SupportHDRDisplayEnabled, supportHDRDisplayEnabled, Bool, bool, DEFAULT_VALUE_FOR_SupportHDRDisplayEnabled, "Support HDR Display", "Support HDR Display") \
    macro(ProcessSwapOnCrossSiteNavigationEnabled, processSwapOnCrossSiteNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_ProcessSwapOnCrossSiteNavigationEnabled, "Swap Processes on Cross-Site Navigation", "Swap WebContent Processes on cross-site navigations") \
    macro(SystemTextExtractionEnabled, systemTextExtractionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SystemTextExtractionEnabled, "System Text Extraction", "Enable System Text Extraction") \
    macro(ShouldTakeNearSuspendedAssertions, shouldTakeNearSuspendedAssertions, Bool, bool, DEFAULT_VALUE_FOR_ShouldTakeNearSuspendedAssertions, "Take WebKit:NearSuspended assertions on background web content processes", "Take WebKit:NearSuspended assertions on background web content processes") \
    macro(TemporalEnabled, temporalEnabled, Bool, bool, DEFAULT_VALUE_FOR_TemporalEnabled, "Temporal", "Expose the Temporal object.") \
    macro(TextAnimationsEnabled, textAnimationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextAnimationsEnabled, "Text Animations", "Text Animations") \
    macro(TextEffectsEnabled, textEffectsEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextEffectsEnabled, "Text Effects", "Text Effects") \
    macro(TextExtractionDebugUIEnabled, textExtractionDebugUIEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextExtractionDebugUIEnabled, "Text Extraction Debug UI", "Enable Text Extraction Debug UI") \
    macro(TextExtractionFilterEnabled, textExtractionFilterEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextExtractionFilterEnabled, "Text Extraction Filter", "Enable Text Extraction Filter") \
    macro(TextRecognitionInVideosEnabled, textRecognitionInVideosEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextRecognitionInVideosEnabled, "Text Recognition in Videos", "Enable Text Recognition in Videos") \
    macro(TextShapingAcrossInlineBoxes, textShapingAcrossInlineBoxes, Bool, bool, DEFAULT_VALUE_FOR_TextShapingAcrossInlineBoxes, "Text Shaping Across Inline Boxes", "Enable Text Shaping Across Inline Boxes") \
    macro(TextTracksInMSEEnabled, textTracksInMSEEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextTracksInMSEEnabled, "Text Tracks in MSE", "Enable Text Tracks in Media Source Extension") \
    macro(ThreadedScrollDrivenAnimationsEnabled, threadedScrollDrivenAnimationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedScrollDrivenAnimationsEnabled, "Threaded Scroll-driven Animations", "Run qualifying scroll-driven animations on a separate thread") \
    macro(ThreadedTimeBasedAnimationsAtHighFrameRateEnabled, threadedTimeBasedAnimationsAtHighFrameRateEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsAtHighFrameRateEnabled, "Threaded Time-based Animations at High Frame Rate", "Run qualifying time-based animations on a separate thread at a high frame rate") \
    macro(ThreadedTimeBasedAnimationsEnabled, threadedTimeBasedAnimationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsEnabled, "Threaded Time-based Animations", "Run qualifying time-based animations on a separate thread") \
    macro(TiledScrollingIndicatorVisible, tiledScrollingIndicatorVisible, Bool, bool, DEFAULT_VALUE_FOR_TiledScrollingIndicatorVisible, "Tiled scrolling indicator", "Make tiled scrolling indicator visible") \
    macro(InputTypeTimeEnabled, inputTypeTimeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeTimeEnabled, "Time Input", "Enable input elements of type time") \
    macro(TopContentInsetBackgroundCanChangeAfterScrolling, topContentInsetBackgroundCanChangeAfterScrolling, Bool, bool, DEFAULT_VALUE_FOR_TopContentInsetBackgroundCanChangeAfterScrolling, "Top Content Inset Background Can Change After Scrolling", "Top content inset background can change after scrolling") \
    macro(TouchInputCompatibilityEnabled, touchInputCompatibilityEnabled, Bool, bool, DEFAULT_VALUE_FOR_TouchInputCompatibilityEnabled, "Touch Input Compatibility", "Touch Input Compatibility") \
    macro(TrackConfigurationEnabled, trackConfigurationEnabled, Bool, bool, DEFAULT_VALUE_FOR_TrackConfigurationEnabled, "Track Configuration API", "Track Configuration API") \
    macro(TrustedTypesEnabled, trustedTypesEnabled, Bool, bool, DEFAULT_VALUE_FOR_TrustedTypesEnabled, "Trusted Types", "Enable Trusted Types") \
    macro(TwoUpPDFDisplayModeSupportEnabled, twoUpPDFDisplayModeSupportEnabled, Bool, bool, DEFAULT_VALUE_FOR_TwoUpPDFDisplayModeSupportEnabled, "Two-Up PDF Display Mode Support", "Enable support for two-up PDF display on iOS") \
    macro(TwoUpPDFTrailingPageLeftAlignmentEnabled, twoUpPDFTrailingPageLeftAlignmentEnabled, Bool, bool, DEFAULT_VALUE_FOR_TwoUpPDFTrailingPageLeftAlignmentEnabled, "Two-Up PDF Trailing Page Left Alignment", "In two-up PDF display mode, align the trailing odd page to the same column as the first page instead of centering it") \
    macro(UndoManagerAPIEnabled, undoManagerAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_UndoManagerAPIEnabled, "UndoManager DOM API", "Enable the UndoManager DOM API") \
    macro(UnifiedPDFEnabled, unifiedPDFEnabled, Bool, bool, DEFAULT_VALUE_FOR_UnifiedPDFEnabled, "Unified PDF Viewer", "Enable Unified PDF Viewer") \
    macro(UnifyDamagedRegions, unifyDamagedRegions, Bool, bool, DEFAULT_VALUE_FOR_UnifyDamagedRegions, "Unify Damaged Regions", "Unify Damaged Regions") \
    macro(IPAddressAndLocalhostMixedContentUpgradeTestingEnabled, iPAddressAndLocalhostMixedContentUpgradeTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IPAddressAndLocalhostMixedContentUpgradeTestingEnabled, "Upgrade IP addresses and localhost in mixed content", "Enable Upgrading IP addresses and localhost in mixed content") \
    macro(UpgradeKnownHostsToHTTPSEnabled, upgradeKnownHostsToHTTPSEnabled, Bool, bool, DEFAULT_VALUE_FOR_UpgradeKnownHostsToHTTPSEnabled, "Upgrade known hosts to HTTPS", "Upgrade known hosts to HTTPS") \
    macro(UseAVCaptureDeviceRotationCoordinatorAPI, useAVCaptureDeviceRotationCoordinatorAPI, Bool, bool, DEFAULT_VALUE_FOR_UseAVCaptureDeviceRotationCoordinatorAPI, "Use AVCaptureDeviceRotationCoordinator API", "Use AVCaptureDeviceRotationCoordinator API") \
    macro(UseIFCForSVGText, useIFCForSVGText, Bool, bool, DEFAULT_VALUE_FOR_UseIFCForSVGText, "Use IFC for SVG text", "Use IFC for SVG text rendering") \
    macro(UseMicrophoneMuteStatusAPI, useMicrophoneMuteStatusAPI, Bool, bool, DEFAULT_VALUE_FOR_UseMicrophoneMuteStatusAPI, "Use Microphone Mute Status API", "Use Microphone Mute Status API") \
    macro(UseSkiaForComposition, useSkiaForComposition, Bool, bool, DEFAULT_VALUE_FOR_UseSkiaForComposition, "Use Skia for composition", "Use Skia instead of TextureMapper for layer composition") \
    macro(UseUIProcessForBackForwardItemLoading, useUIProcessForBackForwardItemLoading, Bool, bool, DEFAULT_VALUE_FOR_UseUIProcessForBackForwardItemLoading, "Use UIProcess for Back/Forward Item Loading", "Enable UIProcess-side BackForwardListFrameItem lookup for child frames during Back/Forward navigation") \
    macro(UseGiantTiles, useGiantTiles, Bool, bool, DEFAULT_VALUE_FOR_UseGiantTiles, "Use giant tiles", "") \
    macro(UseDamagingInformationForCompositing, useDamagingInformationForCompositing, Bool, bool, DEFAULT_VALUE_FOR_UseDamagingInformationForCompositing, "Use the Damaging Information to optimize compositing", "Use the Damaging Information to optimize compositing") \
    macro(UserActivationAPIEnabled, userActivationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_UserActivationAPIEnabled, "User Activation API", "Enable User Activation API") \
    macro(UserGesturePromisePropagationEnabled, userGesturePromisePropagationEnabled, Bool, bool, DEFAULT_VALUE_FOR_UserGesturePromisePropagationEnabled, "UserGesture Promise Propagation", "UserGesture Promise Propagation") \
    macro(ServiceWorkersUserGestureEnabled, serviceWorkersUserGestureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkersUserGestureEnabled, "Validate UserGesture requirements in Service Workers", "Validate UserGesture requirements in Service Workers") \
    macro(VerifyWindowOpenUserGestureFromUIProcess, verifyWindowOpenUserGestureFromUIProcess, Bool, bool, DEFAULT_VALUE_FOR_VerifyWindowOpenUserGestureFromUIProcess, "Verify window.open user gesture", "Verifies that the user gesture for window.open came from the UI process") \
    macro(VerticalFormControlsEnabled, verticalFormControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_VerticalFormControlsEnabled, "Vertical form control support", "Enable support for form controls in vertical writing mode") \
    macro(VideoRendererProtectedFallbackDisabled, videoRendererProtectedFallbackDisabled, Bool, bool, DEFAULT_VALUE_FOR_VideoRendererProtectedFallbackDisabled, "VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled", "VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled") \
    macro(VideoRendererUseDecompressionSessionForProtected, videoRendererUseDecompressionSessionForProtected, Bool, bool, DEFAULT_VALUE_FOR_VideoRendererUseDecompressionSessionForProtected, "VideoMediaSampleRenderer use DecompressionSession for protected content", "VideoMediaSampleRenderer use DecompressionSession for protected content") \
    macro(ViewGestureDebuggingEnabled, viewGestureDebuggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ViewGestureDebuggingEnabled, "View gesture debugging", "Enable view gesture debugging") \
    macro(VisualTranslationEnabled, visualTranslationEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisualTranslationEnabled, "Visual Translation", "Enable Visual Translation") \
    macro(VisualViewportAPIEnabled, visualViewportAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisualViewportAPIEnabled, "Visual Viewport API", "Enable Visual Viewport API") \
    macro(VisuallyContiguousBidiTextSelectionEnabled, visuallyContiguousBidiTextSelectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisuallyContiguousBidiTextSelectionEnabled, "Visually Contiguous Bidi Selection", "Visually contiguous bidi selection") \
    macro(WebAPIStatisticsEnabled, webAPIStatisticsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAPIStatisticsEnabled, "Web API Statistics", "Enable Web API Statistics") \
    macro(WebAPIsInShadowRealmEnabled, webAPIsInShadowRealmEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAPIsInShadowRealmEnabled, "Web APIs in ShadowRealm", "Enable Web APIs to be exposed in ShadowRealm") \
    macro(WebAnimationsCustomEffectsEnabled, webAnimationsCustomEffectsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAnimationsCustomEffectsEnabled, "Web Animations custom effects", "Support for the CustomEffect interface") \
    macro(WebAnimationsCustomFrameRateEnabled, webAnimationsCustomFrameRateEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAnimationsCustomFrameRateEnabled, "Web Animations custom frame rate", "Support for specifying a custom frame rate for Web Animations") \
    macro(WebArchiveDebugModeEnabled, webArchiveDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebArchiveDebugModeEnabled, "Web Archive debug mode", "Enable web archive debug mode") \
    macro(WebArchiveTestingModeEnabled, webArchiveTestingModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebArchiveTestingModeEnabled, "Web Archive testing mode", "Enable web archive testing mode") \
    macro(WebAuthenticationASEnabled, webAuthenticationASEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAuthenticationASEnabled, "Web Authentication AuthenticationServices", "Enable Modern Web Authentication support though AuthenticationServices") \
    macro(WebAuthenticationEnabled, webAuthenticationEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAuthenticationEnabled, "Web Authentication", "Enable Web Authentication support") \
    macro(WebContentRestrictionsAskToEnabled, webContentRestrictionsAskToEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebContentRestrictionsAskToEnabled, "Web Content Restrictions Ask To", "Enable Ask To for WebContentRestrictions") \
    macro(WebContentRestrictionsTransitiveTrustEnabled, webContentRestrictionsTransitiveTrustEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebContentRestrictionsTransitiveTrustEnabled, "Web Content Restrictions Transitive Trust", "Enable Transitive Trust for WebContentRestrictions") \
    macro(WebLocksAPIEnabled, webLocksAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebLocksAPIEnabled, "Web Locks API", "Web Locks API") \
    macro(WebShareFileAPIEnabled, webShareFileAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebShareFileAPIEnabled, "Web Share API Level 2", "Enable level 2 of Web Share API") \
    macro(WebShareEnabled, webShareEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebShareEnabled, "Web Share", "Enable support for share sheet via Web Share API") \
    macro(WebAssemblyESMIntegrationEnabled, webAssemblyESMIntegrationEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAssemblyESMIntegrationEnabled, "WebAssembly ES module integration support", "Support for allowing WebAssembly modules to integrate as ES modules") \
    macro(WasmJSStringBuiltinsEnabled, wasmJSStringBuiltinsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmJSStringBuiltinsEnabled, "WebAssembly JS String Builtins", "Enable the implementation of the JS String Builtins proposal.") \
    macro(WasmJSTypesEnabled, wasmJSTypesEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmJSTypesEnabled, "WebAssembly JS Types", "Enable the js-types proposal type() methods on WebAssembly.Memory/Table/Global/Tag prototypes.") \
    macro(WasmMemoryToBufferAPIsEnabled, wasmMemoryToBufferAPIsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmMemoryToBufferAPIsEnabled, "WebAssembly Memory to Buffer APIs", "Enable the toFixedLengthBuffer() and toResizableBuffer() Wasm Memory.prototype functions.") \
    macro(WasmMemory64Enabled, wasmMemory64Enabled, Bool, bool, DEFAULT_VALUE_FOR_WasmMemory64Enabled, "WebAssembly Memory64", "Allow the Memory64 proposal for WebAssembly. This feature is currently only supported in the IPInt tier.") \
    macro(WasmMultiMemoryEnabled, wasmMultiMemoryEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmMultiMemoryEnabled, "WebAssembly Multi-Memory", "Allow wasm code to access multiple linear memories") \
    macro(WasmRelaxedSIMDEnabled, wasmRelaxedSIMDEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmRelaxedSIMDEnabled, "WebAssembly Relaxed SIMD", "Allow the relaxed simd instructions and types from the wasm relaxed simd spec.") \
    macro(WasmSIMDEnabled, wasmSIMDEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmSIMDEnabled, "WebAssembly SIMD", "Allow the new simd instructions and types from the wasm simd spec.") \
    macro(WasmTailCallsEnabled, wasmTailCallsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmTailCallsEnabled, "WebAssembly Tail Calls", "Allow the new instructions from the wasm tail calls spec.") \
    macro(WasmWideArithmeticEnabled, wasmWideArithmeticEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmWideArithmeticEnabled, "WebAssembly Wide Arithmetic", "Allow the wide arithmetic instructions from the wasm wide-arithmetic spec.") \
    macro(WebCodecsAV1Enabled, webCodecsAV1Enabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsAV1Enabled, "WebCodecs AV1 codec", "Enable WebCodecs AV1 codec") \
    macro(WebCodecsAudioEnabled, webCodecsAudioEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsAudioEnabled, "WebCodecs Audio API", "Enable WebCodecs Audio API") \
    macro(WebCodecsHEVCEnabled, webCodecsHEVCEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled, "WebCodecs HEVC codec", "Enable WebCodecs HEVC codec") \
    macro(WebCodecsVideoEnabled, webCodecsVideoEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsVideoEnabled, "WebCodecs Video API", "Enable WebCodecs Video API") \
    macro(WebExtensionBookmarksEnabled, webExtensionBookmarksEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebExtensionBookmarksEnabled, "WebExtension Bookmarks API", "Enable support for WebExtensions using the Bookmarks API") \
    macro(WebExtensionSidebarEnabled, webExtensionSidebarEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebExtensionSidebarEnabled, "WebExtension sidebarAction and sidePanel APIs", "Enable support for WebExtensions using the sidebarAction / sidePanel family of APIs") \
    macro(WebGLDraftExtensionsEnabled, webGLDraftExtensionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGLDraftExtensionsEnabled, "WebGL Draft Extensions", "Enable WebGL extensions that are still in draft status") \
    macro(WebGLTimerQueriesEnabled, webGLTimerQueriesEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGLTimerQueriesEnabled, "WebGL Timer Queries", "Enable WebGL extensions that provide GPU timer queries") \
    macro(WebGLEnabled, webGLEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGLEnabled, "WebGL", "Enable WebGL") \
    macro(WebGPUHDREnabled, webGPUHDREnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGPUHDREnabled, "WebGPU support for HDR", "WebGPU High Dynamic Range through canvas configuration tone mapping mode") \
    macro(WebXRWebGPUBindingsEnabled, webXRWebGPUBindingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRWebGPUBindingsEnabled, "WebGPU support for WebXR", "Adds WebGPU support for WebXR") \
    macro(WebGPUEnabled, webGPUEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGPUEnabled, "WebGPU", "Enable WebGPU") \
    macro(WebInspectorEngineeringSettingsAllowed, webInspectorEngineeringSettingsAllowed, Bool, bool, DEFAULT_VALUE_FOR_WebInspectorEngineeringSettingsAllowed, "WebInspector engineering settings allowed", "") \
    macro(WebRTCAV1CodecEnabled, webRTCAV1CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCAV1CodecEnabled, "WebRTC AV1 codec", "Enable WebRTC AV1 codec") \
    macro(WebRTCAudioLatencyAdaptationEnabled, webRTCAudioLatencyAdaptationEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCAudioLatencyAdaptationEnabled, "WebRTC Audio Latency Adaptation", "Enable WebRTC Audio Latency Adaptation") \
    macro(WebRTCDTMFEnabled, webRTCDTMFEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCDTMFEnabled, "WebRTC DTMF", "Enable WebRTC DTMF") \
    macro(WebRTCEncodedTransformEnabled, webRTCEncodedTransformEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled, "WebRTC Encoded Transform API", "Enable WebRTC Encoded Transform API") \
    macro(WebRTCH264HardwareEncoderEnabled, webRTCH264HardwareEncoderEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCH264HardwareEncoderEnabled, "WebRTC H264 Hardware encoder", "Enable H264 Hardware encoder") \
    macro(WebRTCH265CodecEnabled, webRTCH265CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCH265CodecEnabled, "WebRTC HEVC codec", "Enable WebRTC HEVC codec") \
    macro(WebRTCL4SEnabled, webRTCL4SEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCL4SEnabled, "WebRTC L4S support", "Enable WebRTC L4S support") \
    macro(WebRTCMediaPipelineAdditionalLoggingEnabled, webRTCMediaPipelineAdditionalLoggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCMediaPipelineAdditionalLoggingEnabled, "WebRTC Media Pipeline Additional Logging", "Enable WebRTC Media Pipeline Additional Logging") \
    macro(LegacyWebRTCOfferOptionsEnabled, legacyWebRTCOfferOptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyWebRTCOfferOptionsEnabled, "WebRTC Peer Connection Legacy Offer options", "Enable RTCPeerConnection Legacy offer options (offerToReceiveAudio, offerToReceiveVideo)") \
    macro(PeerConnectionVideoScalingAdaptationDisabled, peerConnectionVideoScalingAdaptationDisabled, Bool, bool, DEFAULT_VALUE_FOR_PeerConnectionVideoScalingAdaptationDisabled, "WebRTC Peer Connection Video Scaling Adaptation", "Disable RTCPeerConnection Video Scaling Adaptation") \
    macro(PeerConnectionEnabled, peerConnectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PeerConnectionEnabled, "WebRTC Peer Connection", "Enable RTCPeerConnection") \
    macro(WebRTCRemoteVideoFrameEnabled, webRTCRemoteVideoFrameEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCRemoteVideoFrameEnabled, "WebRTC Remote Video Frame", "Enable WebRTC Remote Video Frame") \
    macro(WebRTCSFrameTransformEnabled, webRTCSFrameTransformEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCSFrameTransformEnabled, "WebRTC SFrame Transform API", "Enable WebRTC SFrame Transform API") \
    macro(WebRTCSocketsProxyingEnabled, webRTCSocketsProxyingEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCSocketsProxyingEnabled, "WebRTC Sockets Proxying", "Enable WebRTC Sockets Proxying") \
    macro(WebRTCSocketsServiceClassEnabled, webRTCSocketsServiceClassEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCSocketsServiceClassEnabled, "WebRTC Sockets Service Class", "Enable setting WebRTC Sockets Service Class") \
    macro(WebRTCUDPPortRange, webRTCUDPPortRange, String, String, DEFAULT_VALUE_FOR_WebRTCUDPPortRange, "WebRTC UDP Port Range", "Set a UDP port range for WebRTC. If set to 0:0, the port range is determined by the OS") \
    macro(WebRTCVP9Profile0CodecEnabled, webRTCVP9Profile0CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCVP9Profile0CodecEnabled, "WebRTC VP9 profile 0 codec", "Enable WebRTC VP9 profile 0 codec") \
    macro(WebRTCVP9Profile2CodecEnabled, webRTCVP9Profile2CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCVP9Profile2CodecEnabled, "WebRTC VP9 profile 2 codec", "Enable WebRTC VP9 profile 2 codec") \
    macro(WebRTCInterfaceMonitoringViaNWEnabled, webRTCInterfaceMonitoringViaNWEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCInterfaceMonitoringViaNWEnabled, "WebRTC interface monitoring via NW", "Enable WebRTC interface monitoring via NW") \
    macro(WebTransportEnabled, webTransportEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebTransportEnabled, "WebTransport", "Enable WebTransport") \
    macro(WebXRAugmentedRealityModuleEnabled, webXRAugmentedRealityModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRAugmentedRealityModuleEnabled, "WebXR Augmented Reality Module", "Adds support for the WebXR Augmented Reality Module") \
    macro(WebXREnabled, webXREnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXREnabled, "WebXR Device API", "Adds support for accessing virtual reality (VR) and augmented reality (AR) devices, including sensors and head-mounted displays, on the Web") \
    macro(WebXRGamepadsModuleEnabled, webXRGamepadsModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRGamepadsModuleEnabled, "WebXR Gamepads Module", "Adds support for the WebXR Gamepads Module") \
    macro(WebXRHandInputModuleEnabled, webXRHandInputModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRHandInputModuleEnabled, "WebXR Hand Input Module", "Adds support for the Hands Input Module for WebXR") \
    macro(WebXRHitTestModuleEnabled, webXRHitTestModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRHitTestModuleEnabled, "WebXR Hit Test Module", "Adds support for the Hit Test Module for WebXR") \
    macro(WebXRLayersAPIEnabled, webXRLayersAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRLayersAPIEnabled, "WebXR Layers API", "Adds support for the WebXR Layers API") \
    macro(InputTypeWeekEnabled, inputTypeWeekEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeWeekEnabled, "Week Input", "Enable input elements of type week") \
    macro(WheelEventGesturesBecomeNonBlocking, wheelEventGesturesBecomeNonBlocking, Bool, bool, DEFAULT_VALUE_FOR_WheelEventGesturesBecomeNonBlocking, "Wheel Event gestures become non-blocking", "preventDefault() is only allowed on the first wheel event in a gesture") \
    macro(PassiveWheelListenersAsDefaultOnDocument, passiveWheelListenersAsDefaultOnDocument, Bool, bool, DEFAULT_VALUE_FOR_PassiveWheelListenersAsDefaultOnDocument, "Wheel Event listeners on the root made passive", "Force wheel event listeners registered on the window, document or body to be passive") \
    macro(WirelessPlaybackMediaPlayerEnabled, wirelessPlaybackMediaPlayerEnabled, Bool, bool, DEFAULT_VALUE_FOR_WirelessPlaybackMediaPlayerEnabled, "Wireless Playback Media Player", "Enable wireless playback via MediaPlayerPrivateWirelessPlayback") \
    macro(WorkerInSharedWorkerEnabled, workerInSharedWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_WorkerInSharedWorkerEnabled, "Worker in SharedWorker", "Allow creating dedicated workers from shared workers") \
    macro(WorkerParseErrorReportingEnabled, workerParseErrorReportingEnabled, Bool, bool, DEFAULT_VALUE_FOR_WorkerParseErrorReportingEnabled, "Worker parse error reporting", "Report worker script parse errors on the Worker object") \
    macro(WriteRichTextDataWhenCopyingOrDragging, writeRichTextDataWhenCopyingOrDragging, Bool, bool, DEFAULT_VALUE_FOR_WriteRichTextDataWhenCopyingOrDragging, "Write RTF on Copy", "Write RTF, RTFD and attributed strings to the pasteboard when copying or dragging") \
    macro(XSLTEnabled, xSLTEnabled, Bool, bool, DEFAULT_VALUE_FOR_XSLTEnabled, "XSLT Support Enabled", "Enables support for XSLT") \
    macro(IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, isFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, "[ITP Live-On] 1 Hour Timeout For Non-Cookie Data Removal", "Remove all non-cookie website data after just one hour of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(IsFirstPartyWebsiteDataRemovalReproTestingEnabled, isFirstPartyWebsiteDataRemovalReproTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalReproTestingEnabled, "[ITP Repro] 30 Second Timeout For Non-Cookie Data Removal", "Remove all non-cookie website data after just 30 seconds of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(AltitudeAngleEnabled, altitudeAngleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AltitudeAngleEnabled, "altitudeAngle PointerEvent Property", "Enable the `altitudeAngle` property of the PointerEvents API") \
    macro(ARIAActionsSupportEnabled, aRIAActionsSupportEnabled, Bool, bool, DEFAULT_VALUE_FOR_ARIAActionsSupportEnabled, "aria-actions", "Enable support for aria-actions") \
    macro(IsARIANotifyEnabled, isARIANotifyEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsARIANotifyEnabled, "ariaNotify()", "Enable ariaNotify support") \
    macro(AzimuthAngleEnabled, azimuthAngleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AzimuthAngleEnabled, "azimuthAngle PointerEvent Property", "Enable the `azimuthAngle` property of the PointerEvents API") \
    macro(InputTypeDateTimeLocalEnabled, inputTypeDateTimeLocalEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeDateTimeLocalEnabled, "datetime-local Inputs", "Enable input elements of type datetime-local") \
    macro(CaretPositionFromPointEnabled, caretPositionFromPointEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaretPositionFromPointEnabled, "document.caretPositionFromPoint() API", "Enable document.caretPositionFromPoint() API") \
    macro(HiddenUntilFoundEnabled, hiddenUntilFoundEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenUntilFoundEnabled, "hidden=until-found", "Enable support for hidden=until-found") \
    macro(HTTPEquivEnabled, httpEquivEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTTPEquivEnabled, "http-equiv", "Enable http-equiv attribute") \
    macro(ShadowRootReferenceTargetEnabledForAriaOwns, shadowRootReferenceTargetEnabledForAriaOwns, Bool, bool, DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabledForAriaOwns, "referenceTarget support for aria-owns", "Enable referenceTarget support for aria-owns and ariaOwnsElements") \
    macro(ShadowRootReferenceTargetEnabled, shadowRootReferenceTargetEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShadowRootReferenceTargetEnabled, "referenceTarget", "Enable setting a referenceTarget on shadow roots") \
    macro(RequestIdleCallbackEnabled, requestIdleCallbackEnabled, Bool, bool, DEFAULT_VALUE_FOR_RequestIdleCallbackEnabled, "requestIdleCallback", "Enable requestIdleCallback support") \
    macro(RequestStorageAccessThrowsExceptionUntilReload, requestStorageAccessThrowsExceptionUntilReload, Bool, bool, DEFAULT_VALUE_FOR_RequestStorageAccessThrowsExceptionUntilReload, "requestStorageAccess throws execption until reload", "requestStorageAccess throws execption until reload") \
    macro(ScrollendEventEnabled, scrollendEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollendEventEnabled, "scrollend event", "Enable scrollend event") \
    macro(CSSWordBreakAutoPhraseEnabled, cssWordBreakAutoPhraseEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWordBreakAutoPhraseEnabled, "word-break: auto-phrase enabled", "Enables the auto-phrase value of the word-break CSS property") \
    \


#define FOR_EACH_WEBKIT_PREFERENCE_WITH_INSPECTOR_OVERRIDE(macro) \
    macro(WebSecurityEnabled, webSecurityEnabled, bool) \
    macro(AuthorAndUserStylesEnabled, authorAndUserStylesEnabled, bool) \
    macro(CompositingBordersVisible, compositingBordersVisible, bool) \
    macro(CompositingRepaintCountersVisible, compositingRepaintCountersVisible, bool) \
    macro(ICECandidateFilteringEnabled, iceCandidateFilteringEnabled, bool) \
    macro(MockCaptureDevicesEnabled, mockCaptureDevicesEnabled, bool) \
    macro(JavaScriptEnabled, javaScriptEnabled, bool) \
    macro(MediaCaptureRequiresSecureConnection, mediaCaptureRequiresSecureConnection, bool) \
    macro(InputTypeMonthEnabled, inputTypeMonthEnabled, bool) \
    macro(NeedsSiteSpecificQuirks, needsSiteSpecificQuirks, bool) \
    macro(ShowFrameProcessBordersEnabled, showFrameProcessBordersEnabled, bool) \
    macro(InputTypeWeekEnabled, inputTypeWeekEnabled, bool) \
    \


#define FOR_EACH_PERSISTENT_WEBKIT_PREFERENCE(macro) \
    macro(MathFontFamily, mathFontFamily, String, String, DEFAULT_VALUE_FOR_MathFontFamily, "", "") \
    macro(JavaScriptCanOpenWindowsAutomatically, javaScriptCanOpenWindowsAutomatically, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptCanOpenWindowsAutomatically, "", "") \
    macro(JavaScriptMarkupEnabled, javaScriptMarkupEnabled, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptMarkupEnabled, "", "") \
    macro(AcceleratedCompositingEnabled, acceleratedCompositingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedCompositingEnabled, "", "") \
    macro(AcceleratedCompositingForFixedPositionEnabled, acceleratedCompositingForFixedPositionEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedCompositingForFixedPositionEnabled, "", "") \
    macro(WirelessPlaybackTargetAPIEnabled, wirelessPlaybackTargetAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WirelessPlaybackTargetAPIEnabled, "", "") \
    macro(JavaScriptRuntimeFlags, javaScriptRuntimeFlags, UInt32, uint32_t, DEFAULT_VALUE_FOR_JavaScriptRuntimeFlags, "", "") \
    macro(LargeImageAsyncDecodingEnabled, largeImageAsyncDecodingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LargeImageAsyncDecodingEnabled, "", "") \
    macro(LayoutFallbackWidth, layoutFallbackWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_LayoutFallbackWidth, "", "") \
    macro(WindowFocusRestricted, windowFocusRestricted, Bool, bool, DEFAULT_VALUE_FOR_WindowFocusRestricted, "", "") \
    macro(WebSocketEnabled, webSocketEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebSocketEnabled, "", "") \
    macro(AggressiveTileRetentionEnabled, aggressiveTileRetentionEnabled, Bool, bool, DEFAULT_VALUE_FOR_AggressiveTileRetentionEnabled, "", "") \
    macro(AllowContentSecurityPolicySourceStarToMatchAnyProtocol, allowContentSecurityPolicySourceStarToMatchAnyProtocol, Bool, bool, DEFAULT_VALUE_FOR_AllowContentSecurityPolicySourceStarToMatchAnyProtocol, "", "") \
    macro(AllowFileAccessFromFileURLs, allowFileAccessFromFileURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowFileAccessFromFileURLs, "", "") \
    macro(LayoutViewportHeightExpansionFactor, layoutViewportHeightExpansionFactor, Double, double, DEFAULT_VALUE_FOR_LayoutViewportHeightExpansionFactor, "", "") \
    macro(AllowMultiElementImplicitSubmission, allowMultiElementImplicitSubmission, Bool, bool, DEFAULT_VALUE_FOR_AllowMultiElementImplicitSubmission, "", "") \
    macro(InvisibleAutoplayNotPermitted, invisibleAutoplayNotPermitted, Bool, bool, DEFAULT_VALUE_FOR_InvisibleAutoplayNotPermitted, "", "") \
    macro(LinkPreconnect, linkPreconnect, Bool, bool, DEFAULT_VALUE_FOR_LinkPreconnect, "", "") \
    macro(AllowTestOnlyIPC, allowTestOnlyIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyIPC, "", "") \
    macro(AllowTestOnlyMockContentFilterIPC, allowTestOnlyMockContentFilterIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyMockContentFilterIPC, "", "") \
    macro(AllowTestOnlyOriginAccessAllowListIPC, allowTestOnlyOriginAccessAllowListIPC, Bool, bool, DEFAULT_VALUE_FOR_AllowTestOnlyOriginAccessAllowListIPC, "", "") \
    macro(InterruptVideoOnPageVisibilityChangeEnabled, interruptVideoOnPageVisibilityChangeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InterruptVideoOnPageVisibilityChangeEnabled, "", "") \
    macro(InterruptAudioOnPageVisibilityChangeEnabled, interruptAudioOnPageVisibilityChangeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InterruptAudioOnPageVisibilityChangeEnabled, "", "") \
    macro(LinkPreloadEnabled, linkPreloadEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkPreloadEnabled, "", "") \
    macro(LoadDeferringEnabled, loadDeferringEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoadDeferringEnabled, "", "") \
    macro(AllowsAirPlayForMediaPlayback, allowsAirPlayForMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsAirPlayForMediaPlayback, "", "") \
    macro(AllowsInlineMediaPlayback, allowsInlineMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsInlineMediaPlayback, "", "") \
    macro(AllowsInlineMediaPlaybackAfterFullscreen, allowsInlineMediaPlaybackAfterFullscreen, Bool, bool, DEFAULT_VALUE_FOR_AllowsInlineMediaPlaybackAfterFullscreen, "", "") \
    macro(AllowsPictureInPictureMediaPlayback, allowsPictureInPictureMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_AllowsPictureInPictureMediaPlayback, "", "") \
    macro(AlternateFullScreenControlDesignEnabled, alternateFullScreenControlDesignEnabled, Bool, bool, DEFAULT_VALUE_FOR_AlternateFullScreenControlDesignEnabled, "", "") \
    macro(WebSecurityEnabled, webSecurityEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebSecurityEnabled, "", "") \
    macro(InteractionRegionMinimumCornerRadius, interactionRegionMinimumCornerRadius, Double, double, DEFAULT_VALUE_FOR_InteractionRegionMinimumCornerRadius, "", "") \
    macro(InteractionRegionInlinePadding, interactionRegionInlinePadding, Double, double, DEFAULT_VALUE_FOR_InteractionRegionInlinePadding, "", "") \
    macro(WebAudioEnabled, webAudioEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAudioEnabled, "", "") \
    macro(AnimatedImageAsyncDecodingEnabled, animatedImageAsyncDecodingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AnimatedImageAsyncDecodingEnabled, "", "") \
    macro(InspectorWindowFrame, inspectorWindowFrame, String, String, DEFAULT_VALUE_FOR_InspectorWindowFrame, "", "") \
    macro(WantsBalancedSetDefersLoadingBehavior, wantsBalancedSetDefersLoadingBehavior, Bool, bool, DEFAULT_VALUE_FOR_WantsBalancedSetDefersLoadingBehavior, "", "") \
    macro(InspectorSupportsShowingCertificate, inspectorSupportsShowingCertificate, Bool, bool, DEFAULT_VALUE_FOR_InspectorSupportsShowingCertificate, "", "") \
    macro(InspectorStartsAttached, inspectorStartsAttached, Bool, bool, DEFAULT_VALUE_FOR_InspectorStartsAttached, "", "") \
    macro(AppleMailPaginationQuirkEnabled, appleMailPaginationQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_AppleMailPaginationQuirkEnabled, "", "") \
    macro(ApplePayCapabilityDisclosureAllowed, applePayCapabilityDisclosureAllowed, Bool, bool, DEFAULT_VALUE_FOR_ApplePayCapabilityDisclosureAllowed, "", "") \
    macro(ApplePayEnabled, applePayEnabled, Bool, bool, DEFAULT_VALUE_FOR_ApplePayEnabled, "", "") \
    macro(InspectorMaximumResourcesContentSize, inspectorMaximumResourcesContentSize, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorMaximumResourcesContentSize, "", "") \
    macro(InspectorAttachmentSide, inspectorAttachmentSide, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachmentSide, "", "") \
    macro(InspectorAttachedWidth, inspectorAttachedWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachedWidth, "", "") \
    macro(InspectorAttachedHeight, inspectorAttachedHeight, UInt32, uint32_t, DEFAULT_VALUE_FOR_InspectorAttachedHeight, "", "") \
    macro(AsynchronousSpellCheckingEnabled, asynchronousSpellCheckingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsynchronousSpellCheckingEnabled, "", "") \
    macro(LoadsImagesAutomatically, loadsImagesAutomatically, Bool, bool, DEFAULT_VALUE_FOR_LoadsImagesAutomatically, "", "") \
    macro(LongRunningMediaCaptureStreamRepromptIntervalInHours, longRunningMediaCaptureStreamRepromptIntervalInHours, Double, double, DEFAULT_VALUE_FOR_LongRunningMediaCaptureStreamRepromptIntervalInHours, "", "") \
    macro(AudioControlsScaleWithPageZoom, audioControlsScaleWithPageZoom, Bool, bool, DEFAULT_VALUE_FOR_AudioControlsScaleWithPageZoom, "", "") \
    macro(LowPowerVideoAudioBufferSizeEnabled, lowPowerVideoAudioBufferSizeEnabled, Bool, bool, DEFAULT_VALUE_FOR_LowPowerVideoAudioBufferSizeEnabled, "", "") \
    macro(AuthorAndUserStylesEnabled, authorAndUserStylesEnabled, Bool, bool, DEFAULT_VALUE_FOR_AuthorAndUserStylesEnabled, "", "") \
    macro(VisualViewportEnabled, visualViewportEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisualViewportEnabled, "", "") \
    macro(ManagedMediaSourceHighThreshold, managedMediaSourceHighThreshold, Double, double, DEFAULT_VALUE_FOR_ManagedMediaSourceHighThreshold, "", "") \
    macro(AutomaticallyForceEnableScrollingIfNeededToRevealUI, automaticallyForceEnableScrollingIfNeededToRevealUI, Bool, bool, DEFAULT_VALUE_FOR_AutomaticallyForceEnableScrollingIfNeededToRevealUI, "", "") \
    macro(VisibleDebugOverlayRegions, visibleDebugOverlayRegions, UInt32, uint32_t, DEFAULT_VALUE_FOR_VisibleDebugOverlayRegions, "", "") \
    macro(ManagedMediaSourceLowThreshold, managedMediaSourceLowThreshold, Double, double, DEFAULT_VALUE_FOR_ManagedMediaSourceLowThreshold, "", "") \
    macro(VideoQualityIncludesDisplayCompositingEnabled, videoQualityIncludesDisplayCompositingEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoQualityIncludesDisplayCompositingEnabled, "", "") \
    macro(VideoPresentationModeAPIEnabled, videoPresentationModeAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoPresentationModeAPIEnabled, "", "") \
    macro(BackspaceKeyNavigationEnabled, backspaceKeyNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackspaceKeyNavigationEnabled, "", "") \
    macro(InlineMediaPlaybackRequiresPlaysInlineAttribute, inlineMediaPlaybackRequiresPlaysInlineAttribute, Bool, bool, DEFAULT_VALUE_FOR_InlineMediaPlaybackRequiresPlaysInlineAttribute, "", "") \
    macro(MathMLEnabled, mathMLEnabled, Bool, bool, DEFAULT_VALUE_FOR_MathMLEnabled, "", "") \
    macro(MaxParseDuration, maxParseDuration, Double, double, DEFAULT_VALUE_FOR_MaxParseDuration, "", "") \
    macro(VideoPresentationManagerEnabled, videoPresentationManagerEnabled, Bool, bool, DEFAULT_VALUE_FOR_VideoPresentationManagerEnabled, "", "") \
    macro(VideoFullscreenRequiresElementFullscreen, videoFullscreenRequiresElementFullscreen, Bool, bool, DEFAULT_VALUE_FOR_VideoFullscreenRequiresElementFullscreen, "", "") \
    macro(MediaAudioCodecIDsAllowedInLockdownMode, mediaAudioCodecIDsAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaAudioCodecIDsAllowedInLockdownMode, "", "") \
    macro(IncrementalRenderingSuppressionTimeout, incrementalRenderingSuppressionTimeout, Double, double, DEFAULT_VALUE_FOR_IncrementalRenderingSuppressionTimeout, "", "") \
    macro(VP9DecoderEnabled, vp9DecoderEnabled, Bool, bool, DEFAULT_VALUE_FOR_VP9DecoderEnabled, "", "") \
    macro(IncrementalPDFLoadingEnabled, incrementalPDFLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IncrementalPDFLoadingEnabled, "", "") \
    macro(IncompleteImageBorderEnabled, incompleteImageBorderEnabled, Bool, bool, DEFAULT_VALUE_FOR_IncompleteImageBorderEnabled, "", "") \
    macro(MediaCapabilitiesEnabled, mediaCapabilitiesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilitiesEnabled, "", "") \
    macro(InactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, inactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, Double, double, DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptWithoutUserGestureIntervalInMinutes, "", "") \
    macro(InactiveMediaCaptureStreamRepromptIntervalInMinutes, inactiveMediaCaptureStreamRepromptIntervalInMinutes, Double, double, DEFAULT_VALUE_FOR_InactiveMediaCaptureStreamRepromptIntervalInMinutes, "", "") \
    macro(MediaCaptionFormatTypesAllowedInLockdownMode, mediaCaptionFormatTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaCaptionFormatTypesAllowedInLockdownMode, "", "") \
    macro(MediaCodecTypesAllowedInLockdownMode, mediaCodecTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaCodecTypesAllowedInLockdownMode, "", "") \
    macro(MediaContainerTypesAllowedInLockdownMode, mediaContainerTypesAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaContainerTypesAllowedInLockdownMode, "", "") \
    macro(MediaContentTypesRequiringHardwareSupport, mediaContentTypesRequiringHardwareSupport, String, String, DEFAULT_VALUE_FOR_MediaContentTypesRequiringHardwareSupport, "", "") \
    macro(MediaControlsContextMenusEnabled, mediaControlsContextMenusEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsContextMenusEnabled, "", "") \
    macro(MediaControlsScaleWithPageZoom, mediaControlsScaleWithPageZoom, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsScaleWithPageZoom, "", "") \
    macro(MediaDataLoadsAutomatically, mediaDataLoadsAutomatically, Bool, bool, DEFAULT_VALUE_FOR_MediaDataLoadsAutomatically, "", "") \
    macro(MediaPreferredFullscreenWidth, mediaPreferredFullscreenWidth, Double, double, DEFAULT_VALUE_FOR_MediaPreferredFullscreenWidth, "", "") \
    macro(MediaPreloadingEnabled, mediaPreloadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaPreloadingEnabled, "", "") \
    macro(MediaUserGestureInheritsFromDocument, mediaUserGestureInheritsFromDocument, Bool, bool, DEFAULT_VALUE_FOR_MediaUserGestureInheritsFromDocument, "", "") \
    macro(MediaVideoCodecIDsAllowedInLockdownMode, mediaVideoCodecIDsAllowedInLockdownMode, String, String, DEFAULT_VALUE_FOR_MediaVideoCodecIDsAllowedInLockdownMode, "", "") \
    macro(MinimumFontSize, minimumFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumFontSize, "", "") \
    macro(MinimumLogicalFontSize, minimumLogicalFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumLogicalFontSize, "", "") \
    macro(MinimumZoomFontSize, minimumZoomFontSize, Double, double, DEFAULT_VALUE_FOR_MinimumZoomFontSize, "", "") \
    macro(MockCaptureDevicesPromptEnabled, mockCaptureDevicesPromptEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockCaptureDevicesPromptEnabled, "", "") \
    macro(MockScrollbarsControllerEnabled, mockScrollbarsControllerEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockScrollbarsControllerEnabled, "", "") \
    macro(MockScrollbarsEnabled, mockScrollbarsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MockScrollbarsEnabled, "", "") \
    macro(HiddenPageCSSAnimationSuspensionEnabled, hiddenPageCSSAnimationSuspensionEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageCSSAnimationSuspensionEnabled, "", "") \
    macro(NavigatorWebDriverActivePolicy, navigatorWebDriverActivePolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_NavigatorWebDriverActivePolicy, "", "") \
    macro(NeedsAdobeFrameReloadingQuirk, needsAdobeFrameReloadingQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsAdobeFrameReloadingQuirk, "", "") \
    macro(NeedsFrameNameFallbackToIdQuirk, needsFrameNameFallbackToIdQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsFrameNameFallbackToIdQuirk, "", "") \
    macro(NeedsKeyboardEventDisambiguationQuirks, needsKeyboardEventDisambiguationQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsKeyboardEventDisambiguationQuirks, "", "") \
    macro(PDFPluginEnabled, pdfPluginEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginEnabled, "", "") \
    macro(PDFPluginHUDEnabled, pdfPluginHUDEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginHUDEnabled, "", "") \
    macro(PDFPluginPageNumberIndicatorEnabled, pdfPluginPageNumberIndicatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_PDFPluginPageNumberIndicatorEnabled, "", "") \
    macro(PassiveTouchListenersAsDefaultOnDocument, passiveTouchListenersAsDefaultOnDocument, Bool, bool, DEFAULT_VALUE_FOR_PassiveTouchListenersAsDefaultOnDocument, "", "") \
    macro(PasswordEchoDuration, passwordEchoDuration, Double, double, DEFAULT_VALUE_FOR_PasswordEchoDuration, "", "") \
    macro(PasswordEchoEnabled, passwordEchoEnabled, Bool, bool, DEFAULT_VALUE_FOR_PasswordEchoEnabled, "", "") \
    macro(PictographFontFamily, pictographFontFamily, String, String, DEFAULT_VALUE_FOR_PictographFontFamily, "", "") \
    macro(PictureInPictureAPIEnabled, pictureInPictureAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PictureInPictureAPIEnabled, "", "") \
    macro(PitchCorrectionAlgorithm, pitchCorrectionAlgorithm, UInt32, uint32_t, DEFAULT_VALUE_FOR_PitchCorrectionAlgorithm, "", "") \
    macro(PunchOutWhiteBackgroundsInDarkMode, punchOutWhiteBackgroundsInDarkMode, Bool, bool, DEFAULT_VALUE_FOR_PunchOutWhiteBackgroundsInDarkMode, "", "") \
    macro(RequiresPageVisibilityForVideoToBeNowPlaying, requiresPageVisibilityForVideoToBeNowPlaying, Bool, bool, DEFAULT_VALUE_FOR_RequiresPageVisibilityForVideoToBeNowPlaying, "", "") \
    macro(RequiresPageVisibilityToPlayAudio, requiresPageVisibilityToPlayAudio, Bool, bool, DEFAULT_VALUE_FOR_RequiresPageVisibilityToPlayAudio, "", "") \
    macro(GStreamerEnabled, isGStreamerEnabled, Bool, bool, DEFAULT_VALUE_FOR_GStreamerEnabled, "", "") \
    macro(RequiresUserGestureForAudioPlayback, requiresUserGestureForAudioPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForAudioPlayback, "", "") \
    macro(RequiresUserGestureForMediaPlayback, requiresUserGestureForMediaPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForMediaPlayback, "", "") \
    macro(RequiresUserGestureForVideoPlayback, requiresUserGestureForVideoPlayback, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureForVideoPlayback, "", "") \
    macro(RequiresUserGestureToLoadVideo, requiresUserGestureToLoadVideo, Bool, bool, DEFAULT_VALUE_FOR_RequiresUserGestureToLoadVideo, "", "") \
    macro(RubberBandingForSubScrollableRegionsEnabled, rubberBandingForSubScrollableRegionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_RubberBandingForSubScrollableRegionsEnabled, "", "") \
    macro(ForceWebGLUsesLowPower, forceWebGLUsesLowPower, Bool, bool, DEFAULT_VALUE_FOR_ForceWebGLUsesLowPower, "", "") \
    macro(SampledPageTopColorMaxDifference, sampledPageTopColorMaxDifference, Double, double, DEFAULT_VALUE_FOR_SampledPageTopColorMaxDifference, "", "") \
    macro(SampledPageTopColorMinHeight, sampledPageTopColorMinHeight, Double, double, DEFAULT_VALUE_FOR_SampledPageTopColorMinHeight, "", "") \
    macro(ForceCompositingMode, forceCompositingMode, Bool, bool, DEFAULT_VALUE_FOR_ForceCompositingMode, "", "") \
    macro(SansSerifFontFamily, sansSerifFontFamily, String, String, DEFAULT_VALUE_FOR_SansSerifFontFamily, "", "") \
    macro(FixedFontFamily, fixedFontFamily, String, String, DEFAULT_VALUE_FOR_FixedFontFamily, "", "") \
    macro(SelectTrailingWhitespaceEnabled, selectTrailingWhitespaceEnabled, Bool, bool, DEFAULT_VALUE_FOR_SelectTrailingWhitespaceEnabled, "", "") \
    macro(SerifFontFamily, serifFontFamily, String, String, DEFAULT_VALUE_FOR_SerifFontFamily, "", "") \
    macro(ServiceControlsEnabled, serviceControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceControlsEnabled, "", "") \
    macro(UsesSingleWebProcess, usesSingleWebProcess, Bool, bool, DEFAULT_VALUE_FOR_UsesSingleWebProcess, "", "") \
    macro(ServiceWorkerEntitlementDisabledForTesting, serviceWorkerEntitlementDisabledForTesting, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerEntitlementDisabledForTesting, "", "") \
    macro(ShouldAllowUserInstalledFonts, shouldAllowUserInstalledFonts, Bool, bool, DEFAULT_VALUE_FOR_ShouldAllowUserInstalledFonts, "", "") \
    macro(FantasyFontFamily, fantasyFontFamily, String, String, DEFAULT_VALUE_FOR_FantasyFontFamily, "", "") \
    macro(ShouldConvertInvalidURLsToBlank, shouldConvertInvalidURLsToBlank, Bool, bool, DEFAULT_VALUE_FOR_ShouldConvertInvalidURLsToBlank, "", "") \
    macro(ShouldConvertPositionStyleOnCopy, shouldConvertPositionStyleOnCopy, Bool, bool, DEFAULT_VALUE_FOR_ShouldConvertPositionStyleOnCopy, "", "") \
    macro(UsesEncodingDetector, usesEncodingDetector, Bool, bool, DEFAULT_VALUE_FOR_UsesEncodingDetector, "", "") \
    macro(ExtensibleSSOEnabled, isExtensibleSSOEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExtensibleSSOEnabled, "", "") \
    macro(ShouldDecidePolicyBeforeLoadingQuickLookPreview, shouldDecidePolicyBeforeLoadingQuickLookPreview, Bool, bool, DEFAULT_VALUE_FOR_ShouldDecidePolicyBeforeLoadingQuickLookPreview, "", "") \
    macro(ShouldDisplayCaptions, shouldDisplayCaptions, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplayCaptions, "", "") \
    macro(UsesBackForwardCache, usesBackForwardCache, Bool, bool, DEFAULT_VALUE_FOR_UsesBackForwardCache, "", "") \
    macro(UserInterfaceDirectionPolicy, userInterfaceDirectionPolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_UserInterfaceDirectionPolicy, "", "") \
    macro(CaretBrowsingEnabled, caretBrowsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaretBrowsingEnabled, "", "") \
    macro(UseSystemAppearance, useSystemAppearance, Bool, bool, DEFAULT_VALUE_FOR_UseSystemAppearance, "", "") \
    macro(ShouldDisplaySubtitles, shouldDisplaySubtitles, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplaySubtitles, "", "") \
    macro(ShouldDisplayTextDescriptions, shouldDisplayTextDescriptions, Bool, bool, DEFAULT_VALUE_FOR_ShouldDisplayTextDescriptions, "", "") \
    macro(ShouldEnableTextAutosizingBoost, shouldEnableTextAutosizingBoost, Bool, bool, DEFAULT_VALUE_FOR_ShouldEnableTextAutosizingBoost, "", "") \
    macro(ShouldIgnoreMetaViewport, shouldIgnoreMetaViewport, Bool, bool, DEFAULT_VALUE_FOR_ShouldIgnoreMetaViewport, "", "") \
    macro(ColorFilterEnabled, colorFilterEnabled, Bool, bool, DEFAULT_VALUE_FOR_ColorFilterEnabled, "", "") \
    macro(UsePreHTML5ParserQuirks, usePreHTML5ParserQuirks, Bool, bool, DEFAULT_VALUE_FOR_UsePreHTML5ParserQuirks, "", "") \
    macro(ShouldPrintBackgrounds, shouldPrintBackgrounds, Bool, bool, DEFAULT_VALUE_FOR_ShouldPrintBackgrounds, "", "") \
    macro(ShouldRespectImageOrientation, shouldRespectImageOrientation, Bool, bool, DEFAULT_VALUE_FOR_ShouldRespectImageOrientation, "", "") \
    macro(ShouldRestrictBaseURLSchemes, shouldRestrictBaseURLSchemes, Bool, bool, DEFAULT_VALUE_FOR_ShouldRestrictBaseURLSchemes, "", "") \
    macro(ShouldSuppressTextInputFromEditingDuringProvisionalNavigation, shouldSuppressTextInputFromEditingDuringProvisionalNavigation, Bool, bool, DEFAULT_VALUE_FOR_ShouldSuppressTextInputFromEditingDuringProvisionalNavigation, "", "") \
    macro(ShouldUseServiceWorkerShortTimeout, shouldUseServiceWorkerShortTimeout, Bool, bool, DEFAULT_VALUE_FOR_ShouldUseServiceWorkerShortTimeout, "", "") \
    macro(ShowsToolTipOverTruncatedText, showsToolTipOverTruncatedText, Bool, bool, DEFAULT_VALUE_FOR_ShowsToolTipOverTruncatedText, "", "") \
    macro(ContentChangeObserverEnabled, contentChangeObserverEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContentChangeObserverEnabled, "", "") \
    macro(ContentDispositionAttachmentSandboxEnabled, contentDispositionAttachmentSandboxEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContentDispositionAttachmentSandboxEnabled, "", "") \
    macro(ShowsURLsInToolTipsEnabled, showsURLsInToolTipsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowsURLsInToolTipsEnabled, "", "") \
    macro(ContextMenuQRCodeDetectionEnabled, contextMenuQRCodeDetectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_ContextMenuQRCodeDetectionEnabled, "", "") \
    macro(ShrinksStandaloneImagesToFit, shrinksStandaloneImagesToFit, Bool, bool, DEFAULT_VALUE_FOR_ShrinksStandaloneImagesToFit, "", "") \
    macro(SmartInsertDeleteEnabled, smartInsertDeleteEnabled, Bool, bool, DEFAULT_VALUE_FOR_SmartInsertDeleteEnabled, "", "") \
    macro(SourceBufferChangeTypeEnabled, sourceBufferChangeTypeEnabled, Bool, bool, DEFAULT_VALUE_FOR_SourceBufferChangeTypeEnabled, "", "") \
    macro(UseImageDocumentForSubframePDF, useImageDocumentForSubframePDF, Bool, bool, DEFAULT_VALUE_FOR_UseImageDocumentForSubframePDF, "", "") \
    macro(EncryptedMediaAPIEnabled, encryptedMediaAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_EncryptedMediaAPIEnabled, "", "") \
    macro(SpatialNavigationEnabled, spatialNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpatialNavigationEnabled, "", "") \
    macro(EnableInheritURIQueryComponent, enableInheritURIQueryComponent, Bool, bool, DEFAULT_VALUE_FOR_EnableInheritURIQueryComponent, "", "") \
    macro(CursiveFontFamily, cursiveFontFamily, String, String, DEFAULT_VALUE_FOR_CursiveFontFamily, "", "") \
    macro(Standalone, standalone, Bool, bool, DEFAULT_VALUE_FOR_Standalone, "", "") \
    macro(StandardFontFamily, standardFontFamily, String, String, DEFAULT_VALUE_FOR_StandardFontFamily, "", "") \
    macro(SuppressesIncrementalRendering, suppressesIncrementalRendering, Bool, bool, DEFAULT_VALUE_FOR_SuppressesIncrementalRendering, "", "") \
    macro(JavaScriptCanAccessClipboard, javaScriptCanAccessClipboard, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptCanAccessClipboard, "", "") \
    macro(DOMPasteAllowed, domPasteAllowed, Bool, bool, DEFAULT_VALUE_FOR_DOMPasteAllowed, "", "") \
    macro(EditableLinkBehavior, editableLinkBehavior, UInt32, uint32_t, DEFAULT_VALUE_FOR_EditableLinkBehavior, "", "") \
    macro(SystemLayoutDirection, systemLayoutDirection, UInt32, uint32_t, DEFAULT_VALUE_FOR_SystemLayoutDirection, "", "") \
    macro(DownloadAttributeEnabled, downloadAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_DownloadAttributeEnabled, "", "") \
    macro(DataDetectorTypes, dataDetectorTypes, UInt32, uint32_t, DEFAULT_VALUE_FOR_DataDetectorTypes, "", "") \
    macro(TreatsAnyTextCSSLinkAsStylesheet, treatsAnyTextCSSLinkAsStylesheet, Bool, bool, DEFAULT_VALUE_FOR_TreatsAnyTextCSSLinkAsStylesheet, "", "") \
    macro(ThreadedScrollingEnabled, threadedScrollingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedScrollingEnabled, "", "") \
    macro(DatabasesEnabled, databasesEnabled, Bool, bool, DEFAULT_VALUE_FOR_DatabasesEnabled, "", "") \
    macro(TextInteractionEnabled, textInteractionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextInteractionEnabled, "", "") \
    macro(TextInputClientSelectionUpdatesEnabled, textInputClientSelectionUpdatesEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextInputClientSelectionUpdatesEnabled, "", "") \
    macro(DefaultFixedFontSize, defaultFixedFontSize, Double, double, DEFAULT_VALUE_FOR_DefaultFixedFontSize, "", "") \
    macro(DefaultFontSize, defaultFontSize, Double, double, DEFAULT_VALUE_FOR_DefaultFontSize, "", "") \
    macro(DefaultTextEncodingName, defaultTextEncodingName, String, String, DEFAULT_VALUE_FOR_DefaultTextEncodingName, "", "") \
    macro(TextExtractionEnabled, textExtractionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextExtractionEnabled, "", "") \
    macro(TextAutosizingEnabled, textAutosizingEnabled, Bool, bool, DEFAULT_VALUE_FOR_TextAutosizingEnabled, "", "") \
    macro(TextAreasAreResizable, textAreasAreResizable, Bool, bool, DEFAULT_VALUE_FOR_TextAreasAreResizable, "", "") \
    macro(DeveloperExtrasEnabled, developerExtrasEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeveloperExtrasEnabled, "", "") \
    macro(DeviceHeight, deviceHeight, UInt32, uint32_t, DEFAULT_VALUE_FOR_DeviceHeight, "", "") \
    macro(DeviceOrientationEventEnabled, deviceOrientationEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeviceOrientationEventEnabled, "", "") \
    macro(DeviceOrientationPermissionAPIEnabled, deviceOrientationPermissionAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeviceOrientationPermissionAPIEnabled, "", "") \
    macro(DeviceWidth, deviceWidth, UInt32, uint32_t, DEFAULT_VALUE_FOR_DeviceWidth, "", "") \
    macro(TemporaryTileCohortRetentionEnabled, temporaryTileCohortRetentionEnabled, Bool, bool, DEFAULT_VALUE_FOR_TemporaryTileCohortRetentionEnabled, "", "") \
    macro(TelephoneNumberParsingEnabled, telephoneNumberParsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_TelephoneNumberParsingEnabled, "", "") \
    macro(DisabledAdaptationsMetaTagEnabled, disabledAdaptationsMetaTagEnabled, Bool, bool, DEFAULT_VALUE_FOR_DisabledAdaptationsMetaTagEnabled, "", "") \
    macro(TabsToLinks, tabsToLinks, Bool, bool, DEFAULT_VALUE_FOR_TabsToLinks, "", "") \
    macro(SystemPreviewEnabled, systemPreviewEnabled, Bool, bool, DEFAULT_VALUE_FOR_SystemPreviewEnabled, "", "") \
    macro(TargetTextPseudoElementEnabled, targetTextPseudoElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_TargetTextPseudoElementEnabled, "::target-text pseudo-element", "Enable the ::target-text CSS pseudo-element") \
    macro(OpenPseudoClassEnabled, openPseudoClassEnabled, Bool, bool, DEFAULT_VALUE_FOR_OpenPseudoClassEnabled, ":open pseudo-class", "Enable the :open CSS pseudo-class") \
    macro(SearchInputResultsAttributeEnabled, searchInputResultsAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_SearchInputResultsAttributeEnabled, "<input type=search> results=N attribute", "Enable the legacy WebKit-only ::-webkit-search-results-button saved-searches dropdown opt-in") \
    macro(AVFoundationEnabled, isAVFoundationEnabled, Bool, bool, DEFAULT_VALUE_FOR_AVFoundationEnabled, "AVFoundation", "Enable AVFoundation") \
    macro(AccessHandleEnabled, accessHandleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessHandleEnabled, "AccessHandle API", "Enable AccessHandle API") \
    macro(AllowMediaContentTypesRequiringHardwareSupportAsFallback, allowMediaContentTypesRequiringHardwareSupportAsFallback, Bool, bool, DEFAULT_VALUE_FOR_AllowMediaContentTypesRequiringHardwareSupportAsFallback, "Allow Media Content Types Requirining Hardware As Fallback", "Allow Media Content Types Requirining Hardware As Fallback") \
    macro(AllowPrivacySensitiveOperationsInNonPersistentDataStores, allowPrivacySensitiveOperationsInNonPersistentDataStores, Bool, bool, DEFAULT_VALUE_FOR_AllowPrivacySensitiveOperationsInNonPersistentDataStores, "Allow Privacy-Sensitive Operations in Non-Persistent Data Stores", "Allow Privacy-Sensitive Operations in Non-Persistent Data Stores") \
    macro(AllowWebGLInWorkers, allowWebGLInWorkers, Bool, bool, DEFAULT_VALUE_FOR_AllowWebGLInWorkers, "Allow WebGL in Web Workers", "") \
    macro(AllowTopNavigationToDataURLs, allowTopNavigationToDataURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowTopNavigationToDataURLs, "Allow top navigation to data: URLs", "") \
    macro(AllowUniversalAccessFromFileURLs, allowUniversalAccessFromFileURLs, Bool, bool, DEFAULT_VALUE_FOR_AllowUniversalAccessFromFileURLs, "Allow universal access from file: URLs", "") \
    macro(AsyncStackTraceEnabled, asyncStackTraceEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncStackTraceEnabled, "Async Stack Traces", "Enable async stack traces") \
    macro(AsyncClipboardAPIEnabled, asyncClipboardAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_AsyncClipboardAPIEnabled, "Async clipboard API", "Enable the async clipboard API") \
    macro(AttachmentElementEnabled, attachmentElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_AttachmentElementEnabled, "Attachment Element", "Allow the insertion of attachment elements") \
    macro(AttachmentWideLayoutEnabled, attachmentWideLayoutEnabled, Bool, bool, DEFAULT_VALUE_FOR_AttachmentWideLayoutEnabled, "Attachment wide-layout styling", "Use horizontal wide-layout attachment style, requires Attachment Element") \
    macro(ExtendedAudioDescriptionsEnabled, extendedAudioDescriptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ExtendedAudioDescriptionsEnabled, "Audio descriptions for video - Extended", "Enable extended audio descriptions for video") \
    macro(AudioDescriptionsEnabled, audioDescriptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_AudioDescriptionsEnabled, "Audio descriptions for video - Standard", "Enable standard audio descriptions for video") \
    macro(DOMAudioSessionEnabled, domAudioSessionEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMAudioSessionEnabled, "AudioSession API", "Enable AudioSession API") \
    macro(BackForwardCacheWithMediaEnabled, backForwardCacheWithMediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_BackForwardCacheWithMediaEnabled, "Back/Forward Cache with Media", "Enable back/forward cache for pages with media") \
    macro(BeaconAPIEnabled, beaconAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_BeaconAPIEnabled, "Beacon API", "Beacon API") \
    macro(BroadcastChannelEnabled, broadcastChannelEnabled, Bool, bool, DEFAULT_VALUE_FOR_BroadcastChannelEnabled, "BroadcastChannel API", "BroadcastChannel API") \
    macro(CSS3DTransformBackfaceVisibilityInteroperabilityEnabled, css3DTransformBackfaceVisibilityInteroperabilityEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSS3DTransformBackfaceVisibilityInteroperabilityEnabled, "CSS 3D Transform Interoperability for backface-visibility", "Enable 3D transform behavior for backface-visibility that is specification-compliant but backwards incompatible") \
    macro(CSSFunctionAtRuleEnabled, cssFunctionAtRuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFunctionAtRuleEnabled, "CSS @function", "Enable CSS @function rule") \
    macro(AccentColorEnabled, accentColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccentColorEnabled, "CSS Accent Color", "Enable accent-color CSS property") \
    macro(CSSAnchorPositioningEnabled, cssAnchorPositioningEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAnchorPositioningEnabled, "CSS Anchor Positioning", "Enable CSS Anchor Positioning") \
    macro(OverscrollBehaviorEnabled, overscrollBehaviorEnabled, Bool, bool, DEFAULT_VALUE_FOR_OverscrollBehaviorEnabled, "CSS Overscroll Behavior", "Enable CSS overscroll-behavior") \
    macro(CSSScrollAnchoringEnabled, cssScrollAnchoringEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollAnchoringEnabled, "CSS Scroll Anchoring", "Enable CSS Scroll Anchoring") \
    macro(CSSTreeCountingFunctionsEnabled, cssTreeCountingFunctionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTreeCountingFunctionsEnabled, "CSS Tree Counting Functions", "Enable support for CSS Values and Units Module Level 5 tree counting functions sibling-count() and sibling-index()") \
    macro(CSSURLModifiersEnabled, cssURLModifiersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSURLModifiersEnabled, "CSS URL Modifiers", "Enable support for CSS Values and Units Module Level 5 URL modifiers") \
    macro(CSSUnprefixedBackdropFilterEnabled, cssUnprefixedBackdropFilterEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSUnprefixedBackdropFilterEnabled, "CSS Unprefixed Backdrop Filter", "Enable unprefixed backdrop-filter CSS property") \
    macro(CSSAttrSubstitutionFunctionEnabled, cssAttrSubstitutionFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAttrSubstitutionFunctionEnabled, "CSS attr() substitution function", "Enable CSS Values 5 attr() arbitrary substitution function") \
    macro(CSSAxisRelativePositionKeywordsEnabled, cssAxisRelativePositionKeywordsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSAxisRelativePositionKeywordsEnabled, "CSS axis relative keywords in <position>", "Enable support for CSS Values and Units Module Level 5 axis relative keywords in <position>") \
    macro(CSSCalcMixEnabled, cssCalcMixEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSCalcMixEnabled, "CSS calc-mix()", "Enable support for CSS calc-mix()") \
    macro(CSSColorLayersEnabled, cssColorLayersEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSColorLayersEnabled, "CSS color-layers()", "Enable support for CSS color-layers()") \
    macro(CSSMarkerContentEnabled, cssMarkerContentEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSMarkerContentEnabled, "CSS content on ::marker", "Enable the content property on the ::marker pseudo-element") \
    macro(CSSDPropertyEnabled, cssDPropertyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSDPropertyEnabled, "CSS d property", "Enable support for the CSS d property and SVG d presentation attribute") \
    macro(GridLanesEnabled, gridLanesEnabled, Bool, bool, DEFAULT_VALUE_FOR_GridLanesEnabled, "CSS display: grid-lanes", "Enable CSS display: grid-lanes") \
    macro(CSSFieldSizingEnabled, cssFieldSizingEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFieldSizingEnabled, "CSS field-sizing property", "Enable field-sizing CSS property") \
    macro(CSSFontSynthesisStyleObliqueOnlyEnabled, cssFontSynthesisStyleObliqueOnlyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFontSynthesisStyleObliqueOnlyEnabled, "CSS font-synthesis-style: oblique-only", "Enable the oblique-only value for the font-synthesis-style CSS property") \
    macro(CSSFontVariantEmojiEnabled, cssFontVariantEmojiEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSFontVariantEmojiEnabled, "CSS font-variant-emoji property", "Enable the font-variant-emoji CSS property") \
    macro(CSSIfFunctionEnabled, cssIfFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSIfFunctionEnabled, "CSS if() function", "Enable CSS Values 5 if() conditional substitution function") \
    macro(CSSLineClampEnabled, cssLineClampEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSLineClampEnabled, "CSS line-clamp", "Enable CSS line-clamp") \
    macro(CSSMathDepthEnabled, cssMathDepthEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSMathDepthEnabled, "CSS math-depth", "Enable support for math-depth from MathML Core.") \
    macro(CSSRandomFunctionEnabled, cssRandomFunctionEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSRandomFunctionEnabled, "CSS random()", "Enable support for CSS Values and Units Module Level 5 random()") \
    macro(CSSScrollbarColorEnabled, cssScrollbarColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarColorEnabled, "CSS scrollbar-color property", "Enable scrollbar-color CSS property") \
    macro(CSSScrollbarGutterEnabled, cssScrollbarGutterEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarGutterEnabled, "CSS scrollbar-gutter property", "Enable scrollbar-gutter CSS property") \
    macro(CSSScrollbarWidthEnabled, cssScrollbarWidthEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSScrollbarWidthEnabled, "CSS scrollbar-width property", "Enable scrollbar-width CSS property") \
    macro(CSSTextDecorationInsetEnabled, cssTextDecorationInsetEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextDecorationInsetEnabled, "CSS text-decoration-inset property", "Enable the text-decoration-inset property, defined in CSS Text Decoration 4") \
    macro(CSSTextDecorationLineErrorValues, cssTextDecorationLineErrorValues, Bool, bool, DEFAULT_VALUE_FOR_CSSTextDecorationLineErrorValues, "CSS text-decoration-line: spelling-error/grammar-error", "Enable support for spelling-error and grammar-error values on text-decoration-line") \
    macro(CSSTextWrapPrettyEnabled, cssTextWrapPrettyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSTextWrapPrettyEnabled, "CSS text-wrap: pretty", "Enable the pretty value for text-wrap-style") \
    macro(CSSWhiteSpaceTrimEnabled, cssWhiteSpaceTrimEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWhiteSpaceTrimEnabled, "CSS white-space-trim property", "Enable the property white-space-trim, defined in CSS Text 4") \
    macro(CSSWrapInsideEnabled, cssWrapInsideEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWrapInsideEnabled, "CSS wrap-inside property", "Enable the wrap-inside property, defined in CSS Text 4") \
    macro(CacheAPIEnabled, cacheAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_CacheAPIEnabled, "Cache API", "Cache API") \
    macro(CanvasColorSpaceEnabled, canvasColorSpaceEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasColorSpaceEnabled, "Canvas Color Spaces", "Enable use of predefined canvas color spaces") \
    macro(CanvasUsesAcceleratedDrawing, canvasUsesAcceleratedDrawing, Bool, bool, DEFAULT_VALUE_FOR_CanvasUsesAcceleratedDrawing, "Canvas uses accelerated drawing", "") \
    macro(ClearSiteDataHTTPHeaderEnabled, clearSiteDataHTTPHeaderEnabled, Bool, bool, DEFAULT_VALUE_FOR_ClearSiteDataHTTPHeaderEnabled, "Clear-Site-Data HTTP Header", "Enable Clear-Site-Data HTTP Header support") \
    macro(CloseWatcherEnabled, closeWatcherEnabled, Bool, bool, DEFAULT_VALUE_FOR_CloseWatcherEnabled, "Close Watcher API", "Enable Close Watcher API including dialog closedby attribute") \
    macro(InputTypeColorEnabled, inputTypeColorEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeColorEnabled, "Color Inputs", "Enable input elements of type color") \
    macro(CompressionStreamEnabled, compressionStreamEnabled, Bool, bool, DEFAULT_VALUE_FOR_CompressionStreamEnabled, "Compression Stream API", "Enable Compression Stream API") \
    macro(ConsistentQueryParameterFilteringQuirkEnabled, consistentQueryParameterFilteringQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_ConsistentQueryParameterFilteringQuirkEnabled, "Consistent Query Parameter Filtering", "Enable consistent query parameter filtering") \
    macro(CookieStoreAPIEnabled, cookieStoreAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_CookieStoreAPIEnabled, "Cookie Store API", "Enable Cookie Store API") \
    macro(CookieEnabled, cookieEnabled, Bool, bool, DEFAULT_VALUE_FOR_CookieEnabled, "Cookies Enabled", "") \
    macro(CrossOriginEmbedderPolicyEnabled, crossOriginEmbedderPolicyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CrossOriginEmbedderPolicyEnabled, "Cross-Origin-Embedder-Policy (COEP) header", "Support for Cross-Origin-Embedder-Policy (COEP) header") \
    macro(CrossOriginOpenerPolicyEnabled, crossOriginOpenerPolicyEnabled, Bool, bool, DEFAULT_VALUE_FOR_CrossOriginOpenerPolicyEnabled, "Cross-Origin-Opener-Policy (COOP) header", "Support for Cross-Origin-Opener-Policy (COOP) header") \
    macro(CustomPasteboardDataEnabled, customPasteboardDataEnabled, Bool, bool, DEFAULT_VALUE_FOR_CustomPasteboardDataEnabled, "Custom pasteboard data", "Enable custom clipboard types and better security model for clipboard API.") \
    macro(DOMTimersThrottlingEnabled, domTimersThrottlingEnabled, Bool, bool, DEFAULT_VALUE_FOR_DOMTimersThrottlingEnabled, "DOM timer throttling enabled", "") \
    macro(DataTransferItemsEnabled, dataTransferItemsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DataTransferItemsEnabled, "Data Transfer Items", "Enables DataTransferItem in the clipboard API") \
    macro(DataListElementEnabled, dataListElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_DataListElementEnabled, "DataList Element", "Enable datalist elements") \
    macro(InputTypeDateEnabled, inputTypeDateEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeDateEnabled, "Date Input", "Enable input elements of type date") \
    macro(DateTimeInputsEditableComponentsEnabled, dateTimeInputsEditableComponentsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DateTimeInputsEditableComponentsEnabled, "Date/Time inputs have editable components", "Enable multiple editable components in date/time inputs") \
    macro(DeclarativeWebPush, declarativeWebPush, Bool, bool, DEFAULT_VALUE_FOR_DeclarativeWebPush, "Declarative Web Push", "Enable Declarative Web Push") \
    macro(DetachableMediaSourceEnabled, detachableMediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_DetachableMediaSourceEnabled, "Detachable Media Source", "Detachable Media Source API") \
    macro(DiagnosticLoggingEnabled, diagnosticLoggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_DiagnosticLoggingEnabled, "Diagnostic logging enabled", "") \
    macro(DigitalCredentialsEnabled, digitalCredentialsEnabled, Bool, bool, DEFAULT_VALUE_FOR_DigitalCredentialsEnabled, "Digital Credentials API", "Enable the Digital Credentials API") \
    macro(DirectoryUploadEnabled, directoryUploadEnabled, Bool, bool, DEFAULT_VALUE_FOR_DirectoryUploadEnabled, "Directory Upload", "input.webkitdirectory / dataTransferItem.webkitGetAsEntry()") \
    macro(IsThirdPartyCookieBlockingDisabled, isThirdPartyCookieBlockingDisabled, Bool, bool, DEFAULT_VALUE_FOR_IsThirdPartyCookieBlockingDisabled, "Disable Full 3rd-Party Cookie Blocking (ITP)", "Disable full third-party cookie blocking when Intelligent Tracking Prevention is enabled") \
    macro(IsFirstPartyWebsiteDataRemovalDisabled, isFirstPartyWebsiteDataRemovalDisabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalDisabled, "Disable Removal of Non-Cookie Data After 7 Days of No User Interaction (ITP)", "Disable removal of all non-cookie website data after seven days of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(EmbedElementEnabled, embedElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_EmbedElementEnabled, "Embed Element", "Embed Element") \
    macro(AccessibilityTextStitchingEnabled, accessibilityTextStitchingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessibilityTextStitchingEnabled, "Enable Accessibility Text Stitching", "Stitch adjacent text elements into one in the accessibility tree") \
    macro(CanvasFingerprintingQuirkEnabled, canvasFingerprintingQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_CanvasFingerprintingQuirkEnabled, "Enable Canvas fingerprinting-related quirk", "") \
    macro(EnableElementCurrentCSSZoom, enableElementCurrentCSSZoom, Bool, bool, DEFAULT_VALUE_FOR_EnableElementCurrentCSSZoom, "Enable Element.currentCSSZoom", "Enable Element.currentCSSZoom") \
    macro(EnhancedSecurityHeuristicsEnabled, enhancedSecurityHeuristicsEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled, "Enable EnhancedSecurity Heuristics", "Triggers EnhancedSecurity when insecure HTTP loads occur") \
    macro(LegacyEncryptedMediaAPIEnabled, legacyEncryptedMediaAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyEncryptedMediaAPIEnabled, "Enable Legacy EME API", "Enable legacy EME API") \
    macro(ModelProcessEnabled, modelProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelProcessEnabled, "Enable Model Process", "Load <model> content in a separate process") \
    macro(BlobFileAccessEnforcementEnabled, blobFileAccessEnforcementEnabled, Bool, bool, DEFAULT_VALUE_FOR_BlobFileAccessEnforcementEnabled, "Enforce blob backed file access valid for web process", "Validate file backed blobs were created by the correct web process") \
    macro(HTMLEnhancedSelectParsingEnabled, hTMLEnhancedSelectParsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTMLEnhancedSelectParsingEnabled, "Enhanced HTML select element parsing", "Enable enhanced HTML select element parsing") \
    macro(HTMLEnhancedSelectEnabled, hTMLEnhancedSelectEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTMLEnhancedSelectEnabled, "Enhanced HTML select element", "Enable enhanced HTML select element") \
    macro(EnhancedSecurityLinksEnabled, enhancedSecurityLinksEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled, "Enhanced Security for links", "Enables additional Enhanced Security support for certain links") \
    macro(EnumeratedARIAAttributeReflectionEnabled, enumeratedARIAAttributeReflectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnumeratedARIAAttributeReflectionEnabled, "Enumerated ARIA Attribute Reflection", "Enable enumerated ARIA attributes") \
    macro(EvaluationTimeZoomEnabled, evaluationTimeZoomEnabled, Bool, bool, DEFAULT_VALUE_FOR_EvaluationTimeZoomEnabled, "Evaluation time zoom enabled", "Enables used zoom value to be applied during layout and avoid applying at style-build time") \
    macro(EventTimingEnabled, eventTimingEnabled, Bool, bool, DEFAULT_VALUE_FOR_EventTimingEnabled, "Event Timing API", "Enable the Event Timing API and supporting instrumentation") \
    macro(MediaSessionCoordinatorEnabled, mediaSessionCoordinatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionCoordinatorEnabled, "Experimental MediaSession coordinator API", "Enable experimental MediaSession coordinator API") \
    macro(MediaSessionPlaylistEnabled, mediaSessionPlaylistEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionPlaylistEnabled, "Experimental MediaSession playlist API", "Enable experimental MediaSession playlist API") \
    macro(WebAssemblyDebuggerEnabled, webAssemblyDebuggerEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAssemblyDebuggerEnabled, "Experimental WebAssembly Debugger (Disables JIT)", "Enable LLDB debugging support for WebAssembly (requires new tab)") \
    macro(FTPEnabled, ftpEnabled, Bool, bool, DEFAULT_VALUE_FOR_FTPEnabled, "FTP support enabled", "FTP support enabled") \
    macro(FileSystemEnabled, fileSystemEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemEnabled, "File System API", "Enable File System API") \
    macro(FileSystemHandleSerializationEnabled, fileSystemHandleSerializationEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemHandleSerializationEnabled, "File System Handle Serialization", "Enable FileSystemHandle for postMessage() and structuredClone()") \
    macro(FileSystemWritableStreamEnabled, fileSystemWritableStreamEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileSystemWritableStreamEnabled, "File System WritableStream", "Enable File System WritableStream API") \
    macro(FileReaderAPIEnabled, fileReaderAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_FileReaderAPIEnabled, "FileReader API", "FileReader API") \
    macro(FilterLinkDecorationByDefaultEnabled, filterLinkDecorationByDefaultEnabled, Bool, bool, DEFAULT_VALUE_FOR_FilterLinkDecorationByDefaultEnabled, "Filter Link Decoration", "Enable Filtering Link Decoration") \
    macro(FullScreenEnabled, fullScreenEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullScreenEnabled, "Fullscreen API", "Fullscreen API") \
    macro(UseGPUProcessForCanvasRenderingEnabled, useGPUProcessForCanvasRenderingEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForCanvasRenderingEnabled, "GPU Process: Canvas Rendering", "Enable canvas rendering in GPU Process") \
    macro(UseGPUProcessForDOMRenderingEnabled, useGPUProcessForDOMRenderingEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForDOMRenderingEnabled, "GPU Process: DOM Rendering", "Enable DOM rendering in GPU Process") \
    macro(UseGPUProcessForMediaEnabled, useGPUProcessForMediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForMediaEnabled, "GPU Process: Media", "Do all media loading and playback in the GPU Process") \
    macro(UseGPUProcessForDisplayCapture, useGPUProcessForDisplayCapture, Bool, bool, DEFAULT_VALUE_FOR_UseGPUProcessForDisplayCapture, "GPU Process: Screen and Window capture", "Display capture in GPU Process") \
    macro(WebRTCPlatformCodecsInGPUProcessEnabled, webRTCPlatformCodecsInGPUProcessEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCPlatformCodecsInGPUProcessEnabled, "GPU Process: WebRTC Platform Codecs", "Enable WebRTC Platform Codecs in GPU Process") \
    macro(GamepadVibrationActuatorEnabled, gamepadVibrationActuatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_GamepadVibrationActuatorEnabled, "Gamepad.vibrationActuator support", "Support for Gamepad.vibrationActuator") \
    macro(GamepadsEnabled, gamepadsEnabled, Bool, bool, DEFAULT_VALUE_FOR_GamepadsEnabled, "Gamepads", "Web Gamepad API support") \
    macro(GenericCueAPIEnabled, genericCueAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_GenericCueAPIEnabled, "Generic Text Track Cue API", "Enable Generic Text Track Cue API") \
    macro(GeolocationAPIEnabled, geolocationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_GeolocationAPIEnabled, "Geolocation API", "Enable Geolocation API") \
    macro(GetBoundingClientRectZoomedEnabled, getBoundingClientRectZoomedEnabled, Bool, bool, DEFAULT_VALUE_FOR_GetBoundingClientRectZoomedEnabled, "Get(Bounding)ClientRect API zoomed", "Get(Bounding)ClientRect API return a zoomed rect") \
    macro(GraphicsContextFiltersEnabled, graphicsContextFiltersEnabled, Bool, bool, DEFAULT_VALUE_FOR_GraphicsContextFiltersEnabled, "GraphicsContext Filter Rendering", "GraphicsContext Filter Rendering") \
    macro(HDRAcceleratedApplyGainMapEnabled, hDRAcceleratedApplyGainMapEnabled, Bool, bool, DEFAULT_VALUE_FOR_HDRAcceleratedApplyGainMapEnabled, "HDR Accelerated Apply GainMap", "Enable HDR Accelerated Apply GainMap") \
    macro(ModelElementEnabled, modelElementEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelElementEnabled, "HTML <model> element", "Enable HTML <model> element") \
    macro(InteractiveFormValidationEnabled, interactiveFormValidationEnabled, Bool, bool, DEFAULT_VALUE_FOR_InteractiveFormValidationEnabled, "HTML Interactive Form Validation", "HTML interactive form validation") \
    macro(MediaEnabled, mediaEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaEnabled, "HTML Media Elements", "Enable HTML media elements <audio>, <video> and <track>") \
    macro(InputTypeColorEnhancementsEnabled, inputTypeColorEnhancementsEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeColorEnhancementsEnabled, "HTML alpha and colorspace attribute support for color inputs", "Enable HTML alpha and colorspace attribute support for input elements of type color") \
    macro(DetailsAutoExpandEnabled, detailsAutoExpandEnabled, Bool, bool, DEFAULT_VALUE_FOR_DetailsAutoExpandEnabled, "HTML auto-expanding <details>", "Enable HTML auto-expanding <details>") \
    macro(CommandAttributesEnabled, commandAttributesEnabled, Bool, bool, DEFAULT_VALUE_FOR_CommandAttributesEnabled, "HTML command & commandfor attributes", "Enable HTML command & commandfor attribute support") \
    macro(HeadingOffsetEnabled, headingOffsetEnabled, Bool, bool, DEFAULT_VALUE_FOR_HeadingOffsetEnabled, "HTML headingoffset & headingreset attributes", "Enable HTML headingoffset & headingreset attribute support") \
    macro(PopoverAttributeEnabled, popoverAttributeEnabled, Bool, bool, DEFAULT_VALUE_FOR_PopoverAttributeEnabled, "HTML popover attribute", "Enable HTML popover attribute support") \
    macro(PopoverHintEnabled, popoverHintEnabled, Bool, bool, DEFAULT_VALUE_FOR_PopoverHintEnabled, "HTML popover hint type", "Enable popover='hint' type support") \
    macro(SwitchControlEnabled, switchControlEnabled, Bool, bool, DEFAULT_VALUE_FOR_SwitchControlEnabled, "HTML switch control", "Enable HTML switch control") \
    macro(HiddenPageDOMTimerThrottlingAutoIncreases, hiddenPageDOMTimerThrottlingAutoIncreases, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingAutoIncreases, "Hidden page DOM timer throttling auto-increases", "") \
    macro(HiddenPageDOMTimerThrottlingEnabled, hiddenPageDOMTimerThrottlingEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenPageDOMTimerThrottlingEnabled, "Hidden page DOM timer throttling", "Enable hidden page DOM timer throttling") \
    macro(ItpDebugModeEnabled, itpDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_ItpDebugModeEnabled, "ITP Debug Mode", "Intelligent Tracking Prevention Debug Mode") \
    macro(TextAutosizingUsesIdempotentMode, textAutosizingUsesIdempotentMode, Bool, bool, DEFAULT_VALUE_FOR_TextAutosizingUsesIdempotentMode, "Idempotent Text Autosizing", "Use idempotent text autosizing mode") \
    macro(ImageCaptureEnabled, imageCaptureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ImageCaptureEnabled, "Image Capture API", "Enable Image Capture API") \
    macro(ModelElementImmersiveEnabled, modelElementImmersiveEnabled, Bool, bool, DEFAULT_VALUE_FOR_ModelElementImmersiveEnabled, "Immersive <model> API", "Enable <model> element immersive API") \
    macro(IndexedDBAPIEnabled, indexedDBAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBAPIEnabled, "IndexedDB API", "IndexedDB API") \
    macro(IndexedDBSQLiteMemoryBackingStoreEnabled, indexedDBSQLiteMemoryBackingStoreEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBSQLiteMemoryBackingStoreEnabled, "IndexedDB SQLite Memory Backing Store", "Use SQLite in-memory database for ephemeral IndexedDB instead of MemoryIDBBackingStore") \
    macro(IndexedDBGetAllRecordsAndGetAllOptionsEnabled, indexedDBGetAllRecordsAndGetAllOptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_IndexedDBGetAllRecordsAndGetAllOptionsEnabled, "IndexedDB getAllRecords() API and IDBGetAllOptions", "Enable the getAllRecords() API on IDBObjectStore/IDBIndex and enable getAll()/getAllKeys() to accept IDBGetAllOptions and support direction") \
    macro(IsAccessibilityIsolatedTreeEnabled, isAccessibilityIsolatedTreeEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsAccessibilityIsolatedTreeEnabled, "Isolated Accessibility Tree Mode", "Enable an accessibility hierarchy for VoiceOver that can be accessed on a secondary thread for improved performance") \
    macro(IteratorSequencingEnabled, iteratorSequencingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IteratorSequencingEnabled, "Iterator Sequencing", "Expose the Iterator.concat method.") \
    macro(JSONSourceTextAccessEnabled, jSONSourceTextAccessEnabled, Bool, bool, DEFAULT_VALUE_FOR_JSONSourceTextAccessEnabled, "JSON Source Text Access", "Expose JSON source text access feature.") \
    macro(JSPIEnabled, jSPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_JSPIEnabled, "JavaScript Promise Integration", "Enable the implementation of JavaScript Promise Integration.") \
    macro(JavaScriptEnabled, javaScriptEnabled, Bool, bool, DEFAULT_VALUE_FOR_JavaScriptEnabled, "JavaScript", "Enable JavaScript") \
    macro(LargestContentfulPaintEnabled, largestContentfulPaintEnabled, Bool, bool, DEFAULT_VALUE_FOR_LargestContentfulPaintEnabled, "Largest Contentful Paint", "Enable Largest Contentful Paint performance entries") \
    macro(LazyIframeLoadingEnabled, lazyIframeLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LazyIframeLoadingEnabled, "Lazy iframe loading", "Enable lazy iframe loading support") \
    macro(LazyImageLoadingEnabled, lazyImageLoadingEnabled, Bool, bool, DEFAULT_VALUE_FOR_LazyImageLoadingEnabled, "Lazy image loading", "Enable lazy image loading support") \
    macro(FontFaceSetConstructorEnabled, fontFaceSetConstructorEnabled, Bool, bool, DEFAULT_VALUE_FOR_FontFaceSetConstructorEnabled, "Legacy FontFaceSet Constructor API", "Legacy FontFaceSet Constructor API") \
    macro(ShowModalDialogEnabled, showModalDialogEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowModalDialogEnabled, "Legacy showModalDialog() API", "Legacy showModalDialog() API") \
    macro(LimitedMatroskaSupportEnabled, limitedMatroskaSupportEnabled, Bool, bool, DEFAULT_VALUE_FOR_LimitedMatroskaSupportEnabled, "Limited Matroska Support", "Enable H264 and PCM with WebM Player and MediaRecorder") \
    macro(LinkPreconnectEarlyHintsEnabled, linkPreconnectEarlyHintsEnabled, Bool, bool, DEFAULT_VALUE_FOR_LinkPreconnectEarlyHintsEnabled, "Link rel=preconnect via HTTP early hints", "Enable link rel=preconnect via early hints") \
    macro(LoadWebArchiveWithEphemeralStorageEnabled, loadWebArchiveWithEphemeralStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LoadWebArchiveWithEphemeralStorageEnabled, "Load Web Archive with ephemeral storage", "Enable loading web archive with ephemeral storage") \
    macro(LocalStorageEnabled, localStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LocalStorageEnabled, "Local Storage", "Enable Local Storage") \
    macro(LockdownFontParserEnabled, lockdownFontParserEnabled, Bool, bool, DEFAULT_VALUE_FOR_LockdownFontParserEnabled, "Lockdown Mode Safe Fonts", "Try parsing Web fonts with safe font parser in Lockdown Mode") \
    macro(MediaControlsMacInlineSizeSpecsEnabled, mediaControlsMacInlineSizeSpecsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaControlsMacInlineSizeSpecsEnabled, "Mac Inline Media Controls Specs", "Adopt new size specs for media controls") \
    macro(MainContentUserGestureOverrideEnabled, mainContentUserGestureOverrideEnabled, Bool, bool, DEFAULT_VALUE_FOR_MainContentUserGestureOverrideEnabled, "Main content user gesture override", "Enable main content user gesture override") \
    macro(ManagedMediaSourceEnabled, managedMediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_ManagedMediaSourceEnabled, "Managed Media Source API", "Managed Media Source API") \
    macro(ManagedMediaSourceNeedsAirPlay, managedMediaSourceNeedsAirPlay, Bool, bool, DEFAULT_VALUE_FOR_ManagedMediaSourceNeedsAirPlay, "Managed Media Source Requires AirPlay source", "Managed Media Source Requires AirPlay source") \
    macro(MediaCapabilitiesExtensionsEnabled, mediaCapabilitiesExtensionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilitiesExtensionsEnabled, "Media Capabilities Extensions", "Media Capabilities Extensions") \
    macro(MediaCapabilityGrantsEnabled, mediaCapabilityGrantsEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaCapabilityGrantsEnabled, "Media Capability Grants", "Enable granting and revoking of media capabilities") \
    macro(MediaPlaybackEnabled, mediaPlaybackEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaPlaybackEnabled, "Media Playback Functionalities", "Enable media playback functionalities") \
    macro(MediaSessionEnabled, mediaSessionEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionEnabled, "Media Session API", "Media Session API") \
    macro(MediaSourceEnabled, mediaSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSourceEnabled, "Media Source API", "Media Source API") \
    macro(MediaDevicesEnabled, mediaDevicesEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaDevicesEnabled, "Media devices", "Enable media devices") \
    macro(MediaRecorderEnabledWebM, mediaRecorderEnabledWebM, Bool, bool, DEFAULT_VALUE_FOR_MediaRecorderEnabledWebM, "MediaRecorder WebM", "Enable WebM support with MediaRecorder") \
    macro(MediaRecorderEnabled, mediaRecorderEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaRecorderEnabled, "MediaRecorder", "MediaRecorder") \
    macro(MediaSessionCaptureToggleAPIEnabled, mediaSessionCaptureToggleAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSessionCaptureToggleAPIEnabled, "MediaSession capture related API", "Enable MediaSession capture related API") \
    macro(MediaSourceInWorkerEnabled, mediaSourceInWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaSourceInWorkerEnabled, "MediaSource in a Worker", "MediaSource in a Worker") \
    macro(MediaSourcePrefersDecompressionSession, mediaSourcePrefersDecompressionSession, Bool, bool, DEFAULT_VALUE_FOR_MediaSourcePrefersDecompressionSession, "MediaSource prefers DecompressionSession", "MediaSource prefers DecompressionSession") \
    macro(MediaStreamTrackProcessingEnabled, mediaStreamTrackProcessingEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaStreamTrackProcessingEnabled, "MediaStreamTrack Processing", "Enable MediaStreamTrack Processing") \
    macro(MediaStreamTrackHandleEnabled, mediaStreamTrackHandleEnabled, Bool, bool, DEFAULT_VALUE_FOR_MediaStreamTrackHandleEnabled, "MediaStreamTrackHandle", "Enable MediaStreamTrackHandle") \
    macro(InputTypeMonthEnabled, inputTypeMonthEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeMonthEnabled, "Month Input", "Enable input elements of type month") \
    macro(NavigationAPIEnabled, navigationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_NavigationAPIEnabled, "Navigation API", "Enable Navigation API") \
    macro(NeedsSiteSpecificQuirks, needsSiteSpecificQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsSiteSpecificQuirks, "Needs Site-Specific Quirks", "Enable site-specific quirks") \
    macro(NeedsStorageAccessFromFileURLsQuirk, needsStorageAccessFromFileURLsQuirk, Bool, bool, DEFAULT_VALUE_FOR_NeedsStorageAccessFromFileURLsQuirk, "Needs storage access from file URLs quirk", "") \
    macro(GridFormattingContextIntegrationEnabled, gridFormattingContextIntegrationEnabled, Bool, bool, DEFAULT_VALUE_FOR_GridFormattingContextIntegrationEnabled, "Next-generation grid layout integration (GFC)", "Enable next-generation grid layout integration (GFC)") \
    macro(NotificationsEnabled, notificationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_NotificationsEnabled, "Notifications", "Enable the Notifications API") \
    macro(OffscreenCanvasInWorkersEnabled, offscreenCanvasInWorkersEnabled, Bool, bool, DEFAULT_VALUE_FOR_OffscreenCanvasInWorkersEnabled, "OffscreenCanvas in Workers", "Support for the OffscreenCanvas APIs in Workers") \
    macro(OffscreenCanvasEnabled, offscreenCanvasEnabled, Bool, bool, DEFAULT_VALUE_FOR_OffscreenCanvasEnabled, "OffscreenCanvas", "Support for the OffscreenCanvas APIs") \
    macro(OptInPartitionedCookiesEnabled, optInPartitionedCookiesEnabled, Bool, bool, DEFAULT_VALUE_FOR_OptInPartitionedCookiesEnabled, "Opt-in partitioned cookies (CHIPS)", "Enable opt-in partitioned cookies") \
    macro(OriginAPIEnabled, originAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_OriginAPIEnabled, "Origin API", "Enable the Origin API") \
    macro(OriginAgentClusterEnabled, originAgentClusterEnabled, Bool, bool, DEFAULT_VALUE_FOR_OriginAgentClusterEnabled, "Origin-Agent-Cluster header", "Support for the Origin-Agent-Cluster HTTP response header and window.originAgentCluster getter") \
    macro(PermissionsAPIEnabled, permissionsAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PermissionsAPIEnabled, "Permissions API", "Enable Permissions API") \
    macro(PreferPageRenderingUpdatesNear60FPSEnabled, preferPageRenderingUpdatesNear60FPSEnabled, Bool, bool, DEFAULT_VALUE_FOR_PreferPageRenderingUpdatesNear60FPSEnabled, "Prefer Page Rendering Updates near 60fps", "Prefer page rendering updates near 60 frames per second rather than using the display's refresh rate") \
    macro(VideoFullsceenPrefersMostVisibleHeuristic, videoFullsceenPrefersMostVisibleHeuristic, Bool, bool, DEFAULT_VALUE_FOR_VideoFullsceenPrefersMostVisibleHeuristic, "Prefers most visible video in element fullscreen.", "Prefers most visible video in element fullscreen.") \
    macro(PrivateClickMeasurementDebugModeEnabled, privateClickMeasurementDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementDebugModeEnabled, "Private Click Measurement Debug Mode", "Enable Private Click Measurement Debug Mode") \
    macro(PrivateClickMeasurementFraudPreventionEnabled, privateClickMeasurementFraudPreventionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementFraudPreventionEnabled, "Private Click Measurement Fraud Prevention", "Enable Private Click Measurement Fraud Prevention") \
    macro(PrivateClickMeasurementEnabled, privateClickMeasurementEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateClickMeasurementEnabled, "Private Click Measurement", "Enable Private Click Measurement for Cross-Site Link Navigations") \
    macro(PrivateTokenUsageByThirdPartyEnabled, privateTokenUsageByThirdPartyEnabled, Bool, bool, DEFAULT_VALUE_FOR_PrivateTokenUsageByThirdPartyEnabled, "Private Token usage by third party", "Enable private token usage by third party") \
    macro(PushAPIEnabled, pushAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_PushAPIEnabled, "Push API", "Enable Push API") \
    macro(GoogleAntiFlickerOptimizationQuirkEnabled, googleAntiFlickerOptimizationQuirkEnabled, Bool, bool, DEFAULT_VALUE_FOR_GoogleAntiFlickerOptimizationQuirkEnabled, "Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization", "Quirk to prevent delayed initial painting on sites using Google's Anti-Flicker optimization") \
    macro(ReadableByteStreamFetchSourceEnabled, readableByteStreamFetchSourceEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableByteStreamFetchSourceEnabled, "ReadableByteStream for fetch API", "Enable Readable Byte Streams for fetch API") \
    macro(ReadableByteStreamAPIEnabled, readableByteStreamAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableByteStreamAPIEnabled, "ReadableByteStream", "Enable Readable Byte Streams") \
    macro(ReadableStreamIterableEnabled, readableStreamIterableEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamIterableEnabled, "ReadableStream async iterable", "Enable ReadableStream async iterable") \
    macro(ReadableStreamFromEnabled, readableStreamFromEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamFromEnabled, "ReadableStream.from", "Enable ReadableStream.from") \
    macro(ReadableStreamTransferEnabled, readableStreamTransferEnabled, Bool, bool, DEFAULT_VALUE_FOR_ReadableStreamTransferEnabled, "ReadableStream/WritableStream/TransformStream transfer", "Enable ReadableStream/WritableStream/TransformStream transfer") \
    macro(RemotePlaybackEnabled, remotePlaybackEnabled, Bool, bool, DEFAULT_VALUE_FOR_RemotePlaybackEnabled, "Remote Playback API", "Enable Remote Playback API") \
    macro(RequestVideoFrameCallbackEnabled, requestVideoFrameCallbackEnabled, Bool, bool, DEFAULT_VALUE_FOR_RequestVideoFrameCallbackEnabled, "RequestVideoFrameCallback", "Enable RequestVideoFrameCallback API") \
    macro(FullscreenRequirementForScreenOrientationLockingEnabled, fullscreenRequirementForScreenOrientationLockingEnabled, Bool, bool, DEFAULT_VALUE_FOR_FullscreenRequirementForScreenOrientationLockingEnabled, "Require being in Fullscreen to lock screen orientation", "Require being in Fullscreen to lock screen orientation") \
    macro(SKAttributionEnabled, sKAttributionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SKAttributionEnabled, "SKAttribution", "SKAttribution") \
    macro(SafeBrowsingEnabled, safeBrowsingEnabled, Bool, bool, DEFAULT_VALUE_FOR_SafeBrowsingEnabled, "Safe Browsing", "Enable Safe Browsing") \
    macro(ScopedCustomElementRegistryEnabled, scopedCustomElementRegistryEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScopedCustomElementRegistryEnabled, "Scoped custom element registry", "Enable scoped custom element registry") \
    macro(ScreenOrientationAPIEnabled, screenOrientationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenOrientationAPIEnabled, "Screen Orientation API", "Enable Screen Orientation API") \
    macro(ScreenWakeLockAPIEnabled, screenWakeLockAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenWakeLockAPIEnabled, "Screen Wake Lock API", "Enable Screen Wake Lock API") \
    macro(ScreenCaptureEnabled, screenCaptureEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScreenCaptureEnabled, "ScreenCapture", "Enable ScreenCapture") \
    macro(ScrollToTextFragmentFeatureDetectionEnabled, scrollToTextFragmentFeatureDetectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentFeatureDetectionEnabled, "Scroll To Text Fragment Feature Detection", "Enable Scroll To Text Fragment Feature Detection") \
    macro(ScrollToTextFragmentGenerationEnabled, scrollToTextFragmentGenerationEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentGenerationEnabled, "Scroll To Text Fragment Generation", "Enable Scroll To Text Fragment Generation Menu") \
    macro(ScrollToTextFragmentIndicatorEnabled, scrollToTextFragmentIndicatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentIndicatorEnabled, "Scroll To Text Fragment Indicator", "Enable Scroll To Text Fragment Indicator") \
    macro(ScrollToTextFragmentMarkingEnabled, scrollToTextFragmentMarkingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentMarkingEnabled, "Scroll To Text Fragment Marking", "Enable Scroll To Text Fragment Marking") \
    macro(ScrollToTextFragmentEnabled, scrollToTextFragmentEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollToTextFragmentEnabled, "Scroll To Text Fragment", "Enable Scroll To Text Fragment") \
    macro(ScrollAnimatorEnabled, scrollAnimatorEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollAnimatorEnabled, "Scroll animator", "Enable scroll animator") \
    macro(SelectionFlippingEnabled, selectionFlippingEnabled, Bool, bool, DEFAULT_VALUE_FOR_SelectionFlippingEnabled, "Selection Flipping", "Enable Selection Flipping") \
    macro(ServiceWorkerInstallEventEnabled, serviceWorkerInstallEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerInstallEventEnabled, "Service Worker Install Event", "Enable Service Worker Install Event API") \
    macro(ServiceWorkerNavigationPreloadEnabled, serviceWorkerNavigationPreloadEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkerNavigationPreloadEnabled, "Service Worker Navigation Preload", "Enable Service Worker Navigation Preload API") \
    macro(ServiceWorkersEnabled, serviceWorkersEnabled, Bool, bool, DEFAULT_VALUE_FOR_ServiceWorkersEnabled, "Service Workers", "Enable Service Workers") \
    macro(SessionStorageEnabled, sessionStorageEnabled, Bool, bool, DEFAULT_VALUE_FOR_SessionStorageEnabled, "Session Storage", "Enable Session Storage") \
    macro(SharedWorkerEnabled, sharedWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_SharedWorkerEnabled, "SharedWorker", "Enabled SharedWorker API") \
    macro(ShowMediaStatsContextMenuItemEnabled, showMediaStatsContextMenuItemEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowMediaStatsContextMenuItemEnabled, "Show Media Stats", "Adds a 'Media Stats' context menu item to <video> when the Develop menu is enabled") \
    macro(SmartListsAvailable, smartListsAvailable, Bool, bool, DEFAULT_VALUE_FOR_SmartListsAvailable, "Smart Lists", "Allow Smart Lists to be enabled") \
    macro(SpatialImageControlsEnabled, spatialImageControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpatialImageControlsEnabled, "Spatial image controls API", "Spatial image controls API") \
    macro(SpeculationRulesPrefetchEnabled, speculationRulesPrefetchEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeculationRulesPrefetchEnabled, "SpeculationRules prefetch", "SpeculationRules prefetch") \
    macro(SpeechRecognitionEnabled, speechRecognitionEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeechRecognitionEnabled, "SpeechRecognition API", "Enable SpeechRecognition of WebSpeech API") \
    macro(SpeechSynthesisAPIEnabled, speechSynthesisAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_SpeechSynthesisAPIEnabled, "SpeechSynthesis API", "SpeechSynthesis API") \
    macro(StorageAPIEstimateEnabled, storageAPIEstimateEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAPIEstimateEnabled, "Storage API Estimate", "Enable Storage API Estimate") \
    macro(StorageAPIEnabled, storageAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAPIEnabled, "Storage API", "Enable Storage API") \
    macro(StorageAccessAPIEnabled, storageAccessAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_StorageAccessAPIEnabled, "Storage Access API", "Enable the Storage Access API for cross-site cookie access") \
    macro(StorageBlockingPolicy, storageBlockingPolicy, UInt32, uint32_t, DEFAULT_VALUE_FOR_StorageBlockingPolicy, "Storage Blocking Policy", "") \
    macro(SupportHDRDisplayEnabled, supportHDRDisplayEnabled, Bool, bool, DEFAULT_VALUE_FOR_SupportHDRDisplayEnabled, "Support HDR Display", "Support HDR Display") \
    macro(ProcessSwapOnCrossSiteNavigationEnabled, processSwapOnCrossSiteNavigationEnabled, Bool, bool, DEFAULT_VALUE_FOR_ProcessSwapOnCrossSiteNavigationEnabled, "Swap Processes on Cross-Site Navigation", "Swap WebContent Processes on cross-site navigations") \
    macro(TemporalEnabled, temporalEnabled, Bool, bool, DEFAULT_VALUE_FOR_TemporalEnabled, "Temporal", "Expose the Temporal object.") \
    macro(TextShapingAcrossInlineBoxes, textShapingAcrossInlineBoxes, Bool, bool, DEFAULT_VALUE_FOR_TextShapingAcrossInlineBoxes, "Text Shaping Across Inline Boxes", "Enable Text Shaping Across Inline Boxes") \
    macro(ThreadedScrollDrivenAnimationsEnabled, threadedScrollDrivenAnimationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedScrollDrivenAnimationsEnabled, "Threaded Scroll-driven Animations", "Run qualifying scroll-driven animations on a separate thread") \
    macro(ThreadedTimeBasedAnimationsEnabled, threadedTimeBasedAnimationsEnabled, Bool, bool, DEFAULT_VALUE_FOR_ThreadedTimeBasedAnimationsEnabled, "Threaded Time-based Animations", "Run qualifying time-based animations on a separate thread") \
    macro(InputTypeTimeEnabled, inputTypeTimeEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeTimeEnabled, "Time Input", "Enable input elements of type time") \
    macro(TrustedTypesEnabled, trustedTypesEnabled, Bool, bool, DEFAULT_VALUE_FOR_TrustedTypesEnabled, "Trusted Types", "Enable Trusted Types") \
    macro(UnifiedPDFEnabled, unifiedPDFEnabled, Bool, bool, DEFAULT_VALUE_FOR_UnifiedPDFEnabled, "Unified PDF Viewer", "Enable Unified PDF Viewer") \
    macro(UseGiantTiles, useGiantTiles, Bool, bool, DEFAULT_VALUE_FOR_UseGiantTiles, "Use giant tiles", "") \
    macro(UserActivationAPIEnabled, userActivationAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_UserActivationAPIEnabled, "User Activation API", "Enable User Activation API") \
    macro(VerticalFormControlsEnabled, verticalFormControlsEnabled, Bool, bool, DEFAULT_VALUE_FOR_VerticalFormControlsEnabled, "Vertical form control support", "Enable support for form controls in vertical writing mode") \
    macro(VideoRendererProtectedFallbackDisabled, videoRendererProtectedFallbackDisabled, Bool, bool, DEFAULT_VALUE_FOR_VideoRendererProtectedFallbackDisabled, "VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled", "VideoMediaSampleRenderer fallback to AVSBDL for protected content disabled") \
    macro(VideoRendererUseDecompressionSessionForProtected, videoRendererUseDecompressionSessionForProtected, Bool, bool, DEFAULT_VALUE_FOR_VideoRendererUseDecompressionSessionForProtected, "VideoMediaSampleRenderer use DecompressionSession for protected content", "VideoMediaSampleRenderer use DecompressionSession for protected content") \
    macro(ViewGestureDebuggingEnabled, viewGestureDebuggingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ViewGestureDebuggingEnabled, "View gesture debugging", "Enable view gesture debugging") \
    macro(VisualViewportAPIEnabled, visualViewportAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_VisualViewportAPIEnabled, "Visual Viewport API", "Enable Visual Viewport API") \
    macro(WebArchiveDebugModeEnabled, webArchiveDebugModeEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebArchiveDebugModeEnabled, "Web Archive debug mode", "Enable web archive debug mode") \
    macro(WebAuthenticationASEnabled, webAuthenticationASEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAuthenticationASEnabled, "Web Authentication AuthenticationServices", "Enable Modern Web Authentication support though AuthenticationServices") \
    macro(WebAuthenticationEnabled, webAuthenticationEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebAuthenticationEnabled, "Web Authentication", "Enable Web Authentication support") \
    macro(WebContentRestrictionsTransitiveTrustEnabled, webContentRestrictionsTransitiveTrustEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebContentRestrictionsTransitiveTrustEnabled, "Web Content Restrictions Transitive Trust", "Enable Transitive Trust for WebContentRestrictions") \
    macro(WebLocksAPIEnabled, webLocksAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebLocksAPIEnabled, "Web Locks API", "Web Locks API") \
    macro(WebShareFileAPIEnabled, webShareFileAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebShareFileAPIEnabled, "Web Share API Level 2", "Enable level 2 of Web Share API") \
    macro(WebShareEnabled, webShareEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebShareEnabled, "Web Share", "Enable support for share sheet via Web Share API") \
    macro(WasmJSStringBuiltinsEnabled, wasmJSStringBuiltinsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmJSStringBuiltinsEnabled, "WebAssembly JS String Builtins", "Enable the implementation of the JS String Builtins proposal.") \
    macro(WasmMemoryToBufferAPIsEnabled, wasmMemoryToBufferAPIsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmMemoryToBufferAPIsEnabled, "WebAssembly Memory to Buffer APIs", "Enable the toFixedLengthBuffer() and toResizableBuffer() Wasm Memory.prototype functions.") \
    macro(WasmMultiMemoryEnabled, wasmMultiMemoryEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmMultiMemoryEnabled, "WebAssembly Multi-Memory", "Allow wasm code to access multiple linear memories") \
    macro(WasmRelaxedSIMDEnabled, wasmRelaxedSIMDEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmRelaxedSIMDEnabled, "WebAssembly Relaxed SIMD", "Allow the relaxed simd instructions and types from the wasm relaxed simd spec.") \
    macro(WasmSIMDEnabled, wasmSIMDEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmSIMDEnabled, "WebAssembly SIMD", "Allow the new simd instructions and types from the wasm simd spec.") \
    macro(WasmTailCallsEnabled, wasmTailCallsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WasmTailCallsEnabled, "WebAssembly Tail Calls", "Allow the new instructions from the wasm tail calls spec.") \
    macro(WebCodecsAV1Enabled, webCodecsAV1Enabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsAV1Enabled, "WebCodecs AV1 codec", "Enable WebCodecs AV1 codec") \
    macro(WebCodecsAudioEnabled, webCodecsAudioEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsAudioEnabled, "WebCodecs Audio API", "Enable WebCodecs Audio API") \
    macro(WebCodecsHEVCEnabled, webCodecsHEVCEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsHEVCEnabled, "WebCodecs HEVC codec", "Enable WebCodecs HEVC codec") \
    macro(WebCodecsVideoEnabled, webCodecsVideoEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebCodecsVideoEnabled, "WebCodecs Video API", "Enable WebCodecs Video API") \
    macro(WebGLTimerQueriesEnabled, webGLTimerQueriesEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGLTimerQueriesEnabled, "WebGL Timer Queries", "Enable WebGL extensions that provide GPU timer queries") \
    macro(WebGLEnabled, webGLEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGLEnabled, "WebGL", "Enable WebGL") \
    macro(WebGPUHDREnabled, webGPUHDREnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGPUHDREnabled, "WebGPU support for HDR", "WebGPU High Dynamic Range through canvas configuration tone mapping mode") \
    macro(WebXRWebGPUBindingsEnabled, webXRWebGPUBindingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRWebGPUBindingsEnabled, "WebGPU support for WebXR", "Adds WebGPU support for WebXR") \
    macro(WebGPUEnabled, webGPUEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebGPUEnabled, "WebGPU", "Enable WebGPU") \
    macro(WebRTCAV1CodecEnabled, webRTCAV1CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCAV1CodecEnabled, "WebRTC AV1 codec", "Enable WebRTC AV1 codec") \
    macro(WebRTCEncodedTransformEnabled, webRTCEncodedTransformEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCEncodedTransformEnabled, "WebRTC Encoded Transform API", "Enable WebRTC Encoded Transform API") \
    macro(WebRTCH265CodecEnabled, webRTCH265CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCH265CodecEnabled, "WebRTC HEVC codec", "Enable WebRTC HEVC codec") \
    macro(LegacyWebRTCOfferOptionsEnabled, legacyWebRTCOfferOptionsEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyWebRTCOfferOptionsEnabled, "WebRTC Peer Connection Legacy Offer options", "Enable RTCPeerConnection Legacy offer options (offerToReceiveAudio, offerToReceiveVideo)") \
    macro(PeerConnectionVideoScalingAdaptationDisabled, peerConnectionVideoScalingAdaptationDisabled, Bool, bool, DEFAULT_VALUE_FOR_PeerConnectionVideoScalingAdaptationDisabled, "WebRTC Peer Connection Video Scaling Adaptation", "Disable RTCPeerConnection Video Scaling Adaptation") \
    macro(PeerConnectionEnabled, peerConnectionEnabled, Bool, bool, DEFAULT_VALUE_FOR_PeerConnectionEnabled, "WebRTC Peer Connection", "Enable RTCPeerConnection") \
    macro(WebRTCUDPPortRange, webRTCUDPPortRange, String, String, DEFAULT_VALUE_FOR_WebRTCUDPPortRange, "WebRTC UDP Port Range", "Set a UDP port range for WebRTC. If set to 0:0, the port range is determined by the OS") \
    macro(WebRTCVP9Profile2CodecEnabled, webRTCVP9Profile2CodecEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebRTCVP9Profile2CodecEnabled, "WebRTC VP9 profile 2 codec", "Enable WebRTC VP9 profile 2 codec") \
    macro(WebTransportEnabled, webTransportEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebTransportEnabled, "WebTransport", "Enable WebTransport") \
    macro(WebXREnabled, webXREnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXREnabled, "WebXR Device API", "Adds support for accessing virtual reality (VR) and augmented reality (AR) devices, including sensors and head-mounted displays, on the Web") \
    macro(WebXRGamepadsModuleEnabled, webXRGamepadsModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRGamepadsModuleEnabled, "WebXR Gamepads Module", "Adds support for the WebXR Gamepads Module") \
    macro(WebXRHandInputModuleEnabled, webXRHandInputModuleEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRHandInputModuleEnabled, "WebXR Hand Input Module", "Adds support for the Hands Input Module for WebXR") \
    macro(WebXRLayersAPIEnabled, webXRLayersAPIEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebXRLayersAPIEnabled, "WebXR Layers API", "Adds support for the WebXR Layers API") \
    macro(InputTypeWeekEnabled, inputTypeWeekEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeWeekEnabled, "Week Input", "Enable input elements of type week") \
    macro(WheelEventGesturesBecomeNonBlocking, wheelEventGesturesBecomeNonBlocking, Bool, bool, DEFAULT_VALUE_FOR_WheelEventGesturesBecomeNonBlocking, "Wheel Event gestures become non-blocking", "preventDefault() is only allowed on the first wheel event in a gesture") \
    macro(PassiveWheelListenersAsDefaultOnDocument, passiveWheelListenersAsDefaultOnDocument, Bool, bool, DEFAULT_VALUE_FOR_PassiveWheelListenersAsDefaultOnDocument, "Wheel Event listeners on the root made passive", "Force wheel event listeners registered on the window, document or body to be passive") \
    macro(WorkerInSharedWorkerEnabled, workerInSharedWorkerEnabled, Bool, bool, DEFAULT_VALUE_FOR_WorkerInSharedWorkerEnabled, "Worker in SharedWorker", "Allow creating dedicated workers from shared workers") \
    macro(WorkerParseErrorReportingEnabled, workerParseErrorReportingEnabled, Bool, bool, DEFAULT_VALUE_FOR_WorkerParseErrorReportingEnabled, "Worker parse error reporting", "Report worker script parse errors on the Worker object") \
    macro(IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, isFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalLiveOnTestingEnabled, "[ITP Live-On] 1 Hour Timeout For Non-Cookie Data Removal", "Remove all non-cookie website data after just one hour of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(IsFirstPartyWebsiteDataRemovalReproTestingEnabled, isFirstPartyWebsiteDataRemovalReproTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_IsFirstPartyWebsiteDataRemovalReproTestingEnabled, "[ITP Repro] 30 Second Timeout For Non-Cookie Data Removal", "Remove all non-cookie website data after just 30 seconds of no user interaction when Intelligent Tracking Prevention is enabled") \
    macro(AltitudeAngleEnabled, altitudeAngleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AltitudeAngleEnabled, "altitudeAngle PointerEvent Property", "Enable the `altitudeAngle` property of the PointerEvents API") \
    macro(AzimuthAngleEnabled, azimuthAngleEnabled, Bool, bool, DEFAULT_VALUE_FOR_AzimuthAngleEnabled, "azimuthAngle PointerEvent Property", "Enable the `azimuthAngle` property of the PointerEvents API") \
    macro(InputTypeDateTimeLocalEnabled, inputTypeDateTimeLocalEnabled, Bool, bool, DEFAULT_VALUE_FOR_InputTypeDateTimeLocalEnabled, "datetime-local Inputs", "Enable input elements of type datetime-local") \
    macro(CaretPositionFromPointEnabled, caretPositionFromPointEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaretPositionFromPointEnabled, "document.caretPositionFromPoint() API", "Enable document.caretPositionFromPoint() API") \
    macro(HiddenUntilFoundEnabled, hiddenUntilFoundEnabled, Bool, bool, DEFAULT_VALUE_FOR_HiddenUntilFoundEnabled, "hidden=until-found", "Enable support for hidden=until-found") \
    macro(HTTPEquivEnabled, httpEquivEnabled, Bool, bool, DEFAULT_VALUE_FOR_HTTPEquivEnabled, "http-equiv", "Enable http-equiv attribute") \
    macro(ScrollendEventEnabled, scrollendEventEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollendEventEnabled, "scrollend event", "Enable scrollend event") \
    macro(CSSWordBreakAutoPhraseEnabled, cssWordBreakAutoPhraseEnabled, Bool, bool, DEFAULT_VALUE_FOR_CSSWordBreakAutoPhraseEnabled, "word-break: auto-phrase enabled", "Enables the auto-phrase value of the word-break CSS property") \
    \


#define FOR_EACH_DEFAULT_OVERRIDABLE_WEBKIT_PREFERENCE(macro) \
    macro(VisibleDebugOverlayRegions, visibleDebugOverlayRegions, UInt32, uint32_t, DEFAULT_VALUE_FOR_VisibleDebugOverlayRegions, "", "") \
    macro(UsesBackForwardCache, usesBackForwardCache, Bool, bool, DEFAULT_VALUE_FOR_UsesBackForwardCache, "", "") \
    macro(DeveloperExtrasEnabled, developerExtrasEnabled, Bool, bool, DEFAULT_VALUE_FOR_DeveloperExtrasEnabled, "", "") \
    macro(AVExperienceControllerFullscreenEnabled, isAVExperienceControllerFullscreenEnabled, Bool, bool, DEFAULT_VALUE_FOR_AVExperienceControllerFullscreenEnabled, "AVExperienceController Fullscreen", "Enable fullscreen video via AVExperienceController") \
    macro(UseAppKitGestures, useAppKitGestures, Bool, bool, DEFAULT_VALUE_FOR_UseAppKitGestures, "AppKit Gestures", "Use AppKit Gestures") \
    macro(CaptionDisplaySettingsEnabled, captionDisplaySettingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_CaptionDisplaySettingsEnabled, "Caption Display Settings API", "Enable Caption Display Settings API") \
    macro(CompositingBordersVisible, compositingBordersVisible, Bool, bool, DEFAULT_VALUE_FOR_CompositingBordersVisible, "Compositing borders visible", "") \
    macro(CompositingRepaintCountersVisible, compositingRepaintCountersVisible, Bool, bool, DEFAULT_VALUE_FOR_CompositingRepaintCountersVisible, "Compositing repaint counters visible", "") \
    macro(DeclarativeWebPush, declarativeWebPush, Bool, bool, DEFAULT_VALUE_FOR_DeclarativeWebPush, "Declarative Web Push", "Enable Declarative Web Push") \
    macro(DisableScreenSizeOverride, disableScreenSizeOverride, Bool, bool, DEFAULT_VALUE_FOR_DisableScreenSizeOverride, "Disable screen size override", "") \
    macro(EnhancedSecurityHeuristicsEnabled, enhancedSecurityHeuristicsEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityHeuristicsEnabled, "Enable EnhancedSecurity Heuristics", "Triggers EnhancedSecurity when insecure HTTP loads occur") \
    macro(EnableDebuggingFeaturesInSandbox, enableDebuggingFeaturesInSandbox, Bool, bool, DEFAULT_VALUE_FOR_EnableDebuggingFeaturesInSandbox, "Enable debugging features in sandbox", "Enable debugging features in sandbox") \
    macro(EnhancedSecurityLinksEnabled, enhancedSecurityLinksEnabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityLinksEnabled, "Enhanced Security for links", "Enables additional Enhanced Security support for certain links") \
    macro(ForceEnhancedSecurity, forceEnhancedSecurity, Bool, bool, DEFAULT_VALUE_FOR_ForceEnhancedSecurity, "Force Enhanced Security Mode", "Force all navigations to use Enhanced Security") \
    macro(ForceAlwaysUserScalable, forceAlwaysUserScalable, Bool, bool, DEFAULT_VALUE_FOR_ForceAlwaysUserScalable, "Force always user-scalable", "") \
    macro(EnhancedSecurityForceDisabled, enhancedSecurityForceDisabled, Bool, bool, DEFAULT_VALUE_FOR_EnhancedSecurityForceDisabled, "Force disable Enhanced Security", "Disables Enhanced Security for all navigations") \
    macro(IFrameResourceMonitorNetworkUsageThresholdForTesting, iFrameResourceMonitorNetworkUsageThresholdForTesting, UInt32, uint32_t, DEFAULT_VALUE_FOR_IFrameResourceMonitorNetworkUsageThresholdForTesting, "Frame Resource Monitor Network Usage Threshold For Testing", "Test override for the iframe resource monitor network usage threshold in bytes (0 means use production default)") \
    macro(IFrameResourceMonitoringTestingSettingsEnabled, iFrameResourceMonitoringTestingSettingsEnabled, Bool, bool, DEFAULT_VALUE_FOR_IFrameResourceMonitoringTestingSettingsEnabled, "Frame Resource Monitoring Settings For Testing", "Use Resource Monitoring Settings for testing") \
    macro(IFrameResourceMonitoringEnabled, iFrameResourceMonitoringEnabled, Bool, bool, DEFAULT_VALUE_FOR_IFrameResourceMonitoringEnabled, "Frame Resource Monitoring Support", "Enable Usage Monitoring of Frame Resource Support") \
    macro(AcceleratedDrawingEnabled, acceleratedDrawingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AcceleratedDrawingEnabled, "GraphicsLayer accelerated drawing", "Enable GraphicsLayer accelerated drawing") \
    macro(LegacyLineLayoutVisualCoverageEnabled, legacyLineLayoutVisualCoverageEnabled, Bool, bool, DEFAULT_VALUE_FOR_LegacyLineLayoutVisualCoverageEnabled, "Legacy line layout visual coverage", "Enable legacy line layout visual coverage") \
    macro(LogsPageMessagesToSystemConsoleEnabled, logsPageMessagesToSystemConsoleEnabled, Bool, bool, DEFAULT_VALUE_FOR_LogsPageMessagesToSystemConsoleEnabled, "Log page messages to system console", "Enable logging page messages to system console") \
    macro(NeedsInAppBrowserPrivacyQuirks, needsInAppBrowserPrivacyQuirks, Bool, bool, DEFAULT_VALUE_FOR_NeedsInAppBrowserPrivacyQuirks, "Needs In-App Browser Privacy Quirks", "Enable quirks needed to support In-App Browser privacy") \
    macro(AccessibilityThreadHitTestingEnabled, accessibilityThreadHitTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_AccessibilityThreadHitTestingEnabled, "Off Main-Thread Accessibility Hit Testing", "Serve accessibility hit tests off the main-thread") \
    macro(PreferSpatialAudioExperience, preferSpatialAudioExperience, Bool, bool, DEFAULT_VALUE_FOR_PreferSpatialAudioExperience, "Prefer Spatial Audio Experience over Spatial Tracking Labels", "Prefer Spatial Audio Experience over Spatial Tracking Labels") \
    macro(ResourceUsageOverlayVisible, resourceUsageOverlayVisible, Bool, bool, DEFAULT_VALUE_FOR_ResourceUsageOverlayVisible, "Resource usage overlay", "Make resource usage overlay visible") \
    macro(RespondToThermalPressureAggressively, respondToThermalPressureAggressively, Bool, bool, DEFAULT_VALUE_FOR_RespondToThermalPressureAggressively, "Respond to thermal pressure aggressively", "Enable responding to thermal pressure aggressively") \
    macro(ScrollingPerformanceTestingEnabled, scrollingPerformanceTestingEnabled, Bool, bool, DEFAULT_VALUE_FOR_ScrollingPerformanceTestingEnabled, "Scroll Performance Testing Enabled", "Enable behaviors used by scrolling performance tests") \
    macro(ShowFrameProcessBordersEnabled, showFrameProcessBordersEnabled, Bool, bool, DEFAULT_VALUE_FOR_ShowFrameProcessBordersEnabled, "Show frame process borders", "") \
    macro(SiteIsolationEnabled, siteIsolationEnabled, Bool, bool, DEFAULT_VALUE_FOR_SiteIsolationEnabled, "Site Isolation", "Put cross-origin iframes in a different process") \
    macro(SlowFrameIndicatorVisible, slowFrameIndicatorVisible, Bool, bool, DEFAULT_VALUE_FOR_SlowFrameIndicatorVisible, "Slow frame indicator", "Make slow frame indicator visible") \
    macro(TiledScrollingIndicatorVisible, tiledScrollingIndicatorVisible, Bool, bool, DEFAULT_VALUE_FOR_TiledScrollingIndicatorVisible, "Tiled scrolling indicator", "Make tiled scrolling indicator visible") \
    macro(WebContentRestrictionsAskToEnabled, webContentRestrictionsAskToEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebContentRestrictionsAskToEnabled, "Web Content Restrictions Ask To", "Enable Ask To for WebContentRestrictions") \
    macro(WebContentRestrictionsTransitiveTrustEnabled, webContentRestrictionsTransitiveTrustEnabled, Bool, bool, DEFAULT_VALUE_FOR_WebContentRestrictionsTransitiveTrustEnabled, "Web Content Restrictions Transitive Trust", "Enable Transitive Trust for WebContentRestrictions") \
    macro(WebInspectorEngineeringSettingsAllowed, webInspectorEngineeringSettingsAllowed, Bool, bool, DEFAULT_VALUE_FOR_WebInspectorEngineeringSettingsAllowed, "WebInspector engineering settings allowed", "") \
    \

