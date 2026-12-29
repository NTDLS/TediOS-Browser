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
#if ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
#include "RemoteGraphicsContextGL.h"

#include "ArgumentCoders.h" // NOLINT
#include "ArrayReferenceTuple.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if ENABLE(VIDEO) && PLATFORM(COCOA) || PLATFORM(COCOA)
#include "IPCSemaphore.h" // NOLINT
#endif
#include "RemoteGraphicsContextGLMessages.h" // NOLINT
#if ENABLE(MEDIA_STREAM) || ENABLE(WEB_CODECS)
#include "RemoteVideoFrameProxyProperties.h" // NOLINT
#endif
#include "SharedPreferencesForWebProcess.h" // NOLINT
#if ENABLE(VIDEO) && PLATFORM(COCOA)
#include "SharedVideoFrame.h" // NOLINT
#endif
#if USE(GRAPHICS_LAYER_WC)
#include "WCContentBufferIdentifier.h" // NOLINT
#endif
#if USE(GBM)
#include <WebCore/DMABufBufferAttributes.h> // NOLINT
#endif
#include <WebCore/DestinationColorSpace.h> // NOLINT
#include <WebCore/GCGLExtension.h> // NOLINT
#include <WebCore/GraphicsContextGL.h> // NOLINT
#include <WebCore/GraphicsContextGLActiveInfo.h> // NOLINT
#include <WebCore/GraphicsTypesGL.h> // NOLINT
#include <WebCore/IntRect.h> // NOLINT
#include <WebCore/IntSize.h> // NOLINT
#include <WebCore/RenderingResourceIdentifier.h> // NOLINT
#include <WebCore/SharedMemory.h> // NOLINT
#include <optional> // NOLINT
#include <span> // NOLINT
#if PLATFORM(COCOA)
#include <wtf/MachSendRight.h> // NOLINT
#endif
#include <wtf/Vector.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteGraphicsContextGL::didReceiveStreamMessage(IPC::StreamServerConnection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !(sharedPreferences->webGLEnabled && sharedPreferences->useGPUProcessForWebGLEnabled)) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver RemoteGraphicsContextGL", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Reshape::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Reshape>(connection, decoder, this, &RemoteGraphicsContextGL::reshape);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EnsureExtensionEnabled::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EnsureExtensionEnabled>(connection, decoder, this, &RemoteGraphicsContextGL::ensureExtensionEnabled);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::copyNativeImageYFlipped::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::copyNativeImageYFlipped>(connection, decoder, this, &RemoteGraphicsContextGL::copyNativeImageYFlipped);
        return;
    }
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SetSharedVideoFrameSemaphore::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SetSharedVideoFrameSemaphore>(connection, decoder, this, &RemoteGraphicsContextGL::setSharedVideoFrameSemaphore);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SetSharedVideoFrameMemory::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SetSharedVideoFrameMemory>(connection, decoder, this, &RemoteGraphicsContextGL::setSharedVideoFrameMemory);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SimulateEventForTesting::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SimulateEventForTesting>(connection, decoder, this, &RemoteGraphicsContextGL::simulateEventForTesting);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawArraysANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawArraysANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawArraysANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawArraysInstancedANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawElementsANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawElementsANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawElementsANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawElementsInstancedANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedBaseInstanceANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedBaseInstanceANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawArraysInstancedBaseInstanceANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::multiDrawElementsInstancedBaseVertexBaseInstanceANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawBuffers::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawBuffers>(connection, decoder, this, &RemoteGraphicsContextGL::drawBuffers);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawBuffersEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawBuffersEXT>(connection, decoder, this, &RemoteGraphicsContextGL::drawBuffersEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::InvalidateFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::InvalidateFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::invalidateFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::InvalidateSubFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::InvalidateSubFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::invalidateSubFramebuffer);
        return;
    }
