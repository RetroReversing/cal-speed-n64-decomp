#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* draft from the matched look-alike initSerialIds (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 nextSerialId();
extern char gSerialTable[];

/* Fills the nine entries of gSerialTable with consecutive serial ids. */ void fillSerialTable(void) {
    s16 next;
    s16 i;

    i = 0;
    do {
        *(gSerialTable + i) = nextSerialId();
        next = i + 1;
        i = next;
    } while (next < 9);
}

