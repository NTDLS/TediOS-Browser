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
#if ENABLE(WEB_PUSH_NOTIFICATIONS)
#include "PushClientConnection.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "PushClientConnectionMessages.h" // NOLINT
#include "PushMessageForTesting.h" // NOLINT
#include "WebPushDaemonConnectionConfiguration.h" // NOLINT
#include "WebPushMessage.h" // NOLINT
#include <WebCore/ExceptionData.h> // NOLINT
#include <WebCore/NotificationData.h> // NOLINT
#include <WebCore/NotificationResources.h> // NOLINT
#include <WebCore/PushPermissionState.h> // NOLINT
#include <WebCore/PushSubscriptionData.h> // NOLINT
#include <WebCore/PushSubscriptionIdentifier.h> // NOLINT
#include <WebCore/SecurityOriginData.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/Expected.h> // NOLINT
#include <wtf/RefCounted.h> // NOLINT
#include <wtf/URLHash.h> // NOLINT
#include <wtf/UUID.h> // NOLINT
#include <wtf/Vector.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebPushD {

void PushClientConnection::didReceiveMessageWithReplyHandler(IPC::Decoder& decoder, Function<void(UniqueRef<IPC::Encoder>&&)>&& replyHandler)
{
    if (decoder.messageName() == Messages::PushClientConnection::SetPushAndNotificationsEnabledForOrigin::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::SetPushAndNotificationsEnabledForOrigin>(decoder, WTF::move(replyHandler), this, &PushClientConnection::setPushAndNotificationsEnabledForOrigin);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetPendingPushMessage::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetPendingPushMessage>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getPendingPushMessage);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetPendingPushMessages::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetPendingPushMessages>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getPendingPushMessages);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::InitializeConnection::name()) {
        IPC::handleMessageWithoutUsingIPCConnection<Messages::PushClientConnection::InitializeConnection>(decoder, this, &PushClientConnection::initializeConnection);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::InjectPushMessageForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::InjectPushMessageForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::injectPushMessageForTesting);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::InjectEncryptedPushMessageForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::InjectEncryptedPushMessageForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::injectEncryptedPushMessageForTesting);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::SubscribeToPushService::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::SubscribeToPushService>(decoder, WTF::move(replyHandler), this, &PushClientConnection::subscribeToPushService);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::UnsubscribeFromPushService::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::UnsubscribeFromPushService>(decoder, WTF::move(replyHandler), this, &PushClientConnection::unsubscribeFromPushService);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetPushSubscription::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetPushSubscription>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getPushSubscription);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetPushPermissionState::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetPushPermissionState>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getPushPermissionState);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::IncrementSilentPushCount::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::IncrementSilentPushCount>(decoder, WTF::move(replyHandler), this, &PushClientConnection::incrementSilentPushCount);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::RemoveAllPushSubscriptions::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::RemoveAllPushSubscriptions>(decoder, WTF::move(replyHandler), this, &PushClientConnection::removeAllPushSubscriptions);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::RemovePushSubscriptionsForOrigin::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::RemovePushSubscriptionsForOrigin>(decoder, WTF::move(replyHandler), this, &PushClientConnection::removePushSubscriptionsForOrigin);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetAllPushSubscriptionOrigins::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetAllPushSubscriptionOrigins>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getAllPushSubscriptionOrigins);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::SetPublicTokenForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::SetPublicTokenForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::setPublicTokenForTesting);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetPushTopicsForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetPushTopicsForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getPushTopicsForTesting);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::ShowNotification::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::ShowNotification>(decoder, WTF::move(replyHandler), this, &PushClientConnection::showNotification);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetNotifications::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetNotifications>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getNotifications);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::CancelNotification::name()) {
        IPC::handleMessageWithoutUsingIPCConnection<Messages::PushClientConnection::CancelNotification>(decoder, this, &PushClientConnection::cancelNotification);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::RequestPushPermission::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::RequestPushPermission>(decoder, WTF::move(replyHandler), this, &PushClientConnection::requestPushPermission);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::SetAppBadge::name()) {
        IPC::handleMessageWithoutUsingIPCConnection<Messages::PushClientConnection::SetAppBadge>(decoder, this, &PushClientConnection::setAppBadge);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::GetAppBadgeForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::GetAppBadgeForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::getAppBadgeForTesting);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::SetServiceWorkerIsBeingInspected::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::SetServiceWorkerIsBeingInspected>(decoder, WTF::move(replyHandler), this, &PushClientConnection::setServiceWorkerIsBeingInspected);
        return;
    }
    if (decoder.messageName() == Messages::PushClientConnection::SetProtocolVersionForTesting::name()) {
        IPC::handleMessageAsyncWithoutUsingIPCConnection<Messages::PushClientConnection::SetProtocolVersionForTesting>(decoder, WTF::move(replyHandler), this, &PushClientConnection::setProtocolVersionForTesting);
        return;
    }
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetPushAndNotificationsEnabledForOrigin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPushAndNotificationsEnabledForOrigin::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_SetPushAndNotificationsEnabledForOrigin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPushAndNotificationsEnabledForOrigin::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPendingPushMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetPendingPushMessage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessage::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPendingPushMessages>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessages::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetPendingPushMessages>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessages::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_InitializeConnection>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InitializeConnection::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_InjectPushMessageForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectPushMessageForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_InjectPushMessageForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectPushMessageForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_InjectEncryptedPushMessageForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectEncryptedPushMessageForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_InjectEncryptedPushMessageForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectEncryptedPushMessageForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SubscribeToPushService>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SubscribeToPushService::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_SubscribeToPushService>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SubscribeToPushService::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_UnsubscribeFromPushService>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::UnsubscribeFromPushService::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_UnsubscribeFromPushService>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::UnsubscribeFromPushService::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushSubscription>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushSubscription::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetPushSubscription>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushSubscription::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushPermissionState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushPermissionState::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetPushPermissionState>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushPermissionState::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_IncrementSilentPushCount>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::IncrementSilentPushCount::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_IncrementSilentPushCount>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::IncrementSilentPushCount::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RemoveAllPushSubscriptions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemoveAllPushSubscriptions::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_RemoveAllPushSubscriptions>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemoveAllPushSubscriptions::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RemovePushSubscriptionsForOrigin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemovePushSubscriptionsForOrigin::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_RemovePushSubscriptionsForOrigin>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemovePushSubscriptionsForOrigin::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetAllPushSubscriptionOrigins>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAllPushSubscriptionOrigins::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetAllPushSubscriptionOrigins>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAllPushSubscriptionOrigins::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetPublicTokenForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPublicTokenForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_SetPublicTokenForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPublicTokenForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushTopicsForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushTopicsForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetPushTopicsForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushTopicsForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_ShowNotification>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::ShowNotification::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_ShowNotification>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::ShowNotification::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetNotifications>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetNotifications::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetNotifications>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetNotifications::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_CancelNotification>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::CancelNotification::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RequestPushPermission>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RequestPushPermission::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_RequestPushPermission>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RequestPushPermission::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetAppBadge>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetAppBadge::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetAppBadgeForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAppBadgeForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_GetAppBadgeForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAppBadgeForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetServiceWorkerIsBeingInspected>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetServiceWorkerIsBeingInspected::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_SetServiceWorkerIsBeingInspected>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetServiceWorkerIsBeingInspected::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetProtocolVersionForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetProtocolVersionForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::PushClientConnection_SetProtocolVersionForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetProtocolVersionForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetPushAndNotificationsEnabledForOriginReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPushAndNotificationsEnabledForOriginReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPendingPushMessageReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessageReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPendingPushMessagesReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPendingPushMessagesReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_InjectPushMessageForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectPushMessageForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_InjectEncryptedPushMessageForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::InjectEncryptedPushMessageForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SubscribeToPushServiceReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SubscribeToPushServiceReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_UnsubscribeFromPushServiceReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::UnsubscribeFromPushServiceReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushSubscriptionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushSubscriptionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushPermissionStateReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushPermissionStateReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_IncrementSilentPushCountReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::IncrementSilentPushCountReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RemoveAllPushSubscriptionsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemoveAllPushSubscriptionsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RemovePushSubscriptionsForOriginReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RemovePushSubscriptionsForOriginReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetAllPushSubscriptionOriginsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAllPushSubscriptionOriginsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetPublicTokenForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetPublicTokenForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetPushTopicsForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetPushTopicsForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_ShowNotificationReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::ShowNotificationReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetNotificationsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetNotificationsReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_RequestPushPermissionReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::RequestPushPermissionReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_GetAppBadgeForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::GetAppBadgeForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetServiceWorkerIsBeingInspectedReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetServiceWorkerIsBeingInspectedReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::PushClientConnection_SetProtocolVersionForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::PushClientConnection::SetProtocolVersionForTestingReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(WEB_PUSH_NOTIFICATIONS)
