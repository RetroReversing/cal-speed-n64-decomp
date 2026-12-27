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
void updatePakSaveSlots(s32);
void loadColorRow(s32);
void applyValueByMode(s16, s16, void *);
void drawBorderedRect(s32, s32, s32, s32, s32, s32, s32, s32);
void releaseRectSlots(s32);
s32 drawPlayerSetupInfo(void);
void updateRacerDisplay(s16, s16, u8, u8, f32 *, void *, s32);
void setSlotTreeFlags(s32, s32, s32);
extern u8 gPlayerPaletteSlotsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern u16 buttonsPressed;
extern u16 gButtonsPressed2;
extern s32 gSetupScreenOpen;
extern s32 gMenuPage;
extern char *gSetupPageLabelTable[][3];
extern u8 gIdentityMatrix3x3[];
extern char kPlayer1SetupLabel[];
extern char sRumblePakLabel[];
extern char kFoundLabel[];
extern char sNoRumblePakLabel[];
extern char sPlayer2Label[];
extern s32 gSetupScreenRunning;
extern s32 gSetupScreenResult;
extern TreeRec gPlayerWedgeObjs[];
extern TreeRec gPlayerClampObjs[][4];
extern TreeRec D_800E4FBC[][4];
extern RingSlot gSlotRing[];
extern HudObj *gHudTintObj;
extern u8 gPlayer1HasRumblePak;
extern u8 gPlayer2HasRumblePak;
extern s16 playerCount;

/* Runs the rumble pak / player setup screen. The first call opens it and
 * returns 0. Later calls draw the labels and watch for a left or right press,
 * which closes the screen and returns its result. Returns 1 while the
 * per-player info panel is shown. */
s32 updatePlayerSetupScreen(void) {
    f32 pos[3];
    f32 basis[15];
    s32 i;
    s32 j;
    s32 y;
    char *s;
    u8 hasPak;

    if (gSetupScreenOpen == 0) {
        if (playerCount >= 2) {
            if (gPlayer1HasRumblePak != 0) {
                hasPak = gPlayer2HasRumblePak;
                if (hasPak != 0) {
                    drawPlayerSetupInfo();
                    return 1;
                }
            }
        } else {
            hasPak = gPlayer1HasRumblePak;
            if (hasPak != 0) {
                drawPlayerSetupInfo();
                return 1;
            }
        }
        copyMatrix3x3(gIdentityMatrix3x3, basis);
        for (i = 0; i < playerCount; i++) {
            for (j = 0; j < 42; j++) {
                if (gSlotRing[j].used == 0) {
                    pos[0] = -4000.0f;
                    pos[1] = -4000.0f;
                    pos[2] = -4000.0f;
                    updateRacerDisplay(j, i, gPlayerPaletteSlotsA[i][j % 21], gPlayerSlotIdsB[i][j % 21], pos, basis, 0);
                }
            }
            for (j = 0; j < 4; j++) {
                setSlotTreeFlags(gPlayerClampObjs[i][j].tree, 1, 3);
                setSlotTreeFlags(D_800E4FBC[i][j].tree, 1, 3);
            }
            setSlotTreeFlags(gPlayerWedgeObjs[i].tree, 1, 3);
        }
        for (j = 0; j < 9; j++) {
            gHudTintObj[j].dirty = 1;
            refreshActorDisplay(&gHudTintObj[j]);
        }
        gSetupScreenOpen = 1;
        gSetupScreenRunning = 1;
        gSetupScreenResult = 0;
        drawBorderedRect(0, 0, 0x140, 0xF0, 0x80, 0, 0, 0);
        return 0;
    }
    if (gSetupScreenRunning == 0) {
        gSetupScreenOpen = 0;
        releaseRectSlots(0);
        return gSetupScreenResult;
    }
    setActiveEntryIndex(2);
    loadColorRow(1);
    i = 0xA5;
    y = 0x6B;
    for (j = 0; gSetupPageLabelTable[gMenuPage][j] != 0; j++) {
        applyValueByMode(getCenteredTextX(gSetupPageLabelTable[gMenuPage][j], i), y, gSetupPageLabelTable[gMenuPage][j]);
        y += getActiveEntryAdvance();
    }
    y += 0xF;
    applyValueByMode(getCenteredTextX(kPlayer1SetupLabel, i), y, kPlayer1SetupLabel);
    y += 0xA;
    if (gPlayer1HasRumblePak != 0) {
        applyValueByMode(getCenteredTextX(sRumblePakLabel, i), y, sRumblePakLabel);
        y += 0xA;
        applyValueByMode(getCenteredTextX(kFoundLabel, i), y, kFoundLabel);
    } else {
        applyValueByMode(getCenteredTextX(sNoRumblePakLabel, i), y, sNoRumblePakLabel);
    }
    if (playerCount >= 2) {
        applyValueByMode(getCenteredTextX(sPlayer2Label, i), 0xB6, sPlayer2Label);
        if (gPlayer2HasRumblePak != 0) {
            applyValueByMode(getCenteredTextX(sRumblePakLabel, i), 0xC0, sRumblePakLabel);
            applyValueByMode(getCenteredTextX(kFoundLabel, i), 0xCA, kFoundLabel);
        } else {
            applyValueByMode(getCenteredTextX(sNoRumblePakLabel, i), 0xC0, sNoRumblePakLabel);
        }
    }
    updatePakSaveSlots(0);
    if ((buttonsPressed & 0x4000) || ((playerCount >= 2) && (gButtonsPressed2 & 0x4000))) {
        gSetupScreenResult = -1;
        gSetupScreenRunning = 0;
        return 0;
    }
    if ((buttonsPressed & 0x8000) || ((playerCount >= 2) && (gButtonsPressed2 & 0x8000))) {
        gSetupScreenResult = 1;
        gSetupScreenRunning = 0;
        return 0;
    }
    return 0;
}

