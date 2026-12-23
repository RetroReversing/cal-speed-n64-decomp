#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gSlotScaleA;
extern f32 gSlotScaleB;

/* Sets all eight entries of gSlotScaleA and gSlotScaleB to 1.0f. */ void resetSlotScaleTables(void) {
    s32 i;

    i = 0;
    do {
        *(&gSlotScaleA + i) = 1.0f;
        *(&gSlotScaleB + i) = 1.0f;
        i += 1;
    } while (i < 8);
}

