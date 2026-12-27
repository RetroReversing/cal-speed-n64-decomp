#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; u32 type; s16 id; s16 pad; } PlacedRec;
extern PlacedRec gPlacedRecordSets[][8];
extern f32 gPlacedMatrices[8][12];
extern u16 gPurpleSlotIds[4];
extern u16 gJumpSlotIds[4];
extern u16 gGreenRecordAssetIds[4];
extern s32 gPurpleRecordSetIndex;
extern s32 gJumpSetIndex;
extern s32 gGreenSetIndex;
extern s32 gActiveRecordSetIndex;
extern f32 gPurpleWobblePhase;
extern f32 gJumpWobblePhase;
extern f32 gGreenWobblePhase;
extern u8 gAssetBankCount;
extern char D_800DD508[];
extern char D_800DD514[];
extern char D_800DD51C[];
extern char D_800DD524[];
extern char D_800DD52C[];
extern char D_800DD538[];
extern char D_800DD540[];
extern char D_800DD548[];
extern char D_800DD550[];
extern char D_800DD55C[];
extern char D_800DD564[];
extern char D_800DD56C[];
void *memset(void *dst, int value, unsigned int count);
void updateWobbleTables(f32 speed);
s32 findAssetIndexByName(char *name, s8 start, s8 end, s32 arg3);
s32 findAssetByName(char *name, u16 *outId, s8 firstBank, s8 lastBank, s32 arg4);
s16 allocSlot(s32 handle, f32 *m, s32 a, s32 b, s32 c);

/* Selects a record set and loads its colour-set assets, then builds the 8 placed objects (transform matrix and slot each) and resets the wobble phases. */ void setActiveRecordSet(s32 recordSet) {
    s32 recordIdx;

    gActiveRecordSetIndex = recordSet;
    gPurpleRecordSetIndex = findAssetIndexByName(D_800DD508, 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD514, &gPurpleSlotIds[0], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD51C, &gPurpleSlotIds[1], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD524, &gPurpleSlotIds[2], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD51C, &gPurpleSlotIds[3], 0, gAssetBankCount - 1, 1);
    gJumpSetIndex = findAssetIndexByName(D_800DD52C, 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD538, &gJumpSlotIds[0], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD540, &gJumpSlotIds[1], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD548, &gJumpSlotIds[2], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD540, &gJumpSlotIds[3], 0, gAssetBankCount - 1, 1);
    gGreenSetIndex = findAssetIndexByName(D_800DD550, 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD55C, &gGreenRecordAssetIds[0], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD564, &gGreenRecordAssetIds[1], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD56C, &gGreenRecordAssetIds[2], 0, gAssetBankCount - 1, 1);
    findAssetByName(D_800DD564, &gGreenRecordAssetIds[3], 0, gAssetBankCount - 1, 1);
    for (recordIdx = 0; recordIdx < 8; recordIdx++) {
        memset(gPlacedMatrices[recordIdx], 0, 0x30);
        gPlacedMatrices[recordIdx][4] = 1.0f;
        gPlacedMatrices[recordIdx][8] = 1.0f;
        gPlacedMatrices[recordIdx][0] = 1.0f;
        gPlacedMatrices[recordIdx][9] = gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].x;
        gPlacedMatrices[recordIdx][10] = gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].y;
        gPlacedMatrices[recordIdx][11] = gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].z;
        switch (gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].type) {
        case 1:
            gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].id = allocSlot(gPurpleRecordSetIndex, gPlacedMatrices[recordIdx], 3, -1, 0x8000);
            break;
        case 2:
            gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].id = allocSlot(gGreenSetIndex, gPlacedMatrices[recordIdx], 3, -1, 0x8000);
            break;
        case 3:
            gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].id = allocSlot(gJumpSetIndex, gPlacedMatrices[recordIdx], 3, -1, 0x8000);
            break;
        default:
            gPlacedRecordSets[gActiveRecordSetIndex][recordIdx].id = -1;
            break;
        }
    }
    gPurpleWobblePhase = 0.0f;
    gGreenWobblePhase = 0.0f;
    gJumpWobblePhase = 0.0f;
    updateWobbleTables(0.0f);
}

