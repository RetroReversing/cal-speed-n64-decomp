#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gActiveEntryIndex;

/* Sets the active entry index and returns the index it replaced. */ u8 setActiveEntryIndex(u8 index) {
    u8 previous;

    previous = gActiveEntryIndex;
    gActiveEntryIndex = index;
    return previous;
}

