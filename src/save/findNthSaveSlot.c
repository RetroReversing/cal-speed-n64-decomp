#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char saveSlotFileNo[];
extern u8 gSaveSlotMask;

/* Returns the index of the ordinal-th save slot (1-based) that is set in gSaveSlotMask and has a file, or -1 if there is none. */ s32 findNthSaveSlot(s32 ordinal) {
    s32 remaining;
    s32 slot;

    remaining = ordinal;
    slot = 0;
for (;;)
{
    if (!(((s32) gSaveSlotMask >> slot) & 1) || (*(saveSlotFileNo + slot) == -1) || (remaining -= 1, (remaining != 0))) {
        slot += 1;
        if (slot < 4) {
            continue;
        }
    }
break;
}
    if (4 == slot) {
        return -1;
    } else {
        return slot;
    }
}

