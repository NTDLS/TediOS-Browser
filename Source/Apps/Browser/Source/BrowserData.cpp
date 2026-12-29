////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_BROWSERDATA_CPP_
#define _BROWSER_BROWSERDATA_CPP_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The functions of BrowserData.h.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "Common/STDLib.H"
#include "Common/String.H"
#include "Common/sprintf.H"
#include "Common/Text/Text.h"

#include "BrowserData.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define DEFAULT_HOME		"Start.html"
#define DEFAULT_SEARCH		"https://frogfind.com/?q=%s"
#define DEFAULT_HISTORY		5000

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//The date and the time of now, as the database keeps them: they sort as text.
static void Now(char *sOut, uint uSize)
{
	SystemDate Date;
	SystemTime Time;
	GetDate(&Date);
	GetTime(&Time);
	snprintf(sOut, uSize, "%04u-%02u-%02u %02u:%02u:%02u", (uint)Date.Year, (uint)Date.Month, (uint)Date.Date, (uint)Time.Hour, (uint)Time.Minute, (uint)Time.Second);
}

bool BrowserStore::Open(char *sError, uint uSize)
{
	char sPath[APPLICATION_MAX_PATH];
	AppSettings::GetPath(BROWSER_NAME, "Browser.db", sPath);
	TextBuffer Path;
	Charset::FontToUTF8(&Path, sPath);
	const bool bOpened = this->Db.Open(Path.Text()) && this->Db.ExecuteScript(
		"CREATE TABLE IF NOT EXISTS Bookmarks (Id INTEGER PRIMARY KEY, Title TEXT NOT NULL, Url TEXT NOT NULL UNIQUE, Time TEXT NOT NULL);"
		"CREATE TABLE IF NOT EXISTS History (Id INTEGER PRIMARY KEY, Title TEXT NOT NULL, Url TEXT NOT NULL UNIQUE, Time TEXT NOT NULL, Visits INTEGER NOT NULL);"
		"CREATE INDEX IF NOT EXISTS HistoryTime ON History (Time);"
		"CREATE TABLE IF NOT EXISTS Downloads (Id INTEGER PRIMARY KEY, Url TEXT NOT NULL, Path TEXT NOT NULL, Time TEXT NOT NULL,"
		" Received INTEGER NOT NULL, Size INTEGER NOT NULL, State INTEGER NOT NULL);");
	if(!bOpened)
	{
		snprintf(sError, uSize, "%s: %s", sPath, this->Db.GetError());
		this->Db.Close();
		return false;
	}
	SQLiteParameters Parameters;
	Parameters.Add("@Running", (int)DOWNLOAD_RUNNING);
	Parameters.Add("@Failed", (int)DOWNLOAD_FAILED);
	this->Db.Execute("UPDATE Downloads SET State = @Failed WHERE State = @Running", &Parameters);
	return true;
}

bool BrowserStore::HasBookmark(const char *sUrl)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Url", sUrl);
	SQLiteRecordSet Rows;
	return this->Db.ExecuteQuery(&Rows, "SELECT Id FROM Bookmarks WHERE Url = @Url", &Parameters) && Rows.Next();
}

bool BrowserStore::AddBookmark(const char *sTitle, const char *sUrl)
{
	char sTime[24];
	Now(sTime, sizeof(sTime));
	SQLiteParameters Parameters;
	Parameters.Add("@Title", sTitle);
	Parameters.Add("@Url", sUrl);
	Parameters.Add("@Time", sTime);
	return this->Db.Execute("INSERT INTO Bookmarks (Title, Url, Time) VALUES (@Title, @Url, @Time)", &Parameters);
}

bool BrowserStore::RemoveBookmark(long long iId)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Id", iId);
	return this->Db.Execute("DELETE FROM Bookmarks WHERE Id = @Id", &Parameters);
}

