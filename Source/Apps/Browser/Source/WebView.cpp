////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of WebView.h.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdint.h>

#include "Common/Utf8.H"
#include "Common/STDLib.H"
#include "Common/Text/TextBuffer.h"

#include "Engine.h"
#include "WebView.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define DOUBLE_CLICK_MS		500
#define DOUBLE_CLICK_PIXELS	4

//A key of the keyboard, with what Windows and pages call it.
struct KEYNAME {
	ushort uKey;		//KEY_*
	int iVirtualKey;	//VK_* of Windows
	const char *sKey;	//NULL: the character that it types.
	const char *sCode;
};

static const KEYNAME gKeys[] = {
	{ KEY_ESCAPE, 0x1B, "Escape", "Escape" }, { KEY_BACKSPACE, 0x08, "Backspace", "Backspace" }, { KEY_TAB, 0x09, "Tab", "Tab" },
	{ KEY_RETURN, 0x0D, "Enter", "Enter" }, { KEY_SPACE, 0x20, NULL, "Space" },
	{ KEY_HOME, 0x24, "Home", "Home" }, { KEY_END, 0x23, "End", "End" }, { KEY_PAGEUP, 0x21, "PageUp", "PageUp" },
	{ KEY_PAGEDOWN, 0x22, "PageDown", "PageDown" }, { KEY_ARROWUP, 0x26, "ArrowUp", "ArrowUp" }, { KEY_ARROWDOWN, 0x28, "ArrowDown", "ArrowDown" },
	{ KEY_ARROWLEFT, 0x25, "ArrowLeft", "ArrowLeft" }, { KEY_ARROWRIGHT, 0x27, "ArrowRight", "ArrowRight" },
	{ KEY_INSERT, 0x2D, "Insert", "Insert" }, { KEY_DELETE, 0x2E, "Delete", "Delete" },
	{ KEY_0, 0x30, NULL, "Digit0" }, { KEY_1, 0x31, NULL, "Digit1" }, { KEY_2, 0x32, NULL, "Digit2" }, { KEY_3, 0x33, NULL, "Digit3" },
	{ KEY_4, 0x34, NULL, "Digit4" }, { KEY_5, 0x35, NULL, "Digit5" }, { KEY_6, 0x36, NULL, "Digit6" }, { KEY_7, 0x37, NULL, "Digit7" },
	{ KEY_8, 0x38, NULL, "Digit8" }, { KEY_9, 0x39, NULL, "Digit9" },
	{ KEY_A, 'A', NULL, "KeyA" }, { KEY_B, 'B', NULL, "KeyB" }, { KEY_C, 'C', NULL, "KeyC" }, { KEY_D, 'D', NULL, "KeyD" },
	{ KEY_E, 'E', NULL, "KeyE" }, { KEY_F, 'F', NULL, "KeyF" }, { KEY_G, 'G', NULL, "KeyG" }, { KEY_H, 'H', NULL, "KeyH" },
	{ KEY_I, 'I', NULL, "KeyI" }, { KEY_J, 'J', NULL, "KeyJ" }, { KEY_K, 'K', NULL, "KeyK" }, { KEY_L, 'L', NULL, "KeyL" },
	{ KEY_M, 'M', NULL, "KeyM" }, { KEY_N, 'N', NULL, "KeyN" }, { KEY_O, 'O', NULL, "KeyO" }, { KEY_P, 'P', NULL, "KeyP" },
	{ KEY_Q, 'Q', NULL, "KeyQ" }, { KEY_R, 'R', NULL, "KeyR" }, { KEY_S, 'S', NULL, "KeyS" }, { KEY_T, 'T', NULL, "KeyT" },
	{ KEY_U, 'U', NULL, "KeyU" }, { KEY_V, 'V', NULL, "KeyV" }, { KEY_W, 'W', NULL, "KeyW" }, { KEY_X, 'X', NULL, "KeyX" },
	{ KEY_Y, 'Y', NULL, "KeyY" }, { KEY_Z, 'Z', NULL, "KeyZ" },
	//The keys of punctuation, by their number.
	{ KEY_MINUS, 0xBD, NULL, "Minus" }, { 13, 0xBB, NULL, "Equal" }, { 26, 0xDB, NULL, "BracketLeft" }, { 27, 0xDD, NULL, "BracketRight" },
	{ 39, 0xBA, NULL, "Semicolon" }, { 40, 0xDE, NULL, "Quote" }, { 41, 0xC0, NULL, "Backquote" }, { 43, 0xDC, NULL, "Backslash" },
	{ 51, 0xBC, NULL, "Comma" }, { 52, 0xBE, NULL, "Period" }, { 53, 0xBF, NULL, "Slash" },
};

