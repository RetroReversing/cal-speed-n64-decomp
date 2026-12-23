#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getActiveEntryByte0();                                /* extern */
s32 getActiveEntryByte1();                                /* extern */

/* Returns the sum of the active entry's first two bytes, each masked to 8 bits. */ s32 sumActiveEntryBytes01(void) {
    s32 temp_s0;

    temp_s0 = getActiveEntryByte0();
    return (temp_s0 & 0xFF) + (getActiveEntryByte1() & 0xFF);
}

