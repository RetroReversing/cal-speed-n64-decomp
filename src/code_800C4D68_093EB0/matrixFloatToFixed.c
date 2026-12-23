#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Converts the top three rows of a 4-wide float matrix into the N64 fixed-point layout, packing each value's integer and fraction halves into s32 words, then sets the bottom row to 0 0 0 1. */
void matrixFloatToFixed(f32 src[][4], s32 *dst) {
    s32 row;
    s32 fixed1, fixed2;

    for (row = 0; row < 3; row++) {
        fixed1 = (s32) (src[row][0] * 65536.0f);
        fixed2 = (s32) (src[row][1] * 65536.0f);
        dst[0] = (fixed1 & 0xFFFF0000) | ((fixed2 >> 16) & 0xFFFF);
        dst[8] = (fixed1 << 16) | (fixed2 & 0xFFFF);
        fixed1 = (s32) (src[row][2] * 65536.0f);
        dst[1] = fixed1 & 0xFFFF0000;
        dst[9] = fixed1 << 16;
        dst += 2;
    }
    dst[0] = 0;
    dst[8] = 0;
    dst[1] = 1;
    dst[9] = 0;
}
