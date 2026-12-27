#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 flag;
    u8 pad1[3];
    s32 base;
    s32 end;
} PoolBuf;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 pad5[3];
    s32 w8;
    u8 data[0x20];
    s8 c2C;
    s8 c2D;
    u8 pad2E[2];
    s32 w30;
    f32 f34;
    f32 f38;
} Channel;

typedef struct SoundRecord {
    struct SoundRecord *next;
    s32 x4;
    s32 x8;
    u8 pad[0x10];
} SoundRecord;

void initLookupTables(s32 randomize);
void *allocPoolSlot(void);
s32 allocPoolBlock(s32 size, s32 fromTop);
void *memset(void *s, int c, unsigned int n);
void setAnimFrameAsset(s16 arg0, u8 arg1, s16 arg2);
void resolveSoundAssets(void);
void resolveFixedAssetIndices(void);
void resetNodePool(void);
void buildNameIdTables(void);

extern s32 gLookupTablesReady;
extern s32 gPlayMode;
extern void *D_800EB7E0;
extern PoolBuf gSlots[];
extern Channel gRacerDisplayStates[];
extern s16 gLastRacerSlot;
extern s16 gLastRacerSlotArg1;
extern s16 gLastRacerSlotArg2;
extern s16 gLastRacerModel;
extern s16 D_800F8622[];
extern s16 gSlotAssetBanks[];
extern u8 D_8014FD79[][7];
extern u8 gRacerSlotRoots[];
extern s32 D_80151AE4[];
extern SoundRecord D_800E7C70[];
extern SoundRecord *gFreeSoundRecords;
extern SoundRecord *gActiveSoundRecords;

/* Sets up the sound system: builds the lookup tables once, then on fullInit resets the sound pools, channels and records, and on buildNameTables rebuilds the name tables. */
void initSoundSystem(s32 fullInit, s32 buildNameTables) {
    s32 i;
    s32 poolBase;

    if (gLookupTablesReady == 0) {
        initLookupTables(0);
        gLookupTablesReady = 1;
    }
    if (fullInit & 0xFF) {
        if (gPlayMode == 2) {
            D_800EB7E0 = allocPoolSlot();
            for (i = 0; i < 0x179; i++) {
                allocPoolSlot();
            }
            for (i = 0; i < 8; i++) {
                gSlots[i].flag = 0;
                poolBase = allocPoolBlock(0x4200, 0);
                gSlots[i].base = poolBase;
                gSlots[i].end = poolBase + 0x4000;
            }
            for (i = 0; i < 0x2A; i++) {
                gRacerDisplayStates[i].b0 = 0;
                gRacerDisplayStates[i].b1 = 1;
                gRacerDisplayStates[i].b2 = 0;
                gRacerDisplayStates[i].b3 = 0;
                gRacerDisplayStates[i].b4 = 0;
                gRacerDisplayStates[i].w8 = 0;
                memset(gRacerDisplayStates[i].data, 0, 0x20);
                gRacerDisplayStates[i].c2C = -1;
                gRacerDisplayStates[i].c2D = -1;
                gRacerDisplayStates[i].w30 = -1;
                gRacerDisplayStates[i].f34 = -1.0f;
                gRacerDisplayStates[i].f38 = -1.0f;
                gLastRacerSlotArg2 = -1;
                gLastRacerSlotArg1 = -1;
                gLastRacerSlot = -1;
                gLastRacerModel = 0;
            }
            for (i = 0x29; i >= 0; i--) {
                D_800F8622[i - 0x29] = 0;
            }
        } else {
            for (i = 0; i < 0x15; i++) {
                setAnimFrameAsset(i, D_8014FD79[i][0], gSlotAssetBanks[i]);
            }
            memset(gRacerSlotRoots, 0, 0x2610);
        }
        resolveSoundAssets();
        for (i = 1; i >= 0; i--) {
            D_80151AE4[i - 1] = 0;
        }
        resolveFixedAssetIndices();
        gFreeSoundRecords = D_800E7C70;
        for (i = 0; i < 0x63; i++) {
            D_800E7C70[i].next = &D_800E7C70[i + 1];
            D_800E7C70[i].x8 = -1;
        }
        D_800E7C70[i].next = NULL;
        D_800E7C70[i].x8 = -1;
        gActiveSoundRecords = NULL;
        resetNodePool();
    }
    if (buildNameTables & 0xFF) {
        buildNameIdTables();
    }
}
