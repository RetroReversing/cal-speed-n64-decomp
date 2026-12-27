#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s16);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16, s16, s32);
u8 setActiveEntryIndex(u8);
void loadColorRow(s32);
s32 updateVolumeBar(s32);
void updatePakSaveSlots(s32);
void flushSaveSlots(s8);
void recordRaceResultsToSave(s32, s16, u8 *, s32, s32, s32);
void drawTimeRecords(s32, s32, s32, s32);
extern u16 buttonsPressed;
extern s32 gSaveSlots;
extern s8 *gLookupTableB;
extern s32 gPlayerLoadScreenActive;
extern s32 gMenuPage;
extern s32 D_800B301C[][4];
extern s32 D_800B35B0[];
extern char kPlayer1Label[];
extern char kNoPlayerLoadedText[];
extern char D_800D7864[];
extern char D_800D7870[];
extern char D_800D7888[];
extern char D_800D7894[];
extern char D_800D789C[];
extern char D_800D78A8[];
extern s32 gPlayerLoadScreenOpen;
extern s32 gPlayerLoadConfirmChoice;
extern s32 gPlayerLoadRetryNeeded;
extern u8 D_800E482A[];
extern u8 D_800E482B;
extern s8 gColorIndex;
extern u8 D_800F9780[];
extern u8 gPlayer1HasRumblePak;
extern u8 gPlayer2HasRumblePak;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern s16 gDisplayMode;
extern s16 gPendingSaveSlots[];
extern s16 D_8016D174;

/* Runs the player-load screen: shows each player's load status and the confirm/cancel choice, and
 * returns 0 while the screen is open and 1 once it is dismissed. */
s32 updatePlayerLoadScreen(void) {
    s32 i;
    s32 labelX;
    s32 rowY;
    s32 locked;

    if (gPlayerLoadScreenActive == 0) {
        drawTimeRecords(0, gColorIndex, 0, 0);
        if (gRacerSelectMode == 1) {
            recordRaceResultsToSave(gSaveSlots, gDisplayMode, D_800E482A, 0, 0, 0);
            if (playerCount >= 2) {
                switch (gDisplayMode) {
                case 0:
                    (gLookupTableB + gLookupTableB[0x3FE])[0x40A] = D_800E482B + 1;
                case 1:
                    (gLookupTableB + gLookupTableB[0x411])[0x41D] = D_800E482B + 1;
                case 2:
                    (gLookupTableB + gLookupTableB[0x424])[0x430] = D_800E482B + 1;
                case 4:
                    (gLookupTableB + gLookupTableB[0x523])[0x52F] = D_800E482B + 1;
                }
            }
        }
        if (playerCount >= 2) {
            if (gPendingSaveSlots[0] == -1 && D_8016D174 == -1) {
                return 1;
            }
        }
        if (gPendingSaveSlots[0] == -1) {
            return 1;
        }
        gPlayerLoadConfirmChoice = 0;
        gPlayerLoadRetryNeeded = 0;
        gPlayerLoadScreenActive = 1;
        gPlayerLoadScreenOpen = 1;
    }
    if (updateVolumeBar(gPlayerLoadScreenOpen) != 0) {
        return 0;
    }
    if (gPlayerLoadScreenOpen == 0) {
        gPlayerLoadScreenActive = 0;
        gPlayerLoadConfirmChoice = 0;
        return 1;
    }
    updatePakSaveSlots(0);
    setActiveEntryIndex(1);
    loadColorRow(1);
    locked = 0;
    rowY = 0x6B;
    labelX = 0xA5;
    for (i = 0; D_800B301C[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(D_800B301C[gMenuPage][i], labelX), rowY, D_800B301C[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    rowY += 8;
    applyValueByMode(getCenteredTextX((s32) kPlayer1Label, labelX), rowY, (s32) kPlayer1Label);
    rowY += 0xA;
    if (gPendingSaveSlots[0] == -1) {
        applyValueByMode(getCenteredTextX((s32) kNoPlayerLoadedText, labelX), rowY, (s32) kNoPlayerLoadedText);
    } else if (gPlayer1HasRumblePak != 0) {
        applyValueByMode(getCenteredTextX((s32) D_800D7864, labelX), rowY, (s32) D_800D7864);
    } else if (D_800F9780[gPendingSaveSlots[0]] != 0) {
        applyValueByMode(getCenteredTextX((s32) D_800D7870, labelX), rowY, (s32) D_800D7870);
    } else {
        loadColorRow(gPlayerLoadRetryNeeded != 0 ? 0x13 : 1);
        locked = 1;
        applyValueByMode(getCenteredTextX(D_800B35B0[gMenuPage], labelX), rowY, D_800B35B0[gMenuPage]);
    }
    loadColorRow(1);
    if (playerCount >= 2) {
        applyValueByMode(getCenteredTextX((s32) D_800D7888, labelX), 0xA2, (s32) D_800D7888);
        if (D_8016D174 == -1) {
            applyValueByMode(getCenteredTextX((s32) kNoPlayerLoadedText, labelX), 0xAC, (s32) kNoPlayerLoadedText);
        } else if (gPlayer2HasRumblePak != 0) {
            applyValueByMode(getCenteredTextX((s32) D_800D7864, labelX), 0xAC, (s32) D_800D7864);
        } else if (D_800F9780[D_8016D174] != 0) {
            applyValueByMode(getCenteredTextX((s32) D_800D7870, labelX), 0xAC, (s32) D_800D7870);
        } else {
            loadColorRow(gPlayerLoadRetryNeeded != 0 ? 0x13 : 1);
            locked = 1;
            applyValueByMode(getCenteredTextX(D_800B35B0[gMenuPage], labelX), 0xAC, D_800B35B0[gMenuPage]);
        }
    }
    loadColorRow(gPlayerLoadConfirmChoice == 0 ? 0x13 : 1);
    applyValueByMode(0x7B, 0xC3, (s32) D_800D7894);
    loadColorRow(gPlayerLoadConfirmChoice != 0 ? 0x13 : 1);
    applyValueByMode(0xA6, 0xBE, (s32) D_800D789C);
    applyValueByMode(0x97, 0xC8, (s32) D_800D78A8);
    if ((buttonsPressed & 0x200) && (gPlayerLoadConfirmChoice != 0)) {
        gPlayerLoadConfirmChoice = 0;
    } else if ((buttonsPressed & 0x100) && (gPlayerLoadConfirmChoice == 0)) {
        gPlayerLoadConfirmChoice = 1;
    }
    if (buttonsPressed & 0x8000) {
        if (gPlayerLoadConfirmChoice == 0) {
            if (locked) {
                gPlayerLoadRetryNeeded = 1;
                return 0;
            }
            flushSaveSlots(1);
        }
        gPlayerLoadScreenOpen = 0;
    }
    return 0;
}

