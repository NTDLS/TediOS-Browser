////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _BROWSER_BROWSERDATA_H_
#define _BROWSER_BROWSERDATA_H_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    What the browser keeps in its directory: Settings.yaml, which the user writes, its first page, Start.html, and Browser.db,
        a SQLite database with the bookmarks, the history and the downloads. All texts in the database are UTF-8.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include "Common/Http/Url.h"
#include "Common/SQLite/SQLite.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define BROWSER_NAME		"Browser"
#define MAX_TITLE			120
#define MAX_HISTORY			100000

//A bookmark or a page of the history, as it is read from the database.
struct PAGEROW {
	long long iId;
	const char *sTitle;		//The address if the page has none.
	const char *sUrl;
	const char *sTime;		//"2026-12-19 14:30"
};

//The state of a download.
enum DOWNLOADSTATE {
	DOWNLOAD_RUNNING,
	DOWNLOAD_DONE,
	DOWNLOAD_FAILED,
	DOWNLOAD_CANCELLED
};

struct DOWNLOADROW {
	long long iId;
	const char *sUrl;
	const char *sPath;		//Where the file goes.
	const char *sTime;
	long long iReceived;	//Bytes.
	long long iSize;		//Bytes, 0 if the server did not say.
	DOWNLOADSTATE State;
};

//The database of the browser. The rows that the List functions give are only good during the call.
class BrowserStore {

public:
	BrowserStore(void) { }

	//Opens Browser.db and makes its tables. False with the reason in sError. Downloads that were running when the browser ended have failed.
	bool Open(char *sError, uint uSize);

	bool HasBookmark(const char *sUrl);
	bool AddBookmark(const char *sTitle, const char *sUrl);
	bool RemoveBookmark(long long iId);
	//uLimit bookmarks in the order in which they were added.
	template <class TDo> void ListBookmarks(uint uLimit, TDo Do) { this->ListPages("SELECT Id, Title, Url, Time FROM Bookmarks ORDER BY Id LIMIT @Limit", uLimit, Do); }

	void AddVisit(const char *sTitle, const char *sUrl, uint uMaximum);	//With the time of now. Only the uMaximum newest ones stay.
	bool ClearHistory(void);
	//uLimit pages, the newest first.
	template <class TDo> void ListHistory(uint uLimit, TDo Do) { this->ListPages("SELECT Id, Title, Url, Time FROM History ORDER BY Time DESC, Id DESC LIMIT @Limit", uLimit, Do); }

	long long AddDownload(const char *sUrl, const char *sPath, long long iSize);	//Returns its id, 0 if it could not be added.
	void SetDownload(long long iId, DOWNLOADSTATE State, long long iReceived, long long iSize);
	void RemoveDownload(long long iId);
	void ClearDownloads(void);	//Those that are not running.
	bool FindDownload(long long iId, char *sPath, uint uSize, DOWNLOADSTATE *pState);	//The path is UTF-8.

	//Newest first.
	template <class TDo> void ListDownloads(TDo Do)
	{
		SQLiteRecordSet Rows;
		if(this->Db.ExecuteQuery(&Rows, "SELECT Id, Url, Path, Time, Received, Size, State FROM Downloads ORDER BY Id DESC"))
		{
			while(Rows.Next())
			{
				const DOWNLOADROW Row = { Rows.GetInt64("Id"), Rows.GetString("Url"), Rows.GetString("Path"), Rows.GetString("Time"),
					Rows.GetInt64("Received"), Rows.GetInt64("Size"), (DOWNLOADSTATE)Rows.GetInt("State") };
				Do(Row);
			}
		}
	}

private:
	BrowserStore(const BrowserStore &);
	BrowserStore &operator=(const BrowserStore &);

	//Calls Do for each row of a query of pages.
	template <class TDo> void ListPages(const char *sQuery, uint uLimit, TDo Do)
	{
		SQLiteParameters Parameters;
		Parameters.Add("@Limit", uLimit);
		SQLiteRecordSet Rows;
		if(this->Db.ExecuteQuery(&Rows, sQuery, &Parameters))
		{
			while(Rows.Next())
			{
				const PAGEROW Row = { Rows.GetInt64("Id"), Rows.GetString("Title"), Rows.GetString("Url"), Rows.GetString("Time") };
				Do(Row);
			}
		}
	}

	SQLite Db;
};

struct BrowserSettings {
	char sHome[URL_MAX];		//A complete address.
	char sSearch[URL_MAX];		//With %s for the words, "" for none.
	uint uHistory;				//How many pages it remembers, 0 for none.

	bool Load(char *sError, uint uSize);	//False if the file is wrong: then everything has its default.
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
