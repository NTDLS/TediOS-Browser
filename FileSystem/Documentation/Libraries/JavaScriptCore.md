# JavaScriptCore

The JavaScript of [WebKit](https://webkit.org) 2.54.6, for applications that have a `main()`. It is two archives, so each application has its own copy:
`WTF`, the basics of WebKit, and `JavaScriptCore`. They need [ICU](ICU.md). [jsc](../Guide/jsc.md) is an application that uses them.

In the `Build.bat` of an application, with its own directory in `Source\Apps`:

```
CALL "%~dp0..\..\Common\BuildApplication.bat" "%~dp0" MyApplication ICU JavaScriptCore LibStdCxx Newlib WTF %*
```

Use its C API, `#include <JavaScriptCore/JavaScript.h>`. It is described in the headers that this includes, in
`Source\Common\WebKit\Original\Source\JavaScriptCore\API`: `JSContextRef.h`, `JSObjectRef.h`, `JSValueRef.h` and `JSStringRef.h`.

It runs JavaScript with an interpreter, there is no compiler to machine code and no WebAssembly. It does not know how much memory a process has used,
so it collects garbage by how much it has allocated.

What was changed for TightOS, and how to take over another version, is in `Source\Common\WebKit\README.txt`.
