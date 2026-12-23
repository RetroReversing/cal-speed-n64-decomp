#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 atanApprox(f32); /* matched callee */
/* Odd-symmetric arctangent: atanApprox(x) for x > 0, and -atanApprox(-x) otherwise. */ f32 atanSigned(f32 x) {
    if (x > 0.0f) {
        return atanApprox(x);
    }
    return -atanApprox(-x);
}

