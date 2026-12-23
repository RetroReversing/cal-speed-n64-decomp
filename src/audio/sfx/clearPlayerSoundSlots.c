#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    u16 c;
    u8 d;
} SoundSlot;

extern void clearSoundSlot(void *);
extern s32 updateChannelLevels(s16, s16, s16, s16);
extern u8 gPlayerTintFades[];
extern SoundSlot gPlayerSoundSlots[][4];
extern s16 playerCount;

/* Clears the non-empty sound slots for one player and resets the channel levels for the lead player (and the second player in two-player mode). */ void clearPlayerSoundSlots(s16 player) {
    s16 slot;

    for (slot = 0; slot < 4; slot++) {
        if (gPlayerSoundSlots[player][slot].a != 0 || gPlayerSoundSlots[player][slot].b != 0 || gPlayerSoundSlots[player][slot].d != 0 || gPlayerSoundSlots[player][slot].c != 0) {
            clearSoundSlot(&gPlayerSoundSlots[player][slot]);
        }
        if (player == gPlayerTintFades[0]) {
            updateChannelLevels(slot, 0, 0, 0);
        } else if (playerCount == 2 && player == gPlayerTintFades[0x30]) {
            updateChannelLevels(slot, 0, 0, 1);
        }
    }
}

