#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800E3DA4;
extern s8 D_800E3DA8;

/* Clears two race-start state globals (an s32 at 0x800E3DA4 and an s8 at 0x800E3DA8) when the countdown begins. */ void clearRaceStartFlags(void) {
    D_800E3DA4 = 0;
    D_800E3DA8 = 0;
}