#if ENABLE(WEBXR)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FramebufferDiscard::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FramebufferDiscard>(connection, decoder, this, &RemoteGraphicsContextGL::framebufferDiscard);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SetDrawingBufferColorSpace::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SetDrawingBufferColorSpace>(connection, decoder, this, &RemoteGraphicsContextGL::setDrawingBufferColorSpace);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ActiveTexture::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ActiveTexture>(connection, decoder, this, &RemoteGraphicsContextGL::activeTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::AttachShader::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::AttachShader>(connection, decoder, this, &RemoteGraphicsContextGL::attachShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindAttribLocation::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindAttribLocation>(connection, decoder, this, &RemoteGraphicsContextGL::bindAttribLocation);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindBuffer>(connection, decoder, this, &RemoteGraphicsContextGL::bindBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::bindFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindRenderbuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::bindRenderbuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindTexture::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindTexture>(connection, decoder, this, &RemoteGraphicsContextGL::bindTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendColor>(connection, decoder, this, &RemoteGraphicsContextGL::blendColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendEquation::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendEquation>(connection, decoder, this, &RemoteGraphicsContextGL::blendEquation);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendEquationSeparate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendEquationSeparate>(connection, decoder, this, &RemoteGraphicsContextGL::blendEquationSeparate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendFunc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendFunc>(connection, decoder, this, &RemoteGraphicsContextGL::blendFunc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendFuncSeparate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendFuncSeparate>(connection, decoder, this, &RemoteGraphicsContextGL::blendFuncSeparate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Clear::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Clear>(connection, decoder, this, &RemoteGraphicsContextGL::clear);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearColor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearColor>(connection, decoder, this, &RemoteGraphicsContextGL::clearColor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearDepth::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearDepth>(connection, decoder, this, &RemoteGraphicsContextGL::clearDepth);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearStencil::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearStencil>(connection, decoder, this, &RemoteGraphicsContextGL::clearStencil);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ColorMask::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ColorMask>(connection, decoder, this, &RemoteGraphicsContextGL::colorMask);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompileShader::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompileShader>(connection, decoder, this, &RemoteGraphicsContextGL::compileShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CopyTexImage2D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CopyTexImage2D>(connection, decoder, this, &RemoteGraphicsContextGL::copyTexImage2D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CopyTexSubImage2D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CopyTexSubImage2D>(connection, decoder, this, &RemoteGraphicsContextGL::copyTexSubImage2D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateBuffer>(connection, decoder, this, &RemoteGraphicsContextGL::createBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::createFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateProgram::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateProgram>(connection, decoder, this, &RemoteGraphicsContextGL::createProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateRenderbuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::createRenderbuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateShader::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateShader>(connection, decoder, this, &RemoteGraphicsContextGL::createShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateTexture::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateTexture>(connection, decoder, this, &RemoteGraphicsContextGL::createTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CullFace::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CullFace>(connection, decoder, this, &RemoteGraphicsContextGL::cullFace);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteBuffer>(connection, decoder, this, &RemoteGraphicsContextGL::deleteBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::deleteFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteProgram::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteProgram>(connection, decoder, this, &RemoteGraphicsContextGL::deleteProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteRenderbuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::deleteRenderbuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteShader::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteShader>(connection, decoder, this, &RemoteGraphicsContextGL::deleteShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteTexture::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteTexture>(connection, decoder, this, &RemoteGraphicsContextGL::deleteTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DepthFunc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DepthFunc>(connection, decoder, this, &RemoteGraphicsContextGL::depthFunc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DepthMask::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DepthMask>(connection, decoder, this, &RemoteGraphicsContextGL::depthMask);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DepthRange::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DepthRange>(connection, decoder, this, &RemoteGraphicsContextGL::depthRange);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DetachShader::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DetachShader>(connection, decoder, this, &RemoteGraphicsContextGL::detachShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Disable::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Disable>(connection, decoder, this, &RemoteGraphicsContextGL::disable);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DisableVertexAttribArray::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DisableVertexAttribArray>(connection, decoder, this, &RemoteGraphicsContextGL::disableVertexAttribArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawArrays::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawArrays>(connection, decoder, this, &RemoteGraphicsContextGL::drawArrays);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawElements::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawElements>(connection, decoder, this, &RemoteGraphicsContextGL::drawElements);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Enable::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Enable>(connection, decoder, this, &RemoteGraphicsContextGL::enable);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EnableVertexAttribArray::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EnableVertexAttribArray>(connection, decoder, this, &RemoteGraphicsContextGL::enableVertexAttribArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Finish::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Finish>(connection, decoder, this, &RemoteGraphicsContextGL::finish);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Flush::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Flush>(connection, decoder, this, &RemoteGraphicsContextGL::flush);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FramebufferRenderbuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FramebufferRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::framebufferRenderbuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FramebufferTexture2D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FramebufferTexture2D>(connection, decoder, this, &RemoteGraphicsContextGL::framebufferTexture2D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FrontFace::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FrontFace>(connection, decoder, this, &RemoteGraphicsContextGL::frontFace);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GenerateMipmap::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::GenerateMipmap>(connection, decoder, this, &RemoteGraphicsContextGL::generateMipmap);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Hint::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Hint>(connection, decoder, this, &RemoteGraphicsContextGL::hint);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::LineWidth::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::LineWidth>(connection, decoder, this, &RemoteGraphicsContextGL::lineWidth);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::LinkProgram::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::LinkProgram>(connection, decoder, this, &RemoteGraphicsContextGL::linkProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PixelStorei::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::PixelStorei>(connection, decoder, this, &RemoteGraphicsContextGL::pixelStorei);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PolygonOffset::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::PolygonOffset>(connection, decoder, this, &RemoteGraphicsContextGL::polygonOffset);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::RenderbufferStorage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::RenderbufferStorage>(connection, decoder, this, &RemoteGraphicsContextGL::renderbufferStorage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SampleCoverage::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SampleCoverage>(connection, decoder, this, &RemoteGraphicsContextGL::sampleCoverage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Scissor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Scissor>(connection, decoder, this, &RemoteGraphicsContextGL::scissor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ShaderSource::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ShaderSource>(connection, decoder, this, &RemoteGraphicsContextGL::shaderSource);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilFunc::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilFunc>(connection, decoder, this, &RemoteGraphicsContextGL::stencilFunc);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilFuncSeparate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilFuncSeparate>(connection, decoder, this, &RemoteGraphicsContextGL::stencilFuncSeparate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilMask::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilMask>(connection, decoder, this, &RemoteGraphicsContextGL::stencilMask);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilMaskSeparate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilMaskSeparate>(connection, decoder, this, &RemoteGraphicsContextGL::stencilMaskSeparate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilOp::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilOp>(connection, decoder, this, &RemoteGraphicsContextGL::stencilOp);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::StencilOpSeparate::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::StencilOpSeparate>(connection, decoder, this, &RemoteGraphicsContextGL::stencilOpSeparate);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexParameterf::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexParameterf>(connection, decoder, this, &RemoteGraphicsContextGL::texParameterf);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexParameteri::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::texParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1f>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1i::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1i>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1iv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1iv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1iv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2f>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2i::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2i>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2iv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2iv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2iv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3f>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3i::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3i>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3iv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3iv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3iv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4f>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4i::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4i>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4iv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4iv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4iv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix2fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix2fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix2fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix3fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix3fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix3fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix4fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix4fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix4fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UseProgram::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UseProgram>(connection, decoder, this, &RemoteGraphicsContextGL::useProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ValidateProgram::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ValidateProgram>(connection, decoder, this, &RemoteGraphicsContextGL::validateProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib1f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib1f>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib1f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib1fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib1fv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib1fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib2f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib2f>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib2f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib2fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib2fv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib2fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib3f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib3f>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib3f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib3fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib3fv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib3fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib4f::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib4f>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib4f);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttrib4fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttrib4fv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttrib4fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribPointer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribPointer>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribPointer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Viewport::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Viewport>(connection, decoder, this, &RemoteGraphicsContextGL::viewport);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BufferData0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BufferData0>(connection, decoder, this, &RemoteGraphicsContextGL::bufferData0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BufferData1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BufferData1>(connection, decoder, this, &RemoteGraphicsContextGL::bufferData1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BufferSubData::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BufferSubData>(connection, decoder, this, &RemoteGraphicsContextGL::bufferSubData);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ReadPixelsBufferObject::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ReadPixelsBufferObject>(connection, decoder, this, &RemoteGraphicsContextGL::readPixelsBufferObject);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexImage2D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexImage2D0>(connection, decoder, this, &RemoteGraphicsContextGL::texImage2D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexImage2D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexImage2D1>(connection, decoder, this, &RemoteGraphicsContextGL::texImage2D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexSubImage2D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexSubImage2D0>(connection, decoder, this, &RemoteGraphicsContextGL::texSubImage2D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexSubImage2D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexSubImage2D1>(connection, decoder, this, &RemoteGraphicsContextGL::texSubImage2D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexImage2D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexImage2D0>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexImage2D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexImage2D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexImage2D1>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexImage2D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D0>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexSubImage2D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D1>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexSubImage2D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawArraysInstanced::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawArraysInstanced>(connection, decoder, this, &RemoteGraphicsContextGL::drawArraysInstanced);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawElementsInstanced::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawElementsInstanced>(connection, decoder, this, &RemoteGraphicsContextGL::drawElementsInstanced);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribDivisor::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribDivisor>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribDivisor);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateVertexArray::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateVertexArray>(connection, decoder, this, &RemoteGraphicsContextGL::createVertexArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteVertexArray::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteVertexArray>(connection, decoder, this, &RemoteGraphicsContextGL::deleteVertexArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindVertexArray::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindVertexArray>(connection, decoder, this, &RemoteGraphicsContextGL::bindVertexArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CopyBufferSubData::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CopyBufferSubData>(connection, decoder, this, &RemoteGraphicsContextGL::copyBufferSubData);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlitFramebuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlitFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::blitFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FramebufferTextureLayer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FramebufferTextureLayer>(connection, decoder, this, &RemoteGraphicsContextGL::framebufferTextureLayer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ReadBuffer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ReadBuffer>(connection, decoder, this, &RemoteGraphicsContextGL::readBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisample::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisample>(connection, decoder, this, &RemoteGraphicsContextGL::renderbufferStorageMultisample);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexStorage2D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexStorage2D>(connection, decoder, this, &RemoteGraphicsContextGL::texStorage2D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexStorage3D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexStorage3D>(connection, decoder, this, &RemoteGraphicsContextGL::texStorage3D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexImage3D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexImage3D0>(connection, decoder, this, &RemoteGraphicsContextGL::texImage3D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexImage3D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexImage3D1>(connection, decoder, this, &RemoteGraphicsContextGL::texImage3D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexSubImage3D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexSubImage3D0>(connection, decoder, this, &RemoteGraphicsContextGL::texSubImage3D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TexSubImage3D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TexSubImage3D1>(connection, decoder, this, &RemoteGraphicsContextGL::texSubImage3D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CopyTexSubImage3D::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CopyTexSubImage3D>(connection, decoder, this, &RemoteGraphicsContextGL::copyTexSubImage3D);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexImage3D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexImage3D0>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexImage3D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexImage3D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexImage3D1>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexImage3D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D0::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D0>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexSubImage3D0);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D1::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D1>(connection, decoder, this, &RemoteGraphicsContextGL::compressedTexSubImage3D1);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1ui::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1ui>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1ui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2ui::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2ui>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2ui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3ui::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3ui>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3ui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4ui::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4ui>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4ui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform1uiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform1uiv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform1uiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform2uiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform2uiv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform2uiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform3uiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform3uiv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform3uiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::Uniform4uiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::Uniform4uiv>(connection, decoder, this, &RemoteGraphicsContextGL::uniform4uiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix2x3fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix2x3fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix2x3fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix3x2fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix3x2fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix3x2fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix2x4fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix2x4fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix2x4fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix4x2fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix4x2fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix4x2fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix3x4fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix3x4fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix3x4fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformMatrix4x3fv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformMatrix4x3fv>(connection, decoder, this, &RemoteGraphicsContextGL::uniformMatrix4x3fv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribI4i::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribI4i>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribI4i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribI4iv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribI4iv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribI4iv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribI4ui::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribI4ui>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribI4ui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribI4uiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribI4uiv>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribI4uiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::VertexAttribIPointer::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::VertexAttribIPointer>(connection, decoder, this, &RemoteGraphicsContextGL::vertexAttribIPointer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawRangeElements::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawRangeElements>(connection, decoder, this, &RemoteGraphicsContextGL::drawRangeElements);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearBufferiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearBufferiv>(connection, decoder, this, &RemoteGraphicsContextGL::clearBufferiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearBufferuiv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearBufferuiv>(connection, decoder, this, &RemoteGraphicsContextGL::clearBufferuiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearBufferfv::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearBufferfv>(connection, decoder, this, &RemoteGraphicsContextGL::clearBufferfv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClearBufferfi::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClearBufferfi>(connection, decoder, this, &RemoteGraphicsContextGL::clearBufferfi);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateQuery::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateQuery>(connection, decoder, this, &RemoteGraphicsContextGL::createQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteQuery::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteQuery>(connection, decoder, this, &RemoteGraphicsContextGL::deleteQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BeginQuery::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BeginQuery>(connection, decoder, this, &RemoteGraphicsContextGL::beginQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EndQuery::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EndQuery>(connection, decoder, this, &RemoteGraphicsContextGL::endQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateSampler::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateSampler>(connection, decoder, this, &RemoteGraphicsContextGL::createSampler);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteSampler::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteSampler>(connection, decoder, this, &RemoteGraphicsContextGL::deleteSampler);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindSampler::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindSampler>(connection, decoder, this, &RemoteGraphicsContextGL::bindSampler);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SamplerParameteri::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SamplerParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::samplerParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SamplerParameterf::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::SamplerParameterf>(connection, decoder, this, &RemoteGraphicsContextGL::samplerParameterf);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteSync::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteSync>(connection, decoder, this, &RemoteGraphicsContextGL::deleteSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::WaitSync::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::WaitSync>(connection, decoder, this, &RemoteGraphicsContextGL::waitSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::createTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::deleteTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::bindTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BeginTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BeginTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::beginTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EndTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EndTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::endTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::TransformFeedbackVaryings::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::TransformFeedbackVaryings>(connection, decoder, this, &RemoteGraphicsContextGL::transformFeedbackVaryings);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PauseTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::PauseTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::pauseTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ResumeTransformFeedback::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ResumeTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::resumeTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindBufferBase::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindBufferBase>(connection, decoder, this, &RemoteGraphicsContextGL::bindBufferBase);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindBufferRange::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindBufferRange>(connection, decoder, this, &RemoteGraphicsContextGL::bindBufferRange);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::UniformBlockBinding::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::UniformBlockBinding>(connection, decoder, this, &RemoteGraphicsContextGL::uniformBlockBinding);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateQueryEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateQueryEXT>(connection, decoder, this, &RemoteGraphicsContextGL::createQueryEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteQueryEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteQueryEXT>(connection, decoder, this, &RemoteGraphicsContextGL::deleteQueryEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BeginQueryEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BeginQueryEXT>(connection, decoder, this, &RemoteGraphicsContextGL::beginQueryEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EndQueryEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EndQueryEXT>(connection, decoder, this, &RemoteGraphicsContextGL::endQueryEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::QueryCounterEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::QueryCounterEXT>(connection, decoder, this, &RemoteGraphicsContextGL::queryCounterEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EnableiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EnableiOES>(connection, decoder, this, &RemoteGraphicsContextGL::enableiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DisableiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DisableiOES>(connection, decoder, this, &RemoteGraphicsContextGL::disableiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendEquationiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendEquationiOES>(connection, decoder, this, &RemoteGraphicsContextGL::blendEquationiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendEquationSeparateiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendEquationSeparateiOES>(connection, decoder, this, &RemoteGraphicsContextGL::blendEquationSeparateiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendFunciOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendFunciOES>(connection, decoder, this, &RemoteGraphicsContextGL::blendFunciOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BlendFuncSeparateiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BlendFuncSeparateiOES>(connection, decoder, this, &RemoteGraphicsContextGL::blendFuncSeparateiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ColorMaskiOES::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ColorMaskiOES>(connection, decoder, this, &RemoteGraphicsContextGL::colorMaskiOES);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawArraysInstancedBaseInstanceANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawArraysInstancedBaseInstanceANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::drawArraysInstancedBaseInstanceANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DrawElementsInstancedBaseVertexBaseInstanceANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DrawElementsInstancedBaseVertexBaseInstanceANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::drawElementsInstancedBaseVertexBaseInstanceANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClipControlEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ClipControlEXT>(connection, decoder, this, &RemoteGraphicsContextGL::clipControlEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ProvokingVertexANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::ProvokingVertexANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::provokingVertexANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PolygonModeANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::PolygonModeANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::polygonModeANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PolygonOffsetClampEXT::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::PolygonOffsetClampEXT>(connection, decoder, this, &RemoteGraphicsContextGL::polygonOffsetClampEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisampleANGLE::name()) {
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisampleANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::renderbufferStorageMultisampleANGLE);
        return;
    }
