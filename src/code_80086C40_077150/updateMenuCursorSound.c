#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void playMenuSound(s32); /* matched callee */
extern s16 gMenuCursorShown;
extern s16 gAnimGroupCount;
extern s16 gMenuCursorPending;

/* When active, plays the menu sound for a pending cursor change on the last menu item; when inactive, resets the cursor state to 3 and -1. */ void updateMenuCursorSound(s32 active) {
    s32 i;
    u16 count;

    
    
    for (i = 0; i < gAnimGroupCount; i += 1) {
 count = (u16) gAnimGroupCount;
            if (active & 0xFF) {
                if ((gMenuCursorShown != gMenuCursorPending) && (i == ((s16) count - 1))) {
                    gMenuCursorShown = gMenuCursorPending;
                    if (gMenuCursorPending == 2) {
                        playMenuSound(0x5B);
                    } else if (gMenuCursorPending == 1) {
                        playMenuSound(0x5C);
                    } else if (gMenuCursorPending == 0) {
                        playMenuSound(0x5D);
                    }
                }
            } else {
                gMenuCursorShown = 3;
                gMenuCursorPending = -1;
            }
}
}

