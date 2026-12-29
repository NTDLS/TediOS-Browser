////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of Engine.h, with the C interface of WebKit.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <cstdio>
#include <cstring>

#include <WebKit/WKContext.h>
#include <WebKit/WKContextConfigurationRef.h>
#include <WebKit/WKErrorRef.h>
#include <WebKit/WKFramePolicyListener.h>
#include <WebKit/WKHitTestResult.h>
#include <WebKit/WKNavigationActionRef.h>
#include <WebKit/WKNavigationResponseRef.h>
#include <WebKit/WKPage.h>
#include <WebKit/WKPageConfigurationRef.h>
#include <WebKit/WKPageNavigationClient.h>
#include <WebKit/WKPageUIClient.h>
#include <WebKit/WKString.h>
#include <WebKit/WKType.h>
#include <WebKit/WKURL.h>
#include <WebKit/WKURLRequest.h>
#include <WebKit/WKView.h>
#include <WebKit/WKViewInput.h>
#include <WebKit/WKWebsiteDataStoreConfigurationRef.h>
#include <WebKit/WKWebsiteDataStoreRef.h>

#include "Engine.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

namespace {

	WKViewRef gView = nullptr;
	WKPageRef gPage = nullptr;
	bool gDirty = true;
	bool gLoading = false;
	bool gVisit = false;
	char gHover[ENGINE_URL_MAX];
	char gAbout[ENGINE_URL_MAX];
	char gMessage[ENGINE_URL_MAX];

	//The text of a string of WebKit, which is released.
	void Take(WKStringRef string, char *sOut, unsigned uSize)
	{
		sOut[0] = '\0';
		if(string)
		{
			WKStringGetUTF8CStringNonStrict(string, sOut, uSize);
			WKRelease(string);
		}
	}

	void TakeUrl(WKURLRef url, char *sOut, unsigned uSize)
	{
		sOut[0] = '\0';
		if(url)
		{
			Take(WKURLCopyString(url), sOut, uSize);
			WKRelease(url);
		}
	}

	WKStringRef Path(const char *sDirectory, const char *sName)
	{
		char sPath[512];
		snprintf(sPath, sizeof(sPath), "%s\\%s", sDirectory, sName);
		return WKStringCreateWithUTF8CString(sPath);
	}

	void SetViewNeedsDisplay(WKViewRef, WKRect, const void *)
	{
		gDirty = true;
	}

	void DecidePolicyForAction(WKPageRef, WKNavigationActionRef action, WKFramePolicyListenerRef listener, WKTypeRef, const void *)
	{
		WKURLRequestRef request = WKNavigationActionCopyRequest(action);
		char sUrl[ENGINE_URL_MAX];
		TakeUrl(request ? WKURLRequestCopyURL(request) : nullptr, sUrl, sizeof(sUrl));
		if(request)
		{
			WKRelease(request);
		}
		//A link to a page of the browser. Those that it shows itself are not asked for as a link.
		if(WKNavigationActionGetNavigationType(action) == kWKFrameNavigationTypeLinkClicked && strncmp(sUrl, "about:", 6) == 0
			&& strcmp(sUrl, "about:blank") != 0)
		{
			snprintf(gAbout, sizeof(gAbout), "%s", sUrl);
			WKFramePolicyListenerIgnore(listener);
			return;
		}
		WKFramePolicyListenerUse(listener);
	}

	void DecidePolicyForResponse(WKPageRef, WKNavigationResponseRef response, WKFramePolicyListenerRef listener, WKTypeRef, const void *)
	{
		if(WKNavigationResponseCanShowMIMEType(response))
		{
			WKFramePolicyListenerUse(listener);
			return;
		}
		snprintf(gMessage, sizeof(gMessage), "This is a file that the browser can not display, and it can not download files yet.");
		WKFramePolicyListenerIgnore(listener);
	}

	void DidStart(WKPageRef, WKNavigationRef, WKTypeRef, const void *)
	{
		gLoading = true;
		gHover[0] = '\0';
	}

	void DidFinish(WKPageRef, WKNavigationRef, WKTypeRef, const void *)
	{
		gLoading = false;
		gVisit = true;
		gDirty = true;
	}

	void DidFail(WKPageRef, WKNavigationRef, WKErrorRef error, WKTypeRef, const void *)
	{
		gLoading = false;
		char sError[512];
		Take(WKErrorCopyLocalizedDescription(error), sError, sizeof(sError));
		//Without a text it was stopped, by the user or by the next page.
		if(sError[0] && !strstr(sError, "cancel") && !strstr(sError, "interrupted"))
		{
			snprintf(gMessage, sizeof(gMessage), "The page can not be displayed: %s", sError);
		}
	}

