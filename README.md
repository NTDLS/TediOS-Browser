# TightOS: Browser

The web browser for the [TightOS](https://github.com/NTDLS/TightOS-System), operating system which is a port of WebKit, ICU, JavaScriptCore, and its shell `jsc`.

## Building

This needs the repository `TightOS-System` next to it, or wherever the environment variable `TIGHTOS_SYSTEM` says.

- `Build.bat` builds what is in here. The results go to `FileSystem`, and then to `Setup\Output\Browser-Setup.bxe`. ICU and WebKit take several
  minutes the first time.
- The browser is not on the images of TightOS: run `Browser-Setup.bxe` there to install it. `BuildSetups.bat` in `TightOS-System` makes the setups of all
  repositories.

The documentation is in `FileSystem\Documentation`, and in that of `TightOS-System`: see `Guide\Building.md` there.
