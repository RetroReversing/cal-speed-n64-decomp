#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 getTimeSinceMark();                                /* extern */
extern f32 gCountdownTotal;

/* Returns the seconds left on the countdown: gCountdownTotal minus the time since the mark. */ f32 getCountdownRemaining(void) {
    return gCountdownTotal - getTimeSinceMark();
}