#if ENABLE(WEBXR)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateExternalImage::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateExternalImage>(connection, decoder, this, &RemoteGraphicsContextGL::createExternalImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteExternalImage::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteExternalImage>(connection, decoder, this, &RemoteGraphicsContextGL::deleteExternalImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::BindExternalImage::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::BindExternalImage>(connection, decoder, this, &RemoteGraphicsContextGL::bindExternalImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CreateExternalSync::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::CreateExternalSync>(connection, decoder, this, &RemoteGraphicsContextGL::createExternalSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DeleteExternalSync::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DeleteExternalSync>(connection, decoder, this, &RemoteGraphicsContextGL::deleteExternalSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EnableFoveation::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::EnableFoveation>(connection, decoder, this, &RemoteGraphicsContextGL::enableFoveation);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::DisableFoveation::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::DisableFoveation>(connection, decoder, this, &RemoteGraphicsContextGL::disableFoveation);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FramebufferResolveRenderbuffer::name()) {
        if (!(sharedPreferences && sharedPreferences->webXREnabled)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteGraphicsContextGL::FramebufferResolveRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::framebufferResolveRenderbuffer);
        return;
    }
#endif
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PrepareForDisplay::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::PrepareForDisplay>(connection, decoder, this, &RemoteGraphicsContextGL::prepareForDisplay);
        return;
    }
