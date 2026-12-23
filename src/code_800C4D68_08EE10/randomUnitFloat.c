#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 randomU15(void); /* matched callee */
/* Returns a pseudo-random float in [0, 1) from the 15-bit generator. */ f32 randomUnitFloat(void) {
    return (f32) randomU15() / 32767.0f;
}

