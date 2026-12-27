#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 refreshObjectAnimations();
s16 findAssetIndexByName();
extern s32 gNamePtrTable;
extern char gNameStrings[];
extern char gAnimAssetIds[];
extern s16 gNameIdTable;
extern u8 gAssetBankCount;

/* Fills the name-to-id tables at startup: resolves 66 names into gNameIdTable, then 182 more into gAnimAssetIds, and finally calls refreshObjectAnimations. */ /* Fills the name-to-id tables at startup: resolves 66 names into gNameIdTable, then 0x7E names into gAnimAssetIds, and finally calls refreshObjectAnimations. */ void buildNameIdTables(void) {
    char *animBase;
    char *nameBase;
    s32 idx;
    s16 *dstId;
    s32 *srcName;

    idx = 0x2B;
    dstId = &gNameIdTable;
    srcName = &gNamePtrTable;
    do {
        *dstId = findAssetIndexByName(*srcName, 0, (s8)(gAssetBankCount - 1), 1);
        dstId++;
        srcName++;
        idx++;
    } while (idx < 0x6D);
    if (idx < 0x123) {
        animBase = gAnimAssetIds;
        dstId = (s16 *)(animBase + idx * 2);
        nameBase = gNameStrings;
        srcName = (s32 *)(nameBase + idx * 4);
        do {
            *dstId = findAssetIndexByName(*srcName, 0, (s8)(gAssetBankCount - 1), 0);
            dstId++;
            srcName++;
            idx++;
        } while (idx < 0x123);
    }
    refreshObjectAnimations();
}

