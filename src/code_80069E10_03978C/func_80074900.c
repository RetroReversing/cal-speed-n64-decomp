#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0;
    u8 m1;
    u16 m2;
    u16 m4;
    u8 pad6[0x2A];
} IndexedRow;

typedef struct {
    s32 data[0x8C];
} SpecList;

void setVertexAnimPlaying(s32);
s32 updateVolumeBar(s32);
s32 spawnActorBatch(s32, s32, void *, s32);
void playMenuSound(s32);
void playMenuButtonSound(s32);
s32 compareBytes(u8 *, u8 *, s32);
void freeActor(s32);

extern SpecList D_800D43E8;
extern s32 gPlayMode;
extern s32 gPresetScreenClosing;
extern s32 gPresetScreenOpen;
extern s32 gPresetScreenActor;
extern s8 gColorPageActive;
extern s8 listShown;
extern u8 gPresetDupFlags[][6];
extern s16 playerCount;
extern s32 p2Choice;
extern IndexedRow gPlayerTintFades[];
extern s8 gDefaultPresets[][6];
extern u8 gTextWindowPresets[][1500];
extern u8 gPresetDirtyFlags[];
extern s16 gMenuItemIndex;
extern u16 listCursor;
extern u16 gMenuListIndex[];
extern s32 nextMenuState;
extern s16 gPresetCursor[];

/* Runs the preset select screen for the chosen player: moves the cursor, edits the preset row, flags duplicate entries, and returns 0 when the screen closes and 1 while it stays open. */ s32 func_80074900(s32 arg0) {
    SpecList actorSpecs;
    u8 flag;
    s8 *presetRow;
    s32 i;
    s32 j;
    s8 soundPlayed;
    s32 hasDuplicate;
    s32 k;
    s8 value;
    u8 presetIndex;

    actorSpecs = D_800D43E8;
    if (arg0 == 0) {
        gPresetScreenOpen = 0;
        return 0;
    }
    if (gPlayMode == 0) {
        setVertexAnimPlaying(1);
    }
    if (updateVolumeBar(gPresetScreenClosing == 0) != 0) {
        return 1;
    }
    if (gPresetScreenOpen == 0) {
        gPresetScreenActor = spawnActorBatch(0, 0, &actorSpecs, 0xE);
        gColorPageActive = 1;
        listShown = 1;
        gPresetScreenOpen = 1;
    }
    if (gPresetScreenClosing != 0) {
        for (i = 0; i < 5; i++) {
            if (flag) {
                gPresetDupFlags[1][i] = 0;
                gPresetDupFlags[0][i] = 0;
            } else if (gPresetDupFlags[0][i] != 0 || (playerCount >= 2 && gPresetDupFlags[1][i] != 0)) {
                playMenuSound(0x4C);
                break;
            }
        }
        if (i == 5) {
            if (!flag) {
                playMenuButtonSound(gPlayerTintFades[p2Choice].m2);
                presetIndex = gPlayerTintFades[p2Choice].m1;
                if (presetIndex != 5 && compareBytes(gDefaultPresets[presetIndex], gTextWindowPresets[presetIndex], 6) != 0) {
                    gPresetDirtyFlags[gPlayerTintFades[p2Choice].m1] = 1;
                }
            }
            if (gPlayMode == 0) {
                gMenuItemIndex--;
                listCursor = gMenuListIndex[gMenuItemIndex + 3];
            }
        }
        nextMenuState = 5;
        gPresetScreenOpen = 0;
        gPresetScreenClosing = 0;
        return 0;
    }
    presetRow = gDefaultPresets[gPlayerTintFades[p2Choice].m1];
    if (gPlayerTintFades[p2Choice].m2 & 0x800) {
        playMenuSound(0x52);
        if (--gPresetCursor[p2Choice] < 0) {
            gPresetCursor[p2Choice] = 5;
        }
    }
    if (gPlayerTintFades[p2Choice].m2 & 0x400) {
        playMenuSound(0x54);
        if (++gPresetCursor[p2Choice] >= 6) {
            gPresetCursor[p2Choice] = 0;
        }
    }
    if (((gPlayerTintFades[p2Choice].m2 & 0x20) && (gPlayerTintFades[p2Choice].m4 & 0x10)) ||
        ((gPlayerTintFades[p2Choice].m4 & 0x20) && (gPlayerTintFades[p2Choice].m2 & 0x10))) {
        playMenuSound(0xC);
        presetRow[0] = 0;
        presetRow[1] = 1;
        presetRow[2] = 10;
        presetRow[3] = 7;
        presetRow[4] = 8;
        presetRow[5] = 2;
    }
    do {
        soundPlayed = 0;
retry:
            if (gPlayerTintFades[p2Choice].m2 & 0x200) {
                if (!soundPlayed) {
                    playMenuSound(0x5A);
                    soundPlayed = 1;
                }
                if (--presetRow[gPresetCursor[p2Choice]] < 0) {
                    presetRow[gPresetCursor[p2Choice]] = 11;
                }
            } else if (gPlayerTintFades[p2Choice].m2 & 0x100) {
                if (!soundPlayed) {
                    playMenuSound(0x5A);
                    soundPlayed = 1;
                }
                if (++presetRow[gPresetCursor[p2Choice]] >= 12) {
                    presetRow[gPresetCursor[p2Choice]] = 0;
                }
            }
        k = gPresetCursor[p2Choice];
        value = presetRow[k];
        if (value == 9 || (k == 2 && !((u8) presetRow[2] == 10 || (u8) presetRow[2] == 11)) || (k >= 3 && (value == 10 || value == 11))) {
            goto retry;
        }
    } while (0);
    hasDuplicate = 0;
    for (i = 0; i < 6; i++) {
        gPresetDupFlags[p2Choice][i] = 0;
    }
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 6; j++) {
            if (presetRow[i] == presetRow[j] && !(presetRow[i] == 10 || presetRow[i] == 11)) {
                hasDuplicate = 1;
                gPresetDupFlags[p2Choice][i] = gPresetDupFlags[p2Choice][j] = 1;
            }
        }
    }
    if ((gPlayerTintFades[p2Choice].m2 & 0x5000) && !hasDuplicate) {
        freeActor(gPresetScreenActor);
        gColorPageActive = 0;
        listShown = 0;
        if (gPlayMode == 0) {
            gPresetScreenClosing = 1;
        }
        return 0;
    }
    return 1;
}

