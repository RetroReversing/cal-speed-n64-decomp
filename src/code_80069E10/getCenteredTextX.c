#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 measureTextWidth();

/* Returns the left x for text centred on centerX, using half of the measured text width. */ s16 getCenteredTextX(s32 arg0, s32 centerX) {
    return (s16) (centerX - (measureTextWidth() >> 1));
}

