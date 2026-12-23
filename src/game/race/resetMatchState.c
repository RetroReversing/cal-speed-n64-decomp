#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_8013435C;
extern s16 D_8013446C;
extern u8 gSplitTimingOff;
extern s16 gMoobCount;

/* Clears the match counters, and sets D_8013446C to 4 when the mode flag gSplitTimingOff is set, otherwise 2. */ void resetMatchState(void) {
    s16 var_v0;

    gMoobCount = 0;
    if (gSplitTimingOff == 0) { D_8013446C = (s16) (2); } else { D_8013446C = (s16) (4); }
    D_8013435C = 0;
}

