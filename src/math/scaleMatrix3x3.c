#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes dst = src * scale for a 3x3 float matrix (12-byte rows), element by element. */ void scaleMatrix3x3(f32 *src, f32 *dst, f32 scale) {
    char *srcRow;
    char *dstRow;
    char *dstCell;
    char *srcCell;
    f32 scaled;
    s32 col;
    s32 row;

    srcRow = src;
    dstRow = dst;
    row = 0;
    do {
        col = 0;
        dstCell = dstRow;
        srcCell = srcRow;
loop_2:
        scaled = *(f32 *)srcCell * scale;
        srcCell += 4;
        col += 1;
        *(f32 *)dstCell = scaled;
        dstCell += 4;
        if (col < 3) {
            goto loop_2;
        }
        srcRow += 0xC;
        row += 1;
        dstRow += 0xC;
    } while (row < 3);
}

