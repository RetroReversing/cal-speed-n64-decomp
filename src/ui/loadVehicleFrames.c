#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 allocPoolBlock();
s32 acquireSlot();
s32 findAssetIndexByName();
extern char D_800D4CD8[];
extern char D_800D4CE4[];
extern char D_800D4CF4[];
extern char D_800D4D00[];
extern u8 gAssetBankCount;
extern char gColorZoneSkins[];
extern char D_8014B6F8[];
extern char D_8014B6F9[];
extern char D_8014B6FA[];
extern char D_8014B6FC[];
extern s32 truckFrameId;
extern s32 oilTruckFrameId;
extern s32 windowFrameId;
extern s32 droneFrameId;
/* Loads the vehicle frame IDs (drone, oil truck, window, truck) from their model names and
   resets the four 0x18-byte slots in gColorZoneSkins to their default state. */
void loadVehicleFrames(void) {
    s32 row;
    s32 slotOffset;
    s32 slot;

    acquireSlot(0x35, 0);
    acquireSlot(0x3A, 0);
    acquireSlot(0x3B, 0);
    acquireSlot(0x3C, 0);
    droneFrameId = findAssetIndexByName(D_800D4CD8, 0, (s8) (gAssetBankCount - 1), 1);
    oilTruckFrameId = findAssetIndexByName(D_800D4CE4, 0, (s8) (gAssetBankCount - 1), 1);
    windowFrameId = findAssetIndexByName(D_800D4CF4, 0, (s8) (gAssetBankCount - 1), 1);
    truckFrameId = findAssetIndexByName(D_800D4D00, 0, (s8) (gAssetBankCount - 1), 1);
    slot = 0;
    row = 0;
    do {
        slotOffset = row * 0x18 + 0;
        *(gColorZoneSkins + slotOffset) = 0;
        *(D_8014B6F8 + slotOffset) = 0;
        *(u8 *)(D_8014B6F9 + slotOffset) = 0xFF;
        *(u16 *)(D_8014B6FA + slotOffset) = 0x8000;
        *(s32 *)(D_8014B6FC + slotOffset) = allocPoolBlock(0x200, 0);
        row++;
        slot += 1;
    } while (slot < 4);
}
