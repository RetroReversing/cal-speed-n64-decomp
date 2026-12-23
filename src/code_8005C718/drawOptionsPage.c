#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s16);
s16 getRightAlignedTextX(s32, s32);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16, s16, s32);
u8 setActiveEntryIndex(u8);
void func_8006B180(s32);
extern s32 gMenuPage;
extern s32 gMenuToggleValues[][2];
extern s32 gMenuToggleLabels[][2];
extern s32 D_800B2D94[][2];
extern s32 D_800B2D98[][2];
extern s32 D_800B2E30[][5];
extern s32 D_800B2E6C[][3];
extern u8 deleteConfirmToggle;
extern s32 nextMenuState;

/* Draws the current options menu page: centred label rows, the left/right toggle values, and the footer labels unless the next menu state is 0xE. */ void drawOptionsPage(void) {
    s32 rowIdx;
    s32 labelX;
    s32 rowY;

    labelX = 0xA5;
    setActiveEntryIndex(gMenuPage == 3 ? 7 : 1);
    func_8006B180(1);
    rowY = 0x6B;
    for (rowIdx = 0; D_800B2E30[gMenuPage][rowIdx] != 0; rowIdx++) {
        applyValueByMode(getCenteredTextX(D_800B2E30[gMenuPage][rowIdx], labelX), rowY, D_800B2E30[gMenuPage][rowIdx]);
        rowY += getActiveEntryAdvance();
    }
    rowY += getActiveEntryAdvance();
    for (rowIdx = 0; D_800B2E6C[gMenuPage][rowIdx] != 0; rowIdx++) {
        applyValueByMode(getCenteredTextX(D_800B2E6C[gMenuPage][rowIdx], labelX), rowY, D_800B2E6C[gMenuPage][rowIdx]);
        rowY += getActiveEntryAdvance();
    }
    setActiveEntryIndex(gMenuPage == 3 ? 6 : 1);
    rowY += 0xF;
    func_8006B180(deleteConfirmToggle == 0 ? 0x13 : 1);
    applyValueByMode(getRightAlignedTextX(gMenuToggleLabels[gMenuPage][0], labelX - 0xA), rowY, gMenuToggleLabels[gMenuPage][0]);
    func_8006B180(deleteConfirmToggle != 0 ? 0x13 : 1);
    applyValueByMode(labelX | 0xA, rowY, gMenuToggleValues[gMenuPage][0]);
    func_8006B180(1);
    if (nextMenuState != 0xE) {
        applyValueByMode(getCenteredTextX(D_800B2D94[gMenuPage][0], labelX), 0xCA, D_800B2D94[gMenuPage][0]);
        applyValueByMode(getCenteredTextX(D_800B2D98[gMenuPage][0], labelX), 0xD2, D_800B2D98[gMenuPage][0]);
    }
}

