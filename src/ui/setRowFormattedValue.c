#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef char *va_list;
#define va_start(ap, last) (ap = (va_list) __builtin_next_arg(last))
#define va_end(ap)

s32 vsprintfCore(u8 *, const char *, va_list);
void applyRowValue(s16, s16, s32, u8 *);

/* Formats a printf-style string into a 256-byte buffer and passes it with the value and position to applyRowValue. */ void setRowFormattedValue(s16 x, s16 y, s32 value, const char *format, ...) {
    u8 text[0x100];
    va_list argList;

    va_start(argList, format);
    vsprintfCore(text, format, argList);
    applyRowValue(x, y, value, text);
}

