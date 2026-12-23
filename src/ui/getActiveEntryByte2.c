#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80069D78[];
extern u8 gActiveEntryIndex;

/* Returns the third byte of the active entry's 0x10-byte record as a signed value. */ s8 getActiveEntryByte2(void) {
    return *(D_80069D78 + (gActiveEntryIndex * 0x10));
}

