#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gMainThread[];
extern s8 gSaveEnabled;
extern s8 gSaveErrorDialogOpen;
extern s8 gSaveSlotMask;
extern s8 gSaveNoData;
extern u8 D_800F9780[];
extern u8 gPlayer1HasRumblePak[];
extern u8 gSavePadStartMask;
extern u8 D_801410DC[];
extern u8 menuItemChosen[];
extern u16 gPadButtons;
extern u8 gSaveThread[];
void osStartThread(void *);
void resetSaveSlot(s32);
void updatePakSaveSlots(s32);
s32 loadSaveSlotIntoBuffers(s32);
s32 findNthSaveSlot(s32);

/* Boot-time save setup: starts the save thread, clears the four save slots and their flags, records which pads are holding Start, then loads save slot 1. gSaveNoData stays set only if no slot has data. */
void initSaveSystem(void) {
    s32 slot;
    s32 j;
    u16 *p;

    osStartThread(gSaveThread);
    slot = 0;
    gSavePadStartMask = 0;
    gSaveSlotMask = 0;
    for (; slot < 4; slot++) {
        resetSaveSlot(slot);
        D_801410DC[slot] = 0;
        gPlayer1HasRumblePak[slot] = 0;
        menuItemChosen[slot] = 0;
        D_800F9780[slot] = 0;
        if (!((gMainThread + 0x20B)[slot << 2] & 8)) {
            if (*((&gPadButtons) + slot) & 0x1000) {
                gSavePadStartMask |= 1 << slot;
            }
        }
    }
    gSaveErrorDialogOpen = 1;
    updatePakSaveSlots(1);
    loadSaveSlotIntoBuffers(findNthSaveSlot(1));
    slot = 0;
    gSaveNoData = 1;
    for (; slot < 4; slot++) {
        if (D_801410DC[slot] != 0) {
            gSaveNoData = 0;
            break;
        }
    }
    gSaveEnabled = 1;
}

