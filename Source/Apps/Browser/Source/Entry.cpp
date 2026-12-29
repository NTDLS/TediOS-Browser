////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Browser: displays web pages with WebKit, over HTTP and HTTPS, and from the disk.
        BROWSER            Displays the home page.
        BROWSER <address>  Displays this page: "example.com", "http://10.0.0.5:8080/a.html" or the path of a file.
    Its settings are next to it, in Apps\Browser, with Browser.db, which has the bookmarks, the history and the downloads. Cookies
    and the cache are in Apps\Browser\Web.

    WebKit runs pages and talks to servers in processes of their own. Those are this application, too: it starts itself with
        --web or --network.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <string.h>

#include "Common/String.H"

#include "BrowserForm.h"

//Of WebKit.
namespace WebKit {
	int WebProcessMain(int argc, char** argv);
	int NetworkProcessMain(int argc, char** argv);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main(int argc, char **argv)
{
	if(argc > 1 && strcmp(argv[1], "--web") == 0)
	{
		return WebKit::WebProcessMain(argc - 1, argv + 1);
	}
	if(argc > 1 && strcmp(argv[1], "--network") == 0)
	{
		return WebKit::NetworkProcessMain(argc - 1, argv + 1);
	}

	if(!Application::Initialize())
	{
		return 1; //Not started from Desktop.
	}
	BrowserForm *pMain = new BrowserForm(); //Too large for the stack.
	if(!pMain->Start((argc > 1) ? argv[1] : ""))
	{
		MessageBox::Show(NULL, "The engine for web pages did not start.", "Browser", MB_OK, ICON_ERROR);
		return 1;
	}
	return Application::Run(pMain);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
