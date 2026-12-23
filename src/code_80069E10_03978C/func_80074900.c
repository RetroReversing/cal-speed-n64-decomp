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
extern s32 D_8007871C;
extern s32 D_8007870C;
extern s32 D_80078728;
extern s8 D_80076C2F;
extern s8 listShown;
extern u8 D_80141574[][6];
extern s16 playerCount;
extern s32 p2Choice;
extern IndexedRow leadPlayerSlot[];
extern s8 gDefaultPresets[][6];
extern u8 gTextWindowPresets[][1500];
extern u8 gPresetDirtyFlags[];
extern s16 gMenuItemIndex;
extern u16 listCursor;
extern u16 gMenuListIndex[];
extern s32 nextMenuState;
extern s16 D_800F8254[];

s32 func_80074900(s32 arg0) {
    SpecList specs;
    u8 flag;
    s8 *preset;
    s32 i;
    s32 j;
    s8 played;
    s32 dup;
    s32 k;
    s8 v;
    u8 idx;

    specs = D_800D43E8;
    if (arg0 == 0) {
        D_8007870C = 0;
        return 0;
    }
    if (gPlayMode == 0) {
        setVertexAnimPlaying(1);
    }
    if (updateVolumeBar(D_8007871C == 0) != 0) {
        return 1;
    }
    if (D_8007870C == 0) {
        D_80078728 = spawnActorBatch(0, 0, &specs, 0xE);
        D_80076C2F = 1;
        listShown = 1;
        D_8007870C = 1;
    }
    if (D_8007871C != 0) {
        for (i = 0; i < 5; i++) {
            if (flag) {
                D_80141574[1][i] = 0;
                D_80141574[0][i] = 0;
            } else if (D_80141574[0][i] != 0 || (playerCount >= 2 && D_80141574[1][i] != 0)) {
                playMenuSound(0x4C);
                break;
            }
        }
        if (i == 5) {
            if (!flag) {
                playMenuButtonSound(leadPlayerSlot[p2Choice].m2);
                idx = leadPlayerSlot[p2Choice].m1;
                if (idx != 5 && compareBytes(gDefaultPresets[idx], gTextWindowPresets[idx], 6) != 0) {
                    gPresetDirtyFlags[leadPlayerSlot[p2Choice].m1] = 1;
                }
            }
            if (gPlayMode == 0) {
                gMenuItemIndex--;
                listCursor = gMenuListIndex[gMenuItemIndex + 3];
            }
        }
        nextMenuState = 5;
        D_8007870C = 0;
        D_8007871C = 0;
        return 0;
    }
    preset = gDefaultPresets[leadPlayerSlot[p2Choice].m1];
    if (leadPlayerSlot[p2Choice].m2 & 0x800) {
        playMenuSound(0x52);
        if (--D_800F8254[p2Choice] < 0) {
            D_800F8254[p2Choice] = 5;
        }
    }
    if (leadPlayerSlot[p2Choice].m2 & 0x400) {
        playMenuSound(0x54);
        if (++D_800F8254[p2Choice] >= 6) {
            D_800F8254[p2Choice] = 0;
        }
    }
    if (((leadPlayerSlot[p2Choice].m2 & 0x20) && (leadPlayerSlot[p2Choice].m4 & 0x10)) ||
        ((leadPlayerSlot[p2Choice].m4 & 0x20) && (leadPlayerSlot[p2Choice].m2 & 0x10))) {
        playMenuSound(0xC);
        preset[0] = 0;
        preset[1] = 1;
        preset[2] = 10;
        preset[3] = 7;
        preset[4] = 8;
        preset[5] = 2;
    }
    do {
        played = 0;
retry:
            if (leadPlayerSlot[p2Choice].m2 & 0x200) {
                if (!played) {
                    playMenuSound(0x5A);
                    played = 1;
                }
                if (--preset[D_800F8254[p2Choice]] < 0) {
                    preset[D_800F8254[p2Choice]] = 11;
                }
            } else if (leadPlayerSlot[p2Choice].m2 & 0x100) {
                if (!played) {
                    playMenuSound(0x5A);
                    played = 1;
                }
                if (++preset[D_800F8254[p2Choice]] >= 12) {
                    preset[D_800F8254[p2Choice]] = 0;
                }
            }
        k = D_800F8254[p2Choice];
        v = preset[k];
        if (v == 9 || (k == 2 && !((u8) preset[2] == 10 || (u8) preset[2] == 11)) || (k >= 3 && (v == 10 || v == 11))) {
            goto retry;
        }
    } while (0);
    dup = 0;
    for (i = 0; i < 6; i++) {
        D_80141574[p2Choice][i] = 0;
    }
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 6; j++) {
            if (preset[i] == preset[j] && !(preset[i] == 10 || preset[i] == 11)) {
                dup = 1;
                D_80141574[p2Choice][i] = D_80141574[p2Choice][j] = 1;
            }
        }
    }
    if ((leadPlayerSlot[p2Choice].m2 & 0x5000) && !dup) {
        freeActor(D_80078728);
        D_80076C2F = 0;
        listShown = 0;
        if (gPlayMode == 0) {
            D_8007871C = 1;
        }
        return 0;
    }
    return 1;
}

