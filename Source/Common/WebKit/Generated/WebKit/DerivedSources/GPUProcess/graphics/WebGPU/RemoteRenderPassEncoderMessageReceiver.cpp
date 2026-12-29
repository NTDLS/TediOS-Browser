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
#include "RemoteRenderPassEncoder.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "RemoteRenderPassEncoderMessages.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include "WebGPUColor.h" // NOLINT
#include "WebGPUIdentifier.h" // NOLINT
#include <WebCore/WebGPUIndexFormat.h> // NOLINT
#include <WebCore/WebGPUIntegralTypes.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteRenderPassEncoder::didReceiveStreamMessage(IPC::StreamServerConnection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !sharedPreferences->webGPUEnabled) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver RemoteRenderPassEncoder", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::Destruct::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::Destruct>(connection, decoder, this, &RemoteRenderPassEncoder::destruct);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetPipeline::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetPipeline>(connection, decoder, this, &RemoteRenderPassEncoder::setPipeline);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetIndexBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetIndexBuffer>(connection, decoder, this, &RemoteRenderPassEncoder::setIndexBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetVertexBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetVertexBuffer>(connection, decoder, this, &RemoteRenderPassEncoder::setVertexBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::UnsetVertexBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::UnsetVertexBuffer>(connection, decoder, this, &RemoteRenderPassEncoder::unsetVertexBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::Draw::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::Draw>(connection, decoder, this, &RemoteRenderPassEncoder::draw);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::DrawIndexed::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::DrawIndexed>(connection, decoder, this, &RemoteRenderPassEncoder::drawIndexed);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::DrawIndirect::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::DrawIndirect>(connection, decoder, this, &RemoteRenderPassEncoder::drawIndirect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::DrawIndexedIndirect::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::DrawIndexedIndirect>(connection, decoder, this, &RemoteRenderPassEncoder::drawIndexedIndirect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetBindGroup::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetBindGroup>(connection, decoder, this, &RemoteRenderPassEncoder::setBindGroup);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::PushDebugGroup::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::PushDebugGroup>(connection, decoder, this, &RemoteRenderPassEncoder::pushDebugGroup);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::PopDebugGroup::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::PopDebugGroup>(connection, decoder, this, &RemoteRenderPassEncoder::popDebugGroup);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::InsertDebugMarker::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::InsertDebugMarker>(connection, decoder, this, &RemoteRenderPassEncoder::insertDebugMarker);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetViewport::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetViewport>(connection, decoder, this, &RemoteRenderPassEncoder::setViewport);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetScissorRect::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetScissorRect>(connection, decoder, this, &RemoteRenderPassEncoder::setScissorRect);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetBlendConstant::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetBlendConstant>(connection, decoder, this, &RemoteRenderPassEncoder::setBlendConstant);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetStencilReference::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetStencilReference>(connection, decoder, this, &RemoteRenderPassEncoder::setStencilReference);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::BeginOcclusionQuery::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::BeginOcclusionQuery>(connection, decoder, this, &RemoteRenderPassEncoder::beginOcclusionQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::EndOcclusionQuery::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::EndOcclusionQuery>(connection, decoder, this, &RemoteRenderPassEncoder::endOcclusionQuery);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::ExecuteBundles::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::ExecuteBundles>(connection, decoder, this, &RemoteRenderPassEncoder::executeBundles);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::End::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::End>(connection, decoder, this, &RemoteRenderPassEncoder::end);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderPassEncoder::SetLabel::name()) {
        IPC::handleMessage<Messages::RemoteRenderPassEncoder::SetLabel>(connection, decoder, this, &RemoteRenderPassEncoder::setLabel);
        return;
    }
    RELEASE_LOG_ERROR(IPC, "Unhandled stream message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_Destruct>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::Destruct::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetPipeline>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetPipeline::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetIndexBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetIndexBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetVertexBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetVertexBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_UnsetVertexBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::UnsetVertexBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_Draw>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::Draw::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_DrawIndexed>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::DrawIndexed::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_DrawIndirect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::DrawIndirect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_DrawIndexedIndirect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::DrawIndexedIndirect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetBindGroup>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetBindGroup::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_PushDebugGroup>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::PushDebugGroup::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_PopDebugGroup>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::PopDebugGroup::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_InsertDebugMarker>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::InsertDebugMarker::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetViewport>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetViewport::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetScissorRect>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetScissorRect::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetBlendConstant>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetBlendConstant::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetStencilReference>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetStencilReference::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_BeginOcclusionQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::BeginOcclusionQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_EndOcclusionQuery>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::EndOcclusionQuery::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_ExecuteBundles>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::ExecuteBundles::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_End>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::End::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderPassEncoder_SetLabel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderPassEncoder::SetLabel::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(GPU_PROCESS)
