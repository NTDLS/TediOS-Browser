/*
 * Copyright (C) 2022-2025 Apple Inc. All rights reserved.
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

#include "config.h"

#if ENABLE(WK_WEB_EXTENSIONS)

#include "JSWebExtensionAPIEvent.h"
#include "JSWebExtensionAPITest.h"
#include "Logging.h"
#include "WebExtensionAPIEvent.h"
#include "WebExtensionAPITest.h"
#include "WebExtensionUtilities.h"
#include "WebFrame.h"
#include "WebPage.h"
#include <wtf/GetPtr.h>

namespace WebKit {

WebExtensionAPITest* toWebExtensionAPITest(JSContextRef context, JSValueRef value)
{
    if (!context || !value || !JSWebExtensionAPITest::testClassSingleton() || !JSValueIsObjectOfClass(context, value, JSWebExtensionAPITest::testClassSingleton()))
        return nullptr;
    return downcast<WebExtensionAPITest>(JSWebExtensionWrapper::unwrap(context, value));
}

JSClassRef JSWebExtensionAPITest::testClassSingleton()
{
    SUPPRESS_UNCOUNTED_LOCAL static JSClassRef jsClass;
    if (!jsClass) {
        JSClassDefinition definition = kJSClassDefinitionEmpty;
        definition.className = "Test";
        definition.parentClass = nullptr;
        definition.staticValues = staticValues();
        definition.staticFunctions = staticFunctions();
        definition.initialize = initialize;
        definition.finalize = finalize;
        jsClass = JSClassCreate(&definition);
    }

    return jsClass;
}

JSClassRef JSWebExtensionAPITest::testGlobalObjectClassSingleton()
{
    SUPPRESS_UNCOUNTED_LOCAL static JSClassRef jsClass;
    if (!jsClass) {
        JSClassDefinition definition = kJSClassDefinitionEmpty;
        definition.className = "Test";
        definition.staticValues = staticConstants();
        definition.hasInstance = hasInstance;
        jsClass = JSClassCreate(&definition);
    }

    return jsClass;
}

const JSStaticFunction* JSWebExtensionAPITest::staticFunctions()
{
    static const JSStaticFunction functions[] = {
        { "notifyFail", notifyFail, kJSPropertyAttributeNone },
        { "notifyPass", notifyPass, kJSPropertyAttributeNone },
        { "sendMessage", sendMessage, kJSPropertyAttributeNone },
        { "runWithUserGesture", runWithUserGesture, kJSPropertyAttributeNone },
        { "isProcessingUserGesture", isProcessingUserGesture, kJSPropertyAttributeNone },
        { "log", log, kJSPropertyAttributeNone },
        { "fail", fail, kJSPropertyAttributeNone },
        { "succeed", succeed, kJSPropertyAttributeNone },
        { "assertTrue", assertTrue, kJSPropertyAttributeNone },
        { "assertFalse", assertFalse, kJSPropertyAttributeNone },
        { "assertDeepEq", assertDeepEq, kJSPropertyAttributeNone },
        { "assertEq", assertEq, kJSPropertyAttributeNone },
        { "assertRejects", assertRejects, kJSPropertyAttributeNone },
        { "assertResolves", assertResolves, kJSPropertyAttributeNone },
        { "assertThrows", assertThrows, kJSPropertyAttributeNone },
        { "assertSafe", assertSafe, kJSPropertyAttributeNone },
        { "assertSafeResolve", assertSafeResolve, kJSPropertyAttributeNone },
        { "addTest", addTest, kJSPropertyAttributeNone },
        { "runTests", runTests, kJSPropertyAttributeNone },
        { nullptr, nullptr, kJSPropertyAttributeNone },
    };

    return functions;
}

const JSStaticValue* JSWebExtensionAPITest::staticValues()
{
    static const JSStaticValue values[] = {
        { "onMessage", onMessage, nullptr, kJSPropertyAttributeNone },
        { "onTestStarted", onTestStarted, nullptr, kJSPropertyAttributeNone },
        { "onTestFinished", onTestFinished, nullptr, kJSPropertyAttributeNone },
        { nullptr, nullptr, nullptr, kJSPropertyAttributeNone },
    };

    return values;
}

const JSStaticValue* JSWebExtensionAPITest::staticConstants()
{
    return nullptr;
}

bool JSWebExtensionAPITest::hasInstance(JSContextRef ctx, JSObjectRef constructor, JSValueRef possibleInstance, JSValueRef* exception)
{
    return JSValueIsObjectOfClass(ctx, possibleInstance, testClassSingleton());
}

// Functions

JSValueRef JSWebExtensionAPITest::notifyFail(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.notifyFail() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    String message = nullString();

    if (argumentCount == 1) {
        if (!(JSValueIsString(context, arguments[0]) || JSValueIsNull(context, arguments[0]) || JSValueIsUndefined(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.notifyFail()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
    }

    impl->notifyFail(context, message);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::notifyPass(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.notifyPass() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    String message = nullString();

    if (argumentCount == 1) {
        if (!(JSValueIsString(context, arguments[0]) || JSValueIsNull(context, arguments[0]) || JSValueIsUndefined(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.notifyPass()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
    }

    impl->notifyPass(context, message);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::sendMessage(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.sendMessage() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.sendMessage()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    String message = nullString();
    JSValueRef argument = JSValueMakeUndefined(context);

    if (argumentCount == 2) {
        if (!(JSValueIsString(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.sendMessage()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
        argument = arguments[1];
    } else if (argumentCount == 1) {
        if (!(JSValueIsString(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.sendMessage()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
    }

    if (!message) [[unlikely]] {
        *exception = toJSError(context, "test.sendMessage()"_s, "message"_s, "a string is expected"_s);
        return JSValueMakeUndefined(context);
    }

    impl->sendMessage(context, message, argument);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::runWithUserGesture(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.runWithUserGesture() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.runWithUserGesture()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef function = arguments[0];

    RefPtr frame = toWebFrame(context);
    if (!frame) [[unlikely]] {
        RELEASE_LOG_ERROR(Extensions, "Frame could not be found for JSContextRef");
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->runWithUserGesture(*frame, context, function));
}

JSValueRef JSWebExtensionAPITest::isProcessingUserGesture(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.isProcessingUserGesture() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    SUPPRESS_UNCOUNTED_ARG return JSValueMakeBoolean(context, impl->isProcessingUserGesture());
}

JSValueRef JSWebExtensionAPITest::log(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.log() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.log()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef message = arguments[0];

    impl->log(context, message);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::fail(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.fail() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    String message = nullString();

    if (argumentCount == 1) {
        if (!(JSValueIsString(context, arguments[0]) || JSValueIsNull(context, arguments[0]) || JSValueIsUndefined(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.fail()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
    }

    impl->fail(context, message);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::succeed(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.succeed() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    String message = nullString();

    if (argumentCount == 1) {
        if (!(JSValueIsString(context, arguments[0]) || JSValueIsNull(context, arguments[0]) || JSValueIsUndefined(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.succeed()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        message = toString(context, arguments[0], NullStringPolicy::NullAndUndefinedAsNullString);
    }

    impl->succeed(context, message);

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertTrue(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertTrue() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertTrue()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    bool actualValue = false;
    String message = nullString();

    if (argumentCount == 2) {
        if (!(JSValueIsBoolean(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertTrue()"_s, "actualValue"_s, "a boolean is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[1]) || JSValueIsNull(context, arguments[1]) || JSValueIsUndefined(context, arguments[1]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertTrue()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = JSValueToBoolean(context, arguments[0]);
        message = toString(context, arguments[1], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 1) {
        if (!(JSValueIsBoolean(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertTrue()"_s, "actualValue"_s, "a boolean is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = JSValueToBoolean(context, arguments[0]);
    }

    String exceptionString;
    impl->assertTrue(context, actualValue, message, exceptionString);

    if (!exceptionString.isEmpty()) [[unlikely]] {
        *exception = toJSError(context, "test.assertTrue()"_s, nullString(), exceptionString);
        return JSValueMakeUndefined(context);
    }

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertFalse(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertFalse() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertFalse()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    bool actualValue = false;
    String message = nullString();

    if (argumentCount == 2) {
        if (!(JSValueIsBoolean(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertFalse()"_s, "actualValue"_s, "a boolean is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[1]) || JSValueIsNull(context, arguments[1]) || JSValueIsUndefined(context, arguments[1]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertFalse()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = JSValueToBoolean(context, arguments[0]);
        message = toString(context, arguments[1], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 1) {
        if (!(JSValueIsBoolean(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertFalse()"_s, "actualValue"_s, "a boolean is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = JSValueToBoolean(context, arguments[0]);
    }

    String exceptionString;
    impl->assertFalse(context, actualValue, message, exceptionString);

    if (!exceptionString.isEmpty()) [[unlikely]] {
        *exception = toJSError(context, "test.assertFalse()"_s, nullString(), exceptionString);
        return JSValueMakeUndefined(context);
    }

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertDeepEq(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertDeepEq() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 2;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertDeepEq()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef actualValue = JSValueMakeUndefined(context);
    JSValueRef expectedValue = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 3) {
        if (!(JSValueIsString(context, arguments[2]) || JSValueIsNull(context, arguments[2]) || JSValueIsUndefined(context, arguments[2]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertDeepEq()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = arguments[0];
        expectedValue = arguments[1];
        message = toString(context, arguments[2], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 2) {
        actualValue = arguments[0];
        expectedValue = arguments[1];
    }

    String exceptionString;
    impl->assertDeepEq(context, actualValue, expectedValue, message, exceptionString);

    if (!exceptionString.isEmpty()) [[unlikely]] {
        *exception = toJSError(context, "test.assertDeepEq()"_s, nullString(), exceptionString);
        return JSValueMakeUndefined(context);
    }

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertEq(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertEq() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 2;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertEq()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef actualValue = JSValueMakeUndefined(context);
    JSValueRef expectedValue = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 3) {
        if (!(JSValueIsString(context, arguments[2]) || JSValueIsNull(context, arguments[2]) || JSValueIsUndefined(context, arguments[2]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertEq()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        actualValue = arguments[0];
        expectedValue = arguments[1];
        message = toString(context, arguments[2], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 2) {
        actualValue = arguments[0];
        expectedValue = arguments[1];
    }

    String exceptionString;
    impl->assertEq(context, actualValue, expectedValue, message, exceptionString);

    if (!exceptionString.isEmpty()) [[unlikely]] {
        *exception = toJSError(context, "test.assertEq()"_s, nullString(), exceptionString);
        return JSValueMakeUndefined(context);
    }

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertRejects(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertRejects() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    size_t argumentIndex = argumentCount;
    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertRejects()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef promise = JSValueMakeUndefined(context);
    JSValueRef expectedError = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 3) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertRejects()"_s, "promise"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[2]) || JSValueIsNull(context, arguments[2]) || JSValueIsUndefined(context, arguments[2]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertRejects()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        promise = arguments[0];
        expectedError = arguments[1];
        message = toString(context, arguments[2], NullStringPolicy::NullAndUndefinedAsNullString);
    } else {
        JSValueRef currentArgument = nullptr;
        size_t allowedOptionalArgumentCount = argumentCount - requiredArgumentCount;
        size_t processedOptionalArgumentCount = 0;
        argumentIndex = 0;

        if (argumentIndex < argumentCount && (currentArgument = arguments[argumentIndex])) {
            if (!(JSValueIsObject(context, currentArgument))) [[unlikely]] {
                *exception = toJSError(context, "test.assertRejects()"_s, "promise"_s, "an object is expected"_s);
                return JSValueMakeUndefined(context);
            }

            promise = currentArgument;
            ++argumentIndex;
        }

        if (argumentIndex < argumentCount && processedOptionalArgumentCount < allowedOptionalArgumentCount && (currentArgument = arguments[argumentIndex])) {
            if (currentArgument) {
                expectedError = currentArgument;
                ++processedOptionalArgumentCount;
                ++argumentIndex;
            }
        }

        if (argumentIndex < argumentCount && processedOptionalArgumentCount < allowedOptionalArgumentCount && (currentArgument = arguments[argumentIndex])) {
            if (JSValueIsString(context, currentArgument) || JSValueIsNull(context, currentArgument) || JSValueIsUndefined(context, currentArgument)) {
                message = toString(context, currentArgument, NullStringPolicy::NullAndUndefinedAsNullString);
                ++processedOptionalArgumentCount;
                ++argumentIndex;
            }
        }
    }

    if (promise && !JSValueIsObject(context, promise)) [[unlikely]] {
        *exception = toJSError(context, "test.assertRejects()"_s, "promise"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    if (argumentIndex < argumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertRejects()"_s, nullString(), "an unknown argument was provided"_s);
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->assertRejects(context, promise, expectedError, message));
}

JSValueRef JSWebExtensionAPITest::assertResolves(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertResolves() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertResolves()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef promise = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 2) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertResolves()"_s, "promise"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[1]) || JSValueIsNull(context, arguments[1]) || JSValueIsUndefined(context, arguments[1]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertResolves()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        promise = arguments[0];
        message = toString(context, arguments[1], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 1) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertResolves()"_s, "promise"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        promise = arguments[0];
    }

    if (promise && !JSValueIsObject(context, promise)) [[unlikely]] {
        *exception = toJSError(context, "test.assertResolves()"_s, "promise"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->assertResolves(context, promise, message));
}

JSValueRef JSWebExtensionAPITest::assertThrows(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertThrows() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    size_t argumentIndex = argumentCount;
    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertThrows()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef function = JSValueMakeUndefined(context);
    JSValueRef expectedError = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 3) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertThrows()"_s, "function"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[2]) || JSValueIsNull(context, arguments[2]) || JSValueIsUndefined(context, arguments[2]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertThrows()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        function = arguments[0];
        expectedError = arguments[1];
        message = toString(context, arguments[2], NullStringPolicy::NullAndUndefinedAsNullString);
    } else {
        JSValueRef currentArgument = nullptr;
        size_t allowedOptionalArgumentCount = argumentCount - requiredArgumentCount;
        size_t processedOptionalArgumentCount = 0;
        argumentIndex = 0;

        if (argumentIndex < argumentCount && (currentArgument = arguments[argumentIndex])) {
            if (!(JSValueIsObject(context, currentArgument))) [[unlikely]] {
                *exception = toJSError(context, "test.assertThrows()"_s, "function"_s, "an object is expected"_s);
                return JSValueMakeUndefined(context);
            }

            function = currentArgument;
            ++argumentIndex;
        }

        if (argumentIndex < argumentCount && processedOptionalArgumentCount < allowedOptionalArgumentCount && (currentArgument = arguments[argumentIndex])) {
            if (currentArgument) {
                expectedError = currentArgument;
                ++processedOptionalArgumentCount;
                ++argumentIndex;
            }
        }

        if (argumentIndex < argumentCount && processedOptionalArgumentCount < allowedOptionalArgumentCount && (currentArgument = arguments[argumentIndex])) {
            if (JSValueIsString(context, currentArgument) || JSValueIsNull(context, currentArgument) || JSValueIsUndefined(context, currentArgument)) {
                message = toString(context, currentArgument, NullStringPolicy::NullAndUndefinedAsNullString);
                ++processedOptionalArgumentCount;
                ++argumentIndex;
            }
        }
    }

    if (function && !JSValueIsObject(context, function)) [[unlikely]] {
        *exception = toJSError(context, "test.assertThrows()"_s, "function"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    if (argumentIndex < argumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertThrows()"_s, nullString(), "an unknown argument was provided"_s);
        return JSValueMakeUndefined(context);
    }

    String exceptionString;
    impl->assertThrows(context, function, expectedError, message, exceptionString);

    if (!exceptionString.isEmpty()) [[unlikely]] {
        *exception = toJSError(context, "test.assertThrows()"_s, nullString(), exceptionString);
        return JSValueMakeUndefined(context);
    }

    return JSValueMakeUndefined(context);
}

JSValueRef JSWebExtensionAPITest::assertSafe(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertSafe() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertSafe()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef function = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 2) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafe()"_s, "function"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[1]) || JSValueIsNull(context, arguments[1]) || JSValueIsUndefined(context, arguments[1]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafe()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        function = arguments[0];
        message = toString(context, arguments[1], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 1) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafe()"_s, "function"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        function = arguments[0];
    }

    if (function && !JSValueIsObject(context, function)) [[unlikely]] {
        *exception = toJSError(context, "test.assertSafe()"_s, "function"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->assertSafe(context, function, message));
}

JSValueRef JSWebExtensionAPITest::assertSafeResolve(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.assertSafeResolve() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.assertSafeResolve()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef function = JSValueMakeUndefined(context);
    String message = nullString();

    if (argumentCount == 2) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafeResolve()"_s, "function"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        if (!(JSValueIsString(context, arguments[1]) || JSValueIsNull(context, arguments[1]) || JSValueIsUndefined(context, arguments[1]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafeResolve()"_s, "message"_s, "a string is expected"_s);
            return JSValueMakeUndefined(context);
        }

        function = arguments[0];
        message = toString(context, arguments[1], NullStringPolicy::NullAndUndefinedAsNullString);
    } else if (argumentCount == 1) {
        if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
            *exception = toJSError(context, "test.assertSafeResolve()"_s, "function"_s, "an object is expected"_s);
            return JSValueMakeUndefined(context);
        }

        function = arguments[0];
    }

    if (function && !JSValueIsObject(context, function)) [[unlikely]] {
        *exception = toJSError(context, "test.assertSafeResolve()"_s, "function"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->assertSafeResolve(context, function, message));
}

JSValueRef JSWebExtensionAPITest::addTest(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.addTest() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.addTest()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    if (!(JSValueIsObject(context, arguments[0]))) [[unlikely]] {
        *exception = toJSError(context, "test.addTest()"_s, "function"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    JSValueRef function = arguments[0];

    if (function && !JSValueIsObject(context, function)) [[unlikely]] {
        *exception = toJSError(context, "test.addTest()"_s, "function"_s, "an object is expected"_s);
        return JSValueMakeUndefined(context);
    }

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->addTest(context, function));
}

JSValueRef JSWebExtensionAPITest::runTests(JSContextRef context, JSObjectRef, JSObjectRef thisObject, size_t argumentCount, const JSValueRef unsafeArguments[], JSValueRef* exception)
{
    RefPtr impl = toWebExtensionAPITest(context, thisObject);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called function test.runTests() (%" PUBLIC_LOG "lu %" PUBLIC_LOG_STRING ") in %" PUBLIC_LOG_STRING " world", argumentCount, argumentCount == 1 ? "argument" : "arguments", toDebugString(impl->contentWorldType()).utf8().data());

    auto arguments = unsafeMakeSpan(unsafeArguments, argumentCount);

    constexpr size_t requiredArgumentCount = 1;
    if (argumentCount < requiredArgumentCount) [[unlikely]] {
        *exception = toJSError(context, "test.runTests()"_s, nullString(), "a required argument is missing"_s);
        return JSValueMakeUndefined(context);
    }

    if (!(JSValueIsArray(context, arguments[0]))) [[unlikely]] {
        *exception = toJSError(context, "test.runTests()"_s, "tests"_s, "an array is expected"_s);
        return JSValueMakeUndefined(context);
    }

    Vector<Protected<JSValueRef>> tests = toVector<Protected<JSValueRef>>(context, arguments[0]);

    SUPPRESS_UNCOUNTED_ARG return toJSValueRefOrJSNull(context, impl->runTests(context, tests));
}

// Attributes

JSValueRef JSWebExtensionAPITest::onMessage(JSContextRef context, JSObjectRef object, JSStringRef propertyName, JSValueRef* exception)
{
    UNUSED_PARAM(propertyName);

    RefPtr impl = toWebExtensionAPITest(context, object);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called getter test.onMessage in %" PUBLIC_LOG_STRING " world", toDebugString(impl->contentWorldType()).utf8().data());

    SUPPRESS_UNCOUNTED_ARG return toJS(context, getPtr(impl->onMessage()));
}

JSValueRef JSWebExtensionAPITest::onTestStarted(JSContextRef context, JSObjectRef object, JSStringRef propertyName, JSValueRef* exception)
{
    UNUSED_PARAM(propertyName);

    RefPtr impl = toWebExtensionAPITest(context, object);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called getter test.onTestStarted in %" PUBLIC_LOG_STRING " world", toDebugString(impl->contentWorldType()).utf8().data());

    SUPPRESS_UNCOUNTED_ARG return toJS(context, getPtr(impl->onTestStarted()));
}

JSValueRef JSWebExtensionAPITest::onTestFinished(JSContextRef context, JSObjectRef object, JSStringRef propertyName, JSValueRef* exception)
{
    UNUSED_PARAM(propertyName);

    RefPtr impl = toWebExtensionAPITest(context, object);
    if (!impl) [[unlikely]]
        return JSValueMakeUndefined(context);

    RELEASE_LOG_DEBUG(Extensions, "Called getter test.onTestFinished in %" PUBLIC_LOG_STRING " world", toDebugString(impl->contentWorldType()).utf8().data());

    SUPPRESS_UNCOUNTED_ARG return toJS(context, getPtr(impl->onTestFinished()));
}

} // namespace WebKit

#endif // ENABLE(WK_WEB_EXTENSIONS)
