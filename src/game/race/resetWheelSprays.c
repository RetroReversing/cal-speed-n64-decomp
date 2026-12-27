#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gWheelSprays;
extern s32 gWheelSprayFreeCount;

/* Clears the flag byte of each of the 50 wheel spray entries (40 bytes apart, walking down from gWheelSprays), then sets gWheelSprayFreeCount to 50. */ void resetWheelSprays(void) {
    s32 i;
    s8 *spray;

    i = 0x31;
    spray = &gWheelSprays;
    do {
        *spray = 0;
        i -= 1;
        spray -= 0x28;
    } while (i >= 0);
    gWheelSprayFreeCount = 0x32;
}

