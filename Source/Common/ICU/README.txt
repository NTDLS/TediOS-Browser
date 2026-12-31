ICU 79.1 for TightOS: Unicode, time zones and the formats of languages. WebKit needs it.
License: Unicode License V3, see Original\LICENSE.

From https://github.com/unicode-org/icu/releases, the sources of release 79.1.

What is where:
  Original\common, i18n, stubdata   The directories of icu4c\source with these names, with the one change below.
  Original\data\in\icudt79l.dat     The data of all languages. It goes to System\Icu.
  Library.txt                       What is compiled, and how.

The change for TightOS:
  common\putil.cpp    Without ICU_DATA, the data is in \System\Icu of the disk that TightOS started from.

For another version, replace the directories, make the change again, and change the name of the data file in Library.txt.
