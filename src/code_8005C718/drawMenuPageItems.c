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
extern s32 gMenuPageItemsA[][4];
extern s32 gMenuPageItemsB[][5];
extern u8 deleteConfirmToggle;

/* Draws the current menu page: centred item lists from the page tables, then the right-aligned toggle label and its value on the bottom row. */ void drawMenuPageItems(void) {
    s32 i;
    s32 labelX;
    s32 rowY;

    labelX = 0xA5;
    setActiveEntryIndex(gMenuPage == 3 ? 7 : 1);
    func_8006B180(1);
    rowY = 0x6B;
    for (i = 0; gMenuPageItemsA[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(gMenuPageItemsA[gMenuPage][i], labelX), rowY, gMenuPageItemsA[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    rowY += getActiveEntryAdvance();
    for (i = 0; gMenuPageItemsB[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(gMenuPageItemsB[gMenuPage][i], labelX), rowY, gMenuPageItemsB[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    setActiveEntryIndex(gMenuPage == 3 ? 6 : 1);
    rowY += 0xF;
    func_8006B180(deleteConfirmToggle == 0 ? 0x13 : 1);
    applyValueByMode(getRightAlignedTextX(gMenuToggleLabels[gMenuPage][0], labelX - 0xA), rowY, gMenuToggleLabels[gMenuPage][0]);
    func_8006B180(deleteConfirmToggle != 0 ? 0x13 : 1);
    applyValueByMode(labelX | 0xA, rowY, gMenuToggleValues[gMenuPage][0]);
}

