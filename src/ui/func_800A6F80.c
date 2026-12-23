#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 id;
    s32 id2;
    Vec3 pos;
    f32 basis[9];
    s32 tint;
    s32 unk3C;
    s32 timer;
} ClampObj;

typedef struct {
    s32 used;
    s32 pos;
} RingSlot;

typedef struct {
    s16 colorA;
    s16 colorB;
    s8 id;
    s8 pad[3];
} LookupColor;

typedef struct {
    u8 pad[0x14];
    u32 flags;
    u8 pad18[0x536 - 0x18];
    LookupColor e[21];
} LookupObj;

typedef struct {
    u8 slot;
    u8 pad1;
    u16 pressed;
    u16 held;
    u16 repeat;
    u8 pad8[0x10];
    u8 colorFlag;
    u8 pad19[3];
    LookupObj *obj;
    u8 pad20[0x10];
} PlayerRec;

void adjustTintChannel(s32, s32, s32);
void markSaveRange(void *, s32);
void playMenuSound(s32);
s32 stepSlotRing(s32, s32, s32, s32);
void tintArrowPalette(s32, s32);

extern s32 gCarouselSpinState[];
extern s32 gPlayerTintModes[];
extern s32 gPrevTintModes[];
extern s32 gCarouselSpinFrames[];
extern s32 gCharSelectExitRequest;
extern s32 gCarouselInputDir[];
extern const s32 D_800D87BC;
extern ClampObj gPlayerClampObjs[][4];
extern s32 gCarouselHomeDir[];
extern s32 gCharSelectBackRequest;
extern PlayerRec gPlayerInputs[];
extern s32 gPlayer1Character[];
extern s32 gPlayer1PaletteBank[];
extern s8 gPlayerColorIds[][21];
extern s8 gPlayerSlotIdsA[][21];
extern s8 gPlayerSlotIdsB[][21];
extern RingSlot gSlotRing[];
extern s32 gTintPalette[];
extern s16 playerCount;

#define TINT_ID (gPlayerClampObjs[player][gPlayer1Character[player]].tint % 21)
#define FIXED_TINT(id) \
    ((id) == 2 || (id) == 3 || (id) == 4 || (id) == 6 || (id) == 7 || (id) == 12 || (id) == 13 || (id) == 17 || \
     (id) == 19 || (id) == 20)

