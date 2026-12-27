#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gDisplayEntries[];
extern char gActorSlotRecords[];
extern s32 gActorSlotPeak;
extern s32 gActorSlotCount;

void setDisplayEntryTransform();

/* Claims a display entry: reuses the first entry whose state byte (+0x16) is 2, else appends one. Stores the extents minus one and returns the entry index, or -1 when all 180 entries are in use. */
s32 allocDisplayEntry(s32 kind, s32 arg1, s32 arg2, s32 x, s32 y, s32 width, s32 height) {
    s32 i;
    char *entry;

    for (i = 0; i < gActorSlotCount; i++) {
        if (*(gActorSlotRecords + (i << 5)) == 2) {
            break;
        }
    }
    if (i >= 0xB4) {
        return -1;
    }
    if (i >= gActorSlotCount) {
        gActorSlotCount += 1;
    }
    if (gActorSlotPeak < gActorSlotCount) {
        gActorSlotPeak = gActorSlotCount;
    }
    setDisplayEntryTransform(i, kind, arg1, arg2, x, y, width, height);
    entry = (i << 5) + gDisplayEntries;
    *(u8 *)(entry + 0x14) = 0xFF;
    *(s16 *)(entry + 0x1C) = height - 1;
    *(s16 *)(entry + 0xE) = 0;
    *(s16 *)(entry + 0x18) = 0;
    *(s16 *)(entry + 0x1A) = 0;
    *(s16 *)(entry + 0x1E) = width - 1;
    *(s8 *)(entry + 0x16) = 0;
    *(s8 *)(entry + 0x15) = 0;
    return i;
}

