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
#include "DocumentSyncClient.h"

#include "DocumentSyncData.h"
#include <wtf/EnumTraits.h>

namespace WebCore {

#if ENABLE(DOM_AUDIO_SESSION)
void DocumentSyncClient::broadcastAudioSessionTypeToOtherProcesses(const WebCore::DOMAudioSessionType& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::AudioSessionType)>, data } });
}
#endif
void DocumentSyncClient::broadcastIsAutofocusProcessedToOtherProcesses(const bool& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::IsAutofocusProcessed)>, data } });
}
void DocumentSyncClient::broadcastUserDidInteractWithPageToOtherProcesses(const bool& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::UserDidInteractWithPage)>, data } });
}
void DocumentSyncClient::broadcastIsClosingToOtherProcesses(const bool& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::IsClosing)>, data } });
}
void DocumentSyncClient::broadcastDocumentURLToOtherProcesses(const URL& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::DocumentURL)>, data } });
}
void DocumentSyncClient::broadcastDocumentSecurityOriginToOtherProcesses(const RefPtr<WebCore::SecurityOrigin>& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::DocumentSecurityOrigin)>, data } });
}
void DocumentSyncClient::broadcastDocumentClassesToOtherProcesses(const OptionSet<WebCore::DocumentClass>& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::DocumentClasses)>, data } });
}
void DocumentSyncClient::broadcastHasInjectedUserScriptToOtherProcesses(const bool& data)
{
    broadcastDocumentSyncDataToOtherProcesses({ DocumentSyncDataVariant { WTF::InPlaceIndex<std::to_underlying(DocumentSyncDataType::HasInjectedUserScript)>, data } });
}

} // namespace WebCore
