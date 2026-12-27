#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *findAssetInBanks(void *, void *, s8, s8, s32);
void *memcpy(void *, const void *, u32);
extern u8 sBrightPalName[], sDarkPalName[], sPlate1Name[], sPlate2Name[], sPlate5Name[], sPlate6Name[], sPlate3Name[], sPlate4Name[];
extern u8 gAssetBankCount;

/* Copies the 0x200-byte source palette (bright or dark) into the plate palette assets of one bank.
 * Plates 1 and 2 always get it; altSet picks plates 5/6 over plates 3/4. */
void copyPlatePalettes(s32 bank, s32 altSet, s32 useBrightPal) {
    s16 packedIndex;
    void *src;
    void *dst;

    if (useBrightPal != 0) {
        src = *(void **)((u8 *)findAssetInBanks(sBrightPalName, &packedIndex, 0, gAssetBankCount - 1, 1) + 0x14);
    } else {
        src = *(void **)((u8 *)findAssetInBanks(sDarkPalName, &packedIndex, 0, gAssetBankCount - 1, 1) + 0x14);
    }
    dst = *(void **)((u8 *)findAssetInBanks(sPlate1Name, &packedIndex, bank, bank, 1) + 0x14);
    memcpy(dst, src, 0x200);
    dst = *(void **)((u8 *)findAssetInBanks(sPlate2Name, &packedIndex, bank, bank, 1) + 0x14);
    memcpy(dst, src, 0x200);
    if (altSet != 0) {
        dst = *(void **)((u8 *)findAssetInBanks(sPlate5Name, &packedIndex, bank, bank, 1) + 0x14);
        memcpy(dst, src, 0x200);
        dst = *(void **)((u8 *)findAssetInBanks(sPlate6Name, &packedIndex, bank, bank, 1) + 0x14);
        memcpy(dst, src, 0x200);
    } else {
        dst = *(void **)((u8 *)findAssetInBanks(sPlate3Name, &packedIndex, bank, bank, 1) + 0x14);
        memcpy(dst, src, 0x200);
        dst = *(void **)((u8 *)findAssetInBanks(sPlate4Name, &packedIndex, bank, bank, 1) + 0x14);
        memcpy(dst, src, 0x200);
    }
}
