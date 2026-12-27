#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPathSlots;

/* Records slot at gPathSlots[depth]; returns 0 if slot is already among the first depth entries (a cycle), else 1. */ s32 addPathSlot(s32 slot, s32 depth) {
    char frame_pad[8];
    char *entry;
    s32 i;
    i = slot;

    (&gPathSlots)[depth] = i;
    i = 0;
    if (depth > 0) {
        entry = &gPathSlots;
loop_2:
        i += 1;
        if (*(s32 *)entry == slot) {
            return 0;
        }
        entry += 4;
        if (i >= depth) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 1;
}

