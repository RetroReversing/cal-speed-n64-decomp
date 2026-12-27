#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawCursorNumber();
s32 drawMenuLists();
s32 drawMenuEntries();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B2A70[];
extern char D_800B32EC[];
extern char D_800B3340[];
extern u8 deleteConfirmToggle;
extern u8 D_800E2455;
extern u8 D_800F5F34;

/* Draws the current menu panel: a compact list when the panel flag is set, otherwise the full panel with its text and toggle value. */ void drawMenuPanel(void) {
    s32 labelId;
    s32 panelLabelId;

    drawCursorNumber();
    if (D_800F5F34 != 0) {
        labelId = 0x5F;
        if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
            labelId = 0x7A;
        }
        drawMenuEntries(labelId, (gMenuPage * 0x1C) + D_800B32EC, 0);
        return;
    }
    panelLabelId = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        panelLabelId = 0x7A;
    }
    drawMenuLists(panelLabelId, (gMenuPage * 0x30) + D_800B3340, 0, (gMenuPage * 8) + D_800B2A70, (s32) deleteConfirmToggle);
}

