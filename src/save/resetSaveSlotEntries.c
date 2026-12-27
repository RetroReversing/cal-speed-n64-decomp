#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void markSaveRange(s32, s32);
s32 memset(void *, s32, s32);
extern char gSaveSlotBuffers[];

/* Zeroes the five 6-byte entries at offset 0x1E of one save file in a save slot, then passes each one to markSaveRange. */ void resetSaveSlotEntries(s32 slot, s32 fileIndex) {
    s32 i;
    s32 entryOffset;
    char *slotBase;
    char *fileBase;
    char *entry;

    slotBase = (char *)(slot * 0x2300) + ((u32)gSaveSlotBuffers + 0x5A0);
    fileBase = slotBase + fileIndex * 0x5DC;
    i = 0;
    entryOffset = 0x1E;
    for (; i < 5; i++) {
        entry = fileBase + entryOffset;
        memset(entry, 0, 6);
        markSaveRange((s32) entry, 6);
        entryOffset += 6;
    }
}
