"""Takes over what a CMake build of WebKit has made, for another version of WebKit. See ..\\README.txt.

    python -I import.py <the source tree of WebKit that CMake used> <the directory of its build>

The build has to be configured with -DCMAKE_EXPORT_COMPILE_COMMANDS=ON, and be complete. This writes, next to this directory:
    Original    The files of WebKit that are compiled or included, from the source tree.
    Generated   What the build has made, and headers that include those of Original under the names that CMake gives them.
and Library.txt of ..\\..\\WTF and ..\\..\\JavaScriptCore.
"""
import collections
import json
import os
import re
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WEBKIT = os.path.dirname(HERE)
COMMON = os.path.dirname(WEBKIT)
GENERATED = os.path.join(WEBKIT, 'Generated')
ORIGINAL = os.path.join(WEBKIT, 'Original')

# Which targets of CMake each library of TediOS has.
LIBRARIES = {'WTF': ['bmalloc', 'WTF'], 'JavaScriptCore': ['LowLevelInterpreterLib', 'JavaScriptCore']}
FORWARDED = ['bmalloc', 'WTF', 'JavaScriptCore']


def norm(path):
    return os.path.normcase(os.path.abspath(path))


def below(path, directory):
    return norm(path).startswith(norm(directory) + os.sep)


def write(path, text):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'w', newline='\r\n') as file:
        file.write(text)


def copy(source, target):
    os.makedirs(os.path.dirname(target), exist_ok=True)
    shutil.copyfile(source, target)


def dependencies(build):
    """All files that the compiler has read, from the .d files of the build."""
    found = set()
    for directory, _, names in os.walk(os.path.join(build, 'Source')):
        for name in names:
            if not name.endswith('.d'):
                continue
            with open(os.path.join(directory, name), errors='replace') as file:
                text = file.read().replace('\\\r\n', ' ').replace('\\\n', ' ')
            for line in text.splitlines():
                _, separator, files = line.partition(': ')
                if not separator:
                    continue
                for path in re.split(r'(?<!\\) +', files.strip()):
                    path = path.replace('\\ ', ' ')
                    if path and os.path.isfile(path):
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
    for entry in commands:
        match = re.search(r'CMakeFiles[\\/]([\w.]+)\.dir', entry['command'])
        if not match:
            continue
        target = match.group(1)
        path = os.path.abspath(entry['file'])
        if not path.endswith('cmake_pch.hxx.cxx'):
            targets[target].append(path)
        for define in re.findall(r'(?<= )-D(\S+)', entry['command']):
            if define not in defines[target]:
                defines[target].append(define)
        for directory in re.findall(r'-I(\S+)', entry['command']):
            if directory not in includes[target]:
                includes[target].append(directory)

    files = dependencies(build)
    for target in LIBRARIES['WTF'] + LIBRARIES['JavaScriptCore'] + ['jsc']:
        files.update(targets[target])
    if not any(below(path, source) for path in files):
        sys.exit('The build has no dependency files of this source tree.')

    shutil.rmtree(GENERATED, ignore_errors=True)

    # The names of the sources of WebKit, for the headers that CMake has copied.
    named = collections.defaultdict(list)
    for directory, _, names in os.walk(os.path.join(source, 'Source')):
        for name in names:
            named[name].append(os.path.join(directory, name))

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
        candidates = named[os.path.basename(path)] + [other for other in files
            if os.path.basename(other) == os.path.basename(path) and 'DerivedSources' in other]
        for candidate in candidates:
            with open(candidate, 'rb') as file:
                if file.read() == content:
                    return candidate
        sys.exit('No source of the header ' + path)

    wanted = {path for path in files if below(path, source) or below(path, build)}
    # Each header that CMake offers under <name/header.h> gets one that includes the real file.
    for name in FORWARDED:
        for kind in ('Headers', 'PrivateHeaders'):
            for directory, _, names in os.walk(os.path.join(build, name, kind)):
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

    def directory_of_tedios(path, library):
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
                directory = directory_of_tedios(path, name)
                if directory and directory not in seen:
                    seen.append(directory)
        text += [''] + ['user-include ' + directory for directory in seen]
        text += [''] + lines
        for target in sources_of:
            text.append('')
            options = ''.join(' -D' + define for define in defines[target] if define != '__TediOS__')
            for path in sorted(targets[target], key=norm):
                text.append('source %s%s' % (os.path.relpath(place(path), os.path.join(COMMON, name)), options))
        write(os.path.join(COMMON, name, 'Library.txt'), '\n'.join(text) + '\n')

    common = ['separate', 'archive', 'uses LibStdCxx', 'uses Newlib', 'uses ICU']
    flags = ['-ffunction-sections', '-fdata-sections', '-fno-strict-aliasing', '-fwrapv', '-fno-finite-loops', '-fno-exceptions',
        '-ffp-contract=off', '-O3', '-w', '-Wa,-mrelax-relocations=no']
    cpp_flags = ['-std=c++23', '-fno-rtti', '-fcoroutines']
    # For the files of the libraries. What is user-... is for the applications.
    common += [''] + ['option ' + option for option in flags] + ['cpp-option ' + option for option in cpp_flags]
    # The applications that use WebKit need the same settings for its headers.
    both = ['user-option -D%s' % define for define in ('BUILDING_JSCONLY__', 'BUILDING_WEBKIT=1', 'BUILDING_WITH_CMAKE=1',
        'HAVE_CONFIG_H=1', 'PAS_BMALLOC=1', '_GNU_SOURCE')]
    both += ['user-option ' + option for option in flags + ['-DNDEBUG']] + ['user-cpp-option ' + option for option in cpp_flags]

    library('WTF', ['# bmalloc and WTF of WebKit. Made by ..\\WebKit\\Config\\import.py, see ..\\WebKit\\README.txt.'] + common,
        LIBRARIES['WTF'], both + ['user-option -DSTATICALLY_LINKED_WITH_WTF', 'user-option -DSTATICALLY_LINKED_WITH_bmalloc'])
    library('JavaScriptCore', ['# JavaScriptCore of WebKit, without a compiler to machine code. Made by ..\\WebKit\\Config\\import.py, see',
        '# ..\\WebKit\\README.txt.'] + common + ['uses WTF'], LIBRARIES['JavaScriptCore'],
        ['user-option -DSTATICALLY_LINKED_WITH_JavaScriptCore'])
    print('%d files, %d sources of jsc: %s' % (len(wanted), len(targets['jsc']), ', '.join(targets['jsc'])))


if __name__ == '__main__':
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    main(sys.argv[1], sys.argv[2])
