#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 freeTopPoolBlock();
s32 releaseRecordKeepLink();
extern s32 sMenuSlotCount;
extern s32 D_800B71A8;
extern char sMenuSlots[];
extern char D_8014114A[];
extern char D_8014114E[];

/* Releases every entry in the 0x74-byte entry table (count in sMenuSlotCount): frees each entry's two 16-bit IDs and its handle, then clears the count and D_800B71A8. */ void releaseEntryTable(void) {
    s32 handle;
    s32 offset;
    s32 index;

    index = sMenuSlotCount - 1;
    if (index >= 0) {
        offset = index * 0x74;
        do {
            index -= 1;
            releaseRecordKeepLink(*(s16 *)(D_8014114E + offset));
            releaseRecordKeepLink(*(s16 *)(D_8014114A + offset));
            handle = *(s32 *)(sMenuSlots + offset);
            offset -= 0x74;
            freeTopPoolBlock(handle);
        } while (index >= 0);
    }
    sMenuSlotCount = 0;
    D_800B71A8 = 0;
}