void BrowserStore::AddVisit(const char *sTitle, const char *sUrl, uint uMaximum)
{
	char sTime[24];
	Now(sTime, sizeof(sTime));
	SQLiteParameters Parameters;
	Parameters.Add("@Title", *sTitle ? sTitle : sUrl);
	Parameters.Add("@Url", sUrl);
	Parameters.Add("@Time", sTime);
	this->Db.Execute("INSERT INTO History (Title, Url, Time, Visits) VALUES (@Title, @Url, @Time, 1)"
		" ON CONFLICT (Url) DO UPDATE SET Title = @Title, Time = @Time, Visits = Visits + 1", &Parameters);
	SQLiteParameters Limit;
	Limit.Add("@Maximum", uMaximum);
	this->Db.Execute("DELETE FROM History WHERE Id IN (SELECT Id FROM History ORDER BY Time DESC, Id DESC LIMIT -1 OFFSET @Maximum)", &Limit);
}

bool BrowserStore::ClearHistory(void)
{
	return this->Db.Execute("DELETE FROM History");
}

long long BrowserStore::AddDownload(const char *sUrl, const char *sPath, long long iSize)
{
	char sTime[24];
	Now(sTime, sizeof(sTime));
	SQLiteParameters Parameters;
	Parameters.Add("@Url", sUrl);
	Parameters.Add("@Path", sPath);
	Parameters.Add("@Time", sTime);
	Parameters.Add("@Size", iSize);
	Parameters.Add("@State", (int)DOWNLOAD_RUNNING);
	return this->Db.Execute("INSERT INTO Downloads (Url, Path, Time, Received, Size, State) VALUES (@Url, @Path, @Time, 0, @Size, @State)",
		&Parameters) ? this->Db.GetLastInsertId() : 0;
}

void BrowserStore::SetDownload(long long iId, DOWNLOADSTATE State, long long iReceived, long long iSize)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Id", iId);
	Parameters.Add("@State", (int)State);
	Parameters.Add("@Received", iReceived);
	Parameters.Add("@Size", iSize);
	this->Db.Execute("UPDATE Downloads SET State = @State, Received = @Received, Size = @Size WHERE Id = @Id", &Parameters);
}

void BrowserStore::RemoveDownload(long long iId)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Id", iId);
	this->Db.Execute("DELETE FROM Downloads WHERE Id = @Id", &Parameters);
}

void BrowserStore::ClearDownloads(void)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Running", (int)DOWNLOAD_RUNNING);
	this->Db.Execute("DELETE FROM Downloads WHERE State <> @Running", &Parameters);
}

bool BrowserStore::FindDownload(long long iId, char *sPath, uint uSize, DOWNLOADSTATE *pState)
{
	SQLiteParameters Parameters;
	Parameters.Add("@Id", iId);
	SQLiteRecordSet Rows;
	if(!this->Db.ExecuteQuery(&Rows, "SELECT Path, State FROM Downloads WHERE Id = @Id", &Parameters) || !Rows.Next())
	{
		return false;
	}
	CopyText(sPath, uSize, Rows.GetString("Path"));
	*pState = (DOWNLOADSTATE)Rows.GetInt("State");
	return true;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool BrowserSettings::Load(char *sError, uint uSize)
{
	char sPath[APPLICATION_MAX_PATH];
	DataDocument Data;
	AppSettings::GetPath(BROWSER_NAME, "Settings.yaml", sPath);
	const bool bRead = Data.Load(sPath) || Data.Error() == DATA_ERROR_FILE;
	if(!bRead)
	{
		snprintf(sError, uSize, "%s, line %u: %s", sPath, Data.ErrorLine(), Data.ErrorText());
	}
	const int iHistory = Data.GetInt("history", DEFAULT_HISTORY);
	this->uHistory = (iHistory < 0) ? 0 : (iHistory > MAX_HISTORY) ? MAX_HISTORY : iHistory;
	const char *sSearch = Data.GetText("search", DEFAULT_SEARCH);
	CopyText(this->sSearch, sizeof(this->sSearch), sSearch);

	//A name is a file next to the browser.
	const char *sHome = Data.GetText("home", DEFAULT_HOME);
	if(InStr("://", sHome) >= 0 || Url::Is(sHome, "about") || (sHome[0] && sHome[1] == ':'))
	{
		if(!Url::FromTyped(sHome, "", this->sHome))
		{
			strcpy(this->sHome, "about:blank");
		}
	}
	else{
		AppSettings::GetPath(BROWSER_NAME, sHome, sPath);
		Url::FromPath(sPath, this->sHome);
	}
	return bRead;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
