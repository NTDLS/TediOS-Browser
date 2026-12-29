////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_BROWSERFORM_CPP_
#define _BROWSER_BROWSERFORM_CPP_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of BrowserForm.h.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "Common/STDLib.H"
#include "Common/String.H"
#include "Common/sprintf.H"
#include "Common/Text/Text.h"

#include "BrowserForm.h"
#include "DownloadsForm.h"
#include "SigninForm.h"
#include "Resources.h"
#include "TOSVersion.H"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TITLE_SUFFIX	" - Browser"

static const char gPageStyle[] = "<meta charset=utf-8><style>body{font-family:sans-serif;color:#222;margin:16px 24px}h1{color:#005499}td{padding:2px 16px 2px 0}.g{color:#808080}</style>";

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool AddressBox::OnKeyDown(const KEYPRESS *pKey)
{
	this->bJustFocused = false;
	if(pKey->uKey == KEY_RETURN || pKey->uKey == KEY_ESCAPE)
	{
		(pKey->uKey == KEY_RETURN ? this->Enter : this->Leave).Raise(this);
		return true;
	}
	return TextBox::OnKeyDown(pKey);
}

void AddressBox::OnGotFocus(void)
{
	this->SelectAll();
	this->bJustFocused = true;
	TextBox::OnGotFocus();
}

//The click that gives it the focus selects all of the address, and does not place the caret.
void AddressBox::OnMouseDown(const MOUSEEVENT *pMouse)
{
	if(this->bJustFocused && (pMouse->uChanged & MOUSEBUTTON_LEFT))
	{
		this->bJustFocused = false;
		this->bIgnoreDrag = true;
		this->SelectAll();
		return;
	}
	this->bJustFocused = false;
	TextBox::OnMouseDown(pMouse);
}

