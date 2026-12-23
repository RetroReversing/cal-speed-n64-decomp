#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuEntries();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B3160[];
extern char D_800B3268[];
extern u8 D_800E2455;

/* Draws the cursor number, then the current menu page's entries, using the page's text tables. */ void drawMenuCurrentPage(void) {
    s32 entryMode;

    drawCursorNumber();
    entryMode = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        entryMode = 0x7A;
    }
    drawMenuEntries(entryMode, (gMenuPage * 0xC) + D_800B3268, (gMenuPage * 0x10) + D_800B3160);
}

