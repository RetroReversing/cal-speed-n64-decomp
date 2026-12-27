#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x200]; } Blk200;

typedef struct {
    s32 slot;
    s32 group;
    s32 objB;
    s32 objA;
    s32 unk10;
    f32 matA[9];
    f32 matB[9];
    f32 pos[3];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} Entry;

typedef struct {
    unsigned int r : 8;
    unsigned int g : 8;
    unsigned int b : 8;
    unsigned int a : 8;
} Color32;

s32 getSlotGroup(s32);
void copyMatrix3x3(void *, void *);
void rotateMatrixY(f32, void *);
s16 spawnSlot(s32, void *, s16, s16, s32);
void *allocPoolSlot(void);
void setObjectPosAndGetMatrix(s16, void *, void *);
s32 acquireSlot(s32, s32);
void loadPlateAndLanguageAssets(void);
void clearSlotTreeFlags(s32, s32, s32);
s32 findAssetIndexByName(void *, s8, s8, s32);
void *findAssetInBanks(void *, void *, s8, s8, s32);
void func_800CBA38(s16, void *);
extern s32 sMenuSlotCount;
extern f32 gIdentityMatrix3x3[];
extern s32 gAssetNamePlate3;
extern s32 gAssetNamePlate4;
extern s32 D_800DBD74;
extern s32 D_800DBD84;
extern s32 D_800DBD94;
extern s32 D_800DBDA0;
extern s32 D_800DBDA8;
extern s32 D_800DBDB0;
extern s32 D_800DBDB8;
extern u8 gAssetBankCount;
extern Entry sMenuSlots[];

/* Adds one menu slot (up to 10) at the given position. It copies the identity-based rotation
 * into the slot's matrices, spawns the front and back plate objects, and copies the shared
 * plate textures into the slot's banks. Returns the new slot index, or -1 if the table is full. */
s32 addMenuSlot(f32 *pos) {
    f32 mat[9];
    s32 assetIndex;
    Color32 color;
    s32 group;
    Blk200 *src;
    Blk200 *dst;
    void *pool;
    s16 obj;

    if (sMenuSlotCount >= 10) {
        return -1;
    }
    sMenuSlots[sMenuSlotCount].unk10 = 0;
    sMenuSlots[sMenuSlotCount].unk68 = 1;
    sMenuSlots[sMenuSlotCount].unk6C = 0;
    sMenuSlots[sMenuSlotCount].unk70 = 0;
    copyMatrix3x3(gIdentityMatrix3x3, mat);
    rotateMatrixY(3.1415927f, mat);
    copyMatrix3x3(mat, sMenuSlots[sMenuSlotCount].matA);
    copyMatrix3x3(mat, sMenuSlots[sMenuSlotCount].matB);
    sMenuSlots[sMenuSlotCount].pos[0] = pos[0];
    sMenuSlots[sMenuSlotCount].pos[1] = pos[1];
    sMenuSlots[sMenuSlotCount].pos[2] = pos[2];
    sMenuSlots[sMenuSlotCount].slot = acquireSlot(5, 1);
    sMenuSlots[sMenuSlotCount].group = getSlotGroup(sMenuSlots[sMenuSlotCount].slot);
    if (sMenuSlotCount == 0) {
        loadPlateAndLanguageAssets();
    }
    pool = allocPoolSlot();
    obj = spawnSlot(findAssetIndexByName(&D_800DBD74, (s8) sMenuSlots[sMenuSlotCount].group, (s8) sMenuSlots[sMenuSlotCount].group, 1), pool, 1, -1, 0x40);
    sMenuSlots[sMenuSlotCount].objA = obj;
    setObjectPosAndGetMatrix(obj, pos, sMenuSlots[sMenuSlotCount].matB);
    clearSlotTreeFlags(sMenuSlots[sMenuSlotCount].objA, 1, 3);
    pool = allocPoolSlot();
    obj = spawnSlot(findAssetIndexByName(&D_800DBD84, (s8) sMenuSlots[sMenuSlotCount].group, (s8) sMenuSlots[sMenuSlotCount].group, 1), pool, 1, -1, 0x2040);
    sMenuSlots[sMenuSlotCount].objB = obj;
    setObjectPosAndGetMatrix(obj, pos, sMenuSlots[sMenuSlotCount].matA);
    clearSlotTreeFlags(sMenuSlots[sMenuSlotCount].objB, 1, 3);
    group = sMenuSlots[sMenuSlotCount].group;
    src = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBD94, &assetIndex, 0, (s8) (gAssetBankCount - 1), 1) + 0x14);
    dst = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBDA0, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    dst = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBDA8, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    dst = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBDB0, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    dst = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBDB8, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    dst = *(Blk200 **) ((char *) findAssetInBanks(&gAssetNamePlate3, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    dst = *(Blk200 **) ((char *) findAssetInBanks(&gAssetNamePlate4, &assetIndex, (s8) group, (s8) group, 1) + 0x14);
    *dst = *src;
    color.r = 0x78;
    color.g = 0x78;
    color.b = 0x78;
    color.a = 0xFF;
    func_800CBA38(sMenuSlots[sMenuSlotCount].objB, &color);
    return sMenuSlotCount++;
}
