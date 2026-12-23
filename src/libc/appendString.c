#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Appends the NUL-terminated string src to dst, copying through the terminator; returns dst. */ u8 *appendString(u8 *dst, u8 *src) {
    u8 *start;
    u8 *out;
    u8 *in;
    u8 ch;

    out = dst;
    in = src;
    start = out;
    if (*start != 0) {
        do {
            out += 1;
        } while (*out != 0);
    }
    do {
        ch = *in;
        in += 1;
        *out = ch;
        out += 1;
    } while (ch != 0);
    return start;
}

