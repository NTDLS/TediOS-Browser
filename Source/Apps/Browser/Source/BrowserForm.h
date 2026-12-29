////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_BROWSERFORM_H_
#define _BROWSER_BROWSERFORM_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The form of the browser: the menu, the buttons, the address, the tabs, the page and the status bar.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "BrowserFormDesign.h"
#include "BrowserData.h"
#include "Engine.h"
#include "PopupList.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////

#define MAX_MENU_MARKS	20		//Bookmarks in the menu, the page of the bookmarks has them all.

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class BrowserForm : public BrowserFormDesign {

public:
	BrowserForm(void);
	virtual ~BrowserForm(void);

	//False if the engine of the pages does not start. sAddress: "" for the home page.
	bool Start(const char *sAddress);

protected:
	virtual bool OnKeyDown(const KEYPRESS *pKey);

private:
	void Open(const char *sUrl);
	void NewTab(const char *sUrl);					//"" for the home page.
	void CloseTab(int iIndex);						//Closing the last one closes the form.
	bool OpenLinkInTab(void);						//The link under the mouse. False if there is none.
	void SyncTabs(void);							//The tab strip shows what the engine has.
	void HandleRequest(void);						//A dialog that a page asks for.
	void ChooseFiles(const Engine::REQUEST *pRequest);	//For <input type=file>.
	void SaveDownload(const Engine::REQUEST *pRequest);
	void ShowPopup(const Engine::POPUP *pPopup);
	void ClosePopup(int iChoice);					//-1 for none.
	void ShowAbout(const char *sUrl);				//One of the pages that the browser makes.
	void ListPage(bool bHistory, TextBuffer *pOut);
	void UpdateAddress(void);
	void UpdateButtons(void);
	void UpdateStatus(void);

	void OnTick(Component *pSender);
	void OnAddress(Component *pSender);
	void OnAddressLeave(Component *pSender);
	void OnBack(Component *pSender);
	void OnForward(Component *pSender);
	void OnReload(Component *pSender);				//Or stop, while a page is coming.
	void OnHome(Component *pSender);
	void OnOpenFile(Component *pSender);
	void OnFilesDropped(Component *pSender);
	void OnOpenAddress(Component *pSender);
	void OnExit(Component *pSender);
	void OnMark(Component *pSender);
	void OnMarks(Component *pSender);
	void OnMarkItem(Component *pSender);
	void OnHistory(Component *pSender);
	void OnMarksOpening(Component *pSender);
	void OnAbout(Component *pSender);
	void OnNewTab(Component *pSender);
	void OnCloseTab(Component *pSender);
	void OnNextTab(Component *pSender);
	void OnTabSelected(Component *pSender);
	void OnTabClose(Component *pSender);
	void OnDownloads(Component *pSender);
	void OnLinkClicked(Component *pSender);
	void OnPopupChosen(Component *pSender);
	void OnPopupDismissed(Component *pSender);

	BrowserSettings Settings;
	BrowserStore Store;
	PopupList Popup;
	long long iMarkIds[MAX_MENU_MARKS];	//The bookmarks of the menu.
	bool bSyncing = false;			//The tab strip is being filled.
	bool bAsking = false;			//A dialog of a page is open.
	unsigned uTabIds[ENGINE_MAX_TABS];	//Of the tabs in the strip.
	int iTabs = 0;

	char sShownUrl[URL_MAX];			//What the address and the title show.
	char sShownTitle[256];
	bool bShownLoading = true;			//The button says "Stop".
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
