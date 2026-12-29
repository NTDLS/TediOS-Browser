# Browser

Displays web pages over HTTP and HTTPS, and `html` files from the disk, with WebKit, the engine of Safari: HTML, CSS and JavaScript. Type an
address, or words to search for.

WebKit runs pages and talks to servers in processes of their own, which are this application too: Task Manager shows several Browsers. If a
page stops its process, the browser says so, and *Reload* starts a new one.

It does not yet do these: playing video and audio, WebGL, AVIF and JPEG XL pictures, downloading files, printing, drop-down lists of a page,
dialogs of a script (`alert`), asking for a name and password, the shape of the mouse pointer, and tool tips.

| Keys | |
|---|---|
| Ctrl+L | To the address |
| Alt+Left, Alt+Right | Back, forward |
| F5, Esc | Load the page again, stop |
| Alt+Home | The home page |
| Ctrl+D, Ctrl+B, Ctrl+H | Add a bookmark, display them all, the history |
| Ctrl+O | Open a file |

Everything is in `Apps\Browser`: `Settings.yaml`, `Bookmarks.yaml`, `History.yaml`, `Start.html`, the home page, and the directory `Web`, with
cookies, the cache and what pages keep.

| Setting | Default | Meaning |
|---|---|---|
| `home` | `Start.html` | A file in that directory, or an address |
| `search` | `https://frogfind.com/?q=%s` | Where words are looked up. `%s` is replaced by them, `""` turns it off |
| `history` | 200 | How many pages it remembers, 0 for none |
