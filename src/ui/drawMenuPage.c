#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuLists();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B2A58[];
extern char D_800B328C[];
extern char D_800B32B0[];
extern u8 deleteConfirmToggle;
extern u8 D_800E2455;

/* Draws the current menu page, choosing the header id from the menu flags. */ void drawMenuPage(void) {
    s32 headerId;

    drawCursorNumber();
    headerId = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        headerId = 0x7A;
    }
    drawMenuLists(headerId, (gMenuPage * 0xC) + D_800B328C, (gMenuPage * 0x14) + D_800B32B0, (gMenuPage * 8) + D_800B2A58, (s32) deleteConfirmToggle);
}