#endif
#if USE(GRAPHICS_LAYER_WC)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PrepareForDisplay::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::PrepareForDisplay>(connection, decoder, this, &RemoteGraphicsContextGL::prepareForDisplay);
        return;
    }
#endif
#if USE(GBM)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PrepareForDisplay::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::PrepareForDisplay>(connection, decoder, this, &RemoteGraphicsContextGL::prepareForDisplay);
        return;
    }
#endif
#if !PLATFORM(COCOA) && !USE(GRAPHICS_LAYER_WC) && !USE(GBM)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::PrepareForDisplay::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::PrepareForDisplay>(connection, decoder, this, &RemoteGraphicsContextGL::prepareForDisplay);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetErrors::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetErrors>(connection, decoder, this, &RemoteGraphicsContextGL::getErrors);
        return;
    }
#if ENABLE(MEDIA_STREAM) || ENABLE(WEB_CODECS)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::SurfaceBufferToVideoFrame::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::SurfaceBufferToVideoFrame>(connection, decoder, this, &RemoteGraphicsContextGL::surfaceBufferToVideoFrame);
        return;
    }
#endif
#if ENABLE(VIDEO) && PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CopyTextureFromVideoFrame::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::CopyTextureFromVideoFrame>(connection, decoder, this, &RemoteGraphicsContextGL::copyTextureFromVideoFrame);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetBufferSubDataInline::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetBufferSubDataInline>(connection, decoder, this, &RemoteGraphicsContextGL::getBufferSubDataInline);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetBufferSubDataSharedMemory::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetBufferSubDataSharedMemory>(connection, decoder, this, &RemoteGraphicsContextGL::getBufferSubDataSharedMemory);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ReadPixelsInline::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::ReadPixelsInline>(connection, decoder, this, &RemoteGraphicsContextGL::readPixelsInline);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ReadPixelsSharedMemory::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::ReadPixelsSharedMemory>(connection, decoder, this, &RemoteGraphicsContextGL::readPixelsSharedMemory);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::CheckFramebufferStatus::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::CheckFramebufferStatus>(connection, decoder, this, &RemoteGraphicsContextGL::checkFramebufferStatus);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ActiveAttribs::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::ActiveAttribs>(connection, decoder, this, &RemoteGraphicsContextGL::activeAttribs);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ActiveUniforms::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::ActiveUniforms>(connection, decoder, this, &RemoteGraphicsContextGL::activeUniforms);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetBufferParameteri::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetBufferParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::getBufferParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetString::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetString>(connection, decoder, this, &RemoteGraphicsContextGL::getString);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetFloatv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetFloatv>(connection, decoder, this, &RemoteGraphicsContextGL::getFloatv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetIntegerv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetIntegerv>(connection, decoder, this, &RemoteGraphicsContextGL::getIntegerv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetIntegeri_v::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetIntegeri_v>(connection, decoder, this, &RemoteGraphicsContextGL::getIntegeri_v);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetInteger64::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetInteger64>(connection, decoder, this, &RemoteGraphicsContextGL::getInteger64);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetInteger64i::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetInteger64i>(connection, decoder, this, &RemoteGraphicsContextGL::getInteger64i);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetProgrami::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetProgrami>(connection, decoder, this, &RemoteGraphicsContextGL::getProgrami);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetBooleanv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetBooleanv>(connection, decoder, this, &RemoteGraphicsContextGL::getBooleanv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetFramebufferAttachmentParameteri::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetFramebufferAttachmentParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::getFramebufferAttachmentParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetProgramInfoLog::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetProgramInfoLog>(connection, decoder, this, &RemoteGraphicsContextGL::getProgramInfoLog);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetRenderbufferParameteri::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetRenderbufferParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::getRenderbufferParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetShaderi::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetShaderi>(connection, decoder, this, &RemoteGraphicsContextGL::getShaderi);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetShaderInfoLog::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetShaderInfoLog>(connection, decoder, this, &RemoteGraphicsContextGL::getShaderInfoLog);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetShaderPrecisionFormat::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetShaderPrecisionFormat>(connection, decoder, this, &RemoteGraphicsContextGL::getShaderPrecisionFormat);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetTexParameterf::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetTexParameterf>(connection, decoder, this, &RemoteGraphicsContextGL::getTexParameterf);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetTexParameteri::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetTexParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::getTexParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetUniformfv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetUniformfv>(connection, decoder, this, &RemoteGraphicsContextGL::getUniformfv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetUniformiv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetUniformiv>(connection, decoder, this, &RemoteGraphicsContextGL::getUniformiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetUniformuiv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetUniformuiv>(connection, decoder, this, &RemoteGraphicsContextGL::getUniformuiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetVertexAttribOffset::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetVertexAttribOffset>(connection, decoder, this, &RemoteGraphicsContextGL::getVertexAttribOffset);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsBuffer::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsBuffer>(connection, decoder, this, &RemoteGraphicsContextGL::isBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsEnabled::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsEnabled>(connection, decoder, this, &RemoteGraphicsContextGL::isEnabled);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsFramebuffer::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsFramebuffer>(connection, decoder, this, &RemoteGraphicsContextGL::isFramebuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsProgram::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsProgram>(connection, decoder, this, &RemoteGraphicsContextGL::isProgram);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsRenderbuffer::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsRenderbuffer>(connection, decoder, this, &RemoteGraphicsContextGL::isRenderbuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsShader::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsShader>(connection, decoder, this, &RemoteGraphicsContextGL::isShader);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsTexture::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsTexture>(connection, decoder, this, &RemoteGraphicsContextGL::isTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsVertexArray::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsVertexArray>(connection, decoder, this, &RemoteGraphicsContextGL::isVertexArray);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetFragDataLocation::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetFragDataLocation>(connection, decoder, this, &RemoteGraphicsContextGL::getFragDataLocation);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsQuery::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsQuery>(connection, decoder, this, &RemoteGraphicsContextGL::isQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetQuery::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetQuery>(connection, decoder, this, &RemoteGraphicsContextGL::getQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetQueryObjectui::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetQueryObjectui>(connection, decoder, this, &RemoteGraphicsContextGL::getQueryObjectui);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsSampler::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsSampler>(connection, decoder, this, &RemoteGraphicsContextGL::isSampler);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetSamplerParameterf::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetSamplerParameterf>(connection, decoder, this, &RemoteGraphicsContextGL::getSamplerParameterf);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetSamplerParameteri::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetSamplerParameteri>(connection, decoder, this, &RemoteGraphicsContextGL::getSamplerParameteri);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::FenceSync::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::FenceSync>(connection, decoder, this, &RemoteGraphicsContextGL::fenceSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsSync::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsSync>(connection, decoder, this, &RemoteGraphicsContextGL::isSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::ClientWaitSync::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::ClientWaitSync>(connection, decoder, this, &RemoteGraphicsContextGL::clientWaitSync);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetSynci::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetSynci>(connection, decoder, this, &RemoteGraphicsContextGL::getSynci);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsTransformFeedback::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsTransformFeedback>(connection, decoder, this, &RemoteGraphicsContextGL::isTransformFeedback);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetTransformFeedbackVarying::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetTransformFeedbackVarying>(connection, decoder, this, &RemoteGraphicsContextGL::getTransformFeedbackVarying);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetUniformBlockIndex::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetUniformBlockIndex>(connection, decoder, this, &RemoteGraphicsContextGL::getUniformBlockIndex);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetActiveUniformBlockName::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockName>(connection, decoder, this, &RemoteGraphicsContextGL::getActiveUniformBlockName);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetActiveUniformBlockiv::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockiv>(connection, decoder, this, &RemoteGraphicsContextGL::getActiveUniformBlockiv);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetTranslatedShaderSourceANGLE::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetTranslatedShaderSourceANGLE>(connection, decoder, this, &RemoteGraphicsContextGL::getTranslatedShaderSourceANGLE);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::IsQueryEXT::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::IsQueryEXT>(connection, decoder, this, &RemoteGraphicsContextGL::isQueryEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetQueryiEXT::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetQueryiEXT>(connection, decoder, this, &RemoteGraphicsContextGL::getQueryiEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetQueryObjectiEXT::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetQueryObjectiEXT>(connection, decoder, this, &RemoteGraphicsContextGL::getQueryObjectiEXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetQueryObjectui64EXT::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetQueryObjectui64EXT>(connection, decoder, this, &RemoteGraphicsContextGL::getQueryObjectui64EXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetInteger64EXT::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetInteger64EXT>(connection, decoder, this, &RemoteGraphicsContextGL::getInteger64EXT);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::GetInternalformativ::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::GetInternalformativ>(connection, decoder, this, &RemoteGraphicsContextGL::getInternalformativ);
        return;
    }
