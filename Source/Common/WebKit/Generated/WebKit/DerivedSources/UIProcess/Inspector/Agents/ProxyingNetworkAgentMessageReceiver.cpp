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
#include "ProxyingNetworkAgent.h"

#include "ArgumentCoders.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#include "ProxyingNetworkAgentMessages.h" // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/InspectorResourceType.h> // NOLINT
#include <WebCore/ProcessQualified.h> // NOLINT
#include <WebCore/ResourceLoaderIdentifier.h> // NOLINT
#include <WebCore/ResourceRequest.h> // NOLINT
#include <WebCore/ResourceResponse.h> // NOLINT
#include <WebCore/ScriptExecutionContextIdentifier.h> // NOLINT
#include <optional> // NOLINT
#include <wtf/ObjectIdentifier.h> // NOLINT
#include <wtf/text/WTFString.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace Inspector {

void ProxyingNetworkAgent::didReceiveMessage(IPC::Connection& connection, IPC::Decoder& decoder)
{
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::RequestWillBeSent::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::RequestWillBeSent>(connection, decoder, this, &ProxyingNetworkAgent::requestWillBeSent);
        return;
    }
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::ResponseReceived::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::ResponseReceived>(connection, decoder, this, &ProxyingNetworkAgent::responseReceived);
        return;
    }
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::DataReceived::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::DataReceived>(connection, decoder, this, &ProxyingNetworkAgent::dataReceived);
        return;
    }
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::LoadingFinished::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::LoadingFinished>(connection, decoder, this, &ProxyingNetworkAgent::loadingFinished);
        return;
    }
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::LoadingFailed::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::LoadingFailed>(connection, decoder, this, &ProxyingNetworkAgent::loadingFailed);
        return;
    }
    if (decoder.messageName() == Messages::ProxyingNetworkAgent::RequestServedFromMemoryCache::name()) {
        IPC::handleMessage<Messages::ProxyingNetworkAgent::RequestServedFromMemoryCache>(connection, decoder, this, &ProxyingNetworkAgent::requestServedFromMemoryCache);
        return;
    }
    UNUSED_PARAM(connection);
    RELEASE_LOG_ERROR(IPC, "Unhandled message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_RequestWillBeSent>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::RequestWillBeSent::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_ResponseReceived>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::ResponseReceived::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_DataReceived>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::DataReceived::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_LoadingFinished>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::LoadingFinished::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_LoadingFailed>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::LoadingFailed::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::ProxyingNetworkAgent_RequestServedFromMemoryCache>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::ProxyingNetworkAgent::RequestServedFromMemoryCache::Arguments>(globalObject, decoder);
}

}

#endif

