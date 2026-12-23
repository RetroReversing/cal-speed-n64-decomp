#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef char *va_list;
#define va_start(ap, last) (ap = (va_list) __builtin_next_arg(last))
#define va_end(ap)

s32 vsprintfCore(u8 *, const char *, va_list);
void applyValueByMode(s16, s16, u8 *);

/* Formats a printf-style string into a 256-byte buffer and applies it as override text at (x, y). */
void applyFormattedValue(s16 x, s16 y, const char *fmt, ...) {
    u8 buf[0x100];
    va_list args;

    va_start(args, fmt);
    vsprintfCore(buf, fmt, args);
    applyValueByMode(x, y, buf);
}

