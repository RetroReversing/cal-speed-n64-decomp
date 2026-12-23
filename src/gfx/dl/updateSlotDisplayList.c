#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 walkDisplayList();
extern char gLoadSlots[];
extern s8 gDlPatchMode;
extern s32 convertSetTileCmd;
extern s32 clearSetTileCmdPair;

/* Walks a slot's display list with the set-tile patch callback when gDlPatchMode is set or the slot's load state is in range. */ void updateSlotDisplayList(s32 dl, s32 slot) {
    s32 *callback;

    if ((gDlPatchMode == 1) || ((u32) (*(gLoadSlots + (slot * 0xC)) - 0x3E) < 0x10U)) {
        callback = &clearSetTileCmdPair;
        if (gDlPatchMode == 1) {
            callback = &convertSetTileCmd;
        }
        walkDisplayList(dl, 1, callback);
    }
}

