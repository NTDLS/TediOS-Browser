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
#if ENABLE(GPU_PROCESS)
#include "RemoteGraphicsContext.h"

#include "ArgumentCoders.h" // NOLINT
#include "ArrayReferenceTuple.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if PLATFORM(COCOA) && ENABLE(VIDEO)
#include "IPCSemaphore.h" // NOLINT
#endif
#include "RemoteDisplayListIdentifier.h" // NOLINT
#include "RemoteGradientIdentifier.h" // NOLINT
#include "RemoteGraphicsContextMessages.h" // NOLINT
#include "RemotePathImplIdentifier.h" // NOLINT
#if PLATFORM(COCOA) && ENABLE(VIDEO)
#include "SharedVideoFrame.h" // NOLINT
#endif
#include <WebCore/AffineTransform.h> // NOLINT
#include <WebCore/Color.h> // NOLINT
#include <WebCore/ColorTypes.h> // NOLINT
#include <WebCore/ControlPart.h> // NOLINT
#include <WebCore/ControlStyle.h> // NOLINT
#include <WebCore/Filter.h> // NOLINT
#include <WebCore/FloatPoint.h> // NOLINT
#include <WebCore/FloatRect.h> // NOLINT
#include <WebCore/FloatRoundedRect.h> // NOLINT
#include <WebCore/FloatSegment.h> // NOLINT
#include <WebCore/FloatSize.h> // NOLINT
#include <WebCore/GlyphBufferMembers.h> // NOLINT
#include <WebCore/Gradient.h> // NOLINT
#include <WebCore/GraphicsContext.h> // NOLINT
#include <WebCore/GraphicsStyle.h> // NOLINT
#include <WebCore/GraphicsTypes.h> // NOLINT
#if PLATFORM(COCOA) && ENABLE(VIDEO)
#include <WebCore/ImageOrientation.h> // NOLINT
#endif
#include <WebCore/ImagePaintingOptions.h> // NOLINT
#include <WebCore/Path.h> // NOLINT
#include <WebCore/PathSegment.h> // NOLINT
#include <WebCore/PathSegmentData.h> // NOLINT
#include <WebCore/Pattern.h> // NOLINT
#include <WebCore/RenderingResourceIdentifier.h> // NOLINT
#if PLATFORM(COCOA) && ENABLE(VIDEO)
#include <WebCore/SharedMemory.h> // NOLINT
#endif
#include <WebCore/SystemImage.h> // NOLINT
#include <WebCore/WindRule.h> // NOLINT
#include <optional> // NOLINT
#include <span> // NOLINT
#include <wtf/FixedVector.h> // NOLINT
#include <wtf/Ref.h> // NOLINT
#include <wtf/URLHash.h> // NOLINT
#include <wtf/Vector.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteGraphicsContext::didReceiveStreamMessage(IPC::StreamServerConnection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Save::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Save>(connection, decoder, this, &RemoteGraphicsContext::save);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Restore::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Restore>(connection, decoder, this, &RemoteGraphicsContext::restore);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Translate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Translate>(connection, decoder, this, &RemoteGraphicsContext::translate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Rotate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Rotate>(connection, decoder, this, &RemoteGraphicsContext::rotate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Scale::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Scale>(connection, decoder, this, &RemoteGraphicsContext::scale);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetCTM::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetCTM>(connection, decoder, this, &RemoteGraphicsContext::setCTM);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ConcatCTM::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ConcatCTM>(connection, decoder, this, &RemoteGraphicsContext::concatCTM);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillPackedColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillPackedColor>(connection, decoder, this, &RemoteGraphicsContext::setFillPackedColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillColor>(connection, decoder, this, &RemoteGraphicsContext::setFillColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillCachedGradient::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillCachedGradient>(connection, decoder, this, &RemoteGraphicsContext::setFillCachedGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillGradient::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillGradient>(connection, decoder, this, &RemoteGraphicsContext::setFillGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillPatternNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillPatternNativeImage>(connection, decoder, this, &RemoteGraphicsContext::setFillPatternNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillPatternImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillPatternImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::setFillPatternImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetFillRule::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetFillRule>(connection, decoder, this, &RemoteGraphicsContext::setFillRule);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokePackedColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokePackedColor>(connection, decoder, this, &RemoteGraphicsContext::setStrokePackedColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokeColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokeColor>(connection, decoder, this, &RemoteGraphicsContext::setStrokeColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokeCachedGradient::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokeCachedGradient>(connection, decoder, this, &RemoteGraphicsContext::setStrokeCachedGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokeGradient::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokeGradient>(connection, decoder, this, &RemoteGraphicsContext::setStrokeGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokePatternNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokePatternNativeImage>(connection, decoder, this, &RemoteGraphicsContext::setStrokePatternNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokePatternImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokePatternImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::setStrokePatternImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokePackedColorAndThickness::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokePackedColorAndThickness>(connection, decoder, this, &RemoteGraphicsContext::setStrokePackedColorAndThickness);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokeThickness::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokeThickness>(connection, decoder, this, &RemoteGraphicsContext::setStrokeThickness);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStrokeStyle::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStrokeStyle>(connection, decoder, this, &RemoteGraphicsContext::setStrokeStyle);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetCompositeMode::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetCompositeMode>(connection, decoder, this, &RemoteGraphicsContext::setCompositeMode);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetDropShadow::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetDropShadow>(connection, decoder, this, &RemoteGraphicsContext::setDropShadow);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetStyle::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetStyle>(connection, decoder, this, &RemoteGraphicsContext::setStyle);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetAlpha::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetAlpha>(connection, decoder, this, &RemoteGraphicsContext::setAlpha);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetTextDrawingMode::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetTextDrawingMode>(connection, decoder, this, &RemoteGraphicsContext::setTextDrawingMode);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetImageInterpolationQuality::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetImageInterpolationQuality>(connection, decoder, this, &RemoteGraphicsContext::setImageInterpolationQuality);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetShouldAntialias::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetShouldAntialias>(connection, decoder, this, &RemoteGraphicsContext::setShouldAntialias);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetShouldSmoothFonts::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetShouldSmoothFonts>(connection, decoder, this, &RemoteGraphicsContext::setShouldSmoothFonts);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetShouldSubpixelQuantizeFonts::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetShouldSubpixelQuantizeFonts>(connection, decoder, this, &RemoteGraphicsContext::setShouldSubpixelQuantizeFonts);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetShadowsIgnoreTransforms::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetShadowsIgnoreTransforms>(connection, decoder, this, &RemoteGraphicsContext::setShadowsIgnoreTransforms);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetDrawLuminanceMask::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetDrawLuminanceMask>(connection, decoder, this, &RemoteGraphicsContext::setDrawLuminanceMask);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetLineCap::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetLineCap>(connection, decoder, this, &RemoteGraphicsContext::setLineCap);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetLineDash::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetLineDash>(connection, decoder, this, &RemoteGraphicsContext::setLineDash);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetLineJoin::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetLineJoin>(connection, decoder, this, &RemoteGraphicsContext::setLineJoin);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetMiterLimit::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetMiterLimit>(connection, decoder, this, &RemoteGraphicsContext::setMiterLimit);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::Clip::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::Clip>(connection, decoder, this, &RemoteGraphicsContext::clip);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipRoundedRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipRoundedRect>(connection, decoder, this, &RemoteGraphicsContext::clipRoundedRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipOut::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipOut>(connection, decoder, this, &RemoteGraphicsContext::clipOut);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipOutRoundedRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipOutRoundedRect>(connection, decoder, this, &RemoteGraphicsContext::clipOutRoundedRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipToImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipToImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::clipToImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipOutToPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipOutToPath>(connection, decoder, this, &RemoteGraphicsContext::clipOutToPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipPath>(connection, decoder, this, &RemoteGraphicsContext::clipPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClipCachedPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClipCachedPath>(connection, decoder, this, &RemoteGraphicsContext::clipCachedPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ResetClip::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ResetClip>(connection, decoder, this, &RemoteGraphicsContext::resetClip);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawGlyphs::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawGlyphs>(connection, decoder, this, &RemoteGraphicsContext::drawGlyphs);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawDisplayList::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawDisplayList>(connection, decoder, this, &RemoteGraphicsContext::drawDisplayList);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawFilteredImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawFilteredImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::drawFilteredImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::drawImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawNativeImage>(connection, decoder, this, &RemoteGraphicsContext::drawNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawSystemImage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawSystemImage>(connection, decoder, this, &RemoteGraphicsContext::drawSystemImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawPatternNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawPatternNativeImage>(connection, decoder, this, &RemoteGraphicsContext::drawPatternNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawPatternImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawPatternImageBuffer>(connection, decoder, this, &RemoteGraphicsContext::drawPatternImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::BeginTransparencyLayer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::BeginTransparencyLayer>(connection, decoder, this, &RemoteGraphicsContext::beginTransparencyLayer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::BeginTransparencyLayerWithCompositeMode::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::BeginTransparencyLayerWithCompositeMode>(connection, decoder, this, &RemoteGraphicsContext::beginTransparencyLayerWithCompositeMode);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::EndTransparencyLayer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::EndTransparencyLayer>(connection, decoder, this, &RemoteGraphicsContext::endTransparencyLayer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawRect>(connection, decoder, this, &RemoteGraphicsContext::drawRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawLine::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawLine>(connection, decoder, this, &RemoteGraphicsContext::drawLine);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawLinesForText::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawLinesForText>(connection, decoder, this, &RemoteGraphicsContext::drawLinesForText);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawDotsForDocumentMarker::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawDotsForDocumentMarker>(connection, decoder, this, &RemoteGraphicsContext::drawDotsForDocumentMarker);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawEllipse::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawEllipse>(connection, decoder, this, &RemoteGraphicsContext::drawEllipse);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawPath>(connection, decoder, this, &RemoteGraphicsContext::drawPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawFocusRingPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawFocusRingPath>(connection, decoder, this, &RemoteGraphicsContext::drawFocusRingPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawFocusRingRects::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawFocusRingRects>(connection, decoder, this, &RemoteGraphicsContext::drawFocusRingRects);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRect>(connection, decoder, this, &RemoteGraphicsContext::fillRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRectWithColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRectWithColor>(connection, decoder, this, &RemoteGraphicsContext::fillRectWithColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRectWithGradient::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRectWithGradient>(connection, decoder, this, &RemoteGraphicsContext::fillRectWithGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRectWithGradientAndSpaceTransform::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRectWithGradientAndSpaceTransform>(connection, decoder, this, &RemoteGraphicsContext::fillRectWithGradientAndSpaceTransform);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillCompositedRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillCompositedRect>(connection, decoder, this, &RemoteGraphicsContext::fillCompositedRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRoundedRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRoundedRect>(connection, decoder, this, &RemoteGraphicsContext::fillRoundedRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillRectWithRoundedHole::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillRectWithRoundedHole>(connection, decoder, this, &RemoteGraphicsContext::fillRectWithRoundedHole);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillLine::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillLine>(connection, decoder, this, &RemoteGraphicsContext::fillLine);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillArc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillArc>(connection, decoder, this, &RemoteGraphicsContext::fillArc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillClosedArc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillClosedArc>(connection, decoder, this, &RemoteGraphicsContext::fillClosedArc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillQuadCurve::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillQuadCurve>(connection, decoder, this, &RemoteGraphicsContext::fillQuadCurve);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillBezierCurve::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillBezierCurve>(connection, decoder, this, &RemoteGraphicsContext::fillBezierCurve);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillPathSegment::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillPathSegment>(connection, decoder, this, &RemoteGraphicsContext::fillPathSegment);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillPath>(connection, decoder, this, &RemoteGraphicsContext::fillPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillCachedPath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillCachedPath>(connection, decoder, this, &RemoteGraphicsContext::fillCachedPath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::FillEllipse::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::FillEllipse>(connection, decoder, this, &RemoteGraphicsContext::fillEllipse);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeRect>(connection, decoder, this, &RemoteGraphicsContext::strokeRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeLine::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeLine>(connection, decoder, this, &RemoteGraphicsContext::strokeLine);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeLinesWithColorAndThickness::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeLinesWithColorAndThickness>(connection, decoder, this, &RemoteGraphicsContext::strokeLinesWithColorAndThickness);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeArc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeArc>(connection, decoder, this, &RemoteGraphicsContext::strokeArc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeClosedArc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeClosedArc>(connection, decoder, this, &RemoteGraphicsContext::strokeClosedArc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeQuadCurve::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeQuadCurve>(connection, decoder, this, &RemoteGraphicsContext::strokeQuadCurve);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeBezierCurve::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeBezierCurve>(connection, decoder, this, &RemoteGraphicsContext::strokeBezierCurve);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokePathSegment::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokePathSegment>(connection, decoder, this, &RemoteGraphicsContext::strokePathSegment);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokePath::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokePath>(connection, decoder, this, &RemoteGraphicsContext::strokePath);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::StrokeEllipse::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::StrokeEllipse>(connection, decoder, this, &RemoteGraphicsContext::strokeEllipse);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ClearRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ClearRect>(connection, decoder, this, &RemoteGraphicsContext::clearRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawControlPart::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawControlPart>(connection, decoder, this, &RemoteGraphicsContext::drawControlPart);
        return;
    }