void AddressBox::OnMouseMove(const MOUSEEVENT *pMouse)
{
	if(!(pMouse->uButtons & MOUSEBUTTON_LEFT))
	{
		this->bIgnoreDrag = false;
	}
	if(!this->bIgnoreDrag)
	{
		TextBox::OnMouseMove(pMouse);
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void PopupList::OnMouseUp(const MOUSEEVENT *pMouse)
{
	ListBox::OnMouseUp(pMouse);
	if((pMouse->uChanged & MOUSEBUTTON_LEFT) && pMouse->iX >= 0 && pMouse->iX < this->Width() - 18 && pMouse->iY >= 0 && pMouse->iY < this->Height())
	{
		this->Chosen.Raise(this);
	}
}

bool PopupList::OnKeyDown(const KEYPRESS *pKey)
{
	if(pKey->uKey == KEY_RETURN || pKey->uKey == KEY_ESCAPE)
	{
		(pKey->uKey == KEY_RETURN ? this->Chosen : this->Dismissed).Raise(this);
		return true;
	}
	return ListBox::OnKeyDown(pKey);
}

void PopupList::OnLostFocus(void)
{
	ListBox::OnLostFocus();
	this->Dismissed.Raise(this);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

BrowserForm::BrowserForm(void)
{
	this->sShownUrl[0] = '\0';
	this->sShownTitle[0] = '\0';
	this->Address.SetMaxLength(URL_MAX - 1);
	this->Address.Enter.Add(this, &BrowserForm::OnAddress);
	this->Address.Leave.Add(this, &BrowserForm::OnAddressLeave);
	this->FilesDropped.Add(this, &BrowserForm::OnFilesDropped);
	this->Tabs.SetCloseButtons(true);
	this->View.LinkClicked.Add(this, &BrowserForm::OnLinkClicked);
	this->Popup.SetVisible(false);
	this->Popup.SetBorder(true);
	this->Popup.Chosen.Add(this, &BrowserForm::OnPopupChosen);
	this->Popup.Dismissed.Add(this, &BrowserForm::OnPopupDismissed);
	this->Add(&this->Popup);	//Last, so that it is over the page.
	this->View.Focus();
}

BrowserForm::~BrowserForm(void)
{
}

bool BrowserForm::Start(const char *sAddress)
{
	char sError[256];
	char sDirectory[APPLICATION_MAX_PATH];
	char sUrl[URL_MAX];
	char sFull[APPLICATION_MAX_PATH];
	SYSFILEINFO Info;
	if(!this->Settings.Load(sError, sizeof(sError)))
	{
		this->Status.SetText(sError);
	}
	if(!this->Store.Open(sError, sizeof(sError)))
	{
		MessageBox::Show(this, sError, "Browser", MB_OK, ICON_ERROR);
	}
	this->OnMarksOpening(NULL);	//The shortcuts have to work before it is opened.

	//Cookies, the cache and what pages keep.
	AppSettings::GetPath(BROWSER_NAME, "Web", sDirectory);
	FileSystem::CreateDirectory(sDirectory);
	if(!Engine::Start(sDirectory))
	{
		return false;
	}
	if(Engine::NewTab() < 0)
	{
		return false;
	}
	this->View.Attach();
	this->SyncTabs();
	this->Tick.Start();

	if(*sAddress && FullPath(sAddress, sFull) && FileSystem::GetFileInfo(sFull, &Info) && Url::FromPath(sFull, sUrl))
	{
		this->Open(sUrl);
	}
	else{
		this->Open((*sAddress && Url::FromTyped(sAddress, "", sUrl)) ? sUrl : this->Settings.sHome);
	}
	return true;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void BrowserForm::Open(const char *sUrl)
{
	this->Address.SetText(sUrl);
	if(Url::Is(sUrl, "about") || Url::Is(sUrl, "browser"))
	{
		this->ShowAbout(sUrl);
	}
	else{
		Engine::Load(sUrl);
	}
}

void BrowserForm::OnTick(Component *pSender)
{
	Engine::Cycle();
	this->SyncTabs();
	this->View.Refresh();

	char sUrl[URL_MAX];
	char sTitle[ENGINE_TITLE_MAX];
	if(Engine::TakeAbout(sUrl, sizeof(sUrl)))
	{
		this->ShowAbout(sUrl);
	}
	if(Engine::TakeVisit(sUrl, sizeof(sUrl), sTitle, sizeof(sTitle)) && Url::IsWeb(sUrl) && this->Settings.uHistory)
	{
		this->Store.AddVisit(sTitle, sUrl, this->Settings.uHistory);
	}
	long long iRecord;
	long long iReceived;
	long long iSize;
	Engine::TRANSFER State;
	while(Engine::TakeTransfer(&iRecord, &State, &iReceived, &iSize))
	{
		this->Store.SetDownload(iRecord, (DOWNLOADSTATE)State, iReceived, iSize);
	}
	const Engine::POPUP *pPopup = Engine::TakePopup();
	if(pPopup)
	{
		this->ShowPopup(pPopup);
	}
	if(Engine::TakePopupClosed())
	{
		this->ClosePopup(-1);
	}
	this->UpdateButtons();
	this->UpdateAddress();
	this->UpdateStatus();

	char sMessage[ENGINE_URL_MAX];
	if(Engine::TakeMessage(sMessage, sizeof(sMessage)))
	{
		TextBuffer Message;
		Charset::UTF8ToFont(&Message, sMessage);
		MessageBox::Show(this, Message.Text(), "Browser", MB_OK, ICON_INFORMATION);
	}
	this->HandleRequest();
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void BrowserForm::SyncTabs(void)
{
	const int iCount = Engine::TabCount();
	bool bSame = iCount == this->iTabs;
	for(int i = 0; bSame && i < iCount; i++)
	{
		bSame = this->uTabIds[i] == Engine::TabId(i);
	}
	this->bSyncing = true;
	if(!bSame)
	{
		this->Tabs.Clear();
		for(int i = 0; i < iCount; i++)
		{
			this->Tabs.Add("");
			this->uTabIds[i] = Engine::TabId(i);
		}
		this->iTabs = iCount;
	}
	for(int i = 0; i < iCount; i++)
	{
		char sTitle[ENGINE_TITLE_MAX];
		Engine::TabTitle(i, sTitle, sizeof(sTitle));
		TextBuffer Title;
		Charset::UTF8ToFont(&Title, *sTitle ? sTitle : "New tab");
		//A tab has room for a part of a long title.
		char sShort[28];
		CopyText(sShort, sizeof(sShort), Title.Text());
		if(Title.Length() >= sizeof(sShort))
		{
			strcpy(sShort + sizeof(sShort) - 4, "...");
		}
		if(strcmp(this->Tabs.TabText(i), sShort) != 0)
		{
			this->Tabs.SetTabText(i, sShort);
		}
	}
	const int iSelected = Engine::SelectedTab();
	const bool bSwitched = this->Tabs.SelectedIndex() != iSelected;
	if(bSwitched)
	{
		this->Tabs.SetSelectedIndex(iSelected);
	}
	this->bSyncing = false;
	//The page of another tab was opened by the page: it has the focus.
	if(!bSame && bSwitched)
	{
		this->ClosePopup(-1);
		this->View.Focus();
	}
}

void BrowserForm::NewTab(const char *sUrl)
{
	this->ClosePopup(-1);
	if(Engine::NewTab() < 0)
	{
		MessageBox::Show(this, "No more tabs can be opened.", "Browser", MB_OK, ICON_INFORMATION);
		return;
	}
	this->SyncTabs();
	this->View.Focus();
	this->Open(*sUrl ? sUrl : this->Settings.sHome);
}

void BrowserForm::CloseTab(int iIndex)
{
	if(Engine::TabCount() <= 1)
	{
		this->Close();
		return;
	}
	this->ClosePopup(-1);
	Engine::CloseTab(iIndex);
	this->SyncTabs();
	this->View.Focus();
}

void BrowserForm::OnNewTab(Component *pSender)
{
	this->NewTab("");
	this->Address.Focus();
	this->Address.SelectAll();
}

void BrowserForm::OnCloseTab(Component *pSender)
{
	this->CloseTab(Engine::SelectedTab());
}

void BrowserForm::OnNextTab(Component *pSender)
{
	if(Engine::TabCount() > 1)
	{
		this->ClosePopup(-1);
		Engine::SelectTab((Engine::SelectedTab() + 1) % Engine::TabCount());
		this->SyncTabs();
		this->View.Focus();
	}
}

void BrowserForm::OnTabSelected(Component *pSender)
{
	if(!this->bSyncing)
	{
		this->ClosePopup(-1);
		Engine::SelectTab(this->Tabs.SelectedIndex());
		this->View.Focus();
	}
}

void BrowserForm::OnTabClose(Component *pSender)
{
	this->CloseTab(this->Tabs.ClosingIndex());
}

//A link that is clicked with Ctrl or the middle button.
void BrowserForm::OnLinkClicked(Component *pSender)
{
	if(this->OpenLinkInTab())
	{
		this->View.SetHandled();
	}
}

bool BrowserForm::OpenLinkInTab(void)
{
	char sLink[ENGINE_URL_MAX];
	Engine::Hover(sLink, sizeof(sLink));
	if(!*sLink || !Url::IsWeb(sLink))
	{
		return false;
	}
	this->NewTab(sLink);
	return true;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//What "accept" of a page names, like ".csv;image/*", as the extensions of a file dialog.
static void AcceptedExtensions(const char *sKinds, char *sOut, uint uSize)
{
	static const struct { const char *sType; const char *sExtensions; } Types[] = {
		{ "image/*", ".png;.jpg;.jpeg;.gif;.bmp;.webp" }, { "image/png", ".png" }, { "image/jpeg", ".jpg;.jpeg" }, { "image/gif", ".gif" },
		{ "text/*", ".txt;.md;.csv;.html" }, { "text/plain", ".txt" }, { "text/csv", ".csv" }, { "text/html", ".html;.htm" },
		{ "application/pdf", ".pdf" }, { "application/json", ".json" }, { "application/zip", ".zip" }, { "audio/*", ".wav;.mp3" },
	};
	while(*sKinds)
	{
		char sKind[64];
		uint uLength = 0;
		for(; *sKinds && *sKinds != ';'; sKinds++)
		{
			if(uLength + 1 < sizeof(sKind))
			{
				sKind[uLength++] = *sKinds;
			}
		}
		sKinds += *sKinds ? 1 : 0;
		sKind[uLength] = '\0';
		const char *sAdd = (sKind[0] == '.') ? sKind : NULL;
		for(uint u = 0; !sAdd && u < sizeof(Types) / sizeof(Types[0]); u++)
		{
			sAdd = (strcmpi(sKind, Types[u].sType) == 0) ? Types[u].sExtensions : NULL;
		}
		const uint uUsed = strlen(sOut);
		if(sAdd && uUsed + strlen(sAdd) + 2 < uSize)
		{
			snprintf(sOut + uUsed, uSize - uUsed, uUsed ? ";%s" : "%s", sAdd);
		}
	}
}

void BrowserForm::HandleRequest(void)
{
	Engine::REQUEST *pRequest = this->bAsking ? NULL : (Engine::REQUEST *)malloc(sizeof(Engine::REQUEST));
	if(!pRequest || !Engine::TakeRequest(pRequest))
	{
		free(pRequest);
		return;
	}
	this->bAsking = true;
	TextBuffer Text;
	TextBuffer Default;
	Charset::UTF8ToFont(&Text, pRequest->sText);
	Charset::UTF8ToFont(&Default, pRequest->sDefault);
	switch(pRequest->Type)
	{
		case Engine::REQUEST_ALERT:
			MessageBox::Show(this, Text.Text(), "The page says", MB_OK, ICON_INFORMATION);
			Engine::Answer(pRequest->uId, true, NULL, NULL);
			break;
		case Engine::REQUEST_CONFIRM:
			Engine::Answer(pRequest->uId, MessageBox::Show(this, Text.Text(), "The page asks", MB_OKCANCEL, ICON_QUESTION) == DIALOG_OK, NULL, NULL);
			break;
		case Engine::REQUEST_PROMPT:
		{
			char sValue[512];
			CopyText(sValue, sizeof(sValue), Default.Text());
			const bool bOk = InputBox::Show(this, "The page asks", Text.Text(), sValue, sizeof(sValue));
			TextBuffer Value;
			Charset::FontToUTF8(&Value, sValue);
			Engine::Answer(pRequest->uId, bOk, Value.Text(), NULL);
			break;
		}
		case Engine::REQUEST_SIGNIN:
		{
			SigninForm Signin;
			char sPrompt[256];
			snprintf(sPrompt, sizeof(sPrompt), "%s%s asks for a name and a password.", pRequest->bAgain ? "That was not accepted. " : "", Text.Text());
			Signin.SetPrompt(sPrompt);
			const bool bOk = Signin.ShowDialog(this) == DIALOG_OK;
			TextBuffer Name;
			TextBuffer Password;
			Charset::FontToUTF8(&Name, Signin.UserName());
			Charset::FontToUTF8(&Password, Signin.UserPassword());
			Engine::Answer(pRequest->uId, bOk, Name.Text(), Password.Text());
			break;
		}
		case Engine::REQUEST_DOWNLOAD:
			this->SaveDownload(pRequest);
			break;
		case Engine::REQUEST_FILES:
			this->ChooseFiles(pRequest);
			break;
	}
	free(pRequest);
	this->bAsking = false;
}

//The files that a page asks for, to send them.
void BrowserForm::ChooseFiles(const Engine::REQUEST *pRequest)
{
	OpenFileDialog Dialog;
	Dialog.SetMultiSelect(pRequest->bMany);
	//The kinds that the page names are displayed at first. All files can still be chosen.
	char sExtensions[FILEDIALOG_TYPE_SIZE];
	sExtensions[0] = '\0';
	AcceptedExtensions(pRequest->sDefault, sExtensions, sizeof(sExtensions) - 2);
	strcat(sExtensions, sExtensions[0] ? ";*" : "*");
	Dialog.SetExtensions(sExtensions);
	const int iCount = (Dialog.ShowDialog(this) == DIALOG_OK) ? Dialog.FileCount() : 0;
	char **pUrls = (char **)calloc(iCount ? iCount : 1, sizeof(char *));
	int iUrls = 0;
	for(int iFile = 0; pUrls && iFile < iCount; iFile++)
	{
		//WebKit has its paths in UTF-8.
		TextBuffer Path;
		Charset::FontToUTF8(&Path, Dialog.FileName(iFile));
		char sUrl[URL_MAX];
		if(Url::FromPath(Path.Text(), sUrl) && (pUrls[iUrls] = strdup(sUrl)) != NULL)
		{
			iUrls++;
		}
	}
	Engine::AnswerFiles(pRequest->uId, pUrls, (uint)iUrls);
	for(int i = 0; i < iUrls; i++)
	{
		free(pUrls[i]);
	}
	free(pUrls);
}

//Asks where the file goes, and starts the download there.
void BrowserForm::SaveDownload(const Engine::REQUEST *pRequest)
{
	//The downloads are kept on the disk of the browser.
	char sDirectory[APPLICATION_MAX_PATH];
	snprintf(sDirectory, sizeof(sDirectory), "%c:\\Downloads", GetApplicationPath()[0]);
	FileSystem::CreateDirectory(sDirectory);

	//A name from a server must not name a directory.
	TextBuffer Name;
	Charset::UTF8ToFont(&Name, pRequest->sText);
	char sName[FILE_MAX_NAME];
	CopyText(sName, sizeof(sName), Name.Length() ? Name.Text() : "download");
	for(char *pChar = sName; *pChar; pChar++)
	{
		if(strchr("\\/:*?\"<>|", *pChar) || (byte)*pChar < ' ')
		{
			*pChar = '_';
		}
	}

	SaveFileDialog Dialog;
	SYSFILEINFO Info;
	Dialog.SetDirectory(sDirectory);
	Dialog.SetFileName(sName);
	if(Dialog.ShowDialog(this) != DIALOG_OK
		|| (FileSystem::GetFileInfo(Dialog.FileName(), &Info) && (MessageBox::Show(this, "Replace the file that is there?", "Download", MB_YESNO, ICON_QUESTION) != DIALOG_YES
			|| !FileSystem::DeleteFile(Dialog.FileName()))))
	{
		Engine::Answer(pRequest->uId, false, NULL, NULL);
		return;
	}
	TextBuffer Path;
	Charset::FontToUTF8(&Path, Dialog.FileName());
	const long long iRecord = this->Store.AddDownload(pRequest->sDefault, Path.Text(), pRequest->iSize);
	if(!iRecord)
	{
		Engine::Answer(pRequest->uId, false, NULL, NULL);
		return;
	}
	Engine::AnswerDownload(pRequest->uId, Path.Text(), iRecord);
	this->OnDownloads(NULL);
}

void BrowserForm::OnDownloads(Component *pSender)
{
	DownloadsForm Form(&this->Store);
	Form.ShowDialog(this);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void BrowserForm::ShowPopup(const Engine::POPUP *pPopup)
{
	this->Popup.Clear();
	int iWidth = pPopup->iWidth;
	for(unsigned u = 0; u < pPopup->uCount; u++)
	{
		TextBuffer Item;
		Charset::UTF8ToFont(&Item, pPopup->pItems[u]);
		this->Popup.Add((pPopup->pFlags[u] & 4) ? "----------" : Item.Text());
		const int iItem = this->Popup.ItemWidth((int)u) + 30;
		iWidth = (iItem > iWidth) ? iItem : iWidth;
	}
	const int iRows = (pPopup->uCount < 12) ? (int)pPopup->uCount : 12;
	const int iHeight = iRows * this->Popup.RowHeight() + 4;
	int iX = this->View.Left() + pPopup->iX;
	int iY = this->View.Top() + pPopup->iY + pPopup->iHeight;
	//Above the control if there is no room below it.
	if(iY + iHeight > this->View.Top() + this->View.Height() && pPopup->iY > iHeight)
	{
		iY = this->View.Top() + pPopup->iY - iHeight;
	}
	iWidth = (iWidth > this->View.Width()) ? this->View.Width() : iWidth;
	iX = (iX + iWidth > this->View.Width()) ? this->View.Width() - iWidth : iX;
	this->Popup.SetBounds(iX, iY, iWidth, iHeight);
	this->Popup.SetVisible(true);
	this->Popup.SetSelectedIndex(pPopup->iSelected);
	this->Popup.EnsureVisible(pPopup->iSelected);
	this->Popup.Focus();
}

void BrowserForm::ClosePopup(int iChoice)
{
	if(!this->Popup.Visible())
	{
		return;
	}
	this->Popup.SetVisible(false);
	this->View.Focus();
	Engine::SelectPopupItem(iChoice);
}

void BrowserForm::OnPopupChosen(Component *pSender)
{
	this->ClosePopup(this->Popup.SelectedIndex());
}

void BrowserForm::OnPopupDismissed(Component *pSender)
{
	this->ClosePopup(-1);
}

//The address and the title of the form, when the page changes them. Not while the address is being typed.
void BrowserForm::UpdateAddress(void)
{
	char sUrl[URL_MAX];
	Engine::Url(sUrl, sizeof(sUrl));
	if(strcmp(sUrl, this->sShownUrl) != 0)
	{
		CopyText(this->sShownUrl, sizeof(this->sShownUrl), sUrl);
		if(!this->Address.Focused())
		{
			this->Address.SetText(sUrl);
		}
	}
	char sTitle[ENGINE_TITLE_MAX];
	Engine::Title(sTitle, sizeof(sTitle));
	//A page without a title is shown by its address.
	const char *sName = *sTitle ? sTitle : sUrl;
	if(strncmp(sName, this->sShownTitle, sizeof(this->sShownTitle) - 1) != 0)
	{
		CopyText(this->sShownTitle, sizeof(this->sShownTitle), sName);
		TextBuffer Title;
		Charset::UTF8ToFont(&Title, sName);
		Title.Add(TITLE_SUFFIX);
		this->SetText(Title.Text());
	}
}

void BrowserForm::UpdateButtons(void)
{
	const bool bLoading = Engine::IsLoading();
	this->Back.SetEnabled(Engine::CanGoBack());
	this->Forward.SetEnabled(Engine::CanGoForward());
	if(bLoading != this->bShownLoading || !this->Reload.Text())
	{
		this->bShownLoading = bLoading;
		this->Reload.SetImage(bLoading ? Resources::Stop.GetImage() : Resources::Refresh.GetImage());
	}
}

void BrowserForm::UpdateStatus(void)
{
	char sText[URL_MAX + 64];
	Engine::Hover(sText, URL_MAX);
	if(!sText[0] && Engine::IsLoading())
	{
		snprintf(sText, sizeof(sText), "Loading, %u%%", (uint)(Engine::Progress() * 100));
	}
	if(strcmp(sText, this->Status.Text()) != 0)
	{
		this->Status.SetText(sText);
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//The table of the bookmarks or of the history.
void BrowserForm::ListPage(bool bHistory, TextBuffer *pOut)
{
	uint uRows = 0;
	auto Add = [pOut, bHistory, &uRows](const PAGEROW &Page)
	{
		pOut->Add(uRows++ ? "<tr>" : "<table cellspacing=0><tr>");
		if(bHistory)
		{
			//Without the seconds.
			char sTime[17];
			CopyText(sTime, sizeof(sTime), Page.sTime);
			pOut->Add("<td class=g nowrap>");
			pOut->AddHtml(sTime);
		}
		pOut->Add("<td><a href=\"");
		pOut->AddHtml(Page.sUrl);
		pOut->Add("\">");
		pOut->AddHtml(Page.sTitle);
		pOut->Add("</a>");
		if(!bHistory)
		{
			pOut->Add("<td><a href=\"browser:remove?");
			pOut->AddNumber((uint)Page.iId);
			pOut->Add("\">Remove</a>");
		}
	};
	if(bHistory)
	{
		this->Store.ListHistory(1000, Add);
	}
	else{
		this->Store.ListBookmarks(1000, Add);
	}
	if(!uRows)
	{
		pOut->Add(bHistory ? "<p>No pages were visited." : "<p>There are no bookmarks. The star next to the address adds one.");
		return;
	}
	pOut->Add("</table>");
	if(bHistory)
	{
		pOut->Add("<p><a href=\"browser:clear-history\">Clear the history</a>");
	}
}

//The pages that the browser makes: the bookmarks and the history.
void BrowserForm::ShowAbout(const char *sUrl)
{
	const char *sPage = strchr(sUrl, ':') + 1;
	TextBuffer Html;
	if(strncmp(sPage, "remove?", 7) == 0)
	{
		this->Store.RemoveBookmark(atoi(sPage + 7));
		sPage = "bookmarks";
	}
	else if(strcmp(sPage, "clear-history") == 0)
	{
		this->Store.ClearHistory();
		sPage = "history";
	}
	const bool bHistory = strcmp(sPage, "history") == 0;
	if(bHistory || strcmp(sPage, "bookmarks") == 0)
	{
		//The texts of the database are UTF-8, as the page says.
		Html.Add(bHistory ? "<title>History</title>" : "<title>Bookmarks</title>");
		Html.Add(gPageStyle);
		Html.Add(bHistory ? "<h1>History</h1>" : "<h1>Bookmarks</h1>");
		this->ListPage(bHistory, &Html);
		Engine::ShowHtml(Html.Text(), bHistory ? "browser:history" : "browser:bookmarks");
	}
	else{
		Engine::Load("about:blank");
	}
}

////////

void BrowserForm::OnAddress(Component *pSender)
{
	TextBuffer Typed;
	char sUrl[URL_MAX];
	Typed.Add(this->Address.Text());
	if(Url::FromTyped(Typed.Text(), this->Settings.sSearch, sUrl))
	{
		this->View.Focus();
		this->Open(sUrl);
	}
}

void BrowserForm::OnAddressLeave(Component *pSender)
{
	this->Address.SetText(this->sShownUrl);
	this->View.Focus();
}

void BrowserForm::OnBack(Component *pSender)
{
	Engine::GoBack();
}

void BrowserForm::OnForward(Component *pSender)
{
	Engine::GoForward();
}

void BrowserForm::OnReload(Component *pSender)
{
	if(Engine::IsLoading())
	{
		Engine::Stop();
	}
	else{
		Engine::Reload();
	}
}

void BrowserForm::OnHome(Component *pSender)
{
	this->Open(this->Settings.sHome);
}

bool BrowserForm::OnKeyDown(const KEYPRESS *pKey)
{
	if(pKey->uKey == KEY_ESCAPE && Engine::IsLoading())
	{
		Engine::Stop();
		return true;
	}
	return Form::OnKeyDown(pKey);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void BrowserForm::OnOpenAddress(Component *pSender)
{
	this->Address.Focus();
	this->Address.SelectAll();
}

//Files that were dropped on the form: the first one is opened.
void BrowserForm::OnFilesDropped(Component *pSender)
{
	char sUrl[URL_MAX];
	if(Url::FromPath(this->DragFiles()[0], sUrl))
	{
		this->Open(sUrl);
	}
}

void BrowserForm::OnOpenFile(Component *pSender)
{
	OpenFileDialog Dialog;
	Dialog.SetExtensions(".html;.htm;*");
	char sUrl[URL_MAX];
	if(Dialog.ShowDialog(this) == DIALOG_OK && Url::FromPath(Dialog.FileName(), sUrl))
	{
		this->Open(sUrl);
	}
}

void BrowserForm::OnExit(Component *pSender)
{
	this->Close();
}

void BrowserForm::OnMark(Component *pSender)
{
	char sUrl[URL_MAX];
	Engine::Url(sUrl, sizeof(sUrl));
	if(!*sUrl || Url::Is(sUrl, "about") || Url::Is(sUrl, "browser"))
	{
		return;
	}
	if(this->Store.HasBookmark(sUrl))
	{
		MessageBox::Show(this, "This page is already one of the bookmarks.", "Bookmarks", MB_OK, ICON_INFORMATION);
		return;
	}
	char sPageTitle[ENGINE_TITLE_MAX];
	TextBuffer Title;
	Engine::Title(sPageTitle, sizeof(sPageTitle));
	Charset::UTF8ToFont(&Title, sPageTitle);
	char sTitle[MAX_TITLE];
	CopyText(sTitle, sizeof(sTitle), Title.Length() ? Title.Text() : sUrl);
	if(InputBox::Show(this, "Add a bookmark", "The name of the bookmark:", sTitle, sizeof(sTitle)))
	{
		TextBuffer Name;
		Charset::FontToUTF8(&Name, sTitle);
		if(!this->Store.AddBookmark(Name.Text(), sUrl))
		{
			MessageBox::Show(this, "The bookmark could not be saved.", "Bookmarks", MB_OK, ICON_ERROR);
		}
	}
}

void BrowserForm::OnMarks(Component *pSender)
{
	this->Open("browser:bookmarks");
}

void BrowserForm::OnHistory(Component *pSender)
{
	this->Open("browser:history");
}

void BrowserForm::OnMarksOpening(Component *pSender)
{
	this->MarksMenu->Clear();
	this->MarksMenu->Add("&Add this page...", this, &BrowserForm::OnMark)->SetShortcut(KEY_D, KEYMOD_CTRL);
	this->MarksMenu->Add("&Display all", this, &BrowserForm::OnMarks)->SetShortcut(KEY_B, KEYMOD_CTRL);
	uint uMarks = 0;
	this->Store.ListBookmarks(MAX_MENU_MARKS, [this, &uMarks](const PAGEROW &Page)
	{
		if(!uMarks)
		{
			this->MarksMenu->AddSeparator();
		}
		//A "&" in a title is not a letter to choose it with.
		TextBuffer Name;
		Charset::UTF8ToFont(&Name, Page.sTitle);
		TextBuffer Title;
		for(const char *pChar = Name.Text(); *pChar && Title.Length() < 50; pChar++)
		{
			Title.Add(*pChar == '&' ? "&" : "");
			Title.Add(*pChar);
		}
		this->iMarkIds[uMarks] = Page.iId;
		this->MarksMenu->Add(Title.Text(), this, &BrowserForm::OnMarkItem)->SetTag((void *)(uintptr_t)uMarks);
		uMarks++;
	});
}

void BrowserForm::OnMarkItem(Component *pSender)
{
	const uint uMark = (uint)(uintptr_t)((MenuItem *)pSender)->Tag();
	char sUrl[URL_MAX];
	sUrl[0] = '\0';
	this->Store.ListBookmarks(MAX_MENU_MARKS, [this, uMark, &sUrl](const PAGEROW &Page)
	{
		if(Page.iId == this->iMarkIds[uMark])
		{
			CopyText(sUrl, sizeof(sUrl), Page.sUrl);
		}
	});
	if(sUrl[0])
	{
		this->Open(sUrl);
	}
}

void BrowserForm::OnAbout(Component *pSender)
{
	char sVerBlurb[255];
	char sVerTitle[255];

	snprintf(sVerBlurb, sizeof(sVerBlurb), "%s v%s by %s\n\n%s", TOS_APP_NAME, TOS_APP_VERSION, TOS_APP_COMPANY, TOS_APP_DESCRIPTION);
	snprintf(sVerTitle, sizeof(sVerTitle), "About %s", TOS_APP_NAME);

	MessageBox::Show(this, sVerBlurb, sVerTitle, MB_OK, ICON_INFORMATION);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
