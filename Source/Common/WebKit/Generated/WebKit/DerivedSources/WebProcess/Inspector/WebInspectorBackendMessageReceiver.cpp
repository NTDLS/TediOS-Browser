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
#include "WebInspectorBackend.h"

#include "ArgumentCoders.h" // NOLINT
#include "ConnectionHandle.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "WebInspectorBackendMessages.h" // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/HTTPHeaderMap.h> // NOLINT
#include <WebCore/InspectorResourceUtilities.h> // NOLINT
#include <WebCore/ResourceLoaderIdentifier.h> // NOLINT
#include <utility> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void WebInspectorBackend::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::WebInspectorBackend::Show::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::Show>(connection, decoder, this, &WebInspectorBackend::show);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::Close::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::Close>(connection, decoder, this, &WebInspectorBackend::close);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SetAttached::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::SetAttached>(connection, decoder, this, &WebInspectorBackend::setAttached);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::ShowConsole::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::ShowConsole>(connection, decoder, this, &WebInspectorBackend::showConsole);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::ShowResources::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::ShowResources>(connection, decoder, this, &WebInspectorBackend::showResources);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::ShowMainResourceForFrame::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::ShowMainResourceForFrame>(connection, decoder, this, &WebInspectorBackend::showMainResourceForFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::StartPageProfiling::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::StartPageProfiling>(connection, decoder, this, &WebInspectorBackend::startPageProfiling);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::StopPageProfiling::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::StopPageProfiling>(connection, decoder, this, &WebInspectorBackend::stopPageProfiling);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::StartElementSelection::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::StartElementSelection>(connection, decoder, this, &WebInspectorBackend::startElementSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::StopElementSelection::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::StopElementSelection>(connection, decoder, this, &WebInspectorBackend::stopElementSelection);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SetFrontendConnection::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::SetFrontendConnection>(connection, decoder, this, &WebInspectorBackend::setFrontendConnection);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::EnableNetworkInstrumentation::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::EnableNetworkInstrumentation>(connection, decoder, this, &WebInspectorBackend::enableNetworkInstrumentation);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::DisableNetworkInstrumentation::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::DisableNetworkInstrumentation>(connection, decoder, this, &WebInspectorBackend::disableNetworkInstrumentation);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SetExtraHTTPHeaders::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::SetExtraHTTPHeaders>(connection, decoder, this, &WebInspectorBackend::setExtraHTTPHeaders);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SetResourceCachingDisabled::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::SetResourceCachingDisabled>(connection, decoder, this, &WebInspectorBackend::setResourceCachingDisabled);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::EnablePageInstrumentation::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::EnablePageInstrumentation>(connection, decoder, this, &WebInspectorBackend::enablePageInstrumentation);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::DisablePageInstrumentation::name()) {
        IPC::handleMessage<Messages::WebInspectorBackend::DisablePageInstrumentation>(connection, decoder, this, &WebInspectorBackend::disablePageInstrumentation);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::GetFrameResourceData::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::GetFrameResourceData>(connection, decoder, this, &WebInspectorBackend::getFrameResourceData);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::GetFrameResourceContent::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::GetFrameResourceContent>(connection, decoder, this, &WebInspectorBackend::getFrameResourceContent);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::GetResponseBody::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::GetResponseBody>(connection, decoder, this, &WebInspectorBackend::getResponseBody);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SearchInRequest::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::SearchInRequest>(connection, decoder, this, &WebInspectorBackend::searchInRequest);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SearchInFrameResource::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::SearchInFrameResource>(connection, decoder, this, &WebInspectorBackend::searchInFrameResource);
        return;
    }
    if (decoder.messageName() == Messages::WebInspectorBackend::SearchInFramesAndRequests::name()) {
        IPC::handleMessageAsync<Messages::WebInspectorBackend::SearchInFramesAndRequests>(connection, decoder, this, &WebInspectorBackend::searchInFramesAndRequests);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_Show>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::Show::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_Show>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::Show::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_Close>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::Close::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SetAttached>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SetAttached::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_ShowConsole>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::ShowConsole::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_ShowResources>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::ShowResources::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_ShowMainResourceForFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::ShowMainResourceForFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_StartPageProfiling>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::StartPageProfiling::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_StopPageProfiling>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::StopPageProfiling::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_StartElementSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::StartElementSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_StopElementSelection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::StopElementSelection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SetFrontendConnection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SetFrontendConnection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_EnableNetworkInstrumentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::EnableNetworkInstrumentation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_DisableNetworkInstrumentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::DisableNetworkInstrumentation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SetExtraHTTPHeaders>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SetExtraHTTPHeaders::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SetResourceCachingDisabled>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SetResourceCachingDisabled::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_EnablePageInstrumentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::EnablePageInstrumentation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_DisablePageInstrumentation>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::DisablePageInstrumentation::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetFrameResourceData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_GetFrameResourceData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceData::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetFrameResourceContent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceContent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_GetFrameResourceContent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceContent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetResponseBody>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetResponseBody::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_GetResponseBody>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetResponseBody::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInRequest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInRequest::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_SearchInRequest>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInRequest::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInFrameResource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFrameResource::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_SearchInFrameResource>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFrameResource::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInFramesAndRequests>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFramesAndRequests::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebInspectorBackend_SearchInFramesAndRequests>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFramesAndRequests::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_ShowReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::ShowReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetFrameResourceDataReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceDataReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetFrameResourceContentReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetFrameResourceContentReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_GetResponseBodyReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::GetResponseBodyReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInRequestReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInRequestReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInFrameResourceReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFrameResourceReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebInspectorBackend_SearchInFramesAndRequestsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebInspectorBackend::SearchInFramesAndRequestsReply::Arguments>(globalObject, decoder);
}

}

#endif

