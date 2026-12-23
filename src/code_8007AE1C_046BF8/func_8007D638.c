#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    u16 c;
    u8 d;
} SoundSlot;

typedef struct {
    u8 racer;
    char pad1[0x2F];
} LeadSlot;

typedef struct {
    char pad0[0x438];
    f32 f438;
    char pad43C[0x670 - 0x43C];
    u16 mode0;
    u16 pad672;
    u16 mode1;
    char pad676[0x6B8 - 0x676];
    s16 x6B8;
    char pad6BA[0x7C6 - 0x6BA];
    s16 x7C6;
    char pad7C8[0x838 - 0x7C8];
    s16 id;
    char pad83A[0x8B4 - 0x83A];
} RacerState;

extern LeadSlot gPlayerTintFades[];
extern RacerState gRacerStates[];
extern SoundSlot gLeadSoundSlot[];
extern s16 playerCount;
extern s16 gEngineSoundLevels[];
void playMenuSound(s32);
void stopPlayerSounds(s16);
void updatePlayerSoundSlots(s16);
void clearPlayerSoundSlots(s16);
s32 setSinglePlayerSoundLevel(s16, s16);
void setSoundSlotLevel(s16, s16, s32);
void setSinglePlayerSoundLevelAlt(s16, s16);
void setSoundSlotLevelAlt(s16, s16, s32);

/* Updates the engine sound of every player's racer from its speed and lead state. When playing is 0
 * the racer's sounds are stopped; when skipUpdate is set nothing else changes. Plays the start/finish
 * cue when the lead racer changes state. */
void func_8007D638(s16 playing, s8 skipUpdate) {
    RacerState *racer;
    s16 i;
    s16 state;
    u16 speed;
    s16 level;

    state = 0;
    for (i = 0; i < playerCount; i++) {
        racer = &gRacerStates[gPlayerTintFades[i].racer];
        speed = racer->f438 * racer->f438 + 19.6608;
        if (playing == 0) {
            stopPlayerSounds(racer->id);
            continue;
        }
        if (skipUpdate != 0) {
            continue;
        }
        if (racer->x6B8 == 1) {
            state = 1;
            racer->x6B8 = 2;
        } else if (racer->x6B8 == 2) {
            state = 2;
        } else if (racer->x6B8 == 3) {
            if (state == 0) {
                state = -1;
            }
            racer->x6B8 = 0;
        }
        if (racer->mode0 == 10 && racer->mode1 == 10) {
            if (gLeadSoundSlot[i].c == 1) {
                setSoundSlotLevel(0, 0, i);
            } else if (gLeadSoundSlot[i].c == 0) {
                setSinglePlayerSoundLevel(0, 0);
            } else if (gLeadSoundSlot[i].c == 2) {
                setSoundSlotLevelAlt(0, 0, i);
            }
            gEngineSoundLevels[0] = ((level = speed >> 10) > 0x150) ? 0x150 : level;
            gEngineSoundLevels[1] = 0x400;
            setSinglePlayerSoundLevelAlt(0x400, gEngineSoundLevels[0]);
            gLeadSoundSlot[i].c = 10;
            clearPlayerSoundSlots(racer->id);
        } else {
            if (racer->x7C6 > 0) {
                gEngineSoundLevels[0] = ((level = speed >> 10) > 0x150) ? 0x150 : level;
            } else {
                gEngineSoundLevels[0] = 0;
            }
            gEngineSoundLevels[1] = 0x400;
            setSinglePlayerSoundLevelAlt(0x400, gEngineSoundLevels[0]);
            if (racer->mode0 == 1 || racer->mode1 == 1) {
                if (gLeadSoundSlot[i].c == 0) {
                    setSinglePlayerSoundLevel(0, 0);
                } else if (gLeadSoundSlot[i].c == 2) {
                    setSoundSlotLevelAlt(0, 0, i);
                }
                gLeadSoundSlot[i].b = (abs(racer->x7C6) < 0x1FF) ? 0x1FF : ((abs(racer->x7C6) > 0x3FF) ? 0x3FF : abs(racer->x7C6));
                gLeadSoundSlot[i].a = ((level = speed >> 8) > 0x380) ? 0x380 : level;
                if (level < 3) {
                    gLeadSoundSlot[i].a = 0;
                } else if (gLeadSoundSlot[i].a < 100) {
                    gLeadSoundSlot[i].a = 100;
                }
                setSoundSlotLevel(gLeadSoundSlot[i].b, gLeadSoundSlot[i].a, i);
                gLeadSoundSlot[i].c = 1;
            } else if (racer->mode0 == 2 || racer->mode1 == 2) {
                if (gLeadSoundSlot[i].c == 1) {
                    setSoundSlotLevel(0, 0, i);
                } else if (gLeadSoundSlot[i].c == 0) {
                    setSinglePlayerSoundLevel(0, 0);
                }
                if (gLeadSoundSlot[i].c != 2) {
                    playMenuSound(0x3F);
                }
                gLeadSoundSlot[i].b = (abs(racer->x7C6) < 0x1FF) ? 0x1FF : ((abs(racer->x7C6) > 0x3FF) ? 0x3FF : abs(racer->x7C6));
                gLeadSoundSlot[i].a = ((level = speed >> 8) > 0x380) ? 0x380 : level;
                setSoundSlotLevelAlt(gLeadSoundSlot[i].b, gLeadSoundSlot[i].a, i);
                gLeadSoundSlot[i].c = 2;
            } else {
                if (gLeadSoundSlot[i].c == 1) {
                    setSoundSlotLevel(0, 0, i);
                } else if (gLeadSoundSlot[i].c == 2) {
                    setSoundSlotLevelAlt(0, 0, i);
                }
                gLeadSoundSlot[i].b = (abs(racer->x7C6) < 0x1FF) ? 0x1FF : ((abs(racer->x7C6) > 0x3FF) ? 0x3FF : abs(racer->x7C6));
                gLeadSoundSlot[i].a = ((level = speed >> 8) > 0x380) ? 0x380 : level;
                if (gLeadSoundSlot[i].a < 0x200) {
                    gLeadSoundSlot[i].a = 0x200;
                }
                setSinglePlayerSoundLevel(gLeadSoundSlot[i].b, gLeadSoundSlot[i].a);
                gLeadSoundSlot[i].c = 0;
            }
        }
        updatePlayerSoundSlots(racer->id);
    }
    if (state == 1) {
        playMenuSound(2);
    } else if (state == -1) {
        playMenuSound(0x4002);
    }
}

