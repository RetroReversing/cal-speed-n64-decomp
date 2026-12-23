#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* draft from the matched look-alike getActiveEntryByte2 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80069D7A[];
extern u8 gActiveEntryIndex;

/* Returns byte 4 of the active entry's 0x10-byte record in the entry table. */ s8 getActiveEntryByte4(void) {
    return *(D_80069D7A + (gActiveEntryIndex * 0x10));
}

