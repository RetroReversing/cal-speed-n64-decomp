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
void setupRacerSlotParts(s16, s32, s32);
void setRacerSlotState(s16, s16, s16);
void initRacerSlots(s16);
void initRacerRecord(s16);
s32 spawnObjectAtOrigin(u16, s32, s32, s32);
AssetEntry *findAssetInBanks(void *, s16 *, s8, s8, s32);
extern u8 sCarPaletteName[];
extern RacerRoot gRacerSlotRoots[];
extern s8 gRacerDisplayStates;
extern s16 gLastRacerModel;
extern u16 D_800F862A;
extern ActorSlot gActorSlots[];
extern s16 gSlotAssetBanks;
extern u8 gAssetBankCount;
extern Blk200 gSoundBankBlock;
extern s32 gPlayMode;

/* Sets up the racers in play: outside play mode 2 it loads the car palette bank
 * first. Each active racer gets its slot parts and records, and its 0x30 objects
 * are spawned. The car palette load slot is released once the racers are set up. */
void setupActiveRacers(void) {
    s16 bankIdx;
    s16 racerIdx;
    s16 objIdx;
    RacerRoot *root;

    if (gPlayMode != 2) {
        activateLoadSlotById(0xA);
        acquireSlot(0x19, 0);
        gSoundBankBlock = *findAssetInBanks(sCarPaletteName, &bankIdx, 0, gAssetBankCount - 1, 1)->data;
    }
    for (racerIdx = 0; racerIdx < 8; racerIdx++) {
        if (gActorSlots[racerIdx].f0 != 0) {
            if (gPlayMode == 2) {
                setAnimFrameAsset(0, gLastRacerModel, gSlotAssetBanks);
                gRacerDisplayStates = 1;
            }
            setupRacerSlotParts(racerIdx, (gPlayMode != 2) ? 3 : 1, 1);
            initRacerSlots(racerIdx);
            if (gPlayMode == 2) {
                setRacerSlotState(gLastRacerModel + 0x15, 0, 0);
            }
        }
    }
    if (gPlayMode != 2) {
        releaseLoadSlotsOfType(0x19);
        finishCurrentLoadSlot();
    }
    for (racerIdx = 0; racerIdx < 8; racerIdx++) {
        if (gActorSlots[racerIdx].f0 != 0) {
            root = &gRacerSlotRoots[racerIdx];
            initRacerRecord(racerIdx);
            for (objIdx = 0; objIdx < 0x30; objIdx++) {
                root->objs[objIdx] = spawnObjectAtOrigin(D_800F862A, 3, -1, 0x50300);
            }
            root->flag = 0;
        }
    }
}

