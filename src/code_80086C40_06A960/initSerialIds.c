#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 nextSerialId();
extern char gSerialIds[];

/* Fills the 20 serial id slots with consecutive ids from the serial counter. */ void initSerialIds(void) {
    s16 next;
    s16 i;

    i = 0;
    do {
        *(gSerialIds + i) = nextSerialId();
        next = i + 1;
        i = next;
    } while (next < 0x14);
}

