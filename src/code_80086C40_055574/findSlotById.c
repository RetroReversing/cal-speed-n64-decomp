#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gLoadSlots[];
extern u8 D_800E4584[];

/* Returns the index of the in-use load slot whose id matches, or -1 if none of the 25 slots match. */ s32 findSlotById(s32 id) {
    s32 index;
    s32 offset;

    index = 0;
    offset = 0;
    do {
        if (*(s32 *)(D_800E4584 + offset) != 0) {
            if (gLoadSlots[offset] == id) {
                return index;
            }
        }
        index++;
        offset += 12;
    } while (index < 25);
    return -1;
}
