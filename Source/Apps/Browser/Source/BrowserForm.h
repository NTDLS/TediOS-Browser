////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_BROWSERFORM_H_
#define _BROWSER_BROWSERFORM_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The form of the browser: the menu, the buttons, the address, the page and the status bar.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "BrowserFormDesign.h"
#include "BrowserData.h"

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
	void ShowAbout(const char *sUrl);				//One of the pages that the browser makes.
	void ListPage(const PageList *pList, bool bHistory, TextBuffer *pOut);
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

	BrowserSettings Settings;
	PageList Marks;
	PageList History;

	char sShownUrl[URL_MAX];			//What the address and the title show.
	char sShownTitle[256];
	bool bShownLoading = true;			//The button says "Stop".
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
