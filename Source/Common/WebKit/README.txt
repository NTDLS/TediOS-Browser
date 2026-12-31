WebKit 2.54.6 for TightOS, for the application Browser and for jsc: bmalloc, WTF, JavaScriptCore, PAL, Skia, WebCore and WebKit, which are
the libraries of these names in Source\Common. JavaScriptCore runs without a compiler to machine code (its interpreter is CLoop). Build.bat
compiles it, which takes hours the first time. Only the TightOS build is needed for that, the steps below are only for another version.
License: LGPL 2.1 and BSD, see the files and Original\Source\JavaScriptCore\COPYING.LIB.

From https://github.com/WebKit/WebKit, tag wpewebkit-2.54.6.

What is where:
  Original            The files of WebKit that are compiled or included, with the changes of TightOS.patch.
  Generated           What the CMake build of WebKit has made: settings, sources that its scripts wrote, the interpreter's assembly
                      (LLIntAssembly.h), and in Include, headers that include those of Original under the names that CMake gives them.
  Config              For CMake and for taking its results over, only for another version.

TightOS.patch has all changes to WebKit, also the files that TightOS adds: "git apply TightOS.patch" in the directory of WebKit. Most of it is
in the directories and files with TightOS in their name: the processes and what goes between them (WebKit\Platform\IPC\tightos), the view
(WebKit\UIProcess\API\C\tightos, with WKViewInput.h for painting, the mouse and the keys), and Source\cmake\OptionsTightOS.cmake, which
says what is on. In other files are conditions for OS(TIGHTOS), which is also OS(UNIX), and PLATFORM(TIGHTOS).

To update:
1. All tools are in C:\tOSBuildTools, see Building.md of TightOS. Run Build.bat of TightOS.
2. Apply TightOS.patch to the new WebKit (git apply, in its directory).
3. Config\regenerate.bat <WebKit> <a directory for the build>. It makes unifdef and the sysroot, runs CMake, builds WebKit once, which takes
   hours, and runs import.py, which updates Original and Generated and writes the Library.txt of each library. With "configure" as a third
   argument it stops after CMake, to see that all tools are there.
