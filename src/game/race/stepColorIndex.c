#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void *gColorLookupTable;
extern s8 gColorIndex;

/* Moves the colour index forward or backward (wrapping over 16), skipping colours whose bit is clear in the lookup table's enable mask at +0x1C. */ s32 stepColorIndex(s32 backward) {
    s32 delta;
    s32 colorIdx;

    delta = backward ? -1 : 1;
    colorIdx = gColorIndex;
    do {
        colorIdx += delta;
        if (colorIdx < 0) {
            colorIdx = 0xF;
        }
        if (colorIdx >= 0x10) {
            colorIdx = 0;
        }
    } while (!((*(u16 *)((u8 *)gColorLookupTable + 0x1C) >> colorIdx) & 1));
    return colorIdx;
}

