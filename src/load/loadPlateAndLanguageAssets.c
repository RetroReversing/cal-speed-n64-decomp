#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x800]; } Blk800;

u8 getSlotGroup(s32);
void freeTopPoolBlock(s32);
s32 acquireSlot(s32, s32);
void *findAssetByName(void *, void *, s8, s8, s32);
extern s32 gAssetNamePlate3;
extern s32 gAssetNamePlate4;
extern s32 gAssetNameLanguage;
extern Blk800 gPlate4Block;
extern u8 gAssetBankCount;
extern s32 gLanguageAsset;
extern Blk800 gPlate3Block;

/* Acquires the bank slot for the plate assets, copies the PLATE3 and PLATE4 blocks for that slot group into their globals, then frees the slot and loads the language asset. */ void loadPlateAndLanguageAssets(void) {
    s32 assetIndex;
    s32 slot;
    s8 group;
    Blk800 *block;

    slot = acquireSlot(5, 1);
    group = getSlotGroup(slot);
    block = *(Blk800 **)((char *)findAssetByName(&gAssetNamePlate3, &assetIndex, group, group, 1) + 0x18);
    gPlate3Block = *block;
    block = *(Blk800 **)((char *)findAssetByName(&gAssetNamePlate4, &assetIndex, group, group, 1) + 0x18);
    gPlate4Block = *block;
    freeTopPoolBlock(slot);
    gLanguageAsset = *(s32 *)((char *)findAssetByName(&gAssetNameLanguage, &assetIndex, 0, (s8)(gAssetBankCount - 1), 1) + 0x18);
}

