#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gTrackPointCount;
extern s16 gTrackFirstSegment;
extern char gTrackStartTable[];

/* Returns the slot before slot in the track ring; slot 0 or the current head wraps to the last slot. */ s16 prevTrackSlot(s16 slot) {
    s16 prev;

    if (slot == 0 || slot == *(s16 *)(gTrackStartTable + (gTrackFirstSegment * 0x50))) {
        prev = gTrackPointCount - 1;
    } else {
        prev = slot - 1;
    }
    return prev;
}

