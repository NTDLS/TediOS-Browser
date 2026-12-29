////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of Engine.h, with the C interface of WebKit.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <cstdio>
#include <cstring>

#include <stdlib.h>

#include <WebKit/WKArray.h>
#include <WebKit/WKAuthenticationChallenge.h>
#include <WebKit/WKAuthenticationDecisionListener.h>
#include <WebKit/WKContext.h>
#include <WebKit/WKContextConfigurationRef.h>
#include <WebKit/WKCredential.h>
#include <WebKit/WKCredentialTypes.h>
#include <WebKit/WKDownloadRef.h>
#include <WebKit/WKErrorRef.h>
#include <WebKit/WKFramePolicyListener.h>
#include <WebKit/WKHitTestResult.h>
#include <WebKit/WKMutableArray.h>
#include <WebKit/WKNavigationActionRef.h>
#include <WebKit/WKNavigationResponseRef.h>
#include <WebKit/WKOpenPanelParametersRef.h>
#include <WebKit/WKOpenPanelResultListener.h>
#include <WebKit/WKPage.h>
#include <WebKit/WKPageConfigurationRef.h>
#include <WebKit/WKPageNavigationClient.h>
#include <WebKit/WKPageUIClient.h>
#include <WebKit/WKProtectionSpace.h>
#include <WebKit/WKString.h>
#include <WebKit/WKType.h>
#include <WebKit/WKURL.h>
#include <WebKit/WKURLRequest.h>
#include <WebKit/WKURLResponse.h>
#include <WebKit/WKView.h>
#include <WebKit/WKViewInput.h>
#include <WebKit/WKWebsiteDataStoreConfigurationRef.h>
#include <WebKit/WKWebsiteDataStoreRef.h>

#include "Engine.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

namespace {

	struct TAB {
		WKViewRef View;
		WKPageRef Page;
		unsigned uId;
		bool bLoading;
		bool bVisit;
		char sHover[ENGINE_URL_MAX];
	};

	//What a page waits for, with what answers it.
	struct PENDING {
		Engine::REQUEST Request;
		bool bTaken;
		unsigned uTab;				//0 for none.
		WKTypeRef Listener;			//Retained.
	};

	struct DOWNLOAD {
		long long iRecord;			//0: the slot is free.
		WKDownloadRef Ref;			//NULL until WebKit made it.
		char sPath[ENGINE_PATH_MAX];
		char sUrl[ENGINE_URL_MAX];
		long long iReceived;
		long long iSize;
		Engine::TRANSFER State;
		bool bChanged;
	};

	#define MAX_PENDING		16
	#define MAX_DOWNLOADS	32

	WKContextRef gContext = nullptr;
	WKWebsiteDataStoreRef gStore = nullptr;

	TAB *gTabs[ENGINE_MAX_TABS];
	int gCount = 0;
	int gSelected = -1;
	unsigned gNextTab = 1;
	int gWidth = 800;
	int gHeight = 600;
	bool gFocus = false;
	bool gDirty = true;

	PENDING *gPending[MAX_PENDING];
	unsigned gNextRequest = 1;
	DOWNLOAD gDownloads[MAX_DOWNLOADS];

	Engine::POPUP gPopup;
	WKViewRef gPopupView = nullptr;
	bool gPopupNew = false;
	bool gPopupClosed = false;

	char gAbout[ENGINE_URL_MAX];
	char gMessage[ENGINE_URL_MAX];

	TAB *Current(void)
	{
		return (gSelected >= 0) ? gTabs[gSelected] : nullptr;
	}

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

