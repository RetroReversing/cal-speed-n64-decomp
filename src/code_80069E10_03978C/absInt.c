#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the absolute value of a 32-bit integer. */ s32 absInt(s32 value) {
    s32 result;

    result = value;
    if (result < 0) {
        result = -result;
    }
    return result;
}

