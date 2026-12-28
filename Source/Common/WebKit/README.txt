WebKit 2.54.6 for TediOS: bmalloc, WTF and JavaScriptCore of it. JavaScriptCore runs without a compiler to machine code (its interpreter is
CLoop). This is for Source\Common\WTF, Source\Common\JavaScriptCore and Source\Apps\jsc. Build.bat compiles it, which takes several minutes the
first time. Only the TediOS build is needed for that, the steps below are only for another version.
License: LGPL 2.1 and BSD, see the files and Original\Source\JavaScriptCore\COPYING.LIB.

From https://github.com/WebKit/WebKit, tag wpewebkit-2.54.6.

What is where:
  Original            The directories Source\WTF, Source\bmalloc, Source\JavaScriptCore and Source\cmake, with the changes of TediOS.patch.
  Generated           What the CMake build of WebKit has made: settings, sources that its scripts wrote, the interpreter's assembly
                      (LLIntAssembly.h), and in Include, headers that include those of Original under the names that CMake gives them.
  Config              For CMake and for taking its results over, only for another version.

TediOS.patch has all changes in Original: "patch -p1 < TediOS.patch" in the directory of WebKit.
  WTF\wtf\Platform*.h                  OS(TEDIOS), which is also OS(UNIX). PlatformRegisters are those of GetThreadRegisters().
  WTF\wtf\posix\OSAllocatorPOSIX.cpp,  Memory is reserved, committed and decommitted. TediOS has no madvise().
  bmalloc\bmalloc\VMAllocate.h
  WTF\wtf\posix\ThreadingPOSIX.cpp     Threads are suspended with pthread_suspend_np(), not with a signal.
  WTF\wtf\StackBounds.cpp              pthread_getattr_np()
  WTF\wtf\NumberOfCores.cpp            sysconf()
  WTF\wtf\RandomDevice.cpp             getentropy(), there is no /dev/urandom.
  WTF\wtf\FastMalloc.cpp,              TediOS does not say how much memory a process has used: it is 0.
  WTF\wtf\generic\MemoryFootprintGeneric.cpp
  WTF\wtf\URL.cpp, jsc.cpp of          Paths with drive letters and either slash.
  JavaScriptCore
  JavaScriptCore                       The stack pointer of a thread, no dladdr() for the version of cached bytecode, no mincore().

To update:
1. Tools for the PC, in C:\tOSBuildTools: CMake, Ruby, gperf and MinGW-w64 (see Building.md of TediOS), Python, Perl (of Git), unifdef built with
   MinGW-w64 from Source\ThirdParty\unifdef of WebKit, and a cl.bat that runs "gcc -E -P -x c++", for one script of the inspector. Set CC to it.
2. Put ICU's headers in <icu>\include\unicode, and empty archives libicudata.a, libicui18n.a and libicuuc.a in <icu>\lib. Set GCC_HOME to the
   directory of the compiler of TediOS, and EMPTY_LIBRARIES to that of empty archives libm.a, libdl.a, librt.a and libpthread.a.
3. Build all of it once, after Build.bat of TediOS:
     cmake -G "MinGW Makefiles" -S <WebKit> -B <build> -DCMAKE_TOOLCHAIN_FILE=<Browser>/Source/Common/WebKit/Config/tedios.cmake
       -DCMAKE_BUILD_TYPE=Release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DPORT=JSCOnly -DENABLE_STATIC_JSC=ON -DENABLE_JIT=OFF
       -DENABLE_C_LOOP=ON -DENABLE_DFG_JIT=OFF -DENABLE_FTL_JIT=OFF -DENABLE_WEBASSEMBLY=OFF -DENABLE_SAMPLING_PROFILER=OFF
       -DENABLE_REMOTE_INSPECTOR=OFF -DUSE_SYSTEM_MALLOC=ON -DUSE_SYSTEM_UNIFDEF=ON -DUNIFDEF_EXECUTABLE=<unifdef.exe> -DICU_ROOT=<icu>
     cmake --build <build> --target jsc
4. python -I Config\import.py <WebKit> <build>
   It replaces Generated, copies what is used to Original, and writes Library.txt of WTF and JavaScriptCore.
