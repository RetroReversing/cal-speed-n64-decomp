#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawMenuEntries();
extern s32 gMenuPage;
extern char gMenuPageSecondaryEntries[];
extern char gMenuPagePrimaryEntries[];

/* Draws the primary and secondary menu entry lists for the current menu page at row y=107. */
void drawCurrentPageEntries(void) {
    drawMenuEntries(0x6B, (gMenuPage * 0x10) + gMenuPagePrimaryEntries, (gMenuPage * 0xC) + gMenuPageSecondaryEntries);
}

