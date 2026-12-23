#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 sqrtf(f32); /* matched callee */
/* Returns 1/sqrt(value), clamping the input to at least 0.0001 to avoid dividing by zero. */ f32 reciprocalSqrt(f32 value) {
    f32 clamped;

    clamped = value;
    if (clamped < 0.0001f) {
        clamped = 0.0001f;
    }
    return 1.0f / sqrtf(clamped);
}

