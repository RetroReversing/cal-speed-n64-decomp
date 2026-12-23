#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_800218FC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRandomSeed;

/* Advances the LCG seed (gRandomSeed) and returns its top 15 bits, 0..0x7FFF. */ s32 randomU15(void) {
    s32 nextSeed;

    nextSeed = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = nextSeed;
    return (nextSeed >> 0x10) & 0x7FFF;
}

