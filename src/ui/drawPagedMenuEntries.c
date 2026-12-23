#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 drawMenuEntries();
extern s32 gMenuPage;
extern char gMenuPageSecondaryEntries[];
extern char D_800B3628[];

/* Draws the current menu page's entries, offsetting both entry tables by the page number. */ void drawPagedMenuEntries(void) {
    drawMenuEntries(0x6B, (gMenuPage * 0x18) + D_800B3628, (gMenuPage * 0xC) + gMenuPageSecondaryEntries);
}

