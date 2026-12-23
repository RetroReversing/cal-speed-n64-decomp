#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* draft from the matched look-alike drawMenuCurrentPage (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuEntries();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B3160[];
extern char D_800B313C[];
extern u8 D_800E2455;

/* Draws the cursor number, then the current menu page's entries, with marker 'z' instead of '_' when D_800E2455 is set and gDeleteConfirmOpen is clear. */ void drawCursorAndMenuPage(void) {
    s32 marker;

    drawCursorNumber();
    marker = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        marker = 0x7A;
    }
    drawMenuEntries(marker, (gMenuPage * 0xC) + D_800B313C, (gMenuPage * 0x10) + D_800B3160);
}