	void ProcessCrashed(WKPageRef, const void *)
	{
		gLoading = false;
		snprintf(gMessage, sizeof(gMessage), "The process of the page has stopped. Reload starts it again.");
	}

	//A link that asks for a form of its own is opened in this one.
	WKPageRef CreateNewPage(WKPageRef page, WKPageConfigurationRef, WKNavigationActionRef action, WKWindowFeaturesRef, const void *)
	{
		WKURLRequestRef request = WKNavigationActionCopyRequest(action);
		WKURLRef url = request ? WKURLRequestCopyURL(request) : nullptr;
		if(url)
		{
			WKPageLoadURL(page, url);
			WKRelease(url);
		}
		if(request)
		{
			WKRelease(request);
		}
		return nullptr;
	}

	void MouseOver(WKPageRef, WKHitTestResultRef result, WKEventModifiers, WKTypeRef, const void *)
	{
		TakeUrl(result ? WKHitTestResultCopyAbsoluteLinkURL(result) : nullptr, gHover, sizeof(gHover));
	}

} // namespace

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool Engine::Start(const char *sDirectory)
{
	WKContextConfigurationRef contextConfiguration = WKContextConfigurationCreate();
	WKContextRef context = WKContextCreateWithConfiguration(contextConfiguration);

	WKWebsiteDataStoreConfigurationRef storeConfiguration = WKWebsiteDataStoreConfigurationCreate();
	WKWebsiteDataStoreConfigurationSetNetworkCacheDirectory(storeConfiguration, Path(sDirectory, "Cache"));
	WKWebsiteDataStoreConfigurationSetLocalStorageDirectory(storeConfiguration, Path(sDirectory, "LocalStorage"));
	WKWebsiteDataStoreConfigurationSetIndexedDBDatabaseDirectory(storeConfiguration, Path(sDirectory, "IndexedDB"));
	WKWebsiteDataStoreConfigurationSetCacheStorageDirectory(storeConfiguration, Path(sDirectory, "CacheStorage"));
	WKWebsiteDataStoreConfigurationSetGeneralStorageDirectory(storeConfiguration, Path(sDirectory, "Storage"));
	WKWebsiteDataStoreConfigurationSetCookieStorageFile(storeConfiguration, Path(sDirectory, "Cookies.db"));
	WKWebsiteDataStoreRef store = WKWebsiteDataStoreCreateWithConfiguration(storeConfiguration);

	WKPageConfigurationRef configuration = WKPageConfigurationCreate();
	WKPageConfigurationSetContext(configuration, context);
	WKPageConfigurationSetWebsiteDataStore(configuration, store);

	gView = WKViewCreate(configuration);
	if(!gView)
	{
		return false;
	}
	gPage = WKViewGetPage(gView);

	static WKViewClientV0 viewClient;
	viewClient.base.version = 0;
	viewClient.setViewNeedsDisplay = SetViewNeedsDisplay;
	WKViewSetViewClient(gView, &viewClient.base);

	static WKPageNavigationClientV0 navigationClient;
	navigationClient.base.version = 0;
	navigationClient.decidePolicyForNavigationAction = DecidePolicyForAction;
	navigationClient.decidePolicyForNavigationResponse = DecidePolicyForResponse;
	navigationClient.didStartProvisionalNavigation = DidStart;
	navigationClient.didFailProvisionalNavigation = DidFail;
	navigationClient.didFinishNavigation = DidFinish;
	navigationClient.didFailNavigation = DidFail;
	navigationClient.webProcessDidCrash = ProcessCrashed;
	WKPageSetPageNavigationClient(gPage, &navigationClient.base);

	static WKPageUIClientV6 uiClient;
	uiClient.base.version = 6;
	uiClient.createNewPage = CreateNewPage;
	uiClient.mouseDidMoveOverElement = MouseOver;
	WKPageSetPageUIClient(gPage, &uiClient.base);

	WKViewSetActive(gView, true);
	WKViewSetVisible(gView, true);
	return true;
}

void Engine::Cycle(void)
{
	WKViewRunLoopCycle();
}

void Engine::SetSize(int iWidth, int iHeight)
{
	WKViewSetSize(gView, WKSizeMake(iWidth, iHeight));
	gDirty = true;
}

