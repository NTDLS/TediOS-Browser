////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_ENGINE_H_
#define _BROWSER_ENGINE_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The engine of the browser, WebKit, with nothing of it here: what includes this header includes Forms, and Engine.cpp
        includes WebKit. There is one page.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdint.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define ENGINE_URL_MAX		2048
#define ENGINE_TITLE_MAX	256

namespace Engine {

	//The same as those of WKViewInput.h.
	enum { MODIFIER_SHIFT = 1, MODIFIER_CONTROL = 2, MODIFIER_ALT = 4, MODIFIER_META = 8 };
	enum MOUSEACTION { MOUSE_DOWN, MOUSE_UP, MOUSE_MOVE };
	enum { BUTTON_NONE = -1, BUTTON_LEFT = 0, BUTTON_MIDDLE = 1, BUTTON_RIGHT = 2 };

	bool Start(const char *sDirectory);		//With the directory for cookies, the cache and what pages keep.
	void Cycle(void);						//Does the work that is waiting. Often, from a timer.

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
	bool TakeAbout(char *sUrl, unsigned uSize);			//A link to an about: page, which the browser makes.
	bool TakeMessage(char *sOut, unsigned uSize);		//Something to tell the user.

} // namespace Engine

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
