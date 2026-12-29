@ECHO OFF
REM One script of WebKit's inspector wants a C preprocessor with the name in CC.
"%TOOLS%\mingw-w64\bin\gcc.exe" -E -P -x c++ %*
