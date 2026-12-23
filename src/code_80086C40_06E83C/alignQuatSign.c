#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Flips the sign of the 4-float quaternion quat when that gives the closer match to ref, so the two describe the shortest rotation. */ void alignQuatSign(s32 ref, s32 quat) {
    f32 *elemPtr;
    f32 quatVal;
    f32 elemVal;
    f32 refVal;
    f32 sumPlus;
    f32 sumMinus;
    s16 nextI;
    s16 nextI2;
    s16 i;
    
    s32 byteOffset;

    sumPlus = 0.0f;
    i = 0;
    sumMinus = 0.0f;
    do {
        f32 *quatComp;
        f32 *refComp;
        byteOffset = (s32) (i << 0x10) >> 0xE;
        refComp = (f32 *)(byteOffset + ref);
        quatComp = (f32 *)(byteOffset + quat);
        refVal = *refComp;
        quatVal = *quatComp;
        nextI = i + 1;
        sumMinus += fabsf(refVal - quatVal);
        i = nextI;
        sumPlus += fabsf(refVal + quatVal);
    } while (nextI < 4);
    if (sumPlus < sumMinus) {
        i = 0;
        do {
            elemPtr = ((s32) (i << 0x10) >> 0xE) + quat;
            elemVal = *elemPtr;
            nextI2 = i + 1;
            i = nextI2;
            *elemPtr = -elemVal;
        } while (nextI2 < 4);
    }
}

