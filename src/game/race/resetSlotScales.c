#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSlotData[];
extern u8 gSlotKindTable[];

/* Sets the scale of each of the 8 slots whose kind is 0 or 8 back to 1.0. */ void resetSlotScales(void) {
    s32 slot;
    s32 slotOff;
    s32 count;
    u8 kind;
    f32 unitScale;

    count = 0;
    unitScale = 1.0f;
    slotOff = 0;
    slot = 0;
    do {
        kind = gSlotKindTable[slot];
        if ((kind == 0) || (kind == 8)) {
            *(f32 *)(gSlotData + slotOff) = unitScale;
        }
        slotOff += 0x8B4;
        count += 1;
        slot += 7;
    } while (count < 8);
}
