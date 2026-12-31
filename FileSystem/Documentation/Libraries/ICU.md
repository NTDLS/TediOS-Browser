# ICU

[ICU](https://icu.unicode.org) 79.1: Unicode, time zones, and how numbers, dates and lists are written in each language. It is an archive, so each
application has its own copy, like [jsc](../Guide/jsc.md).

In the `Build.bat` of an application, with its own directory in `Source\Apps`:

```
CALL "%~dp0..\..\Common\BuildApplication.bat" "%~dp0" MyApplication ICU LibStdCxx Newlib %*
```

Its functions are those of [ICU4C](https://unicode-org.github.io/icu-docs/apidoc/released/icu4c/), in `#include <unicode/...>`.

The data of the languages is `icudt79l.dat` in `System\Icu` of the disk that TightOS started from. The environment variable `ICU_DATA` can name another
directory.
