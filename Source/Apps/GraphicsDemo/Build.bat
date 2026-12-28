@ECHO OFF
REM Shows what FreeType, HarfBuzz, the picture libraries and Skia draw, in a form.
CALL "%~dp0..\..\Common\BuildApplication.bat" "%~dp0" GraphicsDemo Forms Imaging Skia HarfBuzz FreeType Webp Jpeg Png Zlib Brotli LibStdCxx Newlib %*
