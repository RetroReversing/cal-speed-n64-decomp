#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gSerialCounter;

/* Returns the next serial ID from the 8-bit counter, then advances it. */ s32 nextSerialId(void) {
    u8 id;

    id = gSerialCounter;
    gSerialCounter = id + 1;
    return (s32) id;
}

