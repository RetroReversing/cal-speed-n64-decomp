#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSceneCounter;
extern s32 gObjectPool;

/* Resets the scene counter and the object pool to zero at the start of a scene reset. */ void clearSceneCounters(void) {
    gSceneCounter = 0;
    gObjectPool = 0;
}

