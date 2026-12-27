#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 lo; s32 hi; } Range;
extern Range gColorValueTable[][5];
extern s32 gColorKeyCount;
extern s8 gColorIndex;

/* Returns 1 if key falls inside any of the colour ranges for the current row (the alternate row when useAltTable is set), else 0. */ s32 isColorKeyInRange(s32 key, s32 useAltTable) {
    s32 rowIndex;
    s32 rangeIndex;

    rowIndex = gColorIndex;
    if (useAltTable != 0) {
        rowIndex += 0x10;
    }
    for (rangeIndex = 0; rangeIndex < gColorKeyCount; rangeIndex++) {
        if (key >= gColorValueTable[rowIndex][rangeIndex].lo && gColorValueTable[rowIndex][rangeIndex].hi >= key) {
            return 1;
        }
    }
    return 0;
}

