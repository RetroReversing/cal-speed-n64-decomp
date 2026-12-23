#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s16);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16, s16, s32);
u8 setActiveEntryIndex(u8);
void func_8006B180(s32);
void drawCursorNumber(void);
extern s32 gMenuPage;
extern s32 gMenuPageEntries[][7];
extern s32 gMenuPageSecondaryEntries[][3];
extern u8 gDeleteConfirmOpen;
extern u8 D_800E2455;

/* Draws the current menu page's entries in rows, centred on the page's column, then the cursor number. */
void drawMenuPageCentred(void) {
    s32 i;
    s32 columnX;
    s32 rowY;

    drawCursorNumber();
    if ((D_800E2455 == 0) || (gDeleteConfirmOpen != 0)) {
        columnX = 0xA0;
    } else {
        columnX = 0xA5;
    }
    rowY = 0x5F;
    if (D_800E2455 != 0 && gDeleteConfirmOpen == 0) {
        rowY = 0x7A;
    }
    setActiveEntryIndex(gMenuPage == 3 ? 7 : 1);
    func_8006B180(1);
    for (i = 0; gMenuPageEntries[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(gMenuPageEntries[gMenuPage][i], columnX), rowY, gMenuPageEntries[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    rowY += 0xA;
    for (i = 0; gMenuPageSecondaryEntries[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(gMenuPageSecondaryEntries[gMenuPage][i], columnX), rowY, gMenuPageSecondaryEntries[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    setActiveEntryIndex(gMenuPage == 3 ? 6 : 1);
}

