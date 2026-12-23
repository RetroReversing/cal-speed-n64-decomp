#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 tint;
    u8 pad[0x40];
} TintRec;

typedef struct {
    u8 pad[0xE];
    s16 y;
    s16 x;
    u8 pad2[0x2E];
} HudObj;

typedef struct {
    u8 flag;
    u8 pad[0x2F];
} ColorFlags;

u8 setActiveEntryIndex(u8);
s16 getCenteredTextX(char *, s16);
void func_8006B180(s32);
void applyValueByMode(s16, s16, void *);
void sprintfFormat(char *, const char *, ...);
extern s8 gPlayerColorIds[][21];
extern ColorFlags gPlayerColorFlags[];
extern s32 gPlayer1PaletteBank[];
extern s32 D_800AAC68[];
extern s32 gPlayer1Character[];
extern char D_800AAC90[][17];
extern char D_800D88F8[];
extern char D_800D88FC[];
extern char D_800D8904[];
extern char D_800D890C[];
extern char D_800D8914[];
extern char D_800D891C[];
extern TintRec gPlayer1TintTable[][4];
extern HudObj *gHudTintObj;
extern s16 playerCount;

void func_800A9488(void) {
    char buf[24];
    s32 i;
    s32 y;
    s32 m;

    setActiveEntryIndex(1);
    for (i = 0; i < playerCount; i++) {
        if ((i == 0) ? (playerCount == 1) : (playerCount >= 2)) {
            y = gHudTintObj[0].y;
        } else {
            y = gHudTintObj[1].y;
        }
        if (D_800AAC68[i] == 0) {
            func_8006B180(7);
        } else {
            func_8006B180(1);
        }
        sprintfFormat(buf, D_800D88F8, D_800AAC90[gPlayer1TintTable[i][gPlayer1Character[i]].tint % 21]);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x3C : y + 0x32), gHudTintObj->x + 2, buf);

        if (D_800AAC68[i] == 1) {
            if (gPlayerColorFlags[i].flag != 0) {
                func_8006B180(7);
            } else {
                func_8006B180(0x12);
            }
        } else if (gPlayerColorFlags[i].flag != 0) {
            func_8006B180(1);
        } else {
            func_8006B180(0x12);
        }
        sprintfFormat(buf, D_800D88FC);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x16), gHudTintObj->x + 0xF, buf);

        if (D_800AAC68[i] == 1) {
            if (gPlayerColorFlags[i].flag == 0) {
                func_8006B180(7);
            } else {
                func_8006B180(0x12);
            }
        } else if (gPlayerColorFlags[i].flag == 0) {
            func_8006B180(1);
        } else {
            func_8006B180(0x12);
        }
        sprintfFormat(buf, D_800D8904);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x5A : y + 0x42), gHudTintObj->x + 0xF, buf);

        if (D_800AAC68[i] == 2) {
            func_8006B180(7);
        } else {
            func_8006B180(1);
        }
        sprintfFormat(buf, D_800D890C, gPlayerColorIds[i][gPlayer1TintTable[i][gPlayer1Character[i]].tint % 21] + 1);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x42), gHudTintObj->x + 0x1C, buf);

        if (D_800AAC68[i] == 3) {
            if (gPlayer1PaletteBank[i] == 0) {
                func_8006B180(7);
            } else {
                func_8006B180(0x12);
            }
        } else if ((gPlayer1PaletteBank[i] == 0) && (gPlayer1TintTable[i][gPlayer1Character[i]].tint % 21 != 6)) {
            func_8006B180(1);
        } else {
            func_8006B180(0x12);
        }
        sprintfFormat(buf, D_800D8914);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x16), gHudTintObj->x + 0x29, buf);

        if (D_800AAC68[i] == 3) {
            if (gPlayer1PaletteBank[i] == 1) {
                func_8006B180(7);
            } else {
                func_8006B180(0x12);
            }
        } else if (gPlayer1PaletteBank[i] == 1) {
            m = gPlayer1TintTable[i][gPlayer1Character[i]].tint;
            m %= 21;
            if ((m == 2) || (m == 3)) {
                func_8006B180(0x12);
            } else if ((m != 4) && (m != 6) && (m != 7) && (m != 12) && (m != 13) && (m != 17) && (m != 19) && (m != 20)) {
                func_8006B180(1);
            } else {
                func_8006B180(0x12);
            }
        } else {
            func_8006B180(0x12);
        }
        sprintfFormat(buf, D_800D891C);
        applyValueByMode(getCenteredTextX(buf, ((i == 0) && (playerCount >= 2)) ? y + 0x5A : y + 0x42), gHudTintObj->x + 0x29, buf);
    }
}

