# jsc

The shell of [JavaScriptCore](../Libraries/JavaScriptCore.md), the JavaScript of WebKit. It runs files of JavaScript in a console, or what follows `-e`.
It comes with the repository TightOS-Browser.

```
jsc script.js
jsc -e "print(6 * 7)"
jsc
```

Without a file it reads line by line: `quit()` ends it.

| Function | What it does |
|---|---|
| `print(...)` | Displays its arguments, with a space between them |
| `readline()` | A line of the input |
| `readFile(path)` | The text of a file |
| `load(path)` | Runs a file in the same global object |
| `gc()` | Collects all garbage now |
| `quit()` | Ends jsc |

The language is complete, with `BigInt`, `Promise`, classes, regular expressions and `Intl` for all languages. There is no compiler to machine code
and no WebAssembly: it interprets. There is no `document` and no `fetch()`, those of a web page come with the browser.

`jsc --options` lists the settings of JavaScriptCore.
