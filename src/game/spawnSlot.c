#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 runSlotCallback();
s16 allocSlot();

/* Allocates a slot of the given kind, runs its kind callback, and returns the slot index. */ /* Allocates a slot for owner, runs its type callback, and returns the slot index. */ s32 spawnSlot(s32 kind, s32 value, s16 linkA, s16 linkB, s32 extra) {
    s16 slot;

    slot = allocSlot(kind, value, linkA, linkB, extra);
    runSlotCallback(kind, slot);
    return (s32) slot;
}

