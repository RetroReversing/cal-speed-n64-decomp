#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s8 c[6]; } Six;
extern u8 gPresetDirtyFlags[];
extern u16 gPresetLookup[];
typedef struct {
    u8 pad0;
    u8 sel;
    u8 pad2[0xA];
    u16 out[8];
    void *p;
    u8 pad20[0x10];
} PlayerRec;
extern PlayerRec D_800954D0[];
extern s8 gDefaultPresets[];
extern s16 playerCount;
extern s8 gResetPresets[];
extern u8 gTextWindowPresets[];
void markSaveRange(s32, s32);

/* For each player, copies its preset (or the reset preset) into the saved text-window preset slot when the slot is dirty, then rebuilds the player's six output values through gPresetLookup. */ void updatePlayerPresets(s32 useResetPresets) {
    s32 player;
    s32 j;
    s8 *preset;

    for (player = 0; player < playerCount; player++) {
        if (useResetPresets & 0xFF) {
            preset = gResetPresets;
        } else {
            preset = gDefaultPresets + D_800954D0[player].sel * 6;
        }
        if (D_800954D0[player].sel != 5 && gPresetDirtyFlags[D_800954D0[player].sel] != 0) {
            gPresetDirtyFlags[D_800954D0[player].sel] = 0;
            *(Six *)(gTextWindowPresets + D_800954D0[player].sel * 0x5DC) = *(Six *)preset;
            if (D_800954D0[player].p != 0) {
                *(Six *)((u8 *)D_800954D0[player].p + 0xC) = *(Six *)preset;
                markSaveRange((s32)D_800954D0[player].p + 0xC, 6);
            }
        }
        for (j = 0; j < 6; j++) {
            D_800954D0[player].out[j] = gPresetLookup[preset[j]];
        }
    }
}