static unsigned Modifiers(uint uModifiers)
{
	return ((uModifiers & KEYMOD_SHIFT) ? Engine::MODIFIER_SHIFT : 0) | ((uModifiers & KEYMOD_CTRL) ? Engine::MODIFIER_CONTROL : 0)
		| ((uModifiers & KEYMOD_ALT) ? Engine::MODIFIER_ALT : 0) | ((uModifiers & KEYMOD_WIN) ? Engine::MODIFIER_META : 0);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

WebView::WebView(void) : bAttached(false), pPixels(NULL), iPixelsWidth(0), iPixelsHeight(0), bStale(true), uLastClick(0), iLastX(0), iLastY(0), iClicks(0)
{
	this->SetTabStop(true);
}

WebView::~WebView(void)
{
	free(this->pPixels);
}

void WebView::Attach(void)
{
	this->bAttached = true;
	this->OnResize();
	Engine::SetFocus(this->Focused());
}

void WebView::Refresh(void)
{
	if(this->bAttached && Engine::TakeDirty())
	{
		this->bStale = true;
		this->Invalidate();
	}
}

void WebView::OnResize(void)
{
	if(this->bAttached && this->Width() > 0 && this->Height() > 0)
	{
		Engine::SetSize(this->Width(), this->Height());
		this->bStale = true;
	}
	Control::OnResize();
}

void WebView::OnPaint(Painter *pPainter)
{
	const int iWidth = this->Width();
	const int iHeight = this->Height();
	if(iWidth != this->iPixelsWidth || iHeight != this->iPixelsHeight)
	{
		free(this->pPixels);
		this->pPixels = (uint32_t *)malloc((size_t)iWidth * iHeight * sizeof(uint32_t));
		this->iPixelsWidth = this->pPixels ? iWidth : 0;
		this->iPixelsHeight = this->pPixels ? iHeight : 0;
		this->bStale = true;
	}
	if(!this->bAttached || !this->pPixels)
	{
		pPainter->FillRect(0, 0, iWidth, iHeight, 0x00FFFFFF);
		return;
	}
	if(this->bStale)
	{
		Engine::Paint(this->pPixels, iWidth, iHeight);
		this->bStale = false;
	}
	pPainter->DrawPixels(Rect(0, 0, iWidth, iHeight), (const uint *)this->pPixels, iWidth, iHeight);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void WebView::SendMouse(int iAction, const MOUSEEVENT *pMouse)
{
	if(!this->bAttached)
	{
		return;
	}
	const uint uChanged = (iAction == Engine::MOUSE_MOVE) ? 0 : pMouse->uChanged;
	const uint uButton = uChanged ? uChanged : pMouse->uButtons;
	const int iButton = (uButton & MOUSEBUTTON_LEFT) ? Engine::BUTTON_LEFT : (uButton & MOUSEBUTTON_RIGHT) ? Engine::BUTTON_RIGHT
		: (uButton & MOUSEBUTTON_MIDDLE) ? Engine::BUTTON_MIDDLE : Engine::BUTTON_NONE;
	const unsigned uButtons = ((pMouse->uButtons & MOUSEBUTTON_LEFT) ? 1 : 0) | ((pMouse->uButtons & MOUSEBUTTON_RIGHT) ? 2 : 0)
		| ((pMouse->uButtons & MOUSEBUTTON_MIDDLE) ? 4 : 0);
	Engine::Mouse((Engine::MOUSEACTION)iAction, iButton, uButtons, pMouse->iX, pMouse->iY, pMouse->iX, pMouse->iY,
		(iAction == Engine::MOUSE_MOVE) ? 0 : this->iClicks, Modifiers(pMouse->uModifiers));
}

void WebView::OnMouseDown(const MOUSEEVENT *pMouse)
{
	this->Focus();
	if((pMouse->uChanged & MOUSEBUTTON_MIDDLE) || ((pMouse->uChanged & MOUSEBUTTON_LEFT) && (pMouse->uModifiers & KEYMOD_CTRL)))
	{
		this->bHandled = false;
		this->LinkClicked.Raise(this);
		if(this->bHandled)
		{
			this->uTaken |= pMouse->uChanged;
			return;
		}
	}
	const uint uNow = GetTickCount();
	const bool bAgain = uNow - this->uLastClick < DOUBLE_CLICK_MS && abs(pMouse->iX - this->iLastX) <= DOUBLE_CLICK_PIXELS
		&& abs(pMouse->iY - this->iLastY) <= DOUBLE_CLICK_PIXELS;
	this->iClicks = bAgain ? this->iClicks + 1 : 1;
	this->uLastClick = uNow;
	this->iLastX = pMouse->iX;
	this->iLastY = pMouse->iY;
	this->SendMouse(Engine::MOUSE_DOWN, pMouse);
}

void WebView::OnMouseUp(const MOUSEEVENT *pMouse)
{
	if(this->uTaken & pMouse->uChanged)
	{
		this->uTaken &= ~pMouse->uChanged;
		return;
	}
	this->SendMouse(Engine::MOUSE_UP, pMouse);
}

void WebView::OnMouseMove(const MOUSEEVENT *pMouse)
{
	this->SendMouse(Engine::MOUSE_MOVE, pMouse);
}

void WebView::OnMouseLeave(void)
{
	if(this->bAttached)
	{
		Engine::Mouse(Engine::MOUSE_MOVE, Engine::BUTTON_NONE, 0, -1, -1, -1, -1, 0, 0);
	}
}

bool WebView::OnMouseWheel(const MOUSEEVENT *pMouse)
{
	if(!this->bAttached)
	{
		return false;
	}
	//Negative steps of TightOS are away from the user, which is up: positive for WebKit.
	const float fSteps = (float)-pMouse->iWheel;
	const bool bAcross = (pMouse->uModifiers & KEYMOD_SHIFT) != 0;
	Engine::Wheel(pMouse->iX, pMouse->iY, pMouse->iX, pMouse->iY, bAcross ? fSteps : 0, bAcross ? 0 : fSteps, Modifiers(pMouse->uModifiers & ~KEYMOD_SHIFT));
	return true;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Copy and the others that edit text are for the page, not for a menu.
bool WebView::TakesKey(const KEYPRESS *pKey)
{
	return pKey->uModifiers == KEYMOD_CTRL && (pKey->uKey == KEY_C || pKey->uKey == KEY_V || pKey->uKey == KEY_X || pKey->uKey == KEY_A || pKey->uKey == KEY_Z);
}

bool WebView::OnKeyDown(const KEYPRESS *pKey)
{
	if(!this->bAttached || (pKey->uModifiers & KEYMOD_ALT))
	{
		return false;
	}
	for(uint uName = 0; uName < sizeof(gKeys) / sizeof(gKeys[0]); uName++)
	{
		if(gKeys[uName].uKey != pKey->uKey)
		{
			continue;
		}
		TextBuffer Text;
		if(pKey->uCharacter >= ' ')
		{
			char sCharacter[UTF8_MAX_BYTES];
			Text.Add(sCharacter, Utf8Encode(pKey->uCharacter, sCharacter));
		}
		const char *sText = Text.Length() ? Text.Text() : "";
		Engine::Key(gKeys[uName].iVirtualKey, sText, gKeys[uName].sKey ? gKeys[uName].sKey : sText, gKeys[uName].sCode, Modifiers(pKey->uModifiers));
		return true;
	}
	return false;
}

void WebView::OnGotFocus(void)
{
	if(this->bAttached)
	{
		Engine::SetFocus(true);
	}
}

void WebView::OnLostFocus(void)
{
	if(this->bAttached)
	{
		Engine::SetFocus(false);
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
