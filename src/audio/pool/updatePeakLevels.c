#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800E1B00;
extern s32 D_800E1B04;
extern s32 D_800E1B08;
extern s32 D_800E1B0C;
extern s32 D_800E1B10;
extern s32 D_800E1B14;
extern s32 D_800E1B18;
extern s32 D_800E1B1C;
extern s32 gLiveEntryCount;
extern s32 D_800E1B24;

/* For each of the five channels, raises the stored peak (D_800E1B00..0C) to the current value (D_800E1B14..24) when the current value is higher. */ void updatePeakLevels(void) {
    if (D_800E1B14 > D_800E1B00) {
        D_800E1B00 = D_800E1B14;
    }
    if (D_800E1B18 > D_800E1B04) {
        D_800E1B04 = D_800E1B18;
    }
    if (D_800E1B1C > D_800E1B08) {
        D_800E1B08 = D_800E1B1C;
    }
    if (gLiveEntryCount > D_800E1B0C) {
        D_800E1B0C = gLiveEntryCount;
    }
    if (D_800E1B24 > D_800E1B10) {
        D_800E1B10 = D_800E1B24;
    }
}

