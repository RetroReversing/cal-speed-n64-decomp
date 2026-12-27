#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTrackedSlotCount;
extern s32 gTrackedSlotCountSnapshot;
extern s32 D_800E1B14;

/* Copies the source slot count (gTrackedSlotCountSnapshot) into gTrackedSlotCount and D_800E1B14. */ void syncTrackedSlotCount(void) {
    gTrackedSlotCount = gTrackedSlotCountSnapshot;
    D_800E1B14 = gTrackedSlotCountSnapshot;
}

