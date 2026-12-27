#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gPadButtons;
typedef struct { u8 b0; u8 flags; u8 rest[0x5DA]; } SaveEntry;
typedef struct { u8 hdr[0x5A0]; SaveEntry e[5]; u8 pad[0x14]; } SaveSlot;
extern SaveSlot gSaveSlotBuffers[];
typedef struct { u8 a; u8 b; u8 c; u8 d; s16 n; } MenuItem;
extern MenuItem gSaveSlotMenu[];
extern u8 D_800F8044[];
extern u8 gPlayer1HasRumblePak[];
extern u8 D_801410DC[];
extern u8 gSaveSlotLoaded[];

/* Refreshes the save-slot menu: reads the pad to sync input, then for each of the four slots counts its free entries and copies its status bytes into its menu row. */
void refreshSaveSlotMenu(void) {
    s32 slot;
    s32 entry;
    s32 freeEntries;

    (void)*(volatile u16 *)&gPadButtons;
    for (slot = 0; slot < 4; slot++) {
        for (entry = 0, freeEntries = 0; entry < 5; entry++) {
            if (!(gSaveSlotBuffers[slot].e[entry].flags & 1) && !(gSaveSlotBuffers[slot].e[entry].flags & 2)) freeEntries++;
        }
        gSaveSlotMenu[slot].a = D_800F8044[slot];
        gSaveSlotMenu[slot].b = gPlayer1HasRumblePak[slot];
        gSaveSlotMenu[slot].c = gSaveSlotLoaded[slot];
        gSaveSlotMenu[slot].d = D_801410DC[slot] == 0;
        gSaveSlotMenu[slot].n = freeEntries;
    }
}