	//The same for a string that stays.
	void Copy(WKStringRef string, char *sOut, unsigned uSize)
	{
		sOut[0] = '\0';
		if(string)
		{
			WKStringGetUTF8CStringNonStrict(string, sOut, uSize);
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

	//The address of a request, which is released.
	void TakeRequestUrl(WKURLRequestRef request, char *sOut, unsigned uSize)
	{
		sOut[0] = '\0';
		if(request)
		{
			TakeUrl(WKURLRequestCopyURL(request), sOut, uSize);
			WKRelease(request);
		}
	}

	WKStringRef Path(const char *sDirectory, const char *sName)
	{
		char sPath[ENGINE_PATH_MAX];
		snprintf(sPath, sizeof(sPath), "%s\\%s", sDirectory, sName);
		return WKStringCreateWithUTF8CString(sPath);
	}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//Requests.

	//A new one, NULL if too many wait already: then the page gets "cancel".
	PENDING *AddPending(Engine::REQUESTTYPE Type, TAB *pTab, WKTypeRef listener)
	{
		for(int i = 0; i < MAX_PENDING; i++)
		{
			if(gPending[i])
			{
				continue;
			}
			PENDING *pPending = (PENDING *)calloc(1, sizeof(PENDING));
			if(!pPending)
			{
				break;
			}
			pPending->Request.Type = Type;
			pPending->Request.uId = gNextRequest++;
			pPending->uTab = pTab ? pTab->uId : 0;
			pPending->Listener = WKRetain(listener);
			gPending[i] = pPending;
			return pPending;
		}
		return nullptr;
	}

	//The files that AnswerFiles() gives to WebKit, NULL to cancel.
	WKArrayRef gChosen = nullptr;

	//Gives the answer to WebKit.
	void Reply(Engine::REQUESTTYPE Type, WKTypeRef listener, bool bOk, const char *sText, const char *sPassword)
	{
		switch(Type)
		{
			case Engine::REQUEST_FILES:
				if(bOk && gChosen)
				{
					//Any MIME type: the dialog has already shown what the page asks for.
					WKMutableArrayRef types = WKMutableArrayCreate();
					WKOpenPanelResultListenerChooseFiles((WKOpenPanelResultListenerRef)listener, gChosen, types);
					WKRelease(types);
				}
				else{
					WKOpenPanelResultListenerCancel((WKOpenPanelResultListenerRef)listener);
				}
				break;
			case Engine::REQUEST_ALERT:
				WKPageRunJavaScriptAlertResultListenerCall((WKPageRunJavaScriptAlertResultListenerRef)listener);
				break;
			case Engine::REQUEST_CONFIRM:
				WKPageRunJavaScriptConfirmResultListenerCall((WKPageRunJavaScriptConfirmResultListenerRef)listener, bOk);
				break;
			case Engine::REQUEST_PROMPT:
			{
				WKStringRef text = bOk ? WKStringCreateWithUTF8CString(sText ? sText : "") : nullptr;
				WKPageRunJavaScriptPromptResultListenerCall((WKPageRunJavaScriptPromptResultListenerRef)listener, text);
				if(text)
				{
					WKRelease(text);
				}
				break;
			}
			case Engine::REQUEST_SIGNIN:
			{
				WKAuthenticationDecisionListenerRef decision = WKAuthenticationChallengeGetDecisionListener((WKAuthenticationChallengeRef)listener);
				if(!bOk)
				{
					WKAuthenticationDecisionListenerRejectProtectionSpaceAndContinue(decision);
					break;
				}
				WKStringRef name = WKStringCreateWithUTF8CString(sText ? sText : "");
				WKStringRef password = WKStringCreateWithUTF8CString(sPassword ? sPassword : "");
				WKCredentialRef credential = WKCredentialCreate(name, password, kWKCredentialPersistenceForSession);
				WKAuthenticationDecisionListenerUseCredential(decision, credential);
				WKRelease(credential);
				WKRelease(password);
				WKRelease(name);
				break;
			}
			case Engine::REQUEST_DOWNLOAD:
				(bOk ? WKFramePolicyListenerDownload : WKFramePolicyListenerIgnore)((WKFramePolicyListenerRef)listener);
				break;
		}
	}

	void RemovePending(int i, bool bOk, const char *sText, const char *sPassword)
	{
		PENDING *pPending = gPending[i];
		gPending[i] = nullptr;
		Reply(pPending->Request.Type, pPending->Listener, bOk, sText, sPassword);
		WKRelease(pPending->Listener);
		free(pPending);
	}

	int FindPending(unsigned uId)
	{
		for(int i = 0; i < MAX_PENDING; i++)
		{
			if(gPending[i] && gPending[i]->Request.uId == uId)
			{
				return i;
			}
		}
		return -1;
	}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//Downloads.

	DOWNLOAD *FindDownload(WKDownloadRef download)
	{
		for(int i = 0; i < MAX_DOWNLOADS; i++)
		{
			if(gDownloads[i].iRecord && gDownloads[i].Ref == download)
			{
				return &gDownloads[i];
			}
		}
		return nullptr;
	}

	WKStringRef DecideDestination(WKDownloadRef download, WKURLResponseRef, WKStringRef, const void *)
	{
		DOWNLOAD *pDownload = FindDownload(download);
		return pDownload ? WKStringCreateWithUTF8CString(pDownload->sPath) : nullptr;
	}

	void DidWriteData(WKDownloadRef download, long long iWritten, long long iTotal, long long iExpected, const void *)
	{
		DOWNLOAD *pDownload = FindDownload(download);
		if(pDownload)
		{
			//The curl of WebKit gives no total, only the bytes of this part.
			pDownload->iReceived = iTotal > 0 ? iTotal : pDownload->iReceived + iWritten;
			if(iExpected > 0)
			{
				pDownload->iSize = iExpected;
			}
			pDownload->bChanged = true;
		}
	}

	void EndDownload(WKDownloadRef download, Engine::TRANSFER State)
	{
		DOWNLOAD *pDownload = FindDownload(download);
		if(pDownload && pDownload->State == Engine::TRANSFER_RUNNING)
		{
			pDownload->State = State;
			pDownload->bChanged = true;
		}
	}

	void DownloadFinished(WKDownloadRef download, const void *)
	{
		EndDownload(download, Engine::TRANSFER_DONE);
	}

	void DownloadFailed(WKDownloadRef download, WKErrorRef, WKDataRef, const void *)
	{
		EndDownload(download, Engine::TRANSFER_FAILED);
	}

	void DownloadCancelled(WKDataRef, const void *pContext)
	{
		EndDownload((WKDownloadRef)pContext, Engine::TRANSFER_CANCELLED);
	}

	//WebKit made the download that AnswerDownload() asked for: it is known by its address.
	void AttachDownload(WKDownloadRef download)
	{
		char sUrl[ENGINE_URL_MAX];
		TakeRequestUrl(WKDownloadCopyRequest(download), sUrl, sizeof(sUrl));
		DOWNLOAD *pFound = nullptr;
		for(int i = 0; i < MAX_DOWNLOADS; i++)
		{
			DOWNLOAD *pDownload = &gDownloads[i];
			if(pDownload->iRecord && !pDownload->Ref && pDownload->State == Engine::TRANSFER_RUNNING
				&& (!pFound || strcmp(pDownload->sUrl, sUrl) == 0))
			{
				pFound = pDownload;
			}
		}
		if(!pFound)
		{
			return;
		}
		pFound->Ref = (WKDownloadRef)WKRetain(download);
		static WKDownloadClientV0 client;
		client.base.version = 0;
		client.decideDestinationWithResponse = DecideDestination;
		client.didWriteData = DidWriteData;
		client.didFinish = DownloadFinished;
		client.didFailWithError = DownloadFailed;
		WKDownloadSetClient(download, &client.base);
	}

	void ActionBecameDownload(WKPageRef, WKNavigationActionRef, WKDownloadRef download, const void *)
	{
		AttachDownload(download);
	}

	void ResponseBecameDownload(WKPageRef, WKNavigationResponseRef, WKDownloadRef download, const void *)
	{
		AttachDownload(download);
	}

	//Asks where to save the file: the form answers with AnswerDownload().
	void AskDownload(TAB *pTab, WKFramePolicyListenerRef listener, const char *sUrl, WKStringRef name, long long iSize)
	{
		PENDING *pPending = AddPending(Engine::REQUEST_DOWNLOAD, pTab, listener);
		if(!pPending)
		{
			WKFramePolicyListenerIgnore(listener);
			return;
		}
		Copy(name, pPending->Request.sText, sizeof(pPending->Request.sText));
		if(!pPending->Request.sText[0])
		{
			//The last part of the address, without what follows a "?".
			const char *sEnd = sUrl + strcspn(sUrl, "?#");
			const char *sStart = sEnd;
			while(sStart > sUrl && sStart[-1] != '/')
			{
				sStart--;
			}
			snprintf(pPending->Request.sText, sizeof(pPending->Request.sText), "%.*s", (int)(sEnd - sStart), sStart);
		}
		snprintf(pPending->Request.sDefault, sizeof(pPending->Request.sDefault), "%s", sUrl);
		pPending->Request.iSize = iSize;
	}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//The clients of a page. What they get as clientInfo is the TAB.

	void SetViewNeedsDisplay(WKViewRef, WKRect, const void *pInfo)
	{
		if(pInfo == Current())
		{
			gDirty = true;
		}
	}

	void DecidePolicyForAction(WKPageRef, WKNavigationActionRef action, WKFramePolicyListenerRef listener, WKTypeRef, const void *pInfo)
	{
		char sUrl[ENGINE_URL_MAX];
		TakeRequestUrl(WKNavigationActionCopyRequest(action), sUrl, sizeof(sUrl));
		//A link to a page of the browser. Those that it shows itself are not asked for as a link.
		if(WKNavigationActionGetNavigationType(action) == kWKFrameNavigationTypeLinkClicked && (strncmp(sUrl, "browser:", 8) == 0
			|| (strncmp(sUrl, "about:", 6) == 0 && strcmp(sUrl, "about:blank") != 0)))
		{
			snprintf(gAbout, sizeof(gAbout), "%s", sUrl);
			WKFramePolicyListenerIgnore(listener);
			return;
		}
		//A link that says that it is a file to save.
		if(WKNavigationActionShouldPerformDownload(action))
		{
			AskDownload((TAB *)pInfo, listener, sUrl, nullptr, 0);
			return;
		}
		WKFramePolicyListenerUse(listener);
	}

	void DecidePolicyForResponse(WKPageRef, WKNavigationResponseRef navigation, WKFramePolicyListenerRef listener, WKTypeRef, const void *pInfo)
	{
		WKURLResponseRef response = WKNavigationResponseCopyResponse(navigation);
		if(WKNavigationResponseCanShowMIMEType(navigation) && !(response && WKURLResponseIsAttachment(response)))
		{
			WKFramePolicyListenerUse(listener);
		}
		//An error without a page to show, like a sign-in that was cancelled, is not a file to save.
		else if(response && WKURLResponseHTTPStatusCode(response) >= 400)
		{
			snprintf(gMessage, sizeof(gMessage), "The site answered with error %d.", (int)WKURLResponseHTTPStatusCode(response));
			WKFramePolicyListenerIgnore(listener);
		}
		else if(response)
		{
			char sUrl[ENGINE_URL_MAX];
			TakeUrl(WKURLResponseCopyURL(response), sUrl, sizeof(sUrl));
			WKStringRef name = WKURLResponseCopySuggestedFilename(response);
			AskDownload((TAB *)pInfo, listener, sUrl, name, WKURLResponseGetExpectedContentLength(response));
			if(name)
			{
				WKRelease(name);
			}
		}
		else{
			WKFramePolicyListenerIgnore(listener);
		}
		if(response)
		{
			WKRelease(response);
		}
	}

	void DidStart(WKPageRef, WKNavigationRef, WKTypeRef, const void *pInfo)
	{
		TAB *pTab = (TAB *)pInfo;
		pTab->bLoading = true;
		pTab->sHover[0] = '\0';
	}

	void DidFinish(WKPageRef, WKNavigationRef, WKTypeRef, const void *pInfo)
	{
		TAB *pTab = (TAB *)pInfo;
		pTab->bLoading = false;
		pTab->bVisit = true;
		gDirty = true;
	}

	void DidFail(WKPageRef, WKNavigationRef, WKErrorRef error, WKTypeRef, const void *pInfo)
	{
		((TAB *)pInfo)->bLoading = false;
		char sError[512];
		Take(WKErrorCopyLocalizedDescription(error), sError, sizeof(sError));
		//Without a text it was stopped, by the user or by the next page.
		if(sError[0] && !strstr(sError, "cancel") && !strstr(sError, "interrupted"))
		{
			snprintf(gMessage, sizeof(gMessage), "The page can not be displayed: %s", sError);
		}
	}

	void ProcessCrashed(WKPageRef, const void *pInfo)
	{
		((TAB *)pInfo)->bLoading = false;
		snprintf(gMessage, sizeof(gMessage), "The process of the page has stopped. Reload starts it again.");
	}

	void AuthenticationChallenge(WKPageRef, WKAuthenticationChallengeRef challenge, const void *pInfo)
	{
		PENDING *pPending = AddPending(Engine::REQUEST_SIGNIN, (TAB *)pInfo, challenge);
		if(!pPending)
		{
			WKAuthenticationDecisionListenerCancel(WKAuthenticationChallengeGetDecisionListener(challenge));
			return;
		}
		WKProtectionSpaceRef space = WKAuthenticationChallengeGetProtectionSpace(challenge);
		Take(WKProtectionSpaceCopyHost(space), pPending->Request.sText, sizeof(pPending->Request.sText));
		Take(WKProtectionSpaceCopyRealm(space), pPending->Request.sDefault, sizeof(pPending->Request.sDefault));
		pPending->Request.bAgain = WKAuthenticationChallengeGetPreviousFailureCount(challenge) > 0;
	}

	void Ask(Engine::REQUESTTYPE Type, const void *pInfo, WKStringRef message, WKStringRef value, WKTypeRef listener)
	{
		PENDING *pPending = AddPending(Type, (TAB *)pInfo, listener);
		if(!pPending)
		{
			Reply(Type, listener, false, nullptr, nullptr);
			return;
		}
		Copy(message, pPending->Request.sText, sizeof(pPending->Request.sText));
		Copy(value, pPending->Request.sDefault, sizeof(pPending->Request.sDefault));
	}

	void RunAlert(WKPageRef, WKStringRef message, WKFrameRef, WKSecurityOriginRef, WKPageRunJavaScriptAlertResultListenerRef listener, const void *pInfo)
	{
		Ask(Engine::REQUEST_ALERT, pInfo, message, nullptr, listener);
	}

	void RunConfirm(WKPageRef, WKStringRef message, WKFrameRef, WKSecurityOriginRef, WKPageRunJavaScriptConfirmResultListenerRef listener, const void *pInfo)
	{
		Ask(Engine::REQUEST_CONFIRM, pInfo, message, nullptr, listener);
	}

	void RunPrompt(WKPageRef, WKStringRef message, WKStringRef value, WKFrameRef, WKSecurityOriginRef,
		WKPageRunJavaScriptPromptResultListenerRef listener, const void *pInfo)
	{
		Ask(Engine::REQUEST_PROMPT, pInfo, message, value, listener);
	}

	void MouseOver(WKPageRef, WKHitTestResultRef result, WKEventModifiers, WKTypeRef, const void *pInfo)
	{
		TAB *pTab = (TAB *)pInfo;
		TakeUrl(result ? WKHitTestResultCopyAbsoluteLinkURL(result) : nullptr, pTab->sHover, sizeof(pTab->sHover));
	}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//Drop-down lists.

	void FreePopup(void)
	{
		for(unsigned u = 0; u < gPopup.uCount; u++)
		{
			free(gPopup.pItems[u]);
		}
		free(gPopup.pItems);
		free(gPopup.pFlags);
		memset(&gPopup, 0, sizeof(gPopup));
		gPopupView = nullptr;
		gPopupNew = false;
	}

	void ShowPopup(WKViewRef view, WKRect rect, const char *const *pItems, const unsigned char *pFlags, unsigned uCount, int iSelected, const void *)
	{
		FreePopup();
		gPopup.pItems = (char **)calloc(uCount ? uCount : 1, sizeof(char *));
		gPopup.pFlags = (unsigned char *)calloc(uCount ? uCount : 1, 1);
		if(!gPopup.pItems || !gPopup.pFlags)
		{
			FreePopup();
			WKViewPopupMenuSelect(view, -1);
			return;
		}
		for(unsigned u = 0; u < uCount; u++)
		{
			gPopup.pItems[u] = strdup(pItems[u]);
			gPopup.pFlags[u] = pFlags[u];
		}
		gPopup.iX = (int)rect.origin.x;
		gPopup.iY = (int)rect.origin.y;
		gPopup.iWidth = (int)rect.size.width;
		gPopup.iHeight = (int)rect.size.height;
		gPopup.uCount = uCount;
		gPopup.iSelected = iSelected;
		gPopupView = view;
		gPopupNew = true;
		gPopupClosed = false;
	}

	void HidePopup(WKViewRef view, const void *)
	{
		if(view == gPopupView)
		{
			FreePopup();
			gPopupClosed = true;
		}
	}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	//Shows or hides a page: only that of the selected tab is painted and runs at full speed.
	void Activate(TAB *pTab, bool bActive)
	{
		if(bActive)
		{
			WKViewSetSize(pTab->View, WKSizeMake(gWidth, gHeight));
		}
		WKViewSetActive(pTab->View, bActive);
		WKViewSetVisible(pTab->View, bActive);
		WKViewSetFocus(pTab->View, bActive && gFocus);
	}

	//Appends the texts of an array to a list with ";" between them.
	void AddKinds(WKArrayRef array, char *sOut, size_t uSize)
	{
		for(size_t i = 0; array && i < WKArrayGetSize(array); i++)
		{
			char sKind[64];
			Copy((WKStringRef)WKArrayGetItemAtIndex(array, i), sKind, sizeof(sKind));
			const size_t uLength = strlen(sOut);
			snprintf(sOut + uLength, uSize - uLength, uLength ? ";%s" : "%s", sKind);
		}
		if(array)
		{
			WKRelease(array);
		}
	}

	//<input type=file> was clicked.
	void RunOpenPanel(WKPageRef, WKFrameRef, WKOpenPanelParametersRef parameters, WKOpenPanelResultListenerRef listener, const void *pInfo)
	{
		PENDING *pPending = AddPending(Engine::REQUEST_FILES, (TAB *)pInfo, listener);
		if(!pPending)
		{
			WKOpenPanelResultListenerCancel(listener);
			return;
		}
		pPending->Request.bMany = WKOpenPanelParametersGetAllowsMultipleFiles(parameters);
		//The extensions and the MIME types of "accept".
		AddKinds(WKOpenPanelParametersCopyAcceptedFileExtensions(parameters), pPending->Request.sDefault, sizeof(pPending->Request.sDefault));
		AddKinds(WKOpenPanelParametersCopyAcceptedMIMETypes(parameters), pPending->Request.sDefault, sizeof(pPending->Request.sDefault));
	}

	WKPageRef CreateNewPage(WKPageRef, WKPageConfigurationRef, WKNavigationActionRef, WKWindowFeaturesRef, const void *);

	//A tab with a page of this configuration, selected. NULL if it can not be made.
	TAB *AddTab(WKPageConfigurationRef configuration)
	{
		if(gCount >= ENGINE_MAX_TABS)
		{
			return nullptr;
		}
		TAB *pTab = (TAB *)calloc(1, sizeof(TAB));
		if(!pTab)
		{
			return nullptr;
		}
		pTab->View = WKViewCreate(configuration);
		if(!pTab->View)
		{
			free(pTab);
			return nullptr;
		}
		pTab->Page = WKViewGetPage(pTab->View);
		pTab->uId = gNextTab++;

		WKViewClientV0 viewClient = { };
		viewClient.base.version = 0;
		viewClient.base.clientInfo = pTab;
		viewClient.setViewNeedsDisplay = SetViewNeedsDisplay;
		WKViewSetViewClient(pTab->View, &viewClient.base);
		WKViewSetPopupMenuCallbacks(pTab->View, ShowPopup, HidePopup, pTab);

		WKPageNavigationClientV3 navigationClient = { };
		navigationClient.base.version = 3;
		navigationClient.base.clientInfo = pTab;
		navigationClient.decidePolicyForNavigationAction = DecidePolicyForAction;
		navigationClient.decidePolicyForNavigationResponse = DecidePolicyForResponse;
		navigationClient.didStartProvisionalNavigation = DidStart;
		navigationClient.didFailProvisionalNavigation = DidFail;
		navigationClient.didFinishNavigation = DidFinish;
		navigationClient.didFailNavigation = DidFail;
		navigationClient.webProcessDidCrash = ProcessCrashed;
		navigationClient.didReceiveAuthenticationChallenge = AuthenticationChallenge;
		navigationClient.navigationActionDidBecomeDownload = ActionBecameDownload;
		navigationClient.navigationResponseDidBecomeDownload = ResponseBecameDownload;
		WKPageSetPageNavigationClient(pTab->Page, &navigationClient.base);

		WKPageUIClientV6 uiClient = { };
		uiClient.base.version = 6;
		uiClient.base.clientInfo = pTab;
		uiClient.createNewPage = CreateNewPage;
		uiClient.mouseDidMoveOverElement = MouseOver;
		uiClient.runJavaScriptAlert = RunAlert;
		uiClient.runJavaScriptConfirm = RunConfirm;
		uiClient.runJavaScriptPrompt = RunPrompt;
		uiClient.runOpenPanel = RunOpenPanel;
		WKPageSetPageUIClient(pTab->Page, &uiClient.base);

		if(Current())
		{
			Activate(Current(), false);
		}
		gTabs[gCount] = pTab;
		gSelected = gCount++;
		Activate(pTab, true);
		gDirty = true;
		return pTab;
	}

	//A link that asks for a form of its own gets a tab. WebKit takes over one reference to the page.
	WKPageRef CreateNewPage(WKPageRef, WKPageConfigurationRef configuration, WKNavigationActionRef, WKWindowFeaturesRef, const void *)
	{
		TAB *pTab = AddTab(configuration);
		return pTab ? (WKPageRef)WKRetain(pTab->Page) : nullptr;
	}

} // namespace

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool Engine::Start(const char *sDirectory)
{
	WKContextConfigurationRef contextConfiguration = WKContextConfigurationCreate();
	gContext = WKContextCreateWithConfiguration(contextConfiguration);

	WKWebsiteDataStoreConfigurationRef storeConfiguration = WKWebsiteDataStoreConfigurationCreate();
	WKWebsiteDataStoreConfigurationSetNetworkCacheDirectory(storeConfiguration, Path(sDirectory, "Cache"));
	WKWebsiteDataStoreConfigurationSetLocalStorageDirectory(storeConfiguration, Path(sDirectory, "LocalStorage"));
	WKWebsiteDataStoreConfigurationSetIndexedDBDatabaseDirectory(storeConfiguration, Path(sDirectory, "IndexedDB"));
	WKWebsiteDataStoreConfigurationSetCacheStorageDirectory(storeConfiguration, Path(sDirectory, "CacheStorage"));
	WKWebsiteDataStoreConfigurationSetGeneralStorageDirectory(storeConfiguration, Path(sDirectory, "Storage"));
	WKWebsiteDataStoreConfigurationSetCookieStorageFile(storeConfiguration, Path(sDirectory, "Cookies.db"));
	//Every one that is not set would be made in the directory app0 on the boot disk.
	WKWebsiteDataStoreConfigurationSetWebSQLDatabaseDirectory(storeConfiguration, Path(sDirectory, "WebSQL"));
	WKWebsiteDataStoreConfigurationSetMediaKeysStorageDirectory(storeConfiguration, Path(sDirectory, "MediaKeys"));
	WKWebsiteDataStoreConfigurationSetResourceLoadStatisticsDirectory(storeConfiguration, Path(sDirectory, "Statistics"));
	WKWebsiteDataStoreConfigurationSetServiceWorkerRegistrationDirectory(storeConfiguration, Path(sDirectory, "ServiceWorkers"));
	WKWebsiteDataStoreConfigurationSetResourceMonitorThrottlerDirectory(storeConfiguration, Path(sDirectory, "Throttler"));
	WKWebsiteDataStoreConfigurationSetAlternativeServicesDirectory(storeConfiguration, Path(sDirectory, "AlternativeServices"));
	gStore = WKWebsiteDataStoreCreateWithConfiguration(storeConfiguration);
	return gContext && gStore;
}

void Engine::Cycle(void)
{
	WKViewRunLoopCycle();
}

int Engine::NewTab(void)
{
	WKPageConfigurationRef configuration = WKPageConfigurationCreate();
	WKPageConfigurationSetContext(configuration, gContext);
	WKPageConfigurationSetWebsiteDataStore(configuration, gStore);
	TAB *pTab = AddTab(configuration);
	WKRelease(configuration);
	return pTab ? gSelected : -1;
}

void Engine::CloseTab(int iIndex)
{
	if(iIndex < 0 || iIndex >= gCount)
	{
		return;
	}
	TAB *pTab = gTabs[iIndex];
	//What it still waits for is cancelled.
	for(int i = 0; i < MAX_PENDING; i++)
	{
		if(gPending[i] && gPending[i]->uTab == pTab->uId)
		{
			RemovePending(i, false, nullptr, nullptr);
		}
	}
	if(gPopupView == pTab->View)
	{
		FreePopup();
		gPopupClosed = true;
	}
	const bool bSelected = iIndex == gSelected;
	WKPageClose(pTab->Page);
	WKRelease(pTab->View);
	free(pTab);
	gCount--;
	memmove(&gTabs[iIndex], &gTabs[iIndex + 1], (gCount - iIndex) * sizeof(TAB *));
	if(gSelected > iIndex || gSelected >= gCount)
	{
		gSelected--;
	}
	if(bSelected && Current())
	{
		Activate(Current(), true);
	}
	gDirty = true;
}

void Engine::SelectTab(int iIndex)
{
	if(iIndex < 0 || iIndex >= gCount || iIndex == gSelected)
	{
		return;
	}
	Activate(Current(), false);
	gSelected = iIndex;
	Activate(Current(), true);
	gDirty = true;
}

int Engine::SelectedTab(void)
{
	return gSelected;
}

int Engine::TabCount(void)
{
	return gCount;
}

unsigned Engine::TabId(int iIndex)
{
	return (iIndex >= 0 && iIndex < gCount) ? gTabs[iIndex]->uId : 0;
}

void Engine::TabTitle(int iIndex, char *sOut, unsigned uSize)
{
	sOut[0] = '\0';
	if(iIndex >= 0 && iIndex < gCount)
	{
		Take(WKPageCopyTitle(gTabs[iIndex]->Page), sOut, uSize);
		if(!sOut[0])
		{
			TakeUrl(WKPageCopyActiveURL(gTabs[iIndex]->Page), sOut, uSize);
		}
	}
}

void Engine::SetSize(int iWidth, int iHeight)
{
	gWidth = iWidth;
	gHeight = iHeight;
	if(Current())
	{
		WKViewSetSize(Current()->View, WKSizeMake(iWidth, iHeight));
	}
	gDirty = true;
}

void Engine::SetFocus(bool bFocused)
{
	gFocus = bFocused;
	if(Current())
	{
		WKViewSetFocus(Current()->View, bFocused);
	}
}

bool Engine::TakeDirty(void)
{
	const bool bDirty = gDirty;
	gDirty = false;
	return bDirty;
}

void Engine::Paint(uint32_t *pPixels, int iWidth, int iHeight)
{
	if(Current())
	{
		WKViewPaint(Current()->View, pPixels, iWidth, iHeight, iWidth * 4);
	}
}

void Engine::Mouse(MOUSEACTION Action, int iButton, unsigned uButtons, int iX, int iY, int iScreenX, int iScreenY, int iClicks, unsigned uModifiers)
{
	if(!Current())
	{
		return;
	}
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
	WKViewSendMouseEvent(Current()->View, &event);
}

void Engine::Wheel(int iX, int iY, int iScreenX, int iScreenY, float fTicksX, float fTicksY, unsigned uModifiers)
{
	if(!Current())
	{
		return;
	}
	const WKViewWheelEvent event = { iX, iY, iScreenX, iScreenY, fTicksX, fTicksY, uModifiers };
	WKViewSendWheelEvent(Current()->View, &event);
}

void Engine::Key(int iVirtualKey, const char *sText, const char *sKey, const char *sCode, unsigned uModifiers)
{
	if(!Current())
	{
		return;
	}
	WKViewKeyEvent event = { true, iVirtualKey, sText, sKey, sCode, uModifiers, false, false };
	WKViewSendKeyEvent(Current()->View, &event);
	event.down = false;
	WKViewSendKeyEvent(Current()->View, &event);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Engine::Load(const char *sUrl)
{
	if(!Current())
	{
		return;
	}
	WKURLRef url = WKURLCreateWithUTF8CString(sUrl);
	WKPageLoadURL(Current()->Page, url);
	WKRelease(url);
}

void Engine::ShowHtml(const char *sHtml, const char *sUrl)
{
	if(!Current())
	{
		return;
	}
	WKStringRef html = WKStringCreateWithUTF8CString(sHtml);
	WKURLRef url = WKURLCreateWithUTF8CString(sUrl);
	WKPageLoadHTMLString(Current()->Page, html, url);
	WKRelease(html);
	WKRelease(url);
}

void Engine::Stop(void)
{
	if(Current())
	{
		WKPageStopLoading(Current()->Page);
		Current()->bLoading = false;
	}
}

void Engine::Reload(void)
{
	if(Current())
	{
		WKPageReload(Current()->Page);
	}
}

void Engine::GoBack(void)
{
	if(Current())
	{
		WKPageGoBack(Current()->Page);
	}
}

void Engine::GoForward(void)
{
	if(Current())
	{
		WKPageGoForward(Current()->Page);
	}
}

bool Engine::CanGoBack(void)
{
	return Current() && WKPageCanGoBack(Current()->Page);
}

bool Engine::CanGoForward(void)
{
	return Current() && WKPageCanGoForward(Current()->Page);
}

bool Engine::IsLoading(void)
{
	return Current() && Current()->bLoading;
}

double Engine::Progress(void)
{
	return Current() ? WKPageGetEstimatedProgress(Current()->Page) : 0;
}

void Engine::Url(char *sOut, unsigned uSize)
{
	sOut[0] = '\0';
	if(Current())
	{
		TakeUrl(WKPageCopyActiveURL(Current()->Page), sOut, uSize);
	}
}

void Engine::Title(char *sOut, unsigned uSize)
{
	sOut[0] = '\0';
	if(Current())
	{
		Take(WKPageCopyTitle(Current()->Page), sOut, uSize);
	}
}

void Engine::Hover(char *sOut, unsigned uSize)
{
	snprintf(sOut, uSize, "%s", Current() ? Current()->sHover : "");
}

bool Engine::TakeVisit(char *sUrl, unsigned uUrlSize, char *sTitle, unsigned uTitleSize)
{
	for(int i = 0; i < gCount; i++)
	{
		if(gTabs[i]->bVisit)
		{
			gTabs[i]->bVisit = false;
			TakeUrl(WKPageCopyActiveURL(gTabs[i]->Page), sUrl, uUrlSize);
			Take(WKPageCopyTitle(gTabs[i]->Page), sTitle, uTitleSize);
			return true;
		}
	}
	return false;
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

bool Engine::TakeRequest(REQUEST *pOut)
{
	//The oldest first.
	PENDING *pOldest = nullptr;
	for(int i = 0; i < MAX_PENDING; i++)
	{
		if(gPending[i] && !gPending[i]->bTaken && (!pOldest || gPending[i]->Request.uId < pOldest->Request.uId))
		{
			pOldest = gPending[i];
		}
	}
	if(!pOldest)
	{
		return false;
	}
	pOldest->bTaken = true;
	*pOut = pOldest->Request;
	return true;
}

void Engine::Answer(unsigned uId, bool bOk, const char *sText, const char *sPassword)
{
	const int i = FindPending(uId);
	if(i >= 0)
	{
		RemovePending(i, bOk, sText, sPassword);
	}
}

void Engine::AnswerFiles(unsigned uId, const char *const *pUrls, unsigned uCount)
{
	const int i = FindPending(uId);
	if(i < 0)
	{
		return;
	}
	WKMutableArrayRef files = uCount ? WKMutableArrayCreate() : nullptr;
	for(unsigned u = 0; files && u < uCount; u++)
	{
		WKURLRef url = WKURLCreateWithUTF8CString(pUrls[u]);
		WKArrayAppendItem(files, url);
		WKRelease(url);
	}
	gChosen = files;
	RemovePending(i, files != nullptr, nullptr, nullptr);
	gChosen = nullptr;
	if(files)
	{
		WKRelease(files);
	}
}

void Engine::AnswerDownload(unsigned uId, const char *sPath, long long iRecord)
{
	const int i = FindPending(uId);
	if(i < 0)
	{
		return;
	}
	for(int iSlot = 0; iSlot < MAX_DOWNLOADS; iSlot++)
	{
		DOWNLOAD *pDownload = &gDownloads[iSlot];
		if(!pDownload->iRecord)
		{
			memset(pDownload, 0, sizeof(*pDownload));
			pDownload->iRecord = iRecord;
			snprintf(pDownload->sPath, sizeof(pDownload->sPath), "%s", sPath);
			snprintf(pDownload->sUrl, sizeof(pDownload->sUrl), "%s", gPending[i]->Request.sDefault);
			pDownload->iSize = gPending[i]->Request.iSize;
			RemovePending(i, true, nullptr, nullptr);
			return;
		}
	}
	//Too many at once.
	RemovePending(i, false, nullptr, nullptr);
}

bool Engine::TakeTransfer(long long *piRecord, TRANSFER *pState, long long *piReceived, long long *piSize)
{
	for(int i = 0; i < MAX_DOWNLOADS; i++)
	{
		DOWNLOAD *pDownload = &gDownloads[i];
		if(!pDownload->iRecord || !pDownload->bChanged)
		{
			continue;
		}
		pDownload->bChanged = false;
		*piRecord = pDownload->iRecord;
		*pState = pDownload->State;
		*piReceived = pDownload->iReceived;
		*piSize = pDownload->iSize;
		if(pDownload->State != TRANSFER_RUNNING)
		{
			if(pDownload->Ref)
			{
				WKRelease(pDownload->Ref);
			}
			pDownload->iRecord = 0;
		}
		return true;
	}
	return false;
}

void Engine::CancelDownload(long long iRecord)
{
	for(int i = 0; i < MAX_DOWNLOADS; i++)
	{
		DOWNLOAD *pDownload = &gDownloads[i];
		if(pDownload->iRecord == iRecord && pDownload->State == TRANSFER_RUNNING)
		{
			if(pDownload->Ref)
			{
				WKDownloadCancel(pDownload->Ref, pDownload->Ref, DownloadCancelled);
			}
			else{
				pDownload->State = TRANSFER_CANCELLED;
				pDownload->bChanged = true;
			}
			return;
		}
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

const Engine::POPUP *Engine::TakePopup(void)
{
	if(!gPopupNew)
	{
		return nullptr;
	}
	gPopupNew = false;
	return &gPopup;
}

bool Engine::TakePopupClosed(void)
{
	const bool bClosed = gPopupClosed;
	gPopupClosed = false;
	return bClosed;
}

void Engine::SelectPopupItem(int iIndex)
{
	WKViewRef view = gPopupView;
	if(!view)
	{
		return;
	}
	FreePopup();
	WKViewPopupMenuSelect(view, iIndex);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
