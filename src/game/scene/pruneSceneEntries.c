#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 clearSceneCounters(void);
extern u32 D_800E4584[];
extern u32 gPoolAllocPtrSnapshot;
extern u32 gPoolLastTopBlock;
extern u32 gPoolTopPtr;
extern u32 gPoolAllocPtr;

/* Resets the scene bounds, then zeroes each of the 25 three-word table entries whose first word lies between the two bounds. */ void pruneSceneEntries(void) {
    u32 *entry;
    s32 index;
    u32 firstWord;
    u32 lowBound;
    u32 highBound;

    gPoolLastTopBlock = 0x803DA800;
    gPoolTopPtr = 0x803DA800;
    gPoolAllocPtr = gPoolAllocPtrSnapshot;
    clearSceneCounters();
    index = 0;
    lowBound = gPoolAllocPtr;
    highBound = gPoolTopPtr;
    entry = D_800E4584;
    do {
        firstWord = *entry;
        if (firstWord >= lowBound) {
            if (firstWord < highBound) {
                *entry = 0;
            }
        }
        index += 1;
        entry += 3;
    } while (index < 25);
}

