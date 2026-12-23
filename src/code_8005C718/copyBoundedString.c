#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies a NUL-terminated string into dst, copying at most maxLen bytes and zero-filling the rest; returns dst. */ u8 *copyBoundedString(u8 *dst, u8 *src, s32 maxLen) {
    s32 remaining;
    s32 var_v0;
    s32 var_v0_b1;
    u8 *srcCur;
    u8 *dstCur;
    u8 ch;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    srcCur = src;
    remaining = maxLen;
    dstCur = dst;
    if (remaining == 0) {
        goto block_5;
    }
loop_1:
    ch = *srcCur;
    remaining -= 1;
    srcCur += 1;
    *dstCur = ch;
    dstCur += 1;
    if (ch == 0) {
        goto block_5;
    }
    var_v0 = remaining;
    if (remaining != 0) {
        goto loop_1;
    }
    goto block_6;
block_4:
    *dstCur = 0;
    dstCur += 1;
block_5:
block_6:
    var_v0_b1 = remaining;
    remaining -= 1;
    if (var_v0_b1 != 0) {
        goto block_4;
    }
    return dst;
}

