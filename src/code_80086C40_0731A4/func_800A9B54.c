#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 used;
    s32 pad;
} RingSlot;

typedef struct {
    s32 tree;
    u8 pad[0x40];
} TreeRec;

typedef struct {
    u8 pad[0x1A];
    u8 dirty;
    u8 pad2[0x25];
} HudObj;

u8 setActiveEntryIndex(u8);
s16 getCenteredTextX(char *, s16);
s16 getActiveEntryAdvance(void);
void refreshActorDisplay(void *);
void copyMatrix3x3(void *, void *);
void func_8005D1C8(s32);
void func_8006B180(s32);
void applyValueByMode(s16, s16, void *);
void drawBorderedRect(s32, s32, s32, s32, s32, s32, s32, s32);
void releaseRectSlots(s32);
s32 func_800A9488(void);
void func_800BB9F0(s16, s16, u8, u8, f32 *, void *, s32);
void setSlotTreeFlags(s32, s32, s32);
extern u8 gPlayerSlotIdsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern u16 buttonsPressed;
extern u16 D_80095502;
extern s32 D_800AAF20;
extern s32 gMenuPage;
extern char *D_800B304C[][3];
extern u8 gIdentityBasis[];
extern char D_800D8924[];
extern char D_800D8930[];
extern char D_800D893C[];
extern char D_800D8944[];
extern char D_800D8954[];
extern s32 D_800E4F28;
extern s32 D_800E4F2C;
extern TreeRec D_800E4F30[];
extern TreeRec D_800E4FB8[][4];
extern TreeRec D_800E4FBC[][4];
extern RingSlot gSlotRing[];
extern HudObj *gHudTintObj;
extern u8 D_8012FD81;
extern u8 D_8012FD82;
extern s16 playerCount;

s32 func_800A9B54(void) {
    f32 pos[3];
    f32 basis[15];
    s32 i;
    s32 j;
    s32 y;
    char *s;
    u8 v;

    if (D_800AAF20 == 0) {
        if (playerCount >= 2) {
            if (D_8012FD81 != 0) {
                v = D_8012FD82;
                if (v != 0) {
                    func_800A9488();
                    return 1;
                }
            }
        } else {
            v = D_8012FD81;
            if (v != 0) {
                func_800A9488();
                return 1;
            }
        }
        copyMatrix3x3(gIdentityBasis, basis);
        for (i = 0; i < playerCount; i++) {
            for (j = 0; j < 42; j++) {
                if (gSlotRing[j].used == 0) {
                    pos[0] = -4000.0f;
                    pos[1] = -4000.0f;
                    pos[2] = -4000.0f;
                    func_800BB9F0(j, i, gPlayerSlotIdsA[i][j % 21], gPlayerSlotIdsB[i][j % 21], pos, basis, 0);
                }
            }
            for (j = 0; j < 4; j++) {
                setSlotTreeFlags(D_800E4FB8[i][j].tree, 1, 3);
                setSlotTreeFlags(D_800E4FBC[i][j].tree, 1, 3);
            }
            setSlotTreeFlags(D_800E4F30[i].tree, 1, 3);
        }
        for (j = 0; j < 9; j++) {
            gHudTintObj[j].dirty = 1;
            refreshActorDisplay(&gHudTintObj[j]);
        }
        D_800AAF20 = 1;
        D_800E4F28 = 1;
        D_800E4F2C = 0;
        drawBorderedRect(0, 0, 0x140, 0xF0, 0x80, 0, 0, 0);
        return 0;
    }
    if (D_800E4F28 == 0) {
        D_800AAF20 = 0;
        releaseRectSlots(0);
        return D_800E4F2C;
    }
    setActiveEntryIndex(2);
    func_8006B180(1);
    i = 0xA5;
    y = 0x6B;
    for (j = 0; D_800B304C[gMenuPage][j] != 0; j++) {
        applyValueByMode(getCenteredTextX(D_800B304C[gMenuPage][j], i), y, D_800B304C[gMenuPage][j]);
        y += getActiveEntryAdvance();
    }
    y += 0xF;
    applyValueByMode(getCenteredTextX(D_800D8924, i), y, D_800D8924);
    y += 0xA;
    if (D_8012FD81 != 0) {
        applyValueByMode(getCenteredTextX(D_800D8930, i), y, D_800D8930);
        y += 0xA;
        applyValueByMode(getCenteredTextX(D_800D893C, i), y, D_800D893C);
    } else {
        applyValueByMode(getCenteredTextX(D_800D8944, i), y, D_800D8944);
    }
    if (playerCount >= 2) {
        applyValueByMode(getCenteredTextX(D_800D8954, i), 0xB6, D_800D8954);
        if (D_8012FD82 != 0) {
            applyValueByMode(getCenteredTextX(D_800D8930, i), 0xC0, D_800D8930);
            applyValueByMode(getCenteredTextX(D_800D893C, i), 0xCA, D_800D893C);
        } else {
            applyValueByMode(getCenteredTextX(D_800D8944, i), 0xC0, D_800D8944);
        }
    }
    func_8005D1C8(0);
    if ((buttonsPressed & 0x4000) || ((playerCount >= 2) && (D_80095502 & 0x4000))) {
        D_800E4F2C = -1;
        D_800E4F28 = 0;
        return 0;
    }
    if ((buttonsPressed & 0x8000) || ((playerCount >= 2) && (D_80095502 & 0x8000))) {
        D_800E4F2C = 1;
        D_800E4F28 = 0;
        return 0;
    }
    return 0;
}

