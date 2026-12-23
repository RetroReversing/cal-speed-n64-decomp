#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setSoundSlotParams(s32, s16, s16);
void stopSoundInSlots(s32);
extern s16 playerCount;
/* In one-player games, sets fixed sound slot 0x38 to level * 59, or stops it when the level is zero; does nothing otherwise. */ void setSinglePlayerSoundLevelAlt(s16 slotParam, s16 level) {
    char __repair_stack_padding[8];
    s16 slotVolume;

    if (playerCount != 1) {
        return;
    }
    slotVolume = level * 0x3B;
    if (slotVolume == 0) {
        stopSoundInSlots(0x38);
        return;
    }
    setSoundSlotParams(0x38, slotParam, slotVolume);
}

