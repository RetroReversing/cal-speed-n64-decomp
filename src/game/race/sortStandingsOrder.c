#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 *gColorLookupTable;
extern s16 gDisplayMode;
typedef struct { s32 idx[8]; u32 key[8]; } SortBuf;
extern SortBuf standingsSortBuf;

/* Fills standingsSortBuf with the standings order (index and sort key for each of 8 entries), then selection-sorts them: ascending for mode 3, descending otherwise. */ void sortStandingsOrder(void) {
    s32 i, j;
    u32 otherKey;
    s32 tmpIdx;
    u32 *keyPtr;
    s16 displayMode;

    displayMode = gDisplayMode;
    for (i = 0; i < 8; i++) {
        standingsSortBuf.idx[i] = i;
        keyPtr = &standingsSortBuf.key[i];
        if (displayMode == 3) {
            *keyPtr = ((s32 *) gColorLookupTable)[i + 0x140];
        } else {
            *keyPtr = (gColorLookupTable + (displayMode * 0xC0 + i * 0x18))[0x50];
        }
    }
    for (i = 0; i < 7; i++) {
        for (j = i + 1; j < 8; j++) {
            if (gDisplayMode == 3) {
                if (standingsSortBuf.key[j] < standingsSortBuf.key[i]) {
                    tmpIdx = standingsSortBuf.idx[j];
                    otherKey = standingsSortBuf.key[j];
                    standingsSortBuf.idx[j] = standingsSortBuf.idx[i];
                    standingsSortBuf.key[j] = standingsSortBuf.key[i];
                    standingsSortBuf.idx[i] = tmpIdx;
                    standingsSortBuf.key[i] = otherKey;
                }
            } else {
                if (standingsSortBuf.key[j] > standingsSortBuf.key[i]) {
                    tmpIdx = standingsSortBuf.idx[j];
                    otherKey = standingsSortBuf.key[j];
                    standingsSortBuf.idx[j] = standingsSortBuf.idx[i];
                    standingsSortBuf.key[j] = standingsSortBuf.key[i];
                    standingsSortBuf.idx[i] = tmpIdx;
                    standingsSortBuf.key[i] = otherKey;
                }
            }
        }
    }
}

