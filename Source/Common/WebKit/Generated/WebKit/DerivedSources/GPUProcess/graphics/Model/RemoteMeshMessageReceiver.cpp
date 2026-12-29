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
#if ENABLE(GPU_PROCESS_MODEL)
#include "RemoteMesh.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "Float4x4.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "ModelTypes.h" // NOLINT
#include "RemoteMeshMessages.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include <WebCore/RenderingResourceIdentifier.h> // NOLINT
#include <wtf/MachSendRight.h> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteMesh::didReceiveStreamMessage(IPC::StreamServerConnection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (!sharedPreferences || !sharedPreferences->modelElementEnabled) {
        RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message receiver RemoteMesh", IPC::description(decoder.messageName()).characters());
        decoder.markInvalid();
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::SetLabel::name()) {
        IPC::handleMessage<Messages::RemoteMesh::SetLabel>(connection, decoder, this, &RemoteMesh::setLabel);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::Destruct::name()) {
        IPC::handleMessage<Messages::RemoteMesh::Destruct>(connection, decoder, this, &RemoteMesh::destruct);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::Update::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::Update>(connection, decoder, this, &RemoteMesh::update);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::Render::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::Render>(connection, decoder, this, &RemoteMesh::render);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::ProcessRemovals::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::ProcessRemovals>(connection, decoder, this, &RemoteMesh::processRemovals);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::UpdateTexture::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::UpdateTexture>(connection, decoder, this, &RemoteMesh::updateTexture);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::UpdateMaterial::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::UpdateMaterial>(connection, decoder, this, &RemoteMesh::updateMaterial);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::UpdateTransform::name()) {
        IPC::handleMessage<Messages::RemoteMesh::UpdateTransform>(connection, decoder, this, &RemoteMesh::updateTransform);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::SetFOV::name()) {
        IPC::handleMessage<Messages::RemoteMesh::SetFOV>(connection, decoder, this, &RemoteMesh::setFOV);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::Play::name()) {
        IPC::handleMessage<Messages::RemoteMesh::Play>(connection, decoder, this, &RemoteMesh::play);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::SetEnvironmentMap::name()) {
        IPC::handleMessage<Messages::RemoteMesh::SetEnvironmentMap>(connection, decoder, this, &RemoteMesh::setEnvironmentMap);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::UpdateContentsHeadroom::name()) {
        IPC::handleMessage<Messages::RemoteMesh::UpdateContentsHeadroom>(connection, decoder, this, &RemoteMesh::updateContentsHeadroom);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::UpdateRenderBuffers::name()) {
        IPC::handleMessageAsync<Messages::RemoteMesh::UpdateRenderBuffers>(connection, decoder, this, &RemoteMesh::updateRenderBuffers);
        return;
    }
    if (decoder.messageName() == Messages::RemoteMesh::PaintCurrentFrameToImageBuffer::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteMesh::PaintCurrentFrameToImageBuffer>(connection, decoder, this, &RemoteMesh::paintCurrentFrameToImageBuffer);
        return;
    }
    RELEASE_LOG_ERROR(IPC, "Unhandled stream message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_SetLabel>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::SetLabel::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_Destruct>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Destruct::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_Update>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Update::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_Update>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Update::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_Render>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Render::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_Render>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Render::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_ProcessRemovals>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::ProcessRemovals::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_ProcessRemovals>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::ProcessRemovals::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateTexture::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_UpdateTexture>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateTexture::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateMaterial>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateMaterial::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_UpdateMaterial>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateMaterial::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateTransform>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateTransform::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_SetFOV>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::SetFOV::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_Play>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::Play::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_SetEnvironmentMap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::SetEnvironmentMap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateContentsHeadroom>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateContentsHeadroom::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateRenderBuffers>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateRenderBuffers::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_UpdateRenderBuffers>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateRenderBuffers::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_PaintCurrentFrameToImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::PaintCurrentFrameToImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteMesh_PaintCurrentFrameToImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::PaintCurrentFrameToImageBuffer::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_RenderReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::RenderReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_ProcessRemovalsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::ProcessRemovalsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateTextureReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateTextureReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateMaterialReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateMaterialReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteMesh_UpdateRenderBuffersReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteMesh::UpdateRenderBuffersReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(GPU_PROCESS_MODEL)
