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
#include "DocumentSyncData.h"

#include <wtf/EnumTraits.h>

namespace WebCore {

void DocumentSyncData::update(const DocumentSyncSerializationData& data)
{
    switch (static_cast<DocumentSyncDataType>(data.value.index())) {
    case DocumentSyncDataType::IsAutofocusProcessed:
        isAutofocusProcessed = std::get<std::to_underlying(DocumentSyncDataType::IsAutofocusProcessed)>(data.value);
        break;
    case DocumentSyncDataType::UserDidInteractWithPage:
        userDidInteractWithPage = std::get<std::to_underlying(DocumentSyncDataType::UserDidInteractWithPage)>(data.value);
        break;
    case DocumentSyncDataType::IsClosing:
        isClosing = std::get<std::to_underlying(DocumentSyncDataType::IsClosing)>(data.value);
        break;
    case DocumentSyncDataType::DocumentURL:
        documentURL = std::get<std::to_underlying(DocumentSyncDataType::DocumentURL)>(data.value);
        break;
    case DocumentSyncDataType::DocumentSecurityOrigin:
        documentSecurityOrigin = std::get<std::to_underlying(DocumentSyncDataType::DocumentSecurityOrigin)>(data.value);
        break;
    case DocumentSyncDataType::DocumentClasses:
        documentClasses = std::get<std::to_underlying(DocumentSyncDataType::DocumentClasses)>(data.value);
        break;
#if ENABLE(DOM_AUDIO_SESSION)
    case DocumentSyncDataType::AudioSessionType:
        audioSessionType = std::get<std::to_underlying(DocumentSyncDataType::AudioSessionType)>(data.value);
        break;
#endif
    case DocumentSyncDataType::HasInjectedUserScript:
        hasInjectedUserScript = std::get<std::to_underlying(DocumentSyncDataType::HasInjectedUserScript)>(data.value);
        break;
    default:
        RELEASE_ASSERT_NOT_REACHED();
    }
}

DocumentSyncData::DocumentSyncData(
      bool isAutofocusProcessed
    , bool userDidInteractWithPage
    , bool isClosing
    , URL documentURL
    , RefPtr<WebCore::SecurityOrigin> documentSecurityOrigin
    , OptionSet<WebCore::DocumentClass> documentClasses
#if ENABLE(DOM_AUDIO_SESSION)
    , WebCore::DOMAudioSessionType audioSessionType
#endif
    , bool hasInjectedUserScript
)
    : isAutofocusProcessed(isAutofocusProcessed)
    , userDidInteractWithPage(userDidInteractWithPage)
    , isClosing(isClosing)
    , documentURL(documentURL)
    , documentSecurityOrigin(documentSecurityOrigin)
    , documentClasses(documentClasses)
#if ENABLE(DOM_AUDIO_SESSION)
    , audioSessionType(audioSessionType)
#endif
    , hasInjectedUserScript(hasInjectedUserScript)
{
}

} // namespace WebCore
