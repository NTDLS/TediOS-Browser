"""Takes over what a CMake build of WebKit has made, for another version of WebKit. See ..\\README.txt.

    python -I import.py <the source tree of WebKit that CMake used> <the directory of its build>

The build has to be configured with -DCMAKE_EXPORT_COMPILE_COMMANDS=ON, and be complete. This writes, next to this directory:
    Original    The files of WebKit that are compiled or included, from the source tree.
    Generated   What the build has made, and headers that include those of Original under the names that CMake gives them.
and Library.txt of ..\\..\\WTF and ..\\..\\JavaScriptCore.
"""
import collections
import filecmp
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WEBKIT = os.path.dirname(HERE)
COMMON = os.path.dirname(WEBKIT)
GENERATED = os.path.join(WEBKIT, 'Generated')
ORIGINAL = os.path.join(WEBKIT, 'Original')

# Which targets of CMake each library of TightOS has, and what else it uses. In the order in which they need each other.
LIBRARIES = {
    'WTF': (['bmalloc', 'WTF'], []),
    'JavaScriptCore': (['LowLevelInterpreterLib', 'JavaScriptCore'], ['WTF']),
    'Skia': (['Skia'], ['FreeType', 'HarfBuzz', 'Png', 'Jpeg', 'Webp', 'OpenGL']),
    'PAL': (['PAL'], ['JavaScriptCore', 'WTF', 'OpenSSL', 'Curl', 'Libxml2']),
    'WebCore': (['WebCore'], ['PAL', 'JavaScriptCore', 'WTF', 'Skia', 'OpenGL', 'FreeType', 'HarfBuzz', 'Png', 'Jpeg', 'Webp', 'Libxml2',
        'Libxslt', 'Woff2', 'Brotli', 'Curl', 'OpenSSL']),
    'WebKit': (['WebKit'], ['WebCore', 'PAL', 'JavaScriptCore', 'WTF', 'Skia', 'OpenGL', 'FreeType', 'HarfBuzz', 'Libxml2', 'Curl', 'OpenSSL']),
}
FORWARDED = ['bmalloc', 'WTF', 'JavaScriptCore', 'PAL', 'Skia', 'WebCore', 'WebKit']
# Headers of libraries of TightOS that have no user-include.
SYSTEM_HEADERS = ['Zlib', 'SQLite', 'Psl\\Original']


def norm(path):
    return os.path.normcase(os.path.abspath(path))


def below(path, directory):
    return norm(path).startswith(norm(directory) + os.sep)


# What this run has made. A file that has not changed is not written again, so that only what did change is compiled.
MADE = set()


def write(path, text):
    MADE.add(norm(path))
    data = text.replace('\n', '\r\n').encode()
    if os.path.isfile(path):
        with open(path, 'rb') as file:
            if file.read() == data:
                return
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'wb') as file:
        file.write(data)


def copy(source, target):
    MADE.add(norm(target))
    if os.path.isfile(target) and filecmp.cmp(source, target, shallow=False):
        return
    os.makedirs(os.path.dirname(target), exist_ok=True)
    shutil.copyfile(source, target)


def delete_others(directory):
    """Deletes what an earlier run has made and this one has not."""
    for parent, _, names in os.walk(directory, topdown=False):
        for name in names:
            if norm(os.path.join(parent, name)) not in MADE:
                os.remove(os.path.join(parent, name))
        if not os.listdir(parent):
            os.rmdir(parent)


def dependencies(build):
    """All files that the compiler has read, which ninja remembers."""
    output = subprocess.run(['ninja', '-C', build, '-t', 'deps'], check=True, capture_output=True, text=True).stdout
    found = set()
    for line in output.splitlines():
        if line.startswith('    '):
            path = os.path.join(build, line.strip())
            if os.path.isfile(path):
                found.add(os.path.abspath(path))
    return found


