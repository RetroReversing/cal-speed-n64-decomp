#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 rom; u8 b1; s8 active; u8 b3; s32 addr; s32 size; } LoadSlot;
void initRacerColorZones(void);
void clearSlotStateAndReset(void);
void registerSlotTables(s32 block, s32 slot);
s32 acquireSlot(s32 id, s32 flags);
void setupRacerLoadBanks(s32);
void preloadSlot1A(void);
void preloadSlot1B(void);
void preloadSlot1C(void);
void preloadSlot1D(void);
void preloadSlot1E(void);
void preloadSlot1F(void);
void preloadSlot20(void);
void preloadSlot21(void);
void preloadSlot22(void);
void preloadSlot23(void);
void preloadSlot24(void);
void preloadSlot25(void);
void preloadSlot26(void);
void preloadSlot27(void);
void preloadSlot28(void);
s32 reserveTrackLoadSlots(void);
void requestLoad(s32 slot, s32 flag, u8 *done, s32 arg3);
void pollLoadDone(s32);
void initRacerEffectGroups(void);
void resetSlipLagState(void);
void latchSlotId(void);
void resetTrackTables(s32);
void resolveTrackAssets(s32);
void initSoundSystem(s32, s32);
void updateNearestObjectTree(s32, s32);
void func_800C4D60(void);
void loadBankEntries(void);
void setActiveRecordSet(s32);
extern s32 D_8008DF7C[];
extern s32 gMenuPage;
extern LoadSlot gLoadSlots[];
extern u8 trackLoadEnabled;
extern u8 D_800E46B4;
extern u8 D_800E46B5;
extern u8 D_800E46B6;
extern u8 D_800E46B7;
extern s32 D_800E46B8;
extern u8 D_800E46BC;
extern u8 D_800E46BD;
extern u8 D_800E46BE;
extern u8 D_800E46BF;
extern s32 D_800E46C0;
extern u8 D_800E46C4;
extern u8 D_800E46C5;
extern u8 D_800E46C6;
extern u8 D_800E46C7;
extern s32 D_800E46C8;
extern u8 D_800E46CC;
extern u8 D_800E46CD;
extern u8 D_800E46CE;
extern u8 D_800E46CF;
extern s32 D_800E46D0;
extern u8 D_800E46D4;
extern s8 gColorIndex;
extern u8 D_800F8DF8;
extern s32 *gSceneCounter;
extern s32 gTrackDataDefaults;
extern s32 *D_80141598;
extern u8 gSceneHookActive;
extern u8 gSplitTimingOff;
extern s32 D_80150AC0;
extern s32 gPlayMode;

/* Steps the track load one stage at a time: requests each data block, waits for it when blocking is set, then preloads the track's slots and returns 1 once everything is ready. */ s32 advanceTrackLoadStages(s32 blocking, s32 reinit) {
    s32 *block;
    s32 *entry;
    s32 i;
    u8 *p;
    u8 *q;
    LoadSlot *slot;

    if (trackLoadEnabled == 0 && (reserveTrackLoadSlots() & 0xFF) == 0) {
        return 0;
    }
    p = &D_800E46B4;
    if (*p == 0) {
        gLoadSlots[D_800E46B8].active = 0;
        requestLoad(D_800E46B8, 1, p + 1, 0);
        *p = 1;
        D_800E46B6 = 1;
        D_800E46B7 = 1;
        if ((blocking & 0xFF) == 0) {
            return 0;
        }
        pollLoadDone(1);
    }
    p = &D_800E46B5;
    if (*p == 0) {
        return 0;
    }
    if (D_800E46B7 == 0) {
        slot = &gLoadSlots[D_800E46B8];
        registerSlotTables(slot->addr, slot->b1);
        D_800E46B6 = 1;
        D_800E46B7 = 1;
    }
    if (D_800E46BC == 0) {
        requestLoad(D_800E46C0, 0, p + 8, 0);
        D_800E46BC = 1;
        if ((blocking & 0xFF) == 0) {
            return 0;
        }
        pollLoadDone(1);
    }
    if (D_800E46BD == 0) {
        return 0;
    }
    if (D_800E46BF == 0) {
        block = (s32 *) gLoadSlots[D_800E46C0].addr;
        D_80141598 = block;
        gSceneCounter = block + 1;
        if (D_800E46BE == 0) {
            entry = block + 1;
            for (i = 0; i < *block; i++) {
                *entry += (s32) block;
                entry += 5;
            }
            D_800E46BE = 1;
        }
        D_800E46BF = 1;
    }
    p = &D_800E46C4;
    if (*p == 0) {
        requestLoad(D_800E46C8, 0, p + 1, 0);
        *p = 1;
        if ((blocking & 0xFF) == 0) {
            return 0;
        }
        pollLoadDone(1);
    }
    q = &D_800E46C5;
    if (*q == 0) {
        return 0;
    }
    if (D_800E46C7 == 0) {
        D_800E46C6 = 1;
        D_800E46C7 = 1;
        D_80150AC0 = gLoadSlots[D_800E46C8].addr;
    }
    if (D_800E46CC == 0) {
        requestLoad(D_800E46D0, 0, q + 8, 0);
        D_800E46CC = 1;
        if ((blocking & 0xFF) == 0) {
            return 0;
        }
        pollLoadDone(1);
    }
    if (D_800E46CD == 0) {
        return 0;
    }
    if (D_800E46CF == 0) {
        D_800E46CE = 1;
        D_800E46CF = 1;
        gTrackDataDefaults = gLoadSlots[D_800E46D0].addr;
    }
    if (D_800E46D4 != 0) {
        return 1;
    }
    D_800E46D4 = 1;
    if (gPlayMode != 2) {
        acquireSlot(0xA, 0);
        switch (gColorIndex) {
        case 0:
            preloadSlot1F();
            preloadSlot1B();
            break;
        case 1:
            preloadSlot1A();
            preloadSlot1D();
            preloadSlot1E();
            break;
        case 2:
            preloadSlot28();
            preloadSlot1F();
            preloadSlot20();
            break;
        case 3:
            preloadSlot25();
            preloadSlot1A();
            break;
        case 4:
            preloadSlot1C();
            break;
        case 5:
            preloadSlot1A();
            break;
        case 6:
            preloadSlot24();
            preloadSlot28();
            break;
        case 8:
            preloadSlot22();
            break;
        case 10:
            preloadSlot21();
            break;
        case 11:
            preloadSlot27();
            preloadSlot23();
            loadBankEntries();
            break;
        case 14:
            preloadSlot26();
            break;
        case 15:
            break;
        }
        acquireSlot(0xB, 0);
        if (gSplitTimingOff == 0 || (gSceneHookActive == 0 && D_800F8DF8 == 0)) {
            acquireSlot((gMenuPage % 3) + 0xD, 0);
        }
    }
    resetTrackTables(gColorIndex);
    setActiveRecordSet(gColorIndex);
    func_800C4D60();
    initRacerEffectGroups();
    updateNearestObjectTree(D_8008DF7C[gColorIndex], -1);
    clearSlotStateAndReset();
    resetSlipLagState();
    latchSlotId();
    if (gPlayMode != 2) {
        initRacerColorZones();
        if ((reinit & 0xFF) == 0) {
            setupRacerLoadBanks(0);
        }
    }
    initSoundSystem(gPlayMode != 2, 1);
    resolveTrackAssets(1);
    return 1;
}