#if ENABLE(WEBXR)
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::EnableRequiredWebXRExtensions::name() && sharedPreferences && sharedPreferences->webXREnabled) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::EnableRequiredWebXRExtensions>(connection, decoder, this, &RemoteGraphicsContextGL::enableRequiredWebXRExtensions);
        return;
    }
    if (decoder.messageName() == Messages::RemoteGraphicsContextGL::AddFoveation::name() && sharedPreferences && sharedPreferences->webXREnabled) {
        IPC::handleMessageSynchronous<Messages::RemoteGraphicsContextGL::AddFoveation>(connection, decoder, this, &RemoteGraphicsContextGL::addFoveation);
        return;
    }
#endif
    RELEASE_LOG_ERROR(IPC, "Unhandled stream message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Reshape>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Reshape::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::ReplyArguments>(globalObject, decoder);
}
#endif
#if USE(GRAPHICS_LAYER_WC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::ReplyArguments>(globalObject, decoder);
}
#endif
#if USE(GBM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::ReplyArguments>(globalObject, decoder);
}
#endif
#if !PLATFORM(COCOA) && !USE(GRAPHICS_LAYER_WC) && !USE(GBM)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_PrepareForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PrepareForDisplay::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EnsureExtensionEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnsureExtensionEnabled::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetErrors>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetErrors::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetErrors>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetErrors::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_copyNativeImageYFlipped>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::copyNativeImageYFlipped::Arguments>(globalObject, decoder);
}
#if ENABLE(MEDIA_STREAM) || ENABLE(WEB_CODECS)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SurfaceBufferToVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SurfaceBufferToVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_SurfaceBufferToVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SurfaceBufferToVideoFrame::ReplyArguments>(globalObject, decoder);
}
#endif
#if ENABLE(VIDEO) && PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CopyTextureFromVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyTextureFromVideoFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_CopyTextureFromVideoFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyTextureFromVideoFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SetSharedVideoFrameSemaphore>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SetSharedVideoFrameSemaphore::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SetSharedVideoFrameMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SetSharedVideoFrameMemory::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SimulateEventForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SimulateEventForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetBufferSubDataInline>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferSubDataInline::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetBufferSubDataInline>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferSubDataInline::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetBufferSubDataSharedMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferSubDataSharedMemory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetBufferSubDataSharedMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferSubDataSharedMemory::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ReadPixelsInline>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadPixelsInline::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_ReadPixelsInline>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadPixelsInline::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ReadPixelsSharedMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadPixelsSharedMemory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_ReadPixelsSharedMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadPixelsSharedMemory::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawArraysANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawArraysANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawArraysInstancedANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawElementsANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawElementsANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawElementsInstancedANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawArraysInstancedBaseInstanceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawArraysInstancedBaseInstanceANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::MultiDrawElementsInstancedBaseVertexBaseInstanceANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawBuffers>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawBuffers::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawBuffersEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawBuffersEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_InvalidateFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::InvalidateFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_InvalidateSubFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::InvalidateSubFramebuffer::Arguments>(globalObject, decoder);
}
#if ENABLE(WEBXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FramebufferDiscard>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FramebufferDiscard::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SetDrawingBufferColorSpace>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SetDrawingBufferColorSpace::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ActiveTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ActiveTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_AttachShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::AttachShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindAttribLocation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindAttribLocation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindRenderbuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendEquation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendEquation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendEquationSeparate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendEquationSeparate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendFunc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendFunc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendFuncSeparate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendFuncSeparate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CheckFramebufferStatus>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CheckFramebufferStatus::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_CheckFramebufferStatus>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CheckFramebufferStatus::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Clear>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Clear::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearColor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearColor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearDepth>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearDepth::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearStencil>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearStencil::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ColorMask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ColorMask::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompileShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompileShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CopyTexImage2D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyTexImage2D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CopyTexSubImage2D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyTexSubImage2D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateRenderbuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CullFace>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CullFace::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteRenderbuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DepthFunc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DepthFunc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DepthMask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DepthMask::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DepthRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DepthRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DetachShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DetachShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Disable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Disable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DisableVertexAttribArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DisableVertexAttribArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawArrays>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawArrays::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Enable>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Enable::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EnableVertexAttribArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnableVertexAttribArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Finish>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Finish::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Flush>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Flush::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FramebufferRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FramebufferRenderbuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FramebufferTexture2D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FramebufferTexture2D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FrontFace>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FrontFace::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GenerateMipmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GenerateMipmap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ActiveAttribs>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ActiveAttribs::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_ActiveAttribs>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ActiveAttribs::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ActiveUniforms>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ActiveUniforms::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_ActiveUniforms>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ActiveUniforms::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetBufferParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetBufferParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBufferParameteri::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetString::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetString>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetString::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetFloatv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFloatv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetFloatv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFloatv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetIntegerv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetIntegerv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetIntegerv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetIntegerv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetIntegeri_v>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetIntegeri_v::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetIntegeri_v>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetIntegeri_v::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetInteger64>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetInteger64>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetInteger64i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetInteger64i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64i::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetProgrami>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetProgrami::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetProgrami>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetProgrami::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetBooleanv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBooleanv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetBooleanv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetBooleanv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetFramebufferAttachmentParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFramebufferAttachmentParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetFramebufferAttachmentParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFramebufferAttachmentParameteri::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetProgramInfoLog>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetProgramInfoLog::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetProgramInfoLog>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetProgramInfoLog::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetRenderbufferParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetRenderbufferParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetRenderbufferParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetRenderbufferParameteri::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetShaderi>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderi::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetShaderi>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderi::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetShaderInfoLog>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderInfoLog::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetShaderInfoLog>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderInfoLog::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetShaderPrecisionFormat>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderPrecisionFormat::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetShaderPrecisionFormat>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetShaderPrecisionFormat::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetTexParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTexParameterf::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetTexParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTexParameterf::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetTexParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTexParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetTexParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTexParameteri::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetUniformfv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformfv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetUniformfv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformfv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetUniformiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetUniformiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformiv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetUniformuiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformuiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetUniformuiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformuiv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetVertexAttribOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetVertexAttribOffset::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetVertexAttribOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetVertexAttribOffset::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Hint>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Hint::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsBuffer::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsEnabled::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsEnabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsEnabled::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsFramebuffer::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsProgram::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsRenderbuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsRenderbuffer::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsShader::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsShader>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsShader::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsTexture::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_LineWidth>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::LineWidth::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_LinkProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::LinkProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PixelStorei>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PixelStorei::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PolygonOffset>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PolygonOffset::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_RenderbufferStorage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::RenderbufferStorage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SampleCoverage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SampleCoverage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Scissor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Scissor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ShaderSource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ShaderSource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilFunc>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilFunc::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilFuncSeparate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilFuncSeparate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilMask>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilMask::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilMaskSeparate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilMaskSeparate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilOp>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilOp::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_StencilOpSeparate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::StencilOpSeparate::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexParameterf::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1iv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1iv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2iv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2iv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3iv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3iv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4iv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4iv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix2fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix2fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix3fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix3fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix4fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix4fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UseProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UseProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ValidateProgram>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ValidateProgram::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib1f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib1f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib1fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib1fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib2f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib2f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib2fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib2fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib3f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib3f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib3fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib3fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib4f>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib4f::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttrib4fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttrib4fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribPointer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribPointer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Viewport>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Viewport::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BufferData0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BufferData0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BufferData1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BufferData1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BufferSubData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BufferSubData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ReadPixelsBufferObject>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadPixelsBufferObject::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexImage2D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexImage2D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexImage2D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexImage2D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexSubImage2D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexSubImage2D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexSubImage2D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexSubImage2D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexImage2D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexImage2D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexImage2D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexImage2D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexSubImage2D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexSubImage2D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexSubImage2D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawArraysInstanced>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawArraysInstanced::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawElementsInstanced>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawElementsInstanced::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribDivisor>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribDivisor::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateVertexArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateVertexArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteVertexArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteVertexArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsVertexArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsVertexArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsVertexArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsVertexArray::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindVertexArray>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindVertexArray::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CopyBufferSubData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyBufferSubData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlitFramebuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlitFramebuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FramebufferTextureLayer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FramebufferTextureLayer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ReadBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ReadBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_RenderbufferStorageMultisample>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisample::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexStorage2D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexStorage2D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexStorage3D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexStorage3D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexImage3D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexImage3D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexImage3D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexImage3D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexSubImage3D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexSubImage3D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TexSubImage3D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TexSubImage3D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CopyTexSubImage3D>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CopyTexSubImage3D::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexImage3D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexImage3D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexImage3D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexImage3D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexSubImage3D0>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D0::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CompressedTexSubImage3D1>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CompressedTexSubImage3D1::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetFragDataLocation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFragDataLocation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetFragDataLocation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetFragDataLocation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1ui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1ui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2ui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2ui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3ui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3ui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4ui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4ui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform1uiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform1uiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform2uiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform2uiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform3uiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform3uiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_Uniform4uiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::Uniform4uiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix2x3fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix2x3fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix3x2fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix3x2fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix2x4fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix2x4fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix4x2fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix4x2fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix3x4fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix3x4fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformMatrix4x3fv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformMatrix4x3fv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribI4i>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribI4i::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribI4iv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribI4iv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribI4ui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribI4ui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribI4uiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribI4uiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_VertexAttribIPointer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::VertexAttribIPointer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawRangeElements>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawRangeElements::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearBufferiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearBufferiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearBufferuiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearBufferuiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearBufferfv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearBufferfv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClearBufferfi>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClearBufferfi::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsQuery::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BeginQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BeginQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EndQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EndQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQuery::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetQueryObjectui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectui::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetQueryObjectui>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectui::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateSampler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateSampler::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteSampler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteSampler::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsSampler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsSampler::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsSampler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsSampler::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindSampler>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindSampler::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SamplerParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SamplerParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_SamplerParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::SamplerParameterf::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetSamplerParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSamplerParameterf::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetSamplerParameterf>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSamplerParameterf::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetSamplerParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSamplerParameteri::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetSamplerParameteri>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSamplerParameteri::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FenceSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FenceSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_FenceSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FenceSync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsSync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClientWaitSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClientWaitSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_ClientWaitSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClientWaitSync::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_WaitSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::WaitSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetSynci>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSynci::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetSynci>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetSynci::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsTransformFeedback::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BeginTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BeginTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EndTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EndTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_TransformFeedbackVaryings>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::TransformFeedbackVaryings::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetTransformFeedbackVarying>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTransformFeedbackVarying::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetTransformFeedbackVarying>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTransformFeedbackVarying::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PauseTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PauseTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ResumeTransformFeedback>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ResumeTransformFeedback::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindBufferBase>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindBufferBase::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindBufferRange>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindBufferRange::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetUniformBlockIndex>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformBlockIndex::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetUniformBlockIndex>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetUniformBlockIndex::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetActiveUniformBlockName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockName::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetActiveUniformBlockName>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockName::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_UniformBlockBinding>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::UniformBlockBinding::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetActiveUniformBlockiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockiv::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetActiveUniformBlockiv>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetActiveUniformBlockiv::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetTranslatedShaderSourceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTranslatedShaderSourceANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetTranslatedShaderSourceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetTranslatedShaderSourceANGLE::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateQueryEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteQueryEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_IsQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsQueryEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_IsQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::IsQueryEXT::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BeginQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BeginQueryEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EndQueryEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EndQueryEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_QueryCounterEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::QueryCounterEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetQueryiEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryiEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetQueryiEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryiEXT::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetQueryObjectiEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectiEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetQueryObjectiEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectiEXT::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetQueryObjectui64EXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectui64EXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetQueryObjectui64EXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetQueryObjectui64EXT::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetInteger64EXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64EXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetInteger64EXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInteger64EXT::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EnableiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnableiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DisableiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DisableiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendEquationiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendEquationiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendEquationSeparateiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendEquationSeparateiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendFunciOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendFunciOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BlendFuncSeparateiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BlendFuncSeparateiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ColorMaskiOES>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ColorMaskiOES::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawArraysInstancedBaseInstanceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawArraysInstancedBaseInstanceANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DrawElementsInstancedBaseVertexBaseInstanceANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DrawElementsInstancedBaseVertexBaseInstanceANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ClipControlEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ClipControlEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_ProvokingVertexANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::ProvokingVertexANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PolygonModeANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PolygonModeANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_PolygonOffsetClampEXT>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::PolygonOffsetClampEXT::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_RenderbufferStorageMultisampleANGLE>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::RenderbufferStorageMultisampleANGLE::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_GetInternalformativ>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInternalformativ::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_GetInternalformativ>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::GetInternalformativ::ReplyArguments>(globalObject, decoder);
}
#if ENABLE(WEBXR)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateExternalImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateExternalImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteExternalImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteExternalImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_BindExternalImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::BindExternalImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_CreateExternalSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::CreateExternalSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DeleteExternalSync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DeleteExternalSync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EnableRequiredWebXRExtensions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnableRequiredWebXRExtensions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_EnableRequiredWebXRExtensions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnableRequiredWebXRExtensions::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_AddFoveation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::AddFoveation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteGraphicsContextGL_AddFoveation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::AddFoveation::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_EnableFoveation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::EnableFoveation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_DisableFoveation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::DisableFoveation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteGraphicsContextGL_FramebufferResolveRenderbuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteGraphicsContextGL::FramebufferResolveRenderbuffer::Arguments>(globalObject, decoder);
}
#endif

}

#endif


#endif // ENABLE(GPU_PROCESS) && ENABLE(WEBGL)
