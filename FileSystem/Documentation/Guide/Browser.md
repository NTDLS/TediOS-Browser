# Browser

Displays web pages over HTTP and [HTTPS](../Libraries/Tls.md), and `html` files from the disk. Type an address, or words to search for. An address
without `https://` is asked for over HTTP: most sites then send the browser on to HTTPS.

If the certificate of a server is not right, the page is not displayed, and the browser says why. Often the clock or its
[time zone](../API/Preferences.md) is wrong. On an HTTPS page, the pictures and style sheets are also only loaded over HTTPS.

It loads four things at a time. Connections stay open for 15 seconds after an answer, and the next thing from the same server uses them again.

It displays headings, lists, tables, links, forms (`GET` and `POST`), PNG and BMP pictures, and simple style sheets: colors, sizes, margins,
borders and alignment. There are no scripts, no cookies, no JPEG or GIF pictures, and only the font of the BIOS. Other files are saved, in
`Apps\Browser\Downloads` unless you choose another place.

| Keys | |
|---|---|
| Ctrl+L | To the address |
| Alt+Left, Alt+Right, Backspace | Back, forward, back |
| F5, Esc | Load the page again, stop |
| Alt+Home | The home page |
| Ctrl+D, Ctrl+B, Ctrl+H | Add a bookmark, display them all, the history |
| Ctrl+O, Ctrl+S, Ctrl+U | Open a file, save the page, display its source |

Everything is in `Apps\Browser`: `Settings.yaml`, `Bookmarks.yaml`, `History.yaml` and `Start.html`, the home page.

| Setting | Default | Meaning |
|---|---|---|
| `home` | `Start.html` | A file in that directory, or an address |
| `search` | `https://frogfind.com/?q=%s` | Where words are looked up. `%s` is replaced by them, `""` turns it off |
| `pictures`, `styles` | `true` | What it loads. The *View* menu changes it until the browser is closed |
| `history` | 200 | How many pages it remembers, 0 for none |
| `downloads` | `Downloads` | A directory in that directory, or a complete path |

A page of the web can not link to files of this system or load them.
