////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_WEBVIEW_H_
#define _BROWSER_WEBVIEW_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    WebView: the control that displays the page of the engine, and gives it the mouse and the keys.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "Common/Forms/Forms.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class WebView : public Control {

public:
	WebView(void);
	virtual ~WebView(void);

	EventHandler LinkClicked;	//With Ctrl or the middle button: Handled() says if it was a link.
	void SetHandled(void) { this->bHandled = true; }

	//Once the engine has started: from then on it shows its page.
	void Attach(void);
	//Draws again if the picture of the page has changed. From a timer.
	void Refresh(void);

protected:
	virtual void OnPaint(Painter *pPainter);
	virtual void OnMouseDown(const MOUSEEVENT *pMouse);
	virtual void OnMouseUp(const MOUSEEVENT *pMouse);
	virtual void OnMouseMove(const MOUSEEVENT *pMouse);
	virtual void OnMouseLeave(void);
	virtual bool OnMouseWheel(const MOUSEEVENT *pMouse);
	virtual bool OnKeyDown(const KEYPRESS *pKey);
	virtual bool TakesKey(const KEYPRESS *pKey);
	virtual void OnResize(void);
	virtual void OnGotFocus(void);
	virtual void OnLostFocus(void);

private:
	void SendMouse(int iAction, const MOUSEEVENT *pMouse);

	bool bAttached;
	uint32_t *pPixels;
	int iPixelsWidth;
	int iPixelsHeight;
	bool bHandled = false;
	uint uTaken = 0;		//The buttons whose release the page does not get.
	bool bStale;			//The pixels are not the picture of the page.

	uint uLastClick;		//GetTickCount()
	int iLastX;
	int iLastY;
	int iClicks;
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
