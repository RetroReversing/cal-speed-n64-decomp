#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* draft from the matched look-alike getRecordEntry (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_8015B4B0[];

/* Returns a pointer to the 0x38-byte entry for slot in the table at D_8015B4B0. */ void *getSlotEntry(s16 slot) {
    return (slot * 0x38) + D_8015B4B0;
}