def main(source, build):
    source = os.path.abspath(source)
    build = os.path.abspath(build)
    with open(os.path.join(build, 'compile_commands.json')) as file:
        commands = json.load(file)

    targets = collections.defaultdict(list)
    includes = collections.defaultdict(list)
    defines = collections.defaultdict(list)
    machine = {}
    for entry in commands:
        match = re.search(r'CMakeFiles[\\/]([\w.]+)\.dir', entry['command'])
        if not match:
            continue
        target = match.group(1)
        path = os.path.abspath(entry['file'])
        if not path.endswith('cmake_pch.hxx.cxx'):
            targets[target].append(path)
            # Instructions of newer processors are only for single files, which check for them first.
            machine[path] = ''.join(' ' + flag for flag in re.findall(r' (-m(?:avx|f16c|fma|sse|bmi|popcnt)[\w.-]*)', entry['command']))
        for define in re.findall(r'(?<= )-D(\S+)', entry['command']):
            if define not in defines[target]:
                defines[target].append(define)
        for directory in re.findall(r'-I(\S+)', entry['command']):
            if directory not in includes[target]:
                includes[target].append(directory)

    files = dependencies(build)
    for parts, _ in LIBRARIES.values():
        for target in parts:
            files.update(targets[target])
    files.update(targets['jsc'])
    if not any(below(path, source) for path in files):
        sys.exit('The build has no dependency files of this source tree.')


    # The names of the sources of WebKit, for the headers that CMake has copied.
    named = collections.defaultdict(list)
    for directory, _, names in os.walk(os.path.join(source, 'Source')):
        for name in names:
            named[name.lower()].append(os.path.join(directory, name))

    def place(path):
        """Where a file of the source tree or of the build goes."""
        if below(path, source):
            return os.path.join(ORIGINAL, os.path.relpath(path, source))
        return os.path.join(GENERATED, os.path.relpath(path, build))

    def real_file(path):
        """The file that a header of CMake is: it is a link to it, or a copy."""
        real = os.path.realpath(path)
        if norm(real) != norm(path):
            return real
        with open(path, 'rb') as file:
            content = file.read()
        candidates = named[os.path.basename(path).lower()] + [other for other in files
            if os.path.basename(other) == os.path.basename(path) and 'DerivedSources' in other]
        # Two ports can have the same text in a header: that of TightOS is the one.
        for candidate in sorted(candidates, key=lambda path: 'tightos' not in path.lower()):
            with open(candidate, 'rb') as file:
                if file.read() == content:
                    return candidate
        sys.exit('No source of the header ' + path)

    wanted = {path for path in files if below(path, source) or below(path, build)}
    # Each header that CMake offers under <name/header.h> gets one that includes the real file.
    for name in FORWARDED:
        for kind in ('Headers', 'PrivateHeaders'):
            # Some are links to whole directories, those of Skia.
            for directory, _, names in os.walk(os.path.join(build, name, kind), followlinks=True):
                for header in names:
                    path = os.path.join(directory, header)
                    real = real_file(path)
                    wanted.discard(path)
                    wanted.add(real)
                    stub = os.path.join(GENERATED, 'Include', os.path.relpath(path, build))
                    write(stub, '#include "%s"\n' % os.path.relpath(place(real), os.path.dirname(stub)).replace('\\', '/'))

    for path in wanted:
        if not path.endswith('.hxx'):
            copy(path, place(path))

    delete_others(GENERATED)
    delete_others(ORIGINAL)

    def directory_of_tightos(path, library):
        """An include directory of CMake as Library.txt names it, None if it is not needed."""
        path = os.path.abspath(path)
        if below(path, build) or norm(path) == norm(build):
            relative = os.path.relpath(path, build).replace('/', '\\')
            parts = relative.split('\\')
            if len(parts) > 1 and parts[1] in ('Headers', 'PrivateHeaders'):
                target = os.path.join(GENERATED, 'Include', relative)
            else:
                target = os.path.normpath(os.path.join(GENERATED, relative))
        elif below(path, source):
            target = place(path)
        else:
            return None
        if not os.path.isdir(target):
            return None
        return os.path.relpath(target, os.path.join(COMMON, library))

    def library(name, header, sources_of, lines):
        text = list(header)
        seen = []
        for target in sources_of + (['jsc'] if name == 'JavaScriptCore' else []):
            for path in includes[target]:
                directory = directory_of_tightos(path, name)
                if directory and directory not in seen:
                    seen.append(directory)
        text += [''] + ['user-include ' + directory for directory in seen]
        text += [''] + lines
        for target in sources_of:
            text.append('')
            options = ''
            for define in defines[target]:
                if define == '__TightOS__' or define == '__TightOS__=1':
                    continue
                if '"' in define:
                    text.append('define ' + define.replace('\\"', '"'))
                else:
                    options += ' -D' + define
            for path in sorted(targets[target], key=norm):
                text.append('source %s%s%s' % (os.path.relpath(place(path), os.path.join(COMMON, name)), options, machine[path]))
        write(os.path.join(COMMON, name, 'Library.txt'), '\n'.join(text) + '\n')

    flags = ['-ffunction-sections', '-fdata-sections', '-fno-strict-aliasing', '-fwrapv', '-fno-finite-loops', '-fno-exceptions',
        '-ffp-contract=off', '-O3', '-w', '-Wa,-mrelax-relocations=no']
    # LibStdCxx turns exceptions on for C++, and the options of a library come after its own.
    cpp_flags = ['-std=c++23', '-fno-rtti', '-fcoroutines', '-fno-exceptions']
    # The applications that use WebKit need the same settings for its headers.
    both = ['user-option -D%s' % define for define in ('BUILDING_TIGHTOS__=1', 'BUILDING_WEBKIT=1', 'BUILDING_WITH_CMAKE=1',
        'HAVE_CONFIG_H=1', 'PAS_BMALLOC=1', '_GNU_SOURCE')]
    both += ['user-option ' + option for option in flags + ['-DNDEBUG']] + ['user-cpp-option ' + option for option in cpp_flags]
    system = os.path.join(os.path.dirname(os.path.dirname(os.path.dirname(COMMON))), 'TightOS-System', 'Source', 'Common')

    for name, (parts, uses) in LIBRARIES.items():
        header = ['# %s of WebKit. Made by ..\\WebKit\\Config\\import.py, see ..\\WebKit\\README.txt.' % ' and '.join(parts),
            'separate', 'archive', 'uses LibStdCxx', 'uses Newlib', 'uses ICU'] + ['uses ' + used for used in uses]
        # For the files of the library. What is user-... is for the applications.
        header += [''] + ['option ' + option for option in flags] + ['cpp-option ' + option for option in cpp_flags]
        if name in ('PAL', 'WebCore', 'WebKit'):
            header += ['include ' + os.path.relpath(os.path.join(system, directory), os.path.join(COMMON, name)) for directory in SYSTEM_HEADERS]
        lines = ['user-option -DSTATICALLY_LINKED_WITH_' + part for part in parts if part not in ('Skia', 'LowLevelInterpreterLib')]
        if name == 'Skia':
            lines = ['user-option -D' + define for define in defines['Skia'] if define.startswith('SK_') and '"' not in define]
        elif name == 'WTF':
            lines = both + lines
        library(name, header, parts, lines)
    print('%d files, %d sources of jsc: %s' % (len(wanted), len(targets['jsc']), ', '.join(targets['jsc'])))


if __name__ == '__main__':
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    main(sys.argv[1], sys.argv[2])
