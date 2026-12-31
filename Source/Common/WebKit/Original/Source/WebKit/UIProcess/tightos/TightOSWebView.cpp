/*
 * Copyright (C) 2021 Sony Interactive Entertainment Inc.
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
#include "TightOSWebView.h"

#include "APIPageConfiguration.h"
#include "DrawingAreaProxy.h"
#include "DrawingAreaProxyCoordinatedGraphics.h"
#include "WKAPICast.h"
#include <wtf/text/CString.h>
#include "WebProcessPool.h"
#include <wtf/TZoneMallocInlines.h>

#if USE(WPE_BACKEND_TIGHTOS)
#include <wpe/tightos.h>
#endif

namespace WebKit {

#if USE(WPE_BACKEND_TIGHTOS)

WTF_MAKE_TZONE_ALLOCATED_IMPL(TightOSWebView);

RefPtr<TightOSWebView> TightOSWebView::create(struct wpe_view_backend* backend, const API::PageConfiguration& configuration)
{
    return adoptRef(*new TightOSWebView(backend, configuration));
}

TightOSWebView::TightOSWebView(struct wpe_view_backend* backend, const API::PageConfiguration& conf)
    : m_pageClient(makeUniqueWithoutRefCountedCheck<PageClientImpl>(*this))
    , m_viewStateFlags { WebCore::ActivityState::WindowIsActive, WebCore::ActivityState::IsFocused, WebCore::ActivityState::IsVisible, WebCore::ActivityState::IsInWindow }
    , m_backend(backend)
{
    auto configuration = conf.copy();
    auto& pool = configuration->processPool();
    m_page = pool.createWebPage(*m_pageClient, WTF::move(configuration));

    wpe_view_backend_initialize(m_backend);

    auto& pageConfiguration = m_page->configuration();
    m_page->initializeWebPage(pageConfiguration.openedSite(), pageConfiguration.initialSandboxFlags(), pageConfiguration.initialReferrerPolicy());
}

#else

RefPtr<TightOSWebView> TightOSWebView::create(const API::PageConfiguration& configuration)
{
    return adoptRef(*new TightOSWebView(configuration));
}

TightOSWebView::TightOSWebView(const API::PageConfiguration& conf)
    : m_pageClient(makeUniqueWithoutRefCountedCheck<PageClientImpl>(*this))
    , m_viewStateFlags { WebCore::ActivityState::WindowIsActive, WebCore::ActivityState::IsFocused, WebCore::ActivityState::IsVisible, WebCore::ActivityState::IsInWindow }
{
    auto configuration = conf.copy();
    auto& pool = configuration->processPool();
    m_page = pool.createWebPage(*m_pageClient, WTF::move(configuration));

    auto& pageConfiguration = m_page->configuration();
    m_page->initializeWebPage(pageConfiguration.openedSite(), pageConfiguration.initialSandboxFlags(), pageConfiguration.initialReferrerPolicy());
}

#endif // USE(WPE_BACKEND_TIGHTOS)

TightOSWebView::~TightOSWebView() = default;

void TightOSWebView::setClient(std::unique_ptr<API::ViewClient>&& client)
{
    if (!client)
        m_client = makeUnique<API::ViewClient>();
    else
        m_client = WTF::move(client);
}

void TightOSWebView::setViewSize(WebCore::IntSize viewSize)
{
    m_viewSize = viewSize;
    if (auto* drawingArea = m_page->drawingArea())
        drawingArea->setSize(viewSize);
}

void TightOSWebView::setViewState(OptionSet<WebCore::ActivityState> flags)
{
    auto changedFlags = m_viewStateFlags ^ flags;
    m_viewStateFlags = flags;

    if (changedFlags)
        m_page->activityStateDidChange(changedFlags);
}

void TightOSWebView::setViewNeedsDisplay(const WebCore::Region& region)
{
    if (m_client)
        m_client->setViewNeedsDisplay(*this, region);
}

#if ENABLE(FULLSCREEN_API)
void TightOSWebView::willEnterFullScreen(CompletionHandler<void(bool)>&& completionHandler)
{
    m_isFullScreen = true;
    completionHandler(true);
}

void TightOSWebView::requestExitFullScreen()
{
    if (isFullScreen())
        m_page->fullScreenManager()->requestExitFullScreen();
}

void TightOSWebView::closeFullScreenManager()
{
    if (m_client && isFullScreen())
        m_client->closeFullScreen(*this);
    m_isFullScreen = false;
}

bool TightOSWebView::isFullScreen()
{
    return m_isFullScreen;
}

void TightOSWebView::enterFullScreen(CompletionHandler<void(bool)>&& completionHandler)
{
    if (m_client && !isFullScreen())
        m_client->enterFullScreen(*this, WTF::move(completionHandler));
    else
        completionHandler(false);
}

void TightOSWebView::exitFullScreen(CompletionHandler<void()>&& completionHandler)
{
    if (m_client && isFullScreen())
        m_client->exitFullScreen(*this);
    completionHandler();
}

void TightOSWebView::beganEnterFullScreen(const WebCore::IntRect& initialFrame, const WebCore::IntRect& finalFrame, CompletionHandler<void(bool)>&& completionHandler)
{
    if (m_client)
        m_client->beganEnterFullScreen(*this, initialFrame, finalFrame, WTF::move(completionHandler));
    else
        completionHandler(false);
}

void TightOSWebView::beganExitFullScreen(const WebCore::IntRect& initialFrame, const WebCore::IntRect& finalFrame, CompletionHandler<void()>&& completionHandler)
{
    if (!m_client)
        return completionHandler();
    m_client->beganExitFullScreen(*this, initialFrame, finalFrame, [this, protectedThis = Ref { *this }, completionHandler = WTF::move(completionHandler)] mutable {
        m_isFullScreen = false;
        completionHandler();
    });
}
#endif

void TightOSWebView::setCursor(const WebCore::Cursor& cursor)
{
    if (m_client)
        m_client->setCursor(*this, cursor);
}

void TightOSWebView::showPopupMenu(WebPopupMenuProxy& popup, const WebCore::IntRect& rect, const Vector<WebPopupItem>& items, int32_t selected)
{
    m_popup = &popup;
    if (!m_showPopup) {
        popupMenuSelected(-1);
        return;
    }

    Vector<CString> texts;
    Vector<const char*> pointers;
    Vector<unsigned char> flags;
    for (auto& item : items) {
        texts.append(item.m_text.utf8());
        pointers.append(texts.last().data());
        unsigned char flag = item.m_isEnabled ? kWKViewPopupItemEnabled : 0;
        if (item.m_isLabel)
            flag |= kWKViewPopupItemLabel;
        if (item.m_type == WebPopupItem::Type::Separator)
            flag |= kWKViewPopupItemSeparator;
        flags.append(flag);
    }
    m_showPopup(toAPI(this), WKRectMake(rect.x(), rect.y(), rect.width(), rect.height()), pointers.span().data(), flags.span().data(), items.size(), selected, m_popupClientInfo);
}

void TightOSWebView::hidePopupMenu(WebPopupMenuProxy& popup)
{
    if (m_popup != &popup)
        return;
    m_popup = nullptr;
    if (m_hidePopup)
        m_hidePopup(toAPI(this), m_popupClientInfo);
}

void TightOSWebView::popupMenuSelected(int32_t index)
{
    if (auto popup = std::exchange(m_popup, nullptr))
        popup->select(index);
}

} // namespace WebKit