#if USE(CG)
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ApplyStrokePattern::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ApplyStrokePattern>(connection, decoder, this, &RemoteGraphicsContext::applyStrokePattern);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ApplyFillPattern::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ApplyFillPattern>(connection, decoder, this, &RemoteGraphicsContext::applyFillPattern);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteGraphicsContext::ApplyDeviceScaleFactor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::ApplyDeviceScaleFactor>(connection, decoder, this, &RemoteGraphicsContext::applyDeviceScaleFactor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::BeginPage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::BeginPage>(connection, decoder, this, &RemoteGraphicsContext::beginPage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::EndPage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::EndPage>(connection, decoder, this, &RemoteGraphicsContext::endPage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetURLForRect::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetURLForRect>(connection, decoder, this, &RemoteGraphicsContext::setURLForRect);
        return;
    }
#if PLATFORM(COCOA) && ENABLE(VIDEO)
    if (decoder.messageName() == Messages::RemoteGraphicsContext::DrawVideoFrame::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::DrawVideoFrame>(connection, decoder, this, &RemoteGraphicsContext::drawVideoFrame);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetSharedVideoFrameSemaphore::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetSharedVideoFrameSemaphore>(connection, decoder, this, &RemoteGraphicsContext::setSharedVideoFrameSemaphore);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContext::SetSharedVideoFrameMemory::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContext::SetSharedVideoFrameMemory>(connection, decoder, this, &RemoteGraphicsContext::setSharedVideoFrameMemory);
        return;
    }
#endif
    RELEASE_LOG_ERROR(IPC, "Unhandled stream message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Save>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Save::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Restore>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Restore::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Translate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Translate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Rotate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Rotate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Scale>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Scale::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetCTM>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetCTM::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ConcatCTM>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ConcatCTM::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillPackedColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillPackedColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillCachedGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillCachedGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillPatternNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillPatternNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillPatternImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillPatternImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetFillRule>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetFillRule::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokePackedColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokePackedColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokeColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokeColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokeCachedGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokeCachedGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokeGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokeGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokePatternNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokePatternNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokePatternImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokePatternImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokePackedColorAndThickness>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokePackedColorAndThickness::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokeThickness>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokeThickness::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStrokeStyle>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStrokeStyle::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetCompositeMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetCompositeMode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetDropShadow>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetDropShadow::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetStyle>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetStyle::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetAlpha>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetAlpha::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetTextDrawingMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetTextDrawingMode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetImageInterpolationQuality>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetImageInterpolationQuality::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetShouldAntialias>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetShouldAntialias::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetShouldSmoothFonts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetShouldSmoothFonts::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetShouldSubpixelQuantizeFonts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetShouldSubpixelQuantizeFonts::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetShadowsIgnoreTransforms>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetShadowsIgnoreTransforms::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetDrawLuminanceMask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetDrawLuminanceMask::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetLineCap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetLineCap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetLineDash>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetLineDash::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetLineJoin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetLineJoin::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetMiterLimit>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetMiterLimit::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_Clip>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::Clip::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipRoundedRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipRoundedRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipOut>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipOut::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipOutRoundedRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipOutRoundedRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipToImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipToImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipOutToPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipOutToPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClipCachedPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClipCachedPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ResetClip>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ResetClip::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawGlyphs>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawGlyphs::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawDisplayList>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawDisplayList::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawFilteredImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawFilteredImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawSystemImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawSystemImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawPatternNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawPatternNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawPatternImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawPatternImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_BeginTransparencyLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::BeginTransparencyLayer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_BeginTransparencyLayerWithCompositeMode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::BeginTransparencyLayerWithCompositeMode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_EndTransparencyLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::EndTransparencyLayer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawLine>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawLine::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawLinesForText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawLinesForText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawDotsForDocumentMarker>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawDotsForDocumentMarker::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawEllipse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawEllipse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawFocusRingPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawFocusRingPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawFocusRingRects>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawFocusRingRects::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRectWithColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRectWithColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRectWithGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRectWithGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRectWithGradientAndSpaceTransform>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRectWithGradientAndSpaceTransform::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillCompositedRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillCompositedRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRoundedRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRoundedRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillRectWithRoundedHole>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillRectWithRoundedHole::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillLine>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillLine::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillArc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillArc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillClosedArc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillClosedArc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillQuadCurve>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillQuadCurve::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillBezierCurve>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillBezierCurve::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillPathSegment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillPathSegment::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillCachedPath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillCachedPath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_FillEllipse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::FillEllipse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeLine>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeLine::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeLinesWithColorAndThickness>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeLinesWithColorAndThickness::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeArc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeArc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeClosedArc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeClosedArc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeQuadCurve>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeQuadCurve::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeBezierCurve>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeBezierCurve::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokePathSegment>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokePathSegment::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokePath>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokePath::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_StrokeEllipse>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::StrokeEllipse::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ClearRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ClearRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawControlPart>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawControlPart::Arguments>(globalObject, decoder);
}
#if USE(CG)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ApplyStrokePattern>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ApplyStrokePattern::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ApplyFillPattern>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ApplyFillPattern::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_ApplyDeviceScaleFactor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::ApplyDeviceScaleFactor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_BeginPage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::BeginPage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_EndPage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::EndPage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetURLForRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetURLForRect::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA) && ENABLE(VIDEO)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_DrawVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::DrawVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetSharedVideoFrameSemaphore>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetSharedVideoFrameSemaphore::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContext_SetSharedVideoFrameMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContext::SetSharedVideoFrameMemory::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS)
