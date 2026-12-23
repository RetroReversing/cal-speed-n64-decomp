#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 clearRacerSubEntry(s32, s16);
s32 stopRacerSlotSounds(s16);
extern s32 D_80141DC8[];
extern s32 D_8014B18C[];

/* Resets the state of one racer slot: clears its five sub-entries, then its two per-slot values. */
void resetRacerSlot(s16 slot) {
    s16 i;

    for (i = 0; i < 5; i++) {
        clearRacerSubEntry(i, slot);
    }
    stopRacerSlotSounds(slot);
    D_8014B18C[slot] = 0;
    D_80141DC8[slot] = 0;
}
