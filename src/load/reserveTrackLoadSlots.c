#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 rom; u8 b1; s8 active; u8 b3; s32 addr; s32 size; } LoadSlot;
s32 getPoolFreeBytes(void);
void snapshotPoolAllocPtr(void);
s32 allocPoolBlock(s32 size, s32 fromTop);
s32 findFreeLoadSlot(void);
extern s32 romBlockSizes[];
extern s32 D_800175D8;
extern s32 D_800175DC;
extern s32 D_800175E4;
extern s32 gDefaultRacerBytes;
extern s32 gMenuPage;
extern LoadSlot gLoadSlots[];
extern u8 trackLoadEnabled;
extern s32 D_800E46B8;
extern s32 D_800E46C0;
extern s32 D_800E46C8;
extern s32 D_800E46D0;
extern s8 gColorIndex;
extern u8 D_800F8DF8;
extern volatile u8 gAssetBankCount;
extern u8 gSceneHookActive;
extern u8 gSplitTimingOff;
extern s32 gPlayMode;
#define ALIGN16(x) ((((u32) ((x) + 0xF)) >> 4) * 16)

/* Reserves the track's four color-specific ROM blocks in the load pool: sums the bytes still needed for the current scene, and if they fit, claims a load slot and pool block for each and marks track loading as enabled. */
s32 reserveTrackLoadSlots(void) {
    u32 poolNeed;
    LoadSlot *loadSlot;

    if (trackLoadEnabled != 0) {
        return 1;
    }
    poolNeed = ALIGN16(romBlockSizes[gColorIndex + 0x3E]);
    poolNeed += ALIGN16(romBlockSizes[gColorIndex + 0x4E]);
    poolNeed += ALIGN16(romBlockSizes[gColorIndex + 0x5E]);
    poolNeed += ALIGN16(romBlockSizes[gColorIndex + 0x6E]);
    poolNeed += ALIGN16(D_800175DC);
    if (gPlayMode != 2) {
        if ((gSplitTimingOff == 0) || (gSceneHookActive != 0)) {
            poolNeed += ALIGN16(D_800175E4);
        }
        if ((gSplitTimingOff != 0) && (gSceneHookActive == 0) && (D_800F8DF8 == 0)) {
            poolNeed += 0x10;
        }
        if ((gSplitTimingOff == 0) || ((gSceneHookActive == 0) && (D_800F8DF8 == 0))) {
            poolNeed += ALIGN16((gMenuPage % 3) + 13);
        }
    } else {
        poolNeed += ALIGN16(D_800175D8);
        poolNeed += ALIGN16(romBlockSizes[(gMenuPage % 3) + 19]);
        poolNeed += ((u32) (gDefaultRacerBytes + 0x203) >> 2) * 16;
    }
    if (getPoolFreeBytes() < poolNeed) {
        return 0;
    }
    gAssetBankCount;
    D_800E46B8 = findFreeLoadSlot();
    loadSlot = &gLoadSlots[D_800E46B8];
    loadSlot->rom = gColorIndex + 0x3E;
    loadSlot->b1 = gAssetBankCount++;
    loadSlot->active = 0;
    loadSlot->size = ALIGN16(romBlockSizes[loadSlot->rom]);
    loadSlot->addr = allocPoolBlock(loadSlot->size, 0);
    D_800E46C0 = findFreeLoadSlot();
    loadSlot = &gLoadSlots[D_800E46C0];
    loadSlot->rom = gColorIndex + 0x4E;
    loadSlot->b1 = gAssetBankCount++;
    loadSlot->active = 0;
    loadSlot->size = ALIGN16(romBlockSizes[loadSlot->rom]);
    loadSlot->addr = allocPoolBlock(loadSlot->size, 0);
    D_800E46C8 = findFreeLoadSlot();
    loadSlot = &gLoadSlots[D_800E46C8];
    loadSlot->rom = gColorIndex + 0x5E;
    loadSlot->b1 = gAssetBankCount++;
    loadSlot->active = 0;
    loadSlot->size = ALIGN16(romBlockSizes[loadSlot->rom]);
    loadSlot->addr = allocPoolBlock(loadSlot->size, 0);
    D_800E46D0 = findFreeLoadSlot();
    loadSlot = &gLoadSlots[D_800E46D0];
    loadSlot->rom = gColorIndex + 0x6E;
    loadSlot->b1 = gAssetBankCount++;
    loadSlot->active = 0;
    loadSlot->size = ALIGN16(romBlockSizes[loadSlot->rom]);
    loadSlot->addr = allocPoolBlock(loadSlot->size, 0);
    trackLoadEnabled = 1;
    snapshotPoolAllocPtr();
    return 1;
}
