#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 findAssetIndexByName(void *a0, s32 a1, s8 a2, s32 a3);
s16 allocSlot(s32 a0, void *a1, s32 a2, s32 a3, s32 a4);
void updateBankEntryMotion(f32 a0);
extern char gBankHandles[];
extern char gBankName[];
extern char gBankEntryTransforms[];
extern u8 gAssetBankCount;

/* Opens the bank named by gBankName (index gAssetBankCount - 1), stores a 16-bit handle for each of its 12 entries in gBankHandles, then calls updateBankEntryMotion(0). */ void loadBankEntries(void) {
    char *entry;
    s32 bankHandle;
    s32 handleOffset;
    u32 i;

    bankHandle = findAssetIndexByName(gBankName, 0, (s8)(gAssetBankCount - 1), 1);
    i = 0;
    handleOffset = 0;
    entry = gBankEntryTransforms;
    do {
        *(s16 *)(gBankHandles + handleOffset) = allocSlot(bankHandle, entry, 3, -1, 0);
        handleOffset += 0x1C;
        i++;
        entry += 0x30;
    } while (i < 0xCU);
    updateBankEntryMotion(0.0f);
}

