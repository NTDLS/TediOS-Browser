@ECHO OFF
REM Tests FreeType, HarfBuzz, the picture libraries and Skia. Skia takes a while the first time.
CALL "%~dp0..\..\Common\BuildApplication.bat" "%~dp0" GraphicsTest Forms Imaging Skia HarfBuzz FreeType Webp Jpeg Png Zlib Brotli LibStdCxx Newlib %*
