#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void sprintfFormat(s32, void *, ...);
s32 findAssetByName(s32, s32, s8, s8, s32);
extern s32 gAssetPrefixes;
extern s32 gNumberedAssetNameFormat;
extern s16 gSlotAssetBanks;
extern u8 D_8014FD79;
extern s32 gPlayMode;

/* Builds an asset name from the slot's prefix and number (number wraps at 18), writes it into nameBuf and looks the asset up by that name. */ s32 findNumberedAsset(s16 slot, s32 number, s32 nameBuf, s32 assetType) {
    s32 unusedTmp;
    s32 bank;
    s32 prefixIndex;
    s32 asset;

    number = number - (((number / 18) & 0xFFFF) * 18);
    bank = *(s16 *)((s8 *)&gSlotAssetBanks + slot * 2);
    if (gPlayMode == 2) {
        prefixIndex = slot % 21;
    } else {
        prefixIndex = *(u8 *)((s8 *)&D_8014FD79 + slot * 7);
    }
    sprintfFormat(nameBuf, &gNumberedAssetNameFormat, *(s32 *)((s8 *)&gAssetPrefixes + prefixIndex * 4), number);
    asset = findAssetByName(nameBuf, assetType, (s8)bank, (s8)bank, 0);
    if (asset != 0) {
        return asset;
    }
    return 0;
}

