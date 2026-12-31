Skia, as WebKitGTK 2.54.6 has it (Source/ThirdParty/skia), under the license in Original\LICENSE.

Original is its directories include, src and modules/skcms, unchanged, without the sources that draw with a graphics card
(src/gpu/ganesh and src/text/gpu): TightOS has no OpenGL. Its fonts come through FreeType, from a directory of font files.
Left out: the SVG pictures in fonts, which need the library Expat.
