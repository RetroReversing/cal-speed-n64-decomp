#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *memcpy(void *, const void *, u32);
u8 *copyBoundedString(u8 *, u8 *, s32);
s32 binarySearch(u8 *, s32, s32, s32, s32 *);
extern u8 gAssetBankCount;
extern s32 compareShortNames;
typedef struct {
    s32 m0;
    s32 m4;
} IndexedRow;
extern IndexedRow gBankNameIndexTable[];
typedef struct {
    s32 a;
    s32 b;
    s16 c;
    s8 d;
} DefaultName;
extern DefaultName D_800DD5A0;
/* Searches the bank index ranges [start, end] for a name (empty or NULL names become "AAANULLOBJ"). Returns (bank << 10) | entry index, or -1 if not found. */ s32 findAssetIndexByName(u8 *name, s8 start, s8 end, s32 arg3) {
    u8 nameBuf[0x18];
    s32 foundAddr;
    s32 i;

    foundAddr = 0;
    if (name == NULL || *name == 0) {
        memcpy(nameBuf, &D_800DD5A0, 11);
    } else {
        copyBoundedString(nameBuf, name, 0x10);
    }
    if (start < 0) start = 0;
    if (end < 0 || end >= gAssetBankCount) {
        end = gAssetBankCount - 1;
    }
    for (i = start; i <= end; i++) {
        foundAddr = binarySearch(nameBuf, gBankNameIndexTable[i].m0, gBankNameIndexTable[i].m4, 0x18, &compareShortNames);
        if (foundAddr != 0) break;
    }
    if (foundAddr == 0) {
        return -1;
    }
    return (-((foundAddr - gBankNameIndexTable[i].m0) * 0x55555555) >> 3) | (i << 0xA);
}

