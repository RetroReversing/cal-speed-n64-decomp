#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 runSlotCallback();
s16 allocSlot();

/* Allocates a slot for owner, links it, then runs the slot callback for it. Returns the slot index. */ s32 createSlotAndNotify(s32 owner, s32 value, s16 link, s32 extra) {
    s16 slot;

    slot = allocSlot(owner, value, 3, link, extra);
    runSlotCallback(owner, slot);
    return (s32) slot;
}

