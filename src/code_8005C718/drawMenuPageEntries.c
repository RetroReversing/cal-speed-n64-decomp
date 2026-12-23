#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuLists();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char gMenuToggleValues[];
extern char D_800B31E4[];
extern char D_800B3220[];
extern u8 deleteConfirmToggle;
extern u8 D_800E2455;

/* Draws the current menu page: the cursor number, then the page's text lists and toggle value; rows start at y 0x7A or 0x5F depending on flag D_800E2455. */ /* Draws the current menu page: the cursor number, then the page's text lists and toggle value; rows start at y 0x7A or 0x5F depending on the sound-test flag. */ void drawMenuPageEntries(void) {
    s32 rowY;

    drawCursorNumber();
    rowY = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        rowY = 0x7A;
    }
    drawMenuLists(rowY, (gMenuPage * 0x14) + D_800B31E4, (gMenuPage * 0x18) + D_800B3220, (gMenuPage * 8) + gMenuToggleValues, (s32) deleteConfirmToggle);
}

