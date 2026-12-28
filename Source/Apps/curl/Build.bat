@ECHO OFF
REM The shell of JavaScriptCore. Its libraries take several minutes the first time.
CALL "%~dp0..\..\Common\BuildApplication.bat" "%~dp0" curl ICU JavaScriptCore LibStdCxx Newlib WTF %*
