#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gMenuPage;
extern char gMenuPageSecondaryEntries[];
extern char D_800B36DC[];
extern char D_800B3724[];
extern s32 padIndex;
s32 drawMenuEntries(s32, char *, char *);

/* Draws the current menu page's entry text for the active pad, using the page's text and value tables. */ void drawMenuPageLabels(void) {
    char *entryText;
    if (padIndex == 0) {
        entryText = D_800B3724 + gMenuPage * 24;
    } else {
        entryText = D_800B36DC + gMenuPage * 24;
    }
    drawMenuEntries(0x6B, entryText, gMenuPageSecondaryEntries + gMenuPage * 12);
}

