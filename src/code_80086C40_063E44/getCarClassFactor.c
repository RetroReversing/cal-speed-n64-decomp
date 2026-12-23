#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gCarClassTable[];

/* Returns the handling factor for a car type: 0.75 for class 10, 0.5 for class 9, otherwise 0. unusedArg is ignored. */ f32 getCarClassFactor(s32 unusedArg, s32 carType) {
    f32 factor;
    s8 carClass;

    carClass = *(gCarClassTable + carType);
    if (carClass == 0xA) {
        return 0.75f;
    }
    factor = 0.5f;
    if (carClass != 9) {
        factor = 0.0f;
    }
    return factor;
}

