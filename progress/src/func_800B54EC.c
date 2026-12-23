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
extern s32 D_800B71A4;
extern f32 gIdentityBasis[];
extern s32 gAssetNamePlate3;
extern s32 gAssetNamePlate4;
extern s32 D_800DBD74;
extern s32 D_800DBD84;
extern s32 D_800DBD94;
extern s32 D_800DBDA0;
extern s32 D_800DBDA8;
extern s32 D_800DBDB0;
extern s32 D_800DBDB8;
extern u8 gBankCount;
extern Entry D_80141140[];

s32 func_800B54EC(f32 *pos) {
    f32 mat[9];
    s32 assetIndex;
    Color32 color;
    s32 group;
    Blk200 *src;
    Blk200 *dst;
    void *pool;
    s16 obj;

    if (D_800B71A4 >= 10) {
        return -1;
    }
    D_80141140[D_800B71A4].unk10 = 0;
    D_80141140[D_800B71A4].unk68 = 1;
    D_80141140[D_800B71A4].unk6C = 0;
    D_80141140[D_800B71A4].unk70 = 0;
    copyMatrix3x3(gIdentityBasis, mat);
    rotateMatrixY(3.1415927f, mat);
    copyMatrix3x3(mat, D_80141140[D_800B71A4].matA);
    copyMatrix3x3(mat, D_80141140[D_800B71A4].matB);
    D_80141140[D_800B71A4].pos[0] = pos[0];
    D_80141140[D_800B71A4].pos[1] = pos[1];
    D_80141140[D_800B71A4].pos[2] = pos[2];
    D_80141140[D_800B71A4].slot = acquireSlot(5, 1);
    D_80141140[D_800B71A4].group = getSlotGroup(D_80141140[D_800B71A4].slot);
    if (D_800B71A4 == 0) {
        loadPlateAndLanguageAssets();
    }
    pool = allocPoolSlot();
    obj = spawnSlot(findAssetIndexByName(&D_800DBD74, (s8) D_80141140[D_800B71A4].group, (s8) D_80141140[D_800B71A4].group, 1), pool, 1, -1, 0x40);
    D_80141140[D_800B71A4].objA = obj;
    setObjectPosAndGetMatrix(obj, pos, D_80141140[D_800B71A4].matB);
    clearSlotTreeFlags(D_80141140[D_800B71A4].objA, 1, 3);
    pool = allocPoolSlot();
    obj = spawnSlot(findAssetIndexByName(&D_800DBD84, (s8) D_80141140[D_800B71A4].group, (s8) D_80141140[D_800B71A4].group, 1), pool, 1, -1, 0x2040);
    D_80141140[D_800B71A4].objB = obj;
    setObjectPosAndGetMatrix(obj, pos, D_80141140[D_800B71A4].matA);
    clearSlotTreeFlags(D_80141140[D_800B71A4].objB, 1, 3);
    group = D_80141140[D_800B71A4].group;
    src = *(Blk200 **) ((char *) findAssetInBanks(&D_800DBD94, &assetIndex, 0, (s8) (gBankCount - 1), 1) + 0x14);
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
    func_800CBA38(D_80141140[D_800B71A4].objB, &color);
    return D_800B71A4++;
}
