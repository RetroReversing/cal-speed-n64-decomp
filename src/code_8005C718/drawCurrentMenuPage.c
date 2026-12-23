#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s16);
s16 getRightAlignedTextX(s32, s32);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16, s16, s32);
u8 setActiveEntryIndex(u8);
void func_8006B180(s32);
void drawCursorNumber(void);
extern s32 gMenuPage;
extern s32 D_800B2A40[][2];
extern s32 D_800B2A44[][2];
extern s32 D_800B2F98[][11];
extern s32 D_800B2F74[][3];
extern s32 gMenuPageSecondaryEntries[][3];
extern u8 deleteConfirmToggle;
extern u8 gDeleteConfirmOpen;
extern u8 D_800E2455;

/* Draws the entries of the current menu page: the centred label list, then either the
 * secondary entries or, when gDeleteConfirmOpen is set, the extra list with its left/right value pair. */
void drawCurrentMenuPage(void) {
    s32 i;
    s32 textX;
    s32 textY;

    drawCursorNumber();
    if ((D_800E2455 == 0) || (gDeleteConfirmOpen != 0)) {
        textX = 0xA0;
    } else {
        textX = 0xA5;
    }
    textY = 0x5F;
    if (D_800E2455 != 0 && gDeleteConfirmOpen == 0) {
        textY = 0x7A;
    }
    setActiveEntryIndex(gMenuPage == 3 ? 7 : 1);
    func_8006B180(1);
    for (i = 0; D_800B2F98[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(D_800B2F98[gMenuPage][i], textX), textY, D_800B2F98[gMenuPage][i]);
        textY += getActiveEntryAdvance();
    }
    if (gDeleteConfirmOpen != 0) {
        for (i = 0; D_800B2F74[gMenuPage][i] != 0; i++) {
            applyValueByMode(getCenteredTextX(D_800B2F74[gMenuPage][i], textX), textY, D_800B2F74[gMenuPage][i]);
            textY += getActiveEntryAdvance();
        }
        setActiveEntryIndex(gMenuPage == 3 ? 6 : 1);
        func_8006B180(deleteConfirmToggle == 0 ? 0x13 : 1);
        applyValueByMode(getRightAlignedTextX(D_800B2A44[gMenuPage][0], textX - 0xA), textY + 0xF, D_800B2A44[gMenuPage][0]);
        func_8006B180(deleteConfirmToggle != 0 ? 0x13 : 1);
        applyValueByMode(textX | 0xA, textY + 0xF, D_800B2A40[gMenuPage][0]);
    } else {
        for (i = 0; gMenuPageSecondaryEntries[gMenuPage][i] != 0; i++) {
            applyValueByMode(getCenteredTextX(gMenuPageSecondaryEntries[gMenuPage][i], textX), textY, gMenuPageSecondaryEntries[gMenuPage][i]);
            textY += getActiveEntryAdvance();
        }
    }
    setActiveEntryIndex(gMenuPage == 3 ? 6 : 1);
}
