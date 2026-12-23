#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies the NUL-terminated string src into dst and returns dst. */ u8 *copyString(u8 *dst, u8 *src) {
    u8 *srcPtr;
    u8 *dstPtr;
    u8 firstChar;
    u8 ch;

    firstChar = *src;
    srcPtr = src + 1;
    dstPtr = dst + 1;
    *dst = firstChar;
    if (firstChar != 0) {
        do {
            ch = *srcPtr;
            srcPtr += 1;
            *dstPtr = ch;
            dstPtr += 1;
        } while (ch != 0);
    }
    return dst;
}

