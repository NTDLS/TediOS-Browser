#pragma once
/* err() and friends of BSD, which MinGW does not have. For unifdef. */
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
static inline void vwarnx(const char *f, va_list a) { fputs("unifdef: ", stderr); vfprintf(stderr, f, a); fputc(10, stderr); }
static inline void warnx(const char *f, ...) { va_list a; va_start(a, f); vwarnx(f, a); va_end(a); }
static inline void warn(const char *f, ...) { va_list a; va_start(a, f); vfprintf(stderr, f, a); va_end(a); fprintf(stderr, ": %s\n", strerror(errno)); }
#define err(code, ...) (warn(__VA_ARGS__), exit(code))
#define errx(code, ...) (warnx(__VA_ARGS__), exit(code))
//MinGW has no permissions to set on an open file.
#define fchmod(fd, mode) 0
