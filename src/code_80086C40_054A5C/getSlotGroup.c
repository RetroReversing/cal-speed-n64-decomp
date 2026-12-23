#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gSlotGroup[];

/* Returns the group byte of a slot record in gSlotGroup; records are 12 bytes apart. */ u8 getSlotGroup(s32 slot) {
    return *(gSlotGroup + (slot * 0xC));
}

