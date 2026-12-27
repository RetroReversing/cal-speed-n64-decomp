#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80001570 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C3C8 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001560 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018E1C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTrackedSlotCount;
extern s32 gTrackedSlotCountSnapshot;

/* Copies the current tracked slot count into gTrackedSlotCountSnapshot. */ void snapshotTrackedSlotCount(void) {
    gTrackedSlotCountSnapshot = gTrackedSlotCount;
}

