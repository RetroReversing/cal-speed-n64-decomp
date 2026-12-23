#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns count * limit / divisor, clamped to the range -limit..limit. */ f32 clampScaledValue(s32 count, f32 divisor, f32 limit) {
    f32 negLimit;
    f32 value;

    value = ((f32) count * limit) / divisor;
    negLimit = -limit;
    if (value < negLimit) {
        return negLimit;
    }
    if (limit < value) {
        value = limit;
    }
    return value;
}

