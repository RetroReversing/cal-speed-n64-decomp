#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gColorSelect;
extern u8 gColorIndex;
extern u8 gGroupRacerIndex;
extern s8 D_8013482D;
extern u8 gRacerSlotEntries[][7];
extern u8 D_8014FD7C[][7];
extern u8 D_8014FD7D[][7];
extern u8 gSlotKindTable[][7];
extern s16 gRacerSlotCount;
extern u8 gPlayerTintFades;

/* Sets the racer color selection (arg wraps to 0 past 15 when it is cycled) and resets the 8 racer slots. */
void setRacerColorAndReset(s32 arg0) {
    s16 slot;
    s8 slotId;
    u16 color = arg0;

    if ((u16) arg0 < 0x10) {
        gColorSelect = color;
    } else {
        gColorSelect++;
        if ((s16) gColorSelect >= 0x10) {
            gColorSelect = 0;
        }
    }
    gRacerSlotCount = 8;
    gColorIndex = gColorSelect;
    for (slot = 0, slotId = 0; slot < 8; slot++) {
        gSlotKindTable[slot][0] = 0;
        D_8014FD7C[slot][0] = slotId++;
        D_8014FD7D[slot][0] = 0xB0;
        gRacerSlotEntries[slot][0] = gColorIndex;
    }
    D_8013482D = 2;
    gGroupRacerIndex = gPlayerTintFades;
}

