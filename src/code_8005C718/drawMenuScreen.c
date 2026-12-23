#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuLists();
s32 drawMenuEntries();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B2A40[];
extern char gMenuPageSecondaryEntries[];
extern char D_800B3190[];
extern u8 deleteConfirmToggle;
extern u8 D_800E2455;

/* Draws the menu for the current page: the cursor line first, then the option list, using the detailed layout when the alternate menu flag is set. */ void drawMenuScreen(void) {
    s32 startY;

    drawCursorNumber();
    if (gDeleteConfirmOpen != 0) {
        drawMenuLists(0x5F, (gMenuPage * 0x1C) + D_800B3190, 0, (gMenuPage * 8) + D_800B2A40, (s32) deleteConfirmToggle);
        return;
    }
    startY = 0x7A;
    if (D_800E2455 == 0) {
        startY = 0x5F;
    }
    drawMenuEntries(startY, (gMenuPage * 0x1C) + D_800B3190, (gMenuPage * 0xC) + gMenuPageSecondaryEntries);
}

