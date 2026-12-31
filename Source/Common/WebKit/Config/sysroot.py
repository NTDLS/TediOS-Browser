"""Makes the directory with the headers and the empty archives that the CMake build of WebKit looks for. See ..\\README.txt.

    python -I sysroot.py <the directory to make>

The repositories of TightOS are those next to this one. TIGHTOS_SYSTEM and GCC_HOME say where TightOS-System and the compiler are when
they are elsewhere.
"""
import os
import shutil
import subprocess
import sys

if len(sys.argv) != 2:
    sys.exit(__doc__)
HERE = os.path.dirname(os.path.abspath(__file__))
B = os.path.dirname(os.path.dirname(HERE))
R = os.path.dirname(os.path.dirname(os.path.dirname(B)))
S = os.path.join(os.environ.get('TIGHTOS_SYSTEM', os.path.join(R, 'TightOS-System')), 'Source', 'Common')
X = os.path.abspath(sys.argv[1])
AR = os.path.join(os.environ.get('GCC_HOME', r'C:\tOSBuildTools\x86_64-elf-tools-windows'), 'bin', 'x86_64-elf-ar.exe')

def write(path, text):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    open(path, 'w', newline='\n').write(text)

def headers(source, target='', ends=('.h', '.hh')):
    for root, _, files in os.walk(source):
        for name in files:
            if name.endswith(ends):
                to = os.path.join(X, 'include', target, os.path.relpath(root, source), name)
                os.makedirs(os.path.dirname(to), exist_ok=True)
                shutil.copyfile(os.path.join(root, name), to)

headers(B + '/ICU/Original/common/unicode', 'unicode')
headers(B + '/ICU/Original/i18n/unicode', 'unicode')
headers(S + '/OpenSSL/Original/include'); headers(S + '/OpenSSL/Generated/include')
headers(S + '/Curl/Original/include')
headers(S + '/Libxml2/Original/include'); headers(S + '/Libxml2/Config/libxml', 'libxml')
headers(S + '/Libxslt/Original/libxslt', 'libxslt'); headers(S + '/Libxslt/Original/libexslt', 'libexslt')
headers(S + '/Libxslt/Config')
headers(S + '/Brotli/Original/include')
headers(R + '/TightOS-Graphics/Source/Common/Mesa/Public')
headers(S + '/Woff2/Original/include')
headers(S + '/FreeType/Original/include')
headers(S + '/HarfBuzz/Original', 'harfbuzz')
headers(S + '/Webp/Original/src/webp', 'webp')
headers(S + '/Jpeg/Config')
for name in ('jpeglib.h', 'jmorecfg.h', 'jerror.h'):
    shutil.copyfile(S + '/Jpeg/Original/src/' + name, X + '/include/' + name)
for path in ('Png/Original/png.h', 'Png/Original/pngconf.h', 'Png/Config/pnglibconf.h', 'Zlib/zlib.h', 'Zlib/zconf.h',
        'SQLite/sqlite3.h', 'Psl/Original/libpsl.h', 'Nghttp2/Original/includes/nghttp2/nghttp2.h'):
    if os.path.exists(S + '/' + path):
        shutil.copyfile(S + '/' + path, X + '/include/' + os.path.basename(path))
    else:
        print('missing', path)

os.makedirs(X + '/lib', exist_ok=True)
for name in ('icudata icui18n icuuc ssl crypto curl xml2 xslt exslt z brotlidec brotlienc brotlicommon woff2dec woff2common woff2enc '
        'EGL GLESv2 freetype harfbuzz harfbuzz-icu webp webpdemux webpmux jpeg png sqlite3 psl nghttp2 m dl rt pthread').split():
    if not os.path.exists(X + '/lib/lib%s.a' % name):
        subprocess.run([AR, 'rcs', X + '/lib/lib%s.a' % name], check=True)

# <API/...> of TightOS. The builder of TightOS adds Source\\Common\\Application for libraries of other repositories.
for name in os.listdir(S + '/Application/API'):
    if name.endswith('.h'):
        write(X + '/include/API/' + name, '#include "%s/Application/API/%s"\n' % (S.replace('\\', '/'), name))
