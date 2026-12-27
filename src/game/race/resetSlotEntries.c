#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* Resets the 11 slot entries (0x1C bytes each) starting at base+0x154: the first field to -1, the other two to 0. */ void resetSlotEntries(s32 base) {
    s16 nextIndex;
    s16 index;
    void *entry;
    s32 unset;

    index = 0;
    unset = -1;
    entry = base + 0x154;
    do {
        nextIndex = index + 1;
        index = nextIndex;
        *(s32 *)((s8 *)entry + 0x10) = 0;
        *(s32 *)((s8 *)entry - 4) = 0;
        *(s32 *)((s8 *)entry) = unset;
        entry += 0x1C;
    } while (nextIndex < 0xB);
}

