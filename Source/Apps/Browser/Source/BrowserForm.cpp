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
#include "Engine.h"
#include "Resources.h"
#include "TOSVersion.H"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TITLE_SUFFIX	" - Browser"

static const char gPageStyle[] = "<meta charset=utf-8><style>body{font-family:sans-serif;color:#222;margin:16px 24px}h1{color:#005499}td{padding:2px 16px 2px 0}.g{color:#808080}</style>";

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool AddressBox::OnKeyDown(const KEYPRESS *pKey)
{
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
	TextBox::OnGotFocus();
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

BrowserForm::BrowserForm(void) : Marks("Bookmarks.yaml", 1000), History("History.yaml", 0)
{
	this->sShownUrl[0] = '\0';
	this->sShownTitle[0] = '\0';
	this->OnMarksOpening(NULL);	//The shortcuts have to work before it is opened.

	this->Address.SetMaxLength(URL_MAX - 1);
	this->Address.Enter.Add(this, &BrowserForm::OnAddress);
	this->Address.Leave.Add(this, &BrowserForm::OnAddressLeave);
	this->FilesDropped.Add(this, &BrowserForm::OnFilesDropped);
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
	this->Marks.Load();
	this->History.SetMaximum(this->Settings.uHistory);
	this->History.Load();

	//Cookies, the cache and what pages keep.
	AppSettings::GetPath(BROWSER_NAME, "Web", sDirectory);
	FileSystem::CreateDirectory(sDirectory);
	if(!Engine::Start(sDirectory))
	{
		return false;
	}
	this->View.Attach();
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
	if(Url::Is(sUrl, "about"))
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
	this->View.Refresh();

	char sUrl[URL_MAX];
	char sTitle[ENGINE_TITLE_MAX];
	if(Engine::TakeAbout(sUrl, sizeof(sUrl)))
	{
		this->ShowAbout(sUrl);
	}
	if(Engine::TakeVisit(sUrl, sizeof(sUrl), sTitle, sizeof(sTitle)) && Url::IsWeb(sUrl) && this->Settings.uHistory)
	{
		TextBuffer Title;
		Charset::UTF8ToFont(&Title, sTitle);
		const int iBefore = this->History.Find(sUrl);
		if(iBefore >= 0)
		{
			this->History.Remove(iBefore);
		}
		this->History.Add(Title.Text(), sUrl);
		this->History.Save();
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

void BrowserForm::ListPage(const PageList *pList, bool bHistory, TextBuffer *pOut)
{
	if(!pList->Count())
	{
		pOut->Add(bHistory ? "<p>No pages were visited." : "<p>There are no bookmarks. The star next to the address adds one.");
		return;
	}
	pOut->Add("<table cellspacing=0>");
	for(uint uPage = 0; uPage < pList->Count(); uPage++)
	{
		const uint uIndex = bHistory ? pList->Count() - 1 - uPage : uPage;
		const PageList::PAGE *pPage = pList->Page(uIndex);
		pOut->Add("<tr>");
		if(bHistory)
		{
			pOut->Add("<td class=g nowrap>");
			pOut->AddHtml(pPage->sTime);
		}
		pOut->Add("<td><a href=\"");
		pOut->AddHtml(pPage->sUrl);
		pOut->Add("\">");
		pOut->AddHtml(pPage->sTitle);
		pOut->Add("</a>");
		if(!bHistory)
		{
			pOut->Add("<td><a href=\"about:remove?");
			pOut->AddNumber(uIndex);
			pOut->Add("\">Remove</a>");
		}
	}
	pOut->Add("</table>");
}

//The pages that the browser makes: the bookmarks and the history.
void BrowserForm::ShowAbout(const char *sUrl)
{
	const char *sPage = sUrl + 6;
	TextBuffer Html;
	if(strncmp(sPage, "remove?", 7) == 0)
	{
		this->Marks.Remove(atoi(sPage + 7));
		this->Marks.Save();
		sPage = "bookmarks";
	}
	else if(strcmp(sPage, "clear-history") == 0)
	{
		this->History.Clear();
		this->History.Save();
		sPage = "history";
	}
	if(strcmp(sPage, "bookmarks") == 0)
	{
		Html.Add("<title>Bookmarks</title>");
		Html.Add(gPageStyle);
		Html.Add("<h1>Bookmarks</h1>");
		this->ListPage(&this->Marks, false, &Html);
		Engine::ShowHtml(Html.Text(), "about:bookmarks");
	}
	else if(strcmp(sPage, "history") == 0)
	{
		Html.Add("<title>History</title>");
		Html.Add(gPageStyle);
		Html.Add("<h1>History</h1>");
		this->ListPage(&this->History, true, &Html);
		Html.Add(this->History.Count() ? "<p><a href=\"about:clear-history\">Clear the history</a>" : "");
		Engine::ShowHtml(Html.Text(), "about:history");
	}
	else{
		Engine::Load("about:blank");
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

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
	if(!*sUrl || Url::Is(sUrl, "about"))
	{
		return;
	}
	if(this->Marks.Find(sUrl) >= 0)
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
		this->Marks.Add(sTitle, sUrl);
		if(!this->Marks.Save())
		{
			MessageBox::Show(this, "The bookmarks could not be saved.", "Bookmarks", MB_OK, ICON_ERROR);
		}
	}
}

void BrowserForm::OnMarks(Component *pSender)
{
	this->Open("about:bookmarks");
}

void BrowserForm::OnHistory(Component *pSender)
{
	this->Open("about:history");
}

void BrowserForm::OnMarksOpening(Component *pSender)
{
	this->MarksMenu->Clear();
	this->MarksMenu->Add("&Add this page...", this, &BrowserForm::OnMark)->SetShortcut(KEY_D, KEYMOD_CTRL);
	this->MarksMenu->Add("&Display all", this, &BrowserForm::OnMarks)->SetShortcut(KEY_B, KEYMOD_CTRL);
	if(this->Marks.Count())
	{
		this->MarksMenu->AddSeparator();
	}
	for(uint uMark = 0; uMark < this->Marks.Count() && uMark < MAX_MENU_MARKS; uMark++)
	{
		//A "&" in a title is not a letter to choose it with.
		TextBuffer Title;
		for(const char *pChar = this->Marks.Page(uMark)->sTitle; *pChar && Title.Length() < 50; pChar++)
		{
			Title.Add(*pChar == '&' ? "&" : "");
			Title.Add(*pChar);
		}
		this->MarksMenu->Add(Title.Text(), this, &BrowserForm::OnMarkItem)->SetTag((void *)(uintptr_t)uMark);
	}
}

void BrowserForm::OnMarkItem(Component *pSender)
{
	const uint uMark = (uint)(uintptr_t)((MenuItem *)pSender)->Tag();
	if(uMark < this->Marks.Count())
	{
		this->Open(this->Marks.Page(uMark)->sUrl);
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
