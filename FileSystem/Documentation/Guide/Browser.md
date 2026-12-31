# Browser

Displays web pages over HTTP and HTTPS, and `html` files from the disk, with WebKit, the engine of Safari: HTML, CSS and JavaScript. Type an
address, or words to search for.

It does not come with TightOS: `Browser-Setup.bxe` installs it, see [Building](Building.md#setups-of-other-repositories).

WebKit runs pages and talks to servers in processes of their own, which are this application too: Task Manager shows several Browsers. If a
page stops its process, the browser says so, and *Reload* starts a new one.

A click in the address selects all of it, so that typing replaces it.

## Tabs

Up to 40 pages can be open at once. *+* or Ctrl+T opens a tab, and the cross on a tab or Ctrl+W closes it. Closing the last one closes the
Browser. Ctrl+click or the middle button on a link opens it in a new tab, and so do links that ask for a new window.

## Downloads

A link to a file that the Browser can not display asks where to save it, at first in the directory `Downloads` on the boot disk. *Go >
Downloads* or Ctrl+J lists them: open the file, open its directory, cancel it while it runs, or take it off the list. Removing an entry, or
clearing the list, keeps the files.

## What pages can ask for

Drop-down lists, checkboxes, radio buttons, sliders and progress bars, the dialogs of a script (`alert`, `confirm`, `prompt`), and a name and
password for a site that asks for them. The Browser does not keep the password.

A page that asks for a file to send opens the *Open* dialog. It displays the kinds of files that the page names at first, and several can be
chosen where the page allows it.

It does not yet do these: playing video and audio, WebGL, AVIF and JPEG XL pictures, printing, the shape of the mouse
pointer, and tool tips.

| Keys | |
|---|---|
| Ctrl+L | To the address |
| Ctrl+T, Ctrl+W, Ctrl+Tab | New tab, close it, the next one |
| Alt+Left, Alt+Right | Back, forward |
| F5, Esc | Load the page again, stop |
| Alt+Home | The home page |
| Ctrl+D, Ctrl+B, Ctrl+H | Add a bookmark, display them all, the history |
| Ctrl+J | Downloads |
| Ctrl+O | Open a file |

Everything is in `Apps\Browser`: `Settings.yaml`, `Browser.db`, an SQLite database with the bookmarks, the history and the list of downloads,
`Start.html`, the home page, and the directory `Web`, with cookies, the cache and what pages keep. The bookmarks and the history are also pages,
`browser:bookmarks` and `browser:history`.

| Setting | Default | Meaning |
|---|---|---|
| `home` | `Start.html` | A file in that directory, or an address |
| `search` | `https://frogfind.com/?q=%s` | Where words are looked up. `%s` is replaced by them, `""` turns it off |
| `history` | 5000 | How many pages it remembers, 0 for none |
