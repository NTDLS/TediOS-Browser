////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_ENGINE_H_
#define _BROWSER_ENGINE_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The engine of the browser, WebKit, with nothing of it here: what includes this header includes Forms, and Engine.cpp
        includes WebKit. There is a page for each tab; what is not about a tab is about the selected one.

    What a page asks of the user, a dialog, a password or where to save a file, waits until the form takes it with TakeRequest(),
        and then for Answer(). That way no form is shown while WebKit is working.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdint.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define ENGINE_URL_MAX		2048
#define ENGINE_TITLE_MAX	256
#define ENGINE_TEXT_MAX		2048	//Of the text of a dialog.
#define ENGINE_PATH_MAX		1024
#define ENGINE_MAX_TABS		40

namespace Engine {

	//The same as those of WKViewInput.h.
	enum { MODIFIER_SHIFT = 1, MODIFIER_CONTROL = 2, MODIFIER_ALT = 4, MODIFIER_META = 8 };
	enum MOUSEACTION { MOUSE_DOWN, MOUSE_UP, MOUSE_MOVE };
	enum { BUTTON_NONE = -1, BUTTON_LEFT = 0, BUTTON_MIDDLE = 1, BUTTON_RIGHT = 2 };

	enum REQUESTTYPE { REQUEST_ALERT, REQUEST_CONFIRM, REQUEST_PROMPT, REQUEST_SIGNIN, REQUEST_DOWNLOAD, REQUEST_FILES };

	struct REQUEST {
		REQUESTTYPE Type;
		unsigned uId;					//For Answer().
		char sText[ENGINE_TEXT_MAX];	//What a dialog says, the server of a sign-in, or the name that the file should have.
		char sDefault[ENGINE_TEXT_MAX];	//The text of a prompt, the realm of a sign-in, or the address of the file.
		long long iSize;				//Of a file, 0 if the server did not say.
		bool bAgain;					//The name or the password of a sign-in was wrong.
		bool bMany;						//More than one file can be chosen. sDefault has the kinds, like ".png;.jpg".
	};

	//The state of a download, the same numbers as DOWNLOADSTATE.
	enum TRANSFER { TRANSFER_RUNNING, TRANSFER_DONE, TRANSFER_FAILED, TRANSFER_CANCELLED };

	//A drop-down list of a page. The flags are kWKViewPopupItem*: 1 enabled, 2 a label, 4 a separator.
	struct POPUP {
		int iX, iY, iWidth, iHeight;	//Of the control of the page, in the view.
		unsigned uCount;
		int iSelected;
		char **pItems;					//UTF-8.
		unsigned char *pFlags;
	};

	bool Start(const char *sDirectory);		//With the directory for cookies, the cache and what pages keep. There is no tab yet.

	void Cycle(void);						//Does the work that is waiting. Often, from a timer.

	//Tabs. A page can also open one by itself, so the form compares what it shows with these.
	int NewTab(void);						//Selects it and returns its index, -1 if it can not be made.
	void CloseTab(int iIndex);				//The one after it is selected, or the last one.
	void SelectTab(int iIndex);
	int SelectedTab(void);					//-1 without tabs.
	int TabCount(void);
	unsigned TabId(int iIndex);				//A number that the tab keeps.
	void TabTitle(int iIndex, char *sOut, unsigned uSize);	//The title of its page, or the address.

	void SetSize(int iWidth, int iHeight);
	void SetFocus(bool bFocused);
	bool TakeDirty(void);					//True if the picture of the page changed since the last time.
	void Paint(uint32_t *pPixels, int iWidth, int iHeight);	//0x00RRGGBB.

	//uButtons: those that are down, 1 left, 2 right, 4 middle.
	void Mouse(MOUSEACTION Action, int iButton, unsigned uButtons, int iX, int iY, int iScreenX, int iScreenY, int iClicks, unsigned uModifiers);
	void Wheel(int iX, int iY, int iScreenX, int iScreenY, float fTicksX, float fTicksY, unsigned uModifiers);
	//A key that was pressed and released. iVirtualKey is that of Windows, sText is UTF-8.
	void Key(int iVirtualKey, const char *sText, const char *sKey, const char *sCode, unsigned uModifiers);

	void Load(const char *sUrl);
	void ShowHtml(const char *sHtml, const char *sUrl);	//A page that the browser makes, with this address.
	void Stop(void);
	void Reload(void);
	void GoBack(void);
	void GoForward(void);
	bool CanGoBack(void);
	bool CanGoForward(void);
	bool IsLoading(void);
	double Progress(void);					//0 to 1.

	void Url(char *sOut, unsigned uSize);	//UTF-8, like all texts here.
	void Title(char *sOut, unsigned uSize);
	void Hover(char *sOut, unsigned uSize);	//Where the link under the mouse goes, "" for none.

	//What happened since the last time. False if nothing of it did.
	bool TakeVisit(char *sUrl, unsigned uUrlSize, char *sTitle, unsigned uTitleSize);	//A page has been loaded.
	bool TakeAbout(char *sUrl, unsigned uSize);			//A link to a page that the browser makes, like browser:history.
	bool TakeMessage(char *sOut, unsigned uSize);		//Something to tell the user.

	bool TakeRequest(REQUEST *pOut);
	//bOk false: cancel. sText: the text of a prompt or the name of a sign-in. sPassword: that of a sign-in.
	void Answer(unsigned uId, bool bOk, const char *sText, const char *sPassword);
	//The answer for REQUEST_DOWNLOAD. iRecord is the number that TakeTransfer() gives back.
	void AnswerDownload(unsigned uId, const char *sPath, long long iRecord);

	//The answer for REQUEST_FILES, with the file: addresses of the files, UTF-8. None cancels.
	void AnswerFiles(unsigned uId, const char *const *pUrls, unsigned uCount);

	//A download that has gone on or ended.
	bool TakeTransfer(long long *piRecord, TRANSFER *pState, long long *piReceived, long long *piSize);
	void CancelDownload(long long iRecord);

	//The drop-down list that has to be displayed, NULL if there is no new one. It stays until SelectPopupItem().
	const POPUP *TakePopup(void);
	bool TakePopupClosed(void);				//The page closed it by itself.
	void SelectPopupItem(int iIndex);		//-1 for none.

} // namespace Engine

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
