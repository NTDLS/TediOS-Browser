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
#include "WebFrame.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "FrameInfoData.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "JSHandleInfo.h" // NOLINT
#include "ProvisionalFrameCreationParameters.h" // NOLINT
#include "WebFrameMessages.h" // NOLINT
#include <JavaScriptCore/InspectorFrontendChannel.h> // NOLINT
#include <WebCore/FloatRect.h> // NOLINT
#include <WebCore/FocusControllerTypes.h> // NOLINT
#include <WebCore/FocusDirection.h> // NOLINT
#include <WebCore/FocusEventData.h> // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/NodeIdentifier.h> // NOLINT
#include <WebCore/ShareableBitmapHandle.h> // NOLINT
#include <WebCore/TextExtraction.h> // NOLINT
#include <WebCore/TextExtractionTypes.h> // NOLINT
#include <WebCore/TextIndicator.h> // NOLINT
#include <WebCore/WebKitJSHandle.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/HashSet.h> // NOLINT
#include <wtf/RefCounted.h> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void WebFrame::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::WebFrame::GetFrameInfo::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::GetFrameInfo>(connection, decoder, this, &WebFrame::getFrameInfo);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::CreateProvisionalFrame::name()) {
        IPC::handleMessage<Messages::WebFrame::CreateProvisionalFrame>(connection, decoder, this, &WebFrame::createProvisionalFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::DestroyProvisionalFrame::name()) {
        IPC::handleMessage<Messages::WebFrame::DestroyProvisionalFrame>(connection, decoder, this, &WebFrame::destroyProvisionalFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame>(connection, decoder, this, &WebFrame::findFocusableElementDescendingIntoRemoteFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::FindFocusableElementContinuingFromFrame::name()) {
        IPC::handleMessage<Messages::WebFrame::FindFocusableElementContinuingFromFrame>(connection, decoder, this, &WebFrame::findFocusableElementContinuingFromFrame);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::TakeSnapshotOfNode::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::TakeSnapshotOfNode>(connection, decoder, this, &WebFrame::takeSnapshotOfNode);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::ConnectInspector::name()) {
        IPC::handleMessage<Messages::WebFrame::ConnectInspector>(connection, decoder, this, &WebFrame::connectInspector);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::DisconnectInspector::name()) {
        IPC::handleMessage<Messages::WebFrame::DisconnectInspector>(connection, decoder, this, &WebFrame::disconnectInspector);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::SendMessageToInspectorTarget::name()) {
        IPC::handleMessage<Messages::WebFrame::SendMessageToInspectorTarget>(connection, decoder, this, &WebFrame::sendMessageToInspectorTarget);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::RequestTextExtraction::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::RequestTextExtraction>(connection, decoder, this, &WebFrame::requestTextExtraction);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::HandleTextExtractionInteraction::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::HandleTextExtractionInteraction>(connection, decoder, this, &WebFrame::handleTextExtractionInteraction);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::DescribeTextExtractionInteraction::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::DescribeTextExtractionInteraction>(connection, decoder, this, &WebFrame::describeTextExtractionInteraction);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::TakeSnapshotOfExtractedText::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::TakeSnapshotOfExtractedText>(connection, decoder, this, &WebFrame::takeSnapshotOfExtractedText);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::RequestJSHandleForExtractedText::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::RequestJSHandleForExtractedText>(connection, decoder, this, &WebFrame::requestJSHandleForExtractedText);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::RequestContainerJSHandleForExtractedText::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::RequestContainerJSHandleForExtractedText>(connection, decoder, this, &WebFrame::requestContainerJSHandleForExtractedText);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::RequestContainerJSHandleForSearchTexts::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::RequestContainerJSHandleForSearchTexts>(connection, decoder, this, &WebFrame::requestContainerJSHandleForSearchTexts);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::GetSelectorPathsForNode::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::GetSelectorPathsForNode>(connection, decoder, this, &WebFrame::getSelectorPathsForNode);
        return;
    }
    if (decoder.messageName() == Messages::WebFrame::GetNodeForSelectorPaths::name()) {
        IPC::handleMessageAsync<Messages::WebFrame::GetNodeForSelectorPaths>(connection, decoder, this, &WebFrame::getNodeForSelectorPaths);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

void WebFrame::sendCancelReply(IPC::Connection& connection, IPC::Decoder& decoder)
{
    ASSERT(decoder.messageReceiverName() == IPC::ReceiverName::WebFrame);
    switch (decoder.messageName()) {
    case IPC::MessageName::WebFrame_GetFrameInfo: {
        auto arguments = decoder.decode<typename Messages::WebFrame::GetFrameInfo::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::GetFrameInfo>(*replyID
            , IPC::AsyncReplyError<std::optional<WebKit::FrameInfoData>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_FindFocusableElementDescendingIntoRemoteFrame: {
        auto arguments = decoder.decode<typename Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame>(*replyID
            , IPC::AsyncReplyError<WebCore::FoundElementInRemoteFrame>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_TakeSnapshotOfNode: {
        auto arguments = decoder.decode<typename Messages::WebFrame::TakeSnapshotOfNode::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::TakeSnapshotOfNode>(*replyID
            , IPC::AsyncReplyError<std::optional<WebCore::ShareableBitmapHandle>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_RequestTextExtraction: {
        auto arguments = decoder.decode<typename Messages::WebFrame::RequestTextExtraction::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::RequestTextExtraction>(*replyID
            , IPC::AsyncReplyError<WebCore::TextExtraction::Result>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_HandleTextExtractionInteraction: {
        auto arguments = decoder.decode<typename Messages::WebFrame::HandleTextExtractionInteraction::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::HandleTextExtractionInteraction>(*replyID
            , IPC::AsyncReplyError<bool>::create()
            , IPC::AsyncReplyError<String>::create()
            , IPC::AsyncReplyError<WebCore::FloatRect>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_DescribeTextExtractionInteraction: {
        auto arguments = decoder.decode<typename Messages::WebFrame::DescribeTextExtractionInteraction::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::DescribeTextExtractionInteraction>(*replyID
            , IPC::AsyncReplyError<WebCore::TextExtraction::InteractionDescription>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_TakeSnapshotOfExtractedText: {
        auto arguments = decoder.decode<typename Messages::WebFrame::TakeSnapshotOfExtractedText::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::TakeSnapshotOfExtractedText>(*replyID
            , IPC::AsyncReplyError<RefPtr<WebCore::TextIndicator>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_RequestJSHandleForExtractedText: {
        auto arguments = decoder.decode<typename Messages::WebFrame::RequestJSHandleForExtractedText::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::RequestJSHandleForExtractedText>(*replyID
            , IPC::AsyncReplyError<std::optional<WebKit::JSHandleInfo>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_RequestContainerJSHandleForExtractedText: {
        auto arguments = decoder.decode<typename Messages::WebFrame::RequestContainerJSHandleForExtractedText::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::RequestContainerJSHandleForExtractedText>(*replyID
            , IPC::AsyncReplyError<std::optional<WebKit::JSHandleInfo>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_RequestContainerJSHandleForSearchTexts: {
        auto arguments = decoder.decode<typename Messages::WebFrame::RequestContainerJSHandleForSearchTexts::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::RequestContainerJSHandleForSearchTexts>(*replyID
            , IPC::AsyncReplyError<std::optional<WebKit::JSHandleInfo>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_GetSelectorPathsForNode: {
        auto arguments = decoder.decode<typename Messages::WebFrame::GetSelectorPathsForNode::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::GetSelectorPathsForNode>(*replyID
            , IPC::AsyncReplyError<Vector<HashSet<String>>>::create()
        );
        return;
    }
    case IPC::MessageName::WebFrame_GetNodeForSelectorPaths: {
        auto arguments = decoder.decode<typename Messages::WebFrame::GetNodeForSelectorPaths::Arguments>();
        if (!arguments) [[unlikely]]
            return;
        auto replyID = decoder.decode<IPC::AsyncReplyID>();
        if (!replyID) [[unlikely]]
            return;
        connection.sendAsyncReply<Messages::WebFrame::GetNodeForSelectorPaths>(*replyID
            , IPC::AsyncReplyError<std::optional<WebKit::JSHandleInfo>>::create()
        );
        return;
    }
    default:
        // No reply to send.
        return;
    }
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetFrameInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetFrameInfo::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_GetFrameInfo>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetFrameInfo::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_CreateProvisionalFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::CreateProvisionalFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_DestroyProvisionalFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::DestroyProvisionalFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_FindFocusableElementDescendingIntoRemoteFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_FindFocusableElementDescendingIntoRemoteFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_FindFocusableElementContinuingFromFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::FindFocusableElementContinuingFromFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_TakeSnapshotOfNode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfNode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_TakeSnapshotOfNode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfNode::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_ConnectInspector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::ConnectInspector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_DisconnectInspector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::DisconnectInspector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_SendMessageToInspectorTarget>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::SendMessageToInspectorTarget::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestTextExtraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestTextExtraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_RequestTextExtraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestTextExtraction::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_HandleTextExtractionInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::HandleTextExtractionInteraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_HandleTextExtractionInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::HandleTextExtractionInteraction::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_DescribeTextExtractionInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::DescribeTextExtractionInteraction::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_DescribeTextExtractionInteraction>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::DescribeTextExtractionInteraction::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_TakeSnapshotOfExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfExtractedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_TakeSnapshotOfExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfExtractedText::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestJSHandleForExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestJSHandleForExtractedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_RequestJSHandleForExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestJSHandleForExtractedText::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestContainerJSHandleForExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForExtractedText::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_RequestContainerJSHandleForExtractedText>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForExtractedText::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestContainerJSHandleForSearchTexts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForSearchTexts::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_RequestContainerJSHandleForSearchTexts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForSearchTexts::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetSelectorPathsForNode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetSelectorPathsForNode::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_GetSelectorPathsForNode>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetSelectorPathsForNode::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetNodeForSelectorPaths>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetNodeForSelectorPaths::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebFrame_GetNodeForSelectorPaths>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetNodeForSelectorPaths::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetFrameInfoReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetFrameInfoReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_FindFocusableElementDescendingIntoRemoteFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::FindFocusableElementDescendingIntoRemoteFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_TakeSnapshotOfNodeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfNodeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestTextExtractionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestTextExtractionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_HandleTextExtractionInteractionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::HandleTextExtractionInteractionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_DescribeTextExtractionInteractionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::DescribeTextExtractionInteractionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_TakeSnapshotOfExtractedTextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::TakeSnapshotOfExtractedTextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestJSHandleForExtractedTextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestJSHandleForExtractedTextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestContainerJSHandleForExtractedTextReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForExtractedTextReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_RequestContainerJSHandleForSearchTextsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::RequestContainerJSHandleForSearchTextsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetSelectorPathsForNodeReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetSelectorPathsForNodeReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebFrame_GetNodeForSelectorPathsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebFrame::GetNodeForSelectorPathsReply::Arguments>(globalObject, decoder);
}

}

#endif

