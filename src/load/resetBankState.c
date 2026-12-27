#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800E46B7;
extern s8 D_800E46BF;
extern s8 D_800E46C7;
extern s8 D_800E46CF;
extern s8 D_800E46D4;
extern s8 gAssetBankCount;

/* Selects bank 4 and clears the five per-bank flag bytes. */ void resetBankState(void) {
    gAssetBankCount = 4;
    D_800E46B7 = 0;
    D_800E46BF = 0;
    D_800E46C7 = 0;
    D_800E46CF = 0;
    D_800E46D4 = 0;
}

