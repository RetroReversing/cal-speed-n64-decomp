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
void loadColorRow(s32);
void applyValueByMode(s16, s16, void *);
void sprintfFormat(char *, const char *, ...);
extern s8 gPlayerColorIds[][21];
extern ColorFlags gPlayerColorFlags[];
extern s32 gPlayer1PaletteBank[];
extern s32 gPlayerTintModes[];
extern s32 gPlayerCharacters[];
extern char kCarNames[][17];
extern char D_800D88F8[];
extern char D_800D88FC[];
extern char D_800D8904[];
extern char D_800D890C[];
extern char D_800D8914[];
extern char D_800D891C[];
extern TintRec gPlayerTintTable[][4];
extern HudObj *gHudTintObj;
extern s16 playerCount;

/* Draws the tint, rim and colour lines of each player's setup panel, highlighting the options that are selected. */ void drawPlayerSetupInfo(void) {
    char label[24];
    s32 i;
    s32 y;
    s32 tintIndex;

    setActiveEntryIndex(1);
    for (i = 0; i < playerCount; i++) {
        if ((i == 0) ? (playerCount == 1) : (playerCount >= 2)) {
            y = gHudTintObj[0].y;
        } else {
            y = gHudTintObj[1].y;
        }
        if (gPlayerTintModes[i] == 0) {
            loadColorRow(7);
        } else {
            loadColorRow(1);
        }
        sprintfFormat(label, D_800D88F8, kCarNames[gPlayerTintTable[i][gPlayerCharacters[i]].tint % 21]);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x3C : y + 0x32), gHudTintObj->x + 2, label);

        if (gPlayerTintModes[i] == 1) {
            if (gPlayerColorFlags[i].flag != 0) {
                loadColorRow(7);
            } else {
                loadColorRow(0x12);
            }
        } else if (gPlayerColorFlags[i].flag != 0) {
            loadColorRow(1);
        } else {
            loadColorRow(0x12);
        }
        sprintfFormat(label, D_800D88FC);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x16), gHudTintObj->x + 0xF, label);

        if (gPlayerTintModes[i] == 1) {
            if (gPlayerColorFlags[i].flag == 0) {
                loadColorRow(7);
            } else {
                loadColorRow(0x12);
            }
        } else if (gPlayerColorFlags[i].flag == 0) {
            loadColorRow(1);
        } else {
            loadColorRow(0x12);
        }
        sprintfFormat(label, D_800D8904);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x5A : y + 0x42), gHudTintObj->x + 0xF, label);

        if (gPlayerTintModes[i] == 2) {
            loadColorRow(7);
        } else {
            loadColorRow(1);
        }
        sprintfFormat(label, D_800D890C, gPlayerColorIds[i][gPlayerTintTable[i][gPlayerCharacters[i]].tint % 21] + 1);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x42), gHudTintObj->x + 0x1C, label);

        if (gPlayerTintModes[i] == 3) {
            if (gPlayer1PaletteBank[i] == 0) {
                loadColorRow(7);
            } else {
                loadColorRow(0x12);
            }
        } else if ((gPlayer1PaletteBank[i] == 0) && (gPlayerTintTable[i][gPlayerCharacters[i]].tint % 21 != 6)) {
            loadColorRow(1);
        } else {
            loadColorRow(0x12);
        }
        sprintfFormat(label, D_800D8914);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x34 : y + 0x16), gHudTintObj->x + 0x29, label);

        if (gPlayerTintModes[i] == 3) {
            if (gPlayer1PaletteBank[i] == 1) {
                loadColorRow(7);
            } else {
                loadColorRow(0x12);
            }
        } else if (gPlayer1PaletteBank[i] == 1) {
            tintIndex = gPlayerTintTable[i][gPlayerCharacters[i]].tint;
            tintIndex %= 21;
            if ((tintIndex == 2) || (tintIndex == 3)) {
                loadColorRow(0x12);
            } else if ((tintIndex != 4) && (tintIndex != 6) && (tintIndex != 7) && (tintIndex != 12) && (tintIndex != 13) && (tintIndex != 17) && (tintIndex != 19) && (tintIndex != 20)) {
                loadColorRow(1);
            } else {
                loadColorRow(0x12);
            }
        } else {
            loadColorRow(0x12);
        }
        sprintfFormat(label, D_800D891C);
        applyValueByMode(getCenteredTextX(label, ((i == 0) && (playerCount >= 2)) ? y + 0x5A : y + 0x42), gHudTintObj->x + 0x29, label);
    }
}

