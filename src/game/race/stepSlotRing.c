#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gSlotRingEnabled[2][21];

/* Moves a slot index around its 21-slot half of the ring by step, skipping disabled slots; with count 0 it returns the slot unchanged if it is already enabled. */ s32 stepSlotRing(s32 unused, s32 slot, s32 step, s32 count) {
    s32 firstHalf = slot < 21;
    s32 i;

    if (gSlotRingEnabled[firstHalf][slot % 21] != 0 && count == 0) {
        return slot;
    }
    if (count == 0) {
        count = 1;
    }
    for (i = 0; i < count; i++) {
        do {
            slot += step;
            if (slot < (firstHalf ? 0 : 21)) { slot += 21; }
            if (slot >= (firstHalf ? 21 : 42)) { slot -= 21; }
        } while (gSlotRingEnabled[firstHalf][slot % 21] == 0);
    }
    return slot;
}

