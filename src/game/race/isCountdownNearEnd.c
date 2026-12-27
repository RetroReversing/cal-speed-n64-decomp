#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 getCountdownRemaining();                                /* extern */

/* Returns 1 when the mark countdown (getCountdownRemaining) has 0.5 or less left, otherwise 0. */ s32 isCountdownNearEnd(void) {
    s16 nearEnd;

    if (!(getCountdownRemaining() <= 0.5f)) {
        nearEnd = 0;
    } else {
        nearEnd = 1;
    }
    return nearEnd;
}

