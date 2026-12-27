#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 slot;
    u8 pad[3];
    s32 arg;
    s16 id;
    u8 flag;
    u8 pad2;
} LoadEntry;

typedef struct { u8 rom; u8 b1; s8 active; u8 b3; s32 addr; s32 size; } LoadSlot;
typedef struct { u8 b0, b1, b2, b3, b4, b5, b6; } Rec7;
typedef struct { s8 kind; u8 pad[0x8B3]; } KindRow;
typedef struct { u8 b[0x18]; } ColorRow;
typedef struct { ColorRow rows[4][8]; } SaveRow;

s32 getPoolFreeBytes(void);
s32 allocPoolBlock(s32 size, s32 fromTop);
f32 randomFloat(f32);
s32 findFreeLoadSlot(void);
s32 findSlotById(s32 id);
s32 acquireSlot(s32 id, s32 flags);
void assignLoadBlock(s32 id, s32 kind, s32 presetBlock);
void initSlotFlags(s32, s32);
s32 stepSlotRing(s32, s32, s32, s32);

extern s32 gRacerModelBytes[];
extern s32 gDefaultRacerBytes;
extern s16 gForcedRacerModel;
extern SaveRow *gSaveSlots;
extern LoadSlot gLoadSlots[];
extern LoadEntry gLoadEntries[];
extern u8 gRacerPaletteDisabled;
extern KindRow gRacerStatusRecords[];
extern u16 gSlotAssetBanks[];
extern u8 gAssetBankCount;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern u8 gSplitTimingOff;
extern s16 gDisplayMode;
extern Rec7 gRacerSlotEntries[];

/* Chooses each racer's model and load bank for the race. With arg0 set, it sets up the eight
 * load entries from pooled blocks (or forces one model for every racer when gForcedRacerModel is
 * set); otherwise it picks the racer models, reusing a model when the pool is short, and loads them. */
void setupRacerLoadBanks(s32 arg0) {
    s32 i;
    s32 j;
    s32 loadCount;
    u8 model;
    u8 altModel;
    LoadSlot *loadSlot;

    if (gRacerSelectMode == 1) {
        initSlotFlags(0, gDisplayMode);
        initSlotFlags(1, gDisplayMode);
    } else {
        initSlotFlags(0, -1);
        initSlotFlags(1, -1);
    }
    if (arg0 & 0xFF) {
        if (gForcedRacerModel != -1) {
            for (i = 0; i < 21; i++) {
                gRacerSlotEntries[i].b1 = gForcedRacerModel;
                gSlotAssetBanks[i] = gAssetBankCount;
            }
            acquireSlot(gForcedRacerModel + 0x29, 1);
            assignLoadBlock(0, gForcedRacerModel, 0);
            return;
        }
        for (i = 20; i >= 0; i--) {
            gRacerSlotEntries[i].b1 = i;
        }
        for (i = 0; i < 8; i++) {
            if (i < 4 || playerCount >= 2) {
                gLoadEntries[i].slot = findFreeLoadSlot();
                loadSlot = &gLoadSlots[gLoadEntries[i].slot];
                loadSlot->b1 = gAssetBankCount++;
                loadSlot->size = ((u32) (gDefaultRacerBytes + 0xF) >> 4) * 0x10 + 0x400;
                loadSlot->addr = allocPoolBlock(loadSlot->size, 0);
                gLoadEntries[i].arg = loadSlot->addr + ((u32) (gDefaultRacerBytes + 0xF) >> 4) * 0x10;
            } else {
                gLoadEntries[i].slot = 0xFF;
                gLoadEntries[i].arg = 0;
            }
            gLoadEntries[i].id = -1;
            gLoadEntries[i].flag = 0;
        }
        return;
    }
    loadCount = 0;
    for (i = 0; i < 21; i++) {
        if (i < 8) {
            if (gSplitTimingOff != 0 || gRacerStatusRecords[i].kind == 1) {
                if (gRacerPaletteDisabled == 0) {
                    if (gSplitTimingOff == 0 && gRacerSelectMode == 1) {
                        gRacerSlotEntries[i].b1 = gSaveSlots->rows[gDisplayMode][i].b[0x47];
                    } else {
                    retry:
                        gRacerSlotEntries[i].b1 = stepSlotRing(0, 0, 1, (s32) randomFloat(21.0f));
                        for (j = 0; j < i; j++) {
                            if (gRacerSlotEntries[i].b1 == gRacerSlotEntries[j].b1) {
                                goto retry;
                            }
                        }
                    }
                }
                model = gRacerSlotEntries[i].b1;
                altModel = model + 21;
                if (gRacerPaletteDisabled == 0) {
                    gRacerSlotEntries[i].b2 = model;
                    gRacerSlotEntries[i].b3 = altModel;
                }
                if (getPoolFreeBytes() < (u32) (gRacerModelBytes[gRacerSlotEntries[i].b1] + 0x200)) {
                    for (j = 0; j < 21; j++) {
                        if (findSlotById(gRacerSlotEntries[i].b1 + 0x29) < 0 &&
                            getPoolFreeBytes() >= (u32) (gRacerModelBytes[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                        gRacerSlotEntries[i].b1 = (gRacerSlotEntries[i].b1 + 1) % 21;
                    }
                    for (j = 0; j < 21; j++) {
                        if (getPoolFreeBytes() >= (u32) (gRacerModelBytes[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                        gRacerSlotEntries[i].b1 = (gRacerSlotEntries[i].b1 + 1) % 21;
                    }
                    do {
                        j = randomFloat(loadCount);
                    } while (playerCount < loadCount && gRacerSlotEntries[j].b1 >= 21);
                    gRacerSlotEntries[i].b1 = gRacerSlotEntries[j].b1;
                    gSlotAssetBanks[i] = gSlotAssetBanks[j];
                    goto assign;
                }
                goto load;
            }
            if (gRacerStatusRecords[i].kind == 2) {
                if (getPoolFreeBytes() < (u32) (gRacerModelBytes[gRacerSlotEntries[i].b1] + 0x200)) {
                    for (gRacerSlotEntries[i].b1 = 0; gRacerSlotEntries[i].b1 < 21; gRacerSlotEntries[i].b1++) {
                        if (getPoolFreeBytes() >= (u32) (gRacerModelBytes[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                    }
                    gRacerSlotEntries[i].b1 = gRacerSlotEntries[0].b1;
                    gSlotAssetBanks[i] = gSlotAssetBanks[0];
                    goto assign;
                }
            load:
                gSlotAssetBanks[i] = gAssetBankCount;
                acquireSlot(gRacerSlotEntries[i].b1 + 0x29, 1);
                loadCount++;
            assign:
                assignLoadBlock(i, gRacerSlotEntries[i].b1, 0);
                continue;
            }
        }
        gRacerSlotEntries[i].b1 = gRacerSlotEntries[0].b1;
        gSlotAssetBanks[i] = gSlotAssetBanks[0];
    }
}

