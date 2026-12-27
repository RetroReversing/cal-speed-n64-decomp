#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseRecordKeepLink();
extern s8 gBankHandles;

/* Releases each of the twelve bank handles in gBankHandles and marks the slots free with -1. */ void releaseBankHandles(void) {
    char *var_s0;
    u32 i;

    i = 0;
    for (; i < 12U; i++) {
        releaseRecordKeepLink(*(s16 *)((&gBankHandles) + i * 28));
        *(s16 *)((&gBankHandles) + i * 28) = -1;
    }
}

