#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 atanApprox(f32); /* matched callee */
f32 atanSigned(f32);                             /* extern */

/* Returns the angle of the vector (x, y) in radians, in the range -pi to pi, the same as atan2 (x is the second argument). */ f32 angleAtan2(f32 y, f32 x) {
    f32 ret;
    f32 var_fv0;
    f32 sum;

    sum = y + x;
    if (sum == y) {
        var_fv0 = 0.0f;
        if (y != 0.0f) {
            if (y > 0.0f) {
                return 1.5707964f;
            }
            var_fv0 = -1.5707964f;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_fv0;
    }
    if (x < 0.0f) {
        if (y >= 0.0f) {
            return 3.1415927f - atanApprox(-y / x);
        }
        return atanApprox(y / x) + -3.1415927f;
    }
    if (!(y > 0.0f)) {
        ret = -atanSigned(-y / x);
    } else {
        var_fv0 = atanSigned(y / x);
        ret = var_fv0;
    }
    return ret;
}

