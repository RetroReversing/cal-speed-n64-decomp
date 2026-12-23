#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to drawMenuPageLabels (matched), with its names changed by decompdecomp */
extern s32 gMenuPage;
extern char gMenuPageSecondaryEntries[];
extern char D_800B376C[];
extern char D_800B37B4[];
extern s32 padIndex;
s32 drawMenuEntries(s32, char *, char *);

/* Draws the menu page labels for the current page, using the alternate string tables (screen state 21). */ void drawAltMenuPageLabels(void) {
    char *labels;
    if (padIndex == 0) {
        labels = D_800B37B4 + gMenuPage * 24;
    } else {
        labels = D_800B376C + gMenuPage * 24;
    }
    drawMenuEntries(0x6B, labels, gMenuPageSecondaryEntries + gMenuPage * 12);
}

