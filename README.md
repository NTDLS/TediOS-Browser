# TediOS: Browser

The web browser of TediOS, and the parts of WebKit that its next one is made of: ICU, JavaScriptCore and its shell `jsc`.

This needs the repository `TediOS-System` next to it, or wherever the environment variable `TEDIOS_SYSTEM` says.

- `Build.bat` builds what is in here. The results go to `FileSystem`, and then to `Setup\Output\Browser-Setup.bxe`. ICU and WebKit take several
  minutes the first time.
- The browser is not on the images of TediOS: run `Browser-Setup.bxe` there to install it. `BuildSetups.bat` in `TediOS-System` makes the setups of all
  repositories.

The documentation is in `FileSystem\Documentation`, and in that of `TediOS-System`: see `Guide\Building.md` there.
