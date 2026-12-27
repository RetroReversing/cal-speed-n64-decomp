#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 findAssetByName();
extern s32 fixedAssetNames[];
extern char fixedAssetBankIndices[];
extern u8 gAssetBankCount;

/* Looks up each of the six fixed asset names in the current bank and stores the resulting asset index. */ void resolveFixedAssetIndices(void) {
    s32 count;
    s32 flag;
    s32 *nameSlot;
    char *outEntry;
    char *outIndex;
    s32 name;
    s8 maxBank;

    count = 0;
    flag = 1;
    nameSlot = fixedAssetNames;
    outEntry = fixedAssetBankIndices;
    do {
        name = *nameSlot;
        nameSlot++;
        maxBank = (s8)(gAssetBankCount - 1);
        outIndex = outEntry;
        outEntry += 2;
        count++;
        findAssetByName(name, outIndex, 0, maxBank, flag);
    } while (count < 6);
}

