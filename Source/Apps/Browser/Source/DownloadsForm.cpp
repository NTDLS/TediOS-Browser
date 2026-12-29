////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of DownloadsForm.h.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "Common/STDLib.H"
#include "Common/String.H"
#include "Common/sprintf.H"
#include "Common/Text/Text.h"
#include "Common/Associations/OpenWith.h"

#include "DownloadsForm.h"
#include "Engine.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define MAX_ROWS	500

//The path of a download in the characters of the system.
static void SystemPath(const char *sUtf8, char *sOut, uint uSize)
{
	TextBuffer Path;
	Charset::UTF8ToFont(&Path, sUtf8);
	CopyText(sOut, uSize, Path.Text());
}

static bool Exists(const char *sPath)
{
	SYSFILEINFO Info;
	return FileSystem::GetFileInfo(sPath, &Info);
}

//Like "12 KB" or "3.4 MB".
static void Bytes(long long iBytes, char *sOut, uint uSize)
{
	if(iBytes < 1024 * 1024)
	{
		snprintf(sOut, uSize, "%u KB", (uint)((iBytes + 1023) / 1024));
	}
	else{
		const uint uTenths = (uint)(iBytes * 10 / (1024 * 1024));
		snprintf(sOut, uSize, "%u.%u MB", uTenths / 10, uTenths % 10);
	}
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

DownloadsForm::DownloadsForm(BrowserStore *pStore) : pStore(pStore)
{
	this->Fill();
	this->Tick.Start();
}

void DownloadsForm::Fill(void)
{
	const long long iSelected = this->Selected();
	int iRow = 0;
	int iSelect = -1;
	this->pStore->ListDownloads([this, &iRow, &iSelect, iSelected](const DOWNLOADROW &Row)
	{
		if(iRow >= MAX_ROWS)
		{
			return;
		}
		if(iRow >= this->List.RowCount())
		{
			this->List.SetRowCount(iRow + 1);
		}
		char sPath[APPLICATION_MAX_PATH];
		SystemPath(Row.sPath, sPath, sizeof(sPath));
		const char *sName = sPath + strlen(sPath);
		while(sName > sPath && sName[-1] != '\\')
		{
			sName--;
		}
		char sStatus[64];
		char sReceived[24];
		char sSize[24];
		Bytes(Row.iReceived, sReceived, sizeof(sReceived));
		Bytes(Row.iSize, sSize, sizeof(sSize));
		if(Row.State == DOWNLOAD_DONE)
		{
			snprintf(sStatus, sizeof(sStatus), "Done, %s", sReceived);
		}
		else if(Row.State == DOWNLOAD_RUNNING)
		{
			snprintf(sStatus, sizeof(sStatus), Row.iSize > 0 ? "%s of %s" : "%s", sReceived, sSize);
		}
		else{
			CopyText(sStatus, sizeof(sStatus), Row.State == DOWNLOAD_FAILED ? "Failed" : "Cancelled");
		}
		//Only what changed, so that the list does not flicker.
		const char *sCells[] = { sName, sStatus, Row.sTime };
		for(int iColumn = 0; iColumn < 3; iColumn++)
		{
			if(strcmp(this->List.Cell(iRow, iColumn), sCells[iColumn]) != 0)
			{
				this->List.SetCell(iRow, iColumn, sCells[iColumn]);
			}
		}
		this->List.SetRowTag(iRow, (uint)Row.iId);
		if(Row.iId == iSelected)
		{
			iSelect = iRow;
		}
		iRow++;
	});
	if(this->List.RowCount() != iRow)
	{
		this->List.SetRowCount(iRow);
	}
	if(this->List.SelectedRow() != iSelect)
	{
		this->List.SetSelectedRow(iSelect);
	}
	this->UpdateButtons();
}

long long DownloadsForm::Selected(void)
{
	const int iRow = this->List.SelectedRow();
	return (iRow >= 0) ? this->List.RowTag(iRow) : 0;
}

void DownloadsForm::UpdateButtons(void)
{
	char sPath[APPLICATION_MAX_PATH];
	DOWNLOADSTATE State = DOWNLOAD_FAILED;
	const bool bAny = this->Selected() && this->pStore->FindDownload(this->Selected(), sPath, sizeof(sPath), &State);
	this->OpenButton.SetEnabled(bAny && State == DOWNLOAD_DONE);
	this->FolderButton.SetEnabled(bAny);
	this->CancelDownloadButton.SetEnabled(bAny && State == DOWNLOAD_RUNNING);
	this->RemoveButton.SetEnabled(bAny && State != DOWNLOAD_RUNNING);
}

void DownloadsForm::OnSelected(Component *pSender)
{
	this->UpdateButtons();
}

void DownloadsForm::OnOpen(Component *pSender)
{
	char sUtf8[APPLICATION_MAX_PATH];
	char sPath[APPLICATION_MAX_PATH];
	char sApplication[APPLICATION_MAX_PATH];
	char sArguments[APPLICATION_MAX_PATH + 4];
	DOWNLOADSTATE State;
	uint uId;
	if(!this->pStore->FindDownload(this->Selected(), sUtf8, sizeof(sUtf8), &State) || State != DOWNLOAD_DONE)
	{
		return;
	}
	SystemPath(sUtf8, sPath, sizeof(sPath));
	if(!Exists(sPath))
	{
		MessageBox::Show(this, "The file is not there anymore.", "Downloads", MB_OK, ICON_INFORMATION);
	}
	else if(OpenWithDialog::Find(this, sPath, sApplication))
	{
		snprintf(sArguments, sizeof(sArguments), "\"%s\"", sPath);
		StartApplication(sApplication, sArguments, &uId);
	}
}

void DownloadsForm::OnFolder(Component *pSender)
{
	char sUtf8[APPLICATION_MAX_PATH];
	char sPath[APPLICATION_MAX_PATH];
	char sApplication[APPLICATION_MAX_PATH];
	char sArguments[APPLICATION_MAX_PATH + 4];
	DOWNLOADSTATE State;
	uint uId;
	if(!this->pStore->FindDownload(this->Selected(), sUtf8, sizeof(sUtf8), &State))
	{
		return;
	}
	SystemPath(sUtf8, sPath, sizeof(sPath));
	char *sEnd = sPath + strlen(sPath);
	while(sEnd > sPath + 3 && sEnd[-1] != '\\')
	{
		sEnd--;
	}
	*sEnd = '\0';
	//Explore is next to the browser, on the disk that the system started from.
	snprintf(sApplication, sizeof(sApplication), "%c:\\Apps\\Explore\\Explore.bxe", sPath[0]);
	if(!Exists(sApplication))
	{
		char sBrowser[APPLICATION_MAX_PATH];
		CopyText(sBrowser, sizeof(sBrowser), GetApplicationPath());
		sApplication[0] = sBrowser[0];
	}
	snprintf(sArguments, sizeof(sArguments), "\"%s\"", sPath);
	StartApplication(sApplication, sArguments, &uId);
}

void DownloadsForm::OnCancel(Component *pSender)
{
	Engine::CancelDownload(this->Selected());
}

void DownloadsForm::OnRemove(Component *pSender)
{
	this->pStore->RemoveDownload(this->Selected());
	this->Fill();
}

void DownloadsForm::OnClear(Component *pSender)
{
	this->pStore->ClearDownloads();
	this->Fill();
}

void DownloadsForm::OnTick(Component *pSender)
{
	this->Fill();
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
