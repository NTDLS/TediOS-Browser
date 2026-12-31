@ECHO OFF
REM Takes another version of WebKit over: builds it once with CMake on the PC, then import.py. Only for that: the build of TightOS does not use this.
REM   regenerate.bat <WebKit, with TightOS.patch applied> <a directory for the build> [configure]
REM With "configure" as the third argument it stops after CMake, which shows in a few minutes that all tools are there.
REM Build.bat of TightOS must have run before. Nothing is used that is not in C:\tOSBuildTools or a repository.
SETLOCAL
IF "%~2"=="" (ECHO regenerate.bat ^<WebKit^> ^<build directory^> [configure] & EXIT /B 1)
IF NOT DEFINED TOOLS SET TOOLS=C:\tOSBuildTools
IF NOT DEFINED GCC_HOME SET GCC_HOME=%TOOLS%\x86_64-elf-tools-windows
FOR %%D IN ("%~dp0..\..\..\..\..\TightOS-System") DO SET TIGHTOS_SYSTEM=%%~fD
SET WEBKIT=%~f1
SET BUILD=%~f2
SET SYSROOT=%BUILD%-sysroot
SET PATH=%SystemRoot%\system32;%TOOLS%\cmake-4.5.2-windows-x86_64\bin;%TOOLS%\rubyinstaller-3.4.13-1-x64\bin;%TOOLS%\gperf-3.3;%TOOLS%\python311;%TOOLS%\mingw-w64\bin;%TOOLS%\msys64\usr\bin
SET CC=%~dp0cl.bat
SET EMPTY_LIBRARIES=%SYSROOT:\=/%/lib

IF NOT EXIST "%BUILD%" MKDIR "%BUILD%"
gcc -std=gnu17 -O2 -include "%~dp0shim\err.h" -I "%~dp0shim" -o "%BUILD%\unifdef.exe" "%WEBKIT%\Source\ThirdParty\unifdef\unifdef.c" || EXIT /B 1
python -I "%~dp0sysroot.py" "%SYSROOT%" || EXIT /B 1

SET S=%SYSROOT:\=/%
SET B=%BUILD:\=/%
SET C=%~dp0
cmake -G Ninja -S "%WEBKIT:\=/%" -B "%B%" -DCMAKE_TOOLCHAIN_FILE="%C:\=/%tightos.cmake" -DCMAKE_BUILD_TYPE=Release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON ^
	-DPORT=TightOS -DCMAKE_DISABLE_PRECOMPILE_HEADERS=ON -DCMAKE_SH=CMAKE_SH-NOTFOUND -DCMAKE_PREFIX_PATH=%S% -DCMAKE_FIND_ROOT_PATH=%S% ^
	-DICU_ROOT=%S% -DOPENSSL_ROOT_DIR=%S% -DUSE_SYSTEM_MALLOC=ON -DUSE_SYSTEM_UNIFDEF=ON -DUNIFDEF_EXECUTABLE="%B%/unifdef.exe" || EXIT /B 1
IF /I "%~3"=="configure" EXIT /B 0
REM jsc too: import.py takes what it compiles, and some files are only its own. Its link needs a built TightOS-System.
cmake --build "%B%" --target WebKit jsc || EXIT /B 1
python -I "%~dp0import.py" "%WEBKIT%" "%BUILD%"
