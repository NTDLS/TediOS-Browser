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
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
#include "Shared/WebKit-Swift.h" // NOLINT
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
#include "WebBackForwardList.h"

#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "SessionState.h" // NOLINT
#include "WebBackForwardListCounts.h" // NOLINT
#include "WebBackForwardListMessages.h" // NOLINT
#include <WebCore/BackForwardFrameItemIdentifier.h> // NOLINT
#include <WebCore/BackForwardItemIdentifier.h> // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/ProcessQualified.h> // NOLINT
#include <wtf/ObjectIdentifier.h> // NOLINT
#include <wtf/Ref.h> // NOLINT
#include <wtf/RefCounted.h> // NOLINT
#include <wtf/Vector.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

#if ENABLE(BACK_FORWARD_LIST_SWIFT)
void WebBackForwardListMessageForwarder::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
void WebBackForwardList::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
{
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
    auto target = getMessageTarget();
    if (!target) {
        FATAL("Something is keeping a reference to the message forwarder");
        decoder.markInvalid();
        return;
    }
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardAddItem::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardAddItem>(connection, decoder, target.get(), &WebBackForwardList::backForwardAddItem);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardAddItem>(connection, decoder, this, &WebBackForwardList::backForwardAddItem);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardSetChildItem::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardSetChildItem>(connection, decoder, target.get(), &WebBackForwardList::backForwardSetChildItem);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardSetChildItem>(connection, decoder, this, &WebBackForwardList::backForwardSetChildItem);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardClearChildren::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardClearChildren>(connection, decoder, target.get(), &WebBackForwardList::backForwardClearChildren);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardClearChildren>(connection, decoder, this, &WebBackForwardList::backForwardClearChildren);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardUpdateItem::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardUpdateItem>(connection, decoder, target.get(), &WebBackForwardList::backForwardUpdateItem);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessage<Messages::WebBackForwardList::BackForwardUpdateItem>(connection, decoder, this, &WebBackForwardList::backForwardUpdateItem);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

#if ENABLE(BACK_FORWARD_LIST_SWIFT)
void WebBackForwardListMessageForwarder::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
void WebBackForwardList::didReceiveSyncMessage(IPC::Connection& connection, IPC::Decoder& decoder, UniqueRef<IPC::Encoder>& replyEncoder)
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
{
    ASSERT(!isInAuxiliaryProcess());
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
    auto target = getMessageTarget();
    if (!target) {
        FATAL("Something is keeping a reference to the message forwarder");
        decoder.markInvalid();
        return;
    }
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardGoToItem::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardGoToItem>(connection, decoder, replyEncoder, target.get(), &WebBackForwardList::backForwardGoToItem);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardGoToItem>(connection, decoder, replyEncoder, this, &WebBackForwardList::backForwardGoToItem);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardAllItems::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardAllItems>(connection, decoder, replyEncoder, target.get(), &WebBackForwardList::backForwardAllItems);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardAllItems>(connection, decoder, replyEncoder, this, &WebBackForwardList::backForwardAllItems);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardItemAtIndexForWebContent::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardItemAtIndexForWebContent>(connection, decoder, replyEncoder, target.get(), &WebBackForwardList::backForwardItemAtIndexForWebContent);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardItemAtIndexForWebContent>(connection, decoder, replyEncoder, this, &WebBackForwardList::backForwardItemAtIndexForWebContent);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardListContainsItem::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardListContainsItem>(connection, decoder, replyEncoder, target.get(), &WebBackForwardList::backForwardListContainsItem);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardListContainsItem>(connection, decoder, replyEncoder, this, &WebBackForwardList::backForwardListContainsItem);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    if (decoder.messageName() == Messages::WebBackForwardList::BackForwardListCounts::name()) {
#if ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardListCounts>(connection, decoder, replyEncoder, target.get(), &WebBackForwardList::backForwardListCounts);
#else // ENABLE(BACK_FORWARD_LIST_SWIFT)
        IPC::handleMessageSynchronous<Messages::WebBackForwardList::BackForwardListCounts>(connection, decoder, replyEncoder, this, &WebBackForwardList::backForwardListCounts);
#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)
        return;
    }
    UNUSED_PARAM(connection);
    UNUSED_PARAM(replyEncoder);
    RELEASE_LOG_ERROR(IPC, "Unhandled synchronous message %s to %" PRIu64, description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}
#if ENABLE(BACK_FORWARD_LIST_SWIFT)

static std::unique_ptr<WebBackForwardListWeakRef> makeWebBackForwardListWeakRefUniquePtr(WebBackForwardListWeakRef* _Nonnull handler)
{
    auto newRef = _impl::_impl_WebBackForwardListWeakRef::makeRetained(handler);
    return WTF::makeUniqueWithoutFastMallocCheck<WebBackForwardListWeakRef>(newRef);
}

WebBackForwardListMessageForwarder::WebBackForwardListMessageForwarder(WebBackForwardListWeakRef* _Nonnull target)
    : m_handler(makeWebBackForwardListWeakRefUniquePtr(target))
{
}

std::unique_ptr<WebBackForwardList> WebBackForwardListMessageForwarder::getMessageTarget()
{
    auto target = m_handler->getMessageTarget();
    if (target)
        return WTF::makeUniqueWithoutFastMallocCheck<WebBackForwardList>(target.get());
    return nullptr;
}

WebBackForwardListMessageForwarder::~WebBackForwardListMessageForwarder()
{
}

#endif // ENABLE(BACK_FORWARD_LIST_SWIFT)

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardAddItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardAddItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardSetChildItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardSetChildItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardClearChildren>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardClearChildren::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardUpdateItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardUpdateItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardGoToItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardGoToItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebBackForwardList_BackForwardGoToItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardGoToItem::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardAllItems>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardAllItems::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebBackForwardList_BackForwardAllItems>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardAllItems::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardItemAtIndexForWebContent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardItemAtIndexForWebContent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebBackForwardList_BackForwardItemAtIndexForWebContent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardItemAtIndexForWebContent::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardListContainsItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardListContainsItem::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebBackForwardList_BackForwardListContainsItem>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardListContainsItem::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::WebBackForwardList_BackForwardListCounts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardListCounts::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::WebBackForwardList_BackForwardListCounts>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::WebBackForwardList::BackForwardListCounts::ReplyArguments>(globalObject, decoder);
}

}

#endif