void Engine::SetFocus(bool bFocused)
{
	WKViewSetFocus(gView, bFocused);
}

bool Engine::TakeDirty(void)
{
	const bool bDirty = gDirty;
	gDirty = false;
	return bDirty;
}

void Engine::Paint(uint32_t *pPixels, int iWidth, int iHeight)
{
	WKViewPaint(gView, pPixels, iWidth, iHeight, iWidth * 4);
}

void Engine::Mouse(MOUSEACTION Action, int iButton, unsigned uButtons, int iX, int iY, int iScreenX, int iScreenY, int iClicks, unsigned uModifiers)
{
	WKViewMouseEvent event = { };
	event.type = (Action == MOUSE_DOWN) ? kWKViewMouseDown : (Action == MOUSE_UP) ? kWKViewMouseUp : kWKViewMouseMove;
	event.button = static_cast<WKViewMouseButton>(iButton);
	event.buttons = uButtons;
	event.x = iX;
	event.y = iY;
	event.screenX = iScreenX;
	event.screenY = iScreenY;
	event.clickCount = iClicks;
	event.modifiers = uModifiers;
	WKViewSendMouseEvent(gView, &event);
}

void Engine::Wheel(int iX, int iY, int iScreenX, int iScreenY, float fTicksX, float fTicksY, unsigned uModifiers)
{
	const WKViewWheelEvent event = { iX, iY, iScreenX, iScreenY, fTicksX, fTicksY, uModifiers };
	WKViewSendWheelEvent(gView, &event);
}

void Engine::Key(int iVirtualKey, const char *sText, const char *sKey, const char *sCode, unsigned uModifiers)
{
	WKViewKeyEvent event = { true, iVirtualKey, sText, sKey, sCode, uModifiers, false, false };
	WKViewSendKeyEvent(gView, &event);
	event.down = false;
	WKViewSendKeyEvent(gView, &event);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Engine::Load(const char *sUrl)
{
	WKURLRef url = WKURLCreateWithUTF8CString(sUrl);
	WKPageLoadURL(gPage, url);
	WKRelease(url);
}

void Engine::ShowHtml(const char *sHtml, const char *sUrl)
{
	WKStringRef html = WKStringCreateWithUTF8CString(sHtml);
	WKURLRef url = WKURLCreateWithUTF8CString(sUrl);
	WKPageLoadHTMLString(gPage, html, url);
	WKRelease(html);
	WKRelease(url);
}

void Engine::Stop(void)
{
	WKPageStopLoading(gPage);
	gLoading = false;
}

void Engine::Reload(void)
{
	WKPageReload(gPage);
}

void Engine::GoBack(void)
{
	WKPageGoBack(gPage);
}

void Engine::GoForward(void)
{
	WKPageGoForward(gPage);
}

bool Engine::CanGoBack(void)
{
	return WKPageCanGoBack(gPage);
}

bool Engine::CanGoForward(void)
{
	return WKPageCanGoForward(gPage);
}

bool Engine::IsLoading(void)
{
	return gLoading;
}

double Engine::Progress(void)
{
	return WKPageGetEstimatedProgress(gPage);
}

void Engine::Url(char *sOut, unsigned uSize)
{
	TakeUrl(WKPageCopyActiveURL(gPage), sOut, uSize);
}

void Engine::Title(char *sOut, unsigned uSize)
{
	Take(WKPageCopyTitle(gPage), sOut, uSize);
}

void Engine::Hover(char *sOut, unsigned uSize)
{
	snprintf(sOut, uSize, "%s", gHover);
}

bool Engine::TakeVisit(char *sUrl, unsigned uUrlSize, char *sTitle, unsigned uTitleSize)
{
	if(!gVisit)
	{
		return false;
	}
	gVisit = false;
	Url(sUrl, uUrlSize);
	Title(sTitle, uTitleSize);
	return true;
}

//Gives the text away.
static bool TakeText(char *sFrom, char *sOut, unsigned uSize)
{
	if(!sFrom[0])
	{
		return false;
	}
	snprintf(sOut, uSize, "%s", sFrom);
	sFrom[0] = '\0';
	return true;
}

bool Engine::TakeAbout(char *sUrl, unsigned uSize)
{
	return TakeText(gAbout, sUrl, uSize);
}

bool Engine::TakeMessage(char *sOut, unsigned uSize)
{
	return TakeText(gMessage, sOut, uSize);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
