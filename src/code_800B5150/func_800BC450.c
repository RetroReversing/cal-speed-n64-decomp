#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x200]; } Blk200;
typedef struct { s16 f0; u8 pad[0x8B2]; } ActorSlot;
typedef struct { u8 pad0[0x14]; s32 objs[0x30]; s8 flag; u8 padD5[0x13]; } RacerRoot;
typedef struct { u8 pad0[0x14]; Blk200 *data; } AssetEntry;

void activateLoadSlotById(s32);
void finishCurrentLoadSlot(void);
s32 acquireSlot(s32, s32);
void releaseLoadSlotsOfType(s32);
void setAnimFrameAsset(s16, s16, s16);
void func_800BA8C4(s16, s32, s32);
void setRacerSlotState(s16, s16, s16);
void initRacerSlots(s16);
void initRacerRecord(s16);
s32 spawnObjectAtOrigin(u16, s32, s32, s32);
AssetEntry *findAssetInBanks(void *, s16 *, s8, s8, s32);
extern u8 D_800DD470[];
extern RacerRoot gRacerSlotRoots[];
extern s8 D_800EAE00;
extern s16 D_800EB7DE;
extern u16 D_800F862A;
extern ActorSlot gActorSlots[];
extern s16 gLoadValues;
extern u8 gBankCount;
extern Blk200 gSoundBankBlock;
extern s32 gPlayMode;

void func_800BC450(void) {
    s16 sp18;
    s16 i;
    s16 j;
    RacerRoot *root;

    if (gPlayMode != 2) {
        activateLoadSlotById(0xA);
        acquireSlot(0x19, 0);
        gSoundBankBlock = *findAssetInBanks(D_800DD470, &sp18, 0, gBankCount - 1, 1)->data;
    }
    for (i = 0; i < 8; i++) {
        if (gActorSlots[i].f0 != 0) {
            if (gPlayMode == 2) {
                setAnimFrameAsset(0, D_800EB7DE, gLoadValues);
                D_800EAE00 = 1;
            }
            func_800BA8C4(i, (gPlayMode != 2) ? 3 : 1, 1);
            initRacerSlots(i);
            if (gPlayMode == 2) {
                setRacerSlotState(D_800EB7DE + 0x15, 0, 0);
            }
        }
    }
    if (gPlayMode != 2) {
        releaseLoadSlotsOfType(0x19);
        finishCurrentLoadSlot();
    }
    for (i = 0; i < 8; i++) {
        if (gActorSlots[i].f0 != 0) {
            root = &gRacerSlotRoots[i];
            initRacerRecord(i);
            for (j = 0; j < 0x30; j++) {
                root->objs[j] = spawnObjectAtOrigin(D_800F862A, 3, -1, 0x50300);
            }
            root->flag = 0;
        }
    }
}

