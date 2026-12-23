#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 clearSoundSlot(s32 *);
extern s32 clearPlayerSoundSlots(s16);
extern s32 setSinglePlayerSoundLevel(s16, s16);
extern void setSoundSlotLevel(s16, s16, s32);
extern void setSinglePlayerSoundLevelAlt(s16, s16);
extern void setSoundSlotLevelAlt(s16, s16, s32);
extern u8 gPlayerTintFades;
extern u8 secondPlayerSlot;
extern s32 gLeadSoundSlot;
extern s32 gSecondSoundSlot;
extern s16 playerCount;
extern s32 gEngineSoundLevels;

/* Stops the sounds of one player: the lead and second player also get their sound channels cleared. */
void stopPlayerSounds(s16 player) {
    if (player == gPlayerTintFades) {
        clearSoundSlot(&gLeadSoundSlot);
        setSoundSlotLevel(0, 0, 0);
        setSinglePlayerSoundLevel(0, 0);
        setSoundSlotLevelAlt(0, 0, 0);
    } else if (playerCount == 2 && player == secondPlayerSlot) {
        clearSoundSlot(&gSecondSoundSlot);
        setSoundSlotLevel(0, 0, 1);
        setSoundSlotLevelAlt(0, 0, 1);
    }
    clearSoundSlot(&gEngineSoundLevels);
    if (player == gPlayerTintFades) {
        setSinglePlayerSoundLevelAlt(0, 0);
    }
    clearPlayerSoundSlots(player);
}

