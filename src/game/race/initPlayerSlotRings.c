#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 free;
    s32 pos;
} Slot;

typedef struct {
    u8 pad[0x14];
    s32 index;
} Entry;

extern s32 stepSlotRing(s32 player, s32 slot, s32 dir, s32 steps);
extern Entry *gColorLookupTable;
extern Entry *gLookupTableB;
extern s32 gPlayer1Character[];
extern s32 gPlayerSlotsReady[];
extern s32 D_800AAF1C;
extern s32 gPlayer1TintTable[][4][17];
extern Slot gSlotRing[];
extern s16 playerCount;

/* Gives each player a 21-slot half of gSlotRing, claims four slots for the player's tint positions and marks the player ready. */
void initPlayerSlotRings(void) {
    s32 player;
    s32 ringSlot;
    s32 tintPos;
    s32 firstSlot;
    s32 slot;

    for (player = 0; player < playerCount; player++) {
        do { tintPos = gPlayer1Character[player]; } while (0);
        for (ringSlot = (player ? 0 : 21); player ? ringSlot < 21 : ringSlot < 42; ringSlot++) {
            gSlotRing[ringSlot].free = 1;
        }
        slot = stepSlotRing(player, player ? (gLookupTableB->index & 0x1F) : (gColorLookupTable->index & 0x1F) + 21, 1, 0);
        gSlotRing[slot].free = 0;
        gSlotRing[slot].pos = tintPos;
        gPlayer1TintTable[player][tintPos][0] = slot;
        firstSlot = slot;
        slot = stepSlotRing(player, slot, 1, 1);
        tintPos++;
        gSlotRing[slot].free = 0;
        if (tintPos >= 4) {
            tintPos -= 4;
        }
        gSlotRing[slot].pos = tintPos;
        gPlayer1TintTable[player][tintPos][0] = slot;
        slot = stepSlotRing(player, slot, 1, 1);
        tintPos++;
        gSlotRing[slot].free = 0;
        if (tintPos >= 4) {
            tintPos -= 4;
        }
        gSlotRing[slot].pos = tintPos;
        gPlayer1TintTable[player][tintPos][0] = slot;
        slot = stepSlotRing(player, firstSlot, -1, 1);
        tintPos++;
        gSlotRing[slot].free = 0;
        if (tintPos >= 4) {
            tintPos -= 4;
        }
        gSlotRing[slot].pos = tintPos;
        gPlayer1TintTable[player][tintPos][0] = slot;
        do { gPlayerSlotsReady[player] = 1; } while (0);
    }
    if (playerCount == 1) {
        for (ringSlot = 20; ringSlot >= 0; ringSlot--) {
            gSlotRing[ringSlot].free = 1;
        }
        D_800AAF1C = 0;
    }
}
