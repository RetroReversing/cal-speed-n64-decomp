#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 D_800E3DA0;
extern s8 D_800E3DA9;
extern s8 gColorIndex;
extern s8 gLapCountCopy;
extern s32 gRacerSelectMode;
extern u16 gLapCount;
extern u8 D_8014B7A0[];
extern s8 gTurboActive;
extern u8 D_80150B20;
/* Resets the turbo flag and race counters, then sets gLapCount for the current colour: the lap count from D_80150B20 for colours flagged in D_8014B7A0, otherwise 1 lap. Racer set 1 on colour 0xD gets 6 laps. Also copies the count into gLapCountCopy. */ void resetRaceLapState(void) {
    gTurboActive = 0;
    D_800E3DA0 = 0;
    gLapCount = (D_8014B7A0[gColorIndex] != 0) ? (s8) D_80150B20 : 1;
    if ((gRacerSelectMode == 1) && (gColorIndex == 0xD)) {
        gLapCount = 6;
    }
    D_800E3DA9 = 0;
    gLapCountCopy = gLapCount;
}