/* Handles one frame of character select input for each player: B backs out or sets the exit request, A confirms the tint choice, up/down change the tint mode, and left/right either spin the character carousel or adjust the current tint setting. */ void func_800A6F80(void) {
    s32 player;
    s32 dir;
    s32 pos;
    s32 slot;

    for (player = 0; player < playerCount; player++) {
        gPrevTintModes[player] = gPlayerTintModes[player];
        if (gPlayerInputs[player].pressed & 0x4000) {
            playMenuSound(0x56);
            if (gCarouselInputDir[player] != -1) {
                gCarouselInputDir[player] = -1;
                gPlayerClampObjs[player][gPlayer1Character[player]].timer += D_800D87BC * 8;
                gPlayerClampObjs[player][gPlayer1Character[player]].timer %= D_800D87BC * 8;
            } else if (gCarouselSpinState[0] == 0 && gCarouselSpinState[1] == 0) {
                gCharSelectBackRequest = 1;
                gCharSelectExitRequest = 1;
            }
        } else if (gPlayerInputs[player].pressed & 0x9000) {
            playMenuSound(0x58);
            gPlayerInputs[player].obj->e[TINT_ID].id = gPlayerColorIds[player][TINT_ID];
            gPlayerInputs[player].obj->e[TINT_ID].colorA = gTintPalette[gPlayerSlotIdsA[player][TINT_ID]];
            gPlayerInputs[player].obj->e[TINT_ID].colorB = gTintPalette[gPlayerSlotIdsB[player][TINT_ID]];
            gCarouselInputDir[player] = TINT_ID;
        }
        if (gCarouselInputDir[player] == -1) {
            if (gPlayerInputs[player].pressed & 0x800) {
                playMenuSound(0x52);
                if (--gPlayerTintModes[player] < 0) {
                    gPlayerTintModes[player] = 0;
                } else {
                    switch (gPlayerTintModes[player]) {
                    case 3:
                        tintArrowPalette(player * 3 + 1, 0);
                        break;
                    case 4:
                        tintArrowPalette(player * 3 + 2, 0);
                        tintArrowPalette(player * 3 + 1, 1);
                        break;
                    case 5:
                        tintArrowPalette(player * 3 + 3, 0);
                        tintArrowPalette(player * 3 + 2, 1);
                        break;
                    }
                }
            }
            if (gPlayerInputs[player].pressed & 0x400) {
                if (gPlayerTintModes[player] == 2 && TINT_ID == 6) {
                    return;
                }
                playMenuSound(0x54);
                if (gPlayerTintModes[player] == 2 && FIXED_TINT(TINT_ID)) {
                    gPlayerTintModes[player]++;
                } else if (++gPlayerTintModes[player] == 7) {
                    gPlayerTintModes[player] = 6;
                } else {
                    switch (gPlayerTintModes[player]) {
                    case 4:
                        tintArrowPalette(player * 3 + 1, 1);
                        break;
                    case 5:
                        tintArrowPalette(player * 3 + 1, 0);
                        tintArrowPalette(player * 3 + 2, 1);
                        break;
                    case 6:
                        tintArrowPalette(player * 3 + 2, 0);
                        tintArrowPalette(player * 3 + 3, 1);
                        break;
                    }
                }
            }
            if ((gPlayerInputs[player].held & 0x200) || (gPlayerInputs[player].held & 0x100)) {
                if ((gPlayerInputs[player].pressed & 0x200) || (gPlayerInputs[player].pressed & 0x100)) {
                    playMenuSound(0x5A);
                }
                dir = (gPlayerInputs[player].held & 0x200) ? -1 : 1;
                switch (gPlayerTintModes[player]) {
                case 0:
                    if ((dir == -1 && gCarouselSpinState[player] != -1) || (dir == 1 && gCarouselSpinState[player] != 1)) {
                        if (gCarouselSpinState[player] == 0) {
                            gCarouselSpinFrames[player] = D_800D87BC;
                            gCarouselHomeDir[player] = dir;
                            pos = gPlayer1Character[player] - 2;
                            if (pos < 0) {
                                pos = gPlayer1Character[player] + 2;
                            }
                            gSlotRing[gPlayerClampObjs[player][pos].tint].used = 1;
                            slot = stepSlotRing(player, gPlayerClampObjs[player][gPlayer1Character[player]].tint,
                                                player ? -dir : dir, 2);
                            gPlayerClampObjs[player][pos].tint = slot;
                            gSlotRing[slot].pos = pos;
                            gSlotRing[slot].used = 0;
                        } else if (gCarouselSpinState[player] != dir) {
                            gCarouselSpinFrames[player] = D_800D87BC - gCarouselSpinFrames[player];
                        }
                        gCarouselSpinState[player] = dir;
                        if (player == 0) {
                            gPlayer1Character[player] += dir;
                        } else {
                            gPlayer1Character[player] -= dir;
                        }
                        if (gPlayer1Character[player] < 0) {
                            gPlayer1Character[player] = 3;
                        }
                        if (gPlayer1Character[player] >= 4) {
                            gPlayer1Character[player] = 0;
                        }
                    }
                    if (FIXED_TINT(TINT_ID)) {
                        gPlayer1PaletteBank[player] = 0;
                    }
                    break;
                case 1:
                    if (gPlayerInputs[player].colorFlag != 0 && dir == 1) {
                        gPlayerInputs[player].colorFlag = 0;
                    }
                    if (gPlayerInputs[player].colorFlag == 0 && dir == -1) {
                        gPlayerInputs[player].colorFlag = 1;
                    }
                    gPlayerInputs[player].obj->flags =
                        (gPlayerInputs[player].obj->flags & ~0x100000) | (gPlayerInputs[player].colorFlag << 20);
                    markSaveRange(&gPlayerInputs[player].obj->flags, 4);
                    break;
                case 2:
                    if ((gPlayerInputs[player].repeat & 0x200) || (gPlayerInputs[player].repeat & 0x100)) {
                        gPlayerColorIds[player][TINT_ID] += dir;
                        if (gPlayerColorIds[player][TINT_ID] < 0) {
                            gPlayerColorIds[player][TINT_ID] = 9;
                        } else if (gPlayerColorIds[player][TINT_ID] >= 10) {
                            gPlayerColorIds[player][TINT_ID] = 0;
                        }
                    }
                    break;
                case 3:
                    if (FIXED_TINT(TINT_ID)) {
                        return;
                    }
                    if (gPlayer1PaletteBank[player] == 0 && dir == 1) {
                        gPlayer1PaletteBank[player] = 1;
                    }
                    if (gPlayer1PaletteBank[player] == 1 && dir == -1) {
                        gPlayer1PaletteBank[player] = 0;
                    }
                    break;
                case 4:
                    if (gPlayer1PaletteBank[player] == 0) {
                        adjustTintChannel(gPlayerSlotIdsA[player][TINT_ID], 1, dir);
                    } else {
                        adjustTintChannel(gPlayerSlotIdsB[player][TINT_ID], 1, dir);
                    }
                    break;
                case 5:
                    if (gPlayer1PaletteBank[player] == 0) {
                        adjustTintChannel(gPlayerSlotIdsA[player][TINT_ID], 2, dir);
                    } else {
                        adjustTintChannel(gPlayerSlotIdsB[player][TINT_ID], 2, dir);
                    }
                    break;
                case 6:
                    if (gPlayer1PaletteBank[player] == 0) {
                        adjustTintChannel(gPlayerSlotIdsA[player][TINT_ID], 3, dir);
                    } else {
                        adjustTintChannel(gPlayerSlotIdsB[player][TINT_ID], 3, dir);
                    }
                    break;
                }
            }
        }
    }
}

