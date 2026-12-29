/*
 * Copyright (C) 2025 Apple Inc. All rights reserved.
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
#include "FrameTreeSyncData.h"

#include <wtf/EnumTraits.h>

namespace WebCore {

void FrameTreeSyncData::update(const FrameTreeSyncSerializationData& data)
{
    switch (static_cast<FrameTreeSyncDataType>(data.value.index())) {
    case FrameTreeSyncDataType::FrameCanCreatePaymentSession:
        frameCanCreatePaymentSession = std::get<std::to_underlying(FrameTreeSyncDataType::FrameCanCreatePaymentSession)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameDocumentSecurityOrigin:
        frameDocumentSecurityOrigin = std::get<std::to_underlying(FrameTreeSyncDataType::FrameDocumentSecurityOrigin)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameDocumentSecurityPolicy:
        frameDocumentSecurityPolicy = std::get<std::to_underlying(FrameTreeSyncDataType::FrameDocumentSecurityPolicy)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameDocumentIsSandboxedOrigin:
        frameDocumentIsSandboxedOrigin = std::get<std::to_underlying(FrameTreeSyncDataType::FrameDocumentIsSandboxedOrigin)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameURLProtocol:
        frameURLProtocol = std::get<std::to_underlying(FrameTreeSyncDataType::FrameURLProtocol)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameRect:
        frameRect = std::get<std::to_underlying(FrameTreeSyncDataType::FrameRect)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameScrollPosition:
        frameScrollPosition = std::get<std::to_underlying(FrameTreeSyncDataType::FrameScrollPosition)>(data.value);
        break;
    case FrameTreeSyncDataType::FrameLayoutViewportRect:
        frameLayoutViewportRect = std::get<std::to_underlying(FrameTreeSyncDataType::FrameLayoutViewportRect)>(data.value);
        break;
    case FrameTreeSyncDataType::ChildrenFrameLayoutInfo:
        childrenFrameLayoutInfo = std::get<std::to_underlying(FrameTreeSyncDataType::ChildrenFrameLayoutInfo)>(data.value);
        break;
    default:
        RELEASE_ASSERT_NOT_REACHED();
    }
}

FrameTreeSyncData::FrameTreeSyncData(
      bool frameCanCreatePaymentSession
    , RefPtr<WebCore::SecurityOrigin> frameDocumentSecurityOrigin
    , std::optional<WebCore::DocumentSecurityPolicy> frameDocumentSecurityPolicy
    , bool frameDocumentIsSandboxedOrigin
    , String frameURLProtocol
    , WebCore::IntRect frameRect
    , WebCore::ScrollPosition frameScrollPosition
    , WebCore::LayoutRect frameLayoutViewportRect
    , HashMap<WebCore::FrameIdentifier, Ref<WebCore::RemoteFrameLayoutInfo>> childrenFrameLayoutInfo
)
    : frameCanCreatePaymentSession(frameCanCreatePaymentSession)
    , frameDocumentSecurityOrigin(frameDocumentSecurityOrigin)
    , frameDocumentSecurityPolicy(frameDocumentSecurityPolicy)
    , frameDocumentIsSandboxedOrigin(frameDocumentIsSandboxedOrigin)
    , frameURLProtocol(frameURLProtocol)
    , frameRect(frameRect)
    , frameScrollPosition(frameScrollPosition)
    , frameLayoutViewportRect(frameLayoutViewportRect)
    , childrenFrameLayoutInfo(childrenFrameLayoutInfo)
{
}

} // namespace WebCore
