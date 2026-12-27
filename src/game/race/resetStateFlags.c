#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 osTvType;
extern s8 D_800F6100;
extern s8 D_800F93D2;
extern s8 D_800F93D3;
extern s8 D_8013479B;
extern s8 D_801410D0;
extern s8 D_80141B5C;
extern s32 D_8014B184;
extern s32 gLastResetTime;
extern s8 D_8014FE1A;

/* Resets a block of state flags to their default values; the first flag is set from whether D_80000300 is zero. */ void resetStateFlags(void) {
    D_8013479B = 0;
    gLastResetTime = 0;
    D_8014B184 = 0;
    D_800F93D3 = 0;
    D_80141B5C = 1;
    D_800F93D2 = 0;
    D_8014FE1A = 1;
    D_801410D0 = 0;
    D_800F6100 = osTvType == 0;
}

