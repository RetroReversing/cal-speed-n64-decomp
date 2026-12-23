#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActiveEntryIndex();
s16 getCenteredTextX();
s16 getActiveEntryAdvance();
s32 func_8006B180();
s32 applyValueByMode();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern u8 D_800E2455;

/* Draws a NULL-terminated list of labels from startY, one row per entry, then (if values is given) a list of values 10 pixels lower; each entry is centred on the screen. */
void drawMenuEntries(s32 startY, s32 *labels, s32 *values) {
    s16 labelX;
    s16 valueX;
    s32 valueY;
    s32 *label;
    s16 centerX;
    u8 mode;
    s32 i;

    label = labels;
    if ((D_800E2455 == 0) || (centerX = 0xA5, (gDeleteConfirmOpen != 0))) {
        centerX = 0xA0;
    }
    setActiveEntryIndex((-(gMenuPage == 3) & 7) | 1);
    func_8006B180(1);
    if (*label != 0) {
        do {
            labelX = getCenteredTextX(*label, (s32) centerX);
            applyValueByMode(labelX, (s16) startY, *label);
            label++;
            startY += getActiveEntryAdvance();
        } while (*label != 0);
    }
    if (values != NULL) {
        valueY = startY + 0xA;
        if (*values != 0) {
            i = 0;
            do {
                valueX = getCenteredTextX(values[i], (s32) centerX);
                applyValueByMode(valueX, (s16) valueY, values[i]);
                i++;
                valueY += getActiveEntryAdvance();
            } while (values[i] != 0);
        }
    }
    mode = 1;
    if (gMenuPage == 3) {
        mode = 6;
    }
    setActiveEntryIndex(mode);
}
