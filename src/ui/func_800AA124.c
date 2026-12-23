#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 id;
    s32 id2;
    Vec3 pos;
    f32 basis[9];
    s32 tint;
    s32 unk3C;
    s32 timer;
} ClampObj;

typedef struct {
    s32 used;
    s32 pos;
} RingSlot;

typedef struct {
    u8 pad[0xE];
    s16 y;
    s16 x;
    u8 pad12[0x8];
    u8 dirty;
    u8 pad1B[0x19];
    u16 entry;
    u8 pad36[0xA];
} HudObj;

typedef struct {
    u8 pad[0x14];
    u32 flags;
} LookupObj;

typedef struct {
    u8 slot;
    u8 pad1[0x1B];
    LookupObj *obj;
    u8 pad20[0x10];
} PlayerRec;

typedef struct {
    u8 b0;
    u8 player;
    u8 idA;
    u8 idB;
    u8 b4;
    u8 state;
    u8 b6;
} RacerSlotEntry;

s32 acquireSlot(s32, s32);
void clearSlotTreeFlags(s32, s32, s32);
void setupPlayerSelectObjects(s32);
s32 updatePlayerSetupScreen(void);
void updateRacerDisplay(s16, s16, u8, u8, f32 *, void *, s32);
void initPlayerColorTables(void);
void initPlayerSlotRings(void);
void initSceneSlots(void);
void initSlotFlags(s32, s32);
void loadSoundBankBlock(void);
void markSaveRange(void *, s32);
void refreshActorDisplay(void *);
void releaseHeldActorAndSlot(void);
void resetSceneState(s32);
void setDisplayEntryBit4(s32, s32);
void setPlayerViewRects(void);
void setupMenuView(s32);
void updateAnimGroups(void);
void updatePlayerHudTints(void);
void updatePlayerPresets(s32);
void updateCharTintInput(void);
void updateCharSelectCarousel(void);
void drawPlayerSetupInfo(void);

extern s32 gPlayerTintModes[];
extern s32 gCharSelectExitRequest;
extern s32 D_800AAC8C;
extern f32 gCarouselSlotYOffsets[];
extern s32 gCarouselInputDir[];
extern s32 gCarouselFinished;
extern s32 gCharSelectInitDone;
extern const s32 D_800D8750;
extern s32 D_800D8754;
extern const s32 D_800D87BC;
extern ClampObj gPlayerWedgeObjs[];
extern ClampObj gPlayerClampObjs[][4];
extern s32 gCharSelectBackRequest;
extern f32 D_8015320C;
extern PlayerRec gPlayerInputs[];
extern s16 gDisplayMode;
extern HudObj *gHudTintObj;
extern s32 gPlayMode;
extern s32 gPlayer1Character[];
extern u8 gPlayerSlotIdsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern s32 gRandomRacerIds;
extern RacerSlotEntry gRacerSlotEntries[];
extern RingSlot gSlotRing[];
extern u32 nextMenuState;
extern s16 playerCount;
extern Vec3 racerBodies;

/* Runs the character select screen each frame. It sets up the screen on first entry, animates the carousel while it spins, and when both players have chosen it either starts the race or returns to the menu. */ void func_800AA124(void) {
    f32 pos[3];
    s32 playerIdx;
    s32 slotIdx;
    s32 ringSide;
    s32 ringPos;

    if (gCharSelectInitDone == 0) {
        initSlotFlags(0, (gRandomRacerIds == 1) ? gDisplayMode : -1);
        if (playerCount == 2) {
            initSlotFlags(1, (gRandomRacerIds == 1) ? gDisplayMode : -1);
        }
        initSceneSlots();
        loadSoundBankBlock();
        initPlayerColorTables();
        setPlayerViewRects();
        setupPlayerSelectObjects(1);
        initPlayerSlotRings();
        gCharSelectBackRequest = 1;
        gCharSelectInitDone = 1;
        gHudTintObj[3].x = 0xB8;
        gHudTintObj[4].x = 0xC6;
        gHudTintObj[5].x = 0xD5;
    }
    if ((gCarouselFinished != 0) || (drawPlayerSetupInfo(), gCarouselFinished != 0)) {
        if (((playerCount == 1) && (gCarouselInputDir[0] != -1)) || ((playerCount == 2) && (gCarouselInputDir[0] != -1) && (gCarouselInputDir[1] != -1))) {
            switch (updatePlayerSetupScreen()) {
            case 0:
                break;
            case -1:
                for (playerIdx = 0; playerIdx < playerCount; playerIdx++) {
                    for (slotIdx = 0; slotIdx < 4; slotIdx++) {
                        clearSlotTreeFlags(gPlayerClampObjs[playerIdx][slotIdx].id, 0, 3);
                        clearSlotTreeFlags(gPlayerClampObjs[playerIdx][slotIdx].id2, 0, 3);
                    }
                    clearSlotTreeFlags(gPlayerWedgeObjs[playerIdx].id, 0, 3);
                    for (slotIdx = 0; slotIdx < 42; slotIdx++) {
                        if (gSlotRing[slotIdx].used == 0) {
                            if (slotIdx < 21) {
                                ringSide = 1;
                                ringPos = gSlotRing[slotIdx].pos;
                            } else {
                                ringSide = 0;
                                ringPos = gSlotRing[slotIdx].pos;
                            }
                            pos[0] = gPlayerClampObjs[ringSide][ringPos].pos.x;
                            pos[1] = gPlayerClampObjs[ringSide][ringPos].pos.y - gCarouselSlotYOffsets[slotIdx % 21];
                            pos[2] = gPlayerClampObjs[ringSide][ringPos].pos.z;
                            updateRacerDisplay(slotIdx, ringSide, gPlayerSlotIdsA[ringSide][slotIdx % 21], gPlayerSlotIdsB[ringSide][slotIdx % 21], pos,
                                          gPlayerClampObjs[ringSide][ringPos].basis, 0);
                        }
                    }
                    gCarouselInputDir[playerIdx] = -1;
                    gPlayerClampObjs[playerIdx][gPlayer1Character[playerIdx]].timer += D_800D87BC * 8;
                    gPlayerClampObjs[playerIdx][gPlayer1Character[playerIdx]].timer %= D_800D87BC * 8;
                }
                for (slotIdx = 0; slotIdx < 9; slotIdx++) {
                    if (playerCount >= 2) {
                        if (slotIdx != 2) {
                            gHudTintObj[slotIdx].dirty = 0;
                        }
                    } else {
                        switch (slotIdx) {
                        case 1:
                        case 2:
                        case 6:
                        case 7:
                        case 8:
                            break;
                        default:
                            gHudTintObj[slotIdx].dirty = 0;
                            break;
                        }
                    }
                    refreshActorDisplay(&gHudTintObj[slotIdx]);
                }
                if (playerCount >= 2) {
                    setDisplayEntryBit4(gHudTintObj[1].entry, 1);
                }
                gCarouselFinished = 0;
                break;
            case 1:
                for (playerIdx = 0; playerIdx < playerCount; playerIdx++) {
                    gRacerSlotEntries[gPlayerInputs[playerIdx].slot].state = 0xA0;
                    gRacerSlotEntries[gPlayerInputs[playerIdx].slot].player = gCarouselInputDir[playerIdx];
                    gRacerSlotEntries[gPlayerInputs[playerIdx].slot].idA = gPlayerSlotIdsA[playerIdx][gCarouselInputDir[playerIdx]];
                    gRacerSlotEntries[gPlayerInputs[playerIdx].slot].idB = gPlayerSlotIdsB[playerIdx][gCarouselInputDir[playerIdx]];
                    gPlayerInputs[playerIdx].obj->flags = (gPlayerInputs[playerIdx].obj->flags & ~0x1F) | gCarouselInputDir[playerIdx];
                    markSaveRange(&gPlayerInputs[playerIdx].obj->flags, 4);
                }
                gPlayMode = 7;
                setupPlayerSelectObjects(0);
                updatePlayerPresets(0);
                gCarouselInputDir[0] = -1;
                gCarouselInputDir[1] = -1;
                gPlayerTintModes[0] = 0;
                gPlayerTintModes[1] = 0;
                gCarouselFinished = 0;
                gCharSelectInitDone = 0;
                break;
            }
        } else {
            for (playerIdx = 0; playerIdx < playerCount; playerIdx++) {
                gPlayerInputs[playerIdx].obj->flags = (gPlayerInputs[playerIdx].obj->flags & ~0x1F) | (gPlayerClampObjs[playerIdx][gPlayer1Character[playerIdx]].tint % 21);
            }
            markSaveRange(&gPlayerInputs[playerIdx].obj->flags, 4);
            resetSceneState(1);
            acquireSlot(4, 0);
            setupMenuView(1);
            gCarouselInputDir[0] = -1;
            gCarouselInputDir[1] = -1;
            gPlayerTintModes[0] = 0;
            gPlayerTintModes[1] = 0;
            if (gRandomRacerIds == 1) {
                releaseHeldActorAndSlot();
                gPlayMode = 0;
                nextMenuState = 0xD;
            } else {
                gPlayMode = 1;
            }
            gCarouselFinished = 0;
            gCharSelectInitDone = 0;
        }
    } else {
        updatePlayerHudTints();
        updateCharSelectCarousel();
        if (gCharSelectBackRequest != 0) {
            if (gCharSelectExitRequest != 0) {
                racerBodies.z -= D_800D8750;
                D_8015320C -= D_800D8750;
                updateAnimGroups();
                gHudTintObj[0].y += D_800D8750 * 3;
                refreshActorDisplay(gHudTintObj);
                if (playerCount >= 2) {
                    gHudTintObj[1].y -= D_800D8750 * 3;
                    refreshActorDisplay(&gHudTintObj[1]);
                    setDisplayEntryBit4(gHudTintObj[1].entry, 1);
                }
                if (++D_800AAC8C == D_800D8754) {
                    D_800AAC8C = 0;
                    gCharSelectBackRequest = 0;
                    gCharSelectExitRequest = 0;
                    gCarouselFinished = 1;
                    updateCharTintInput();
                }
            } else {
                racerBodies.z += D_800D8750;
                D_8015320C += D_800D8750;
                updateAnimGroups();
                gHudTintObj[0].y -= D_800D8750 * 3;
                refreshActorDisplay(gHudTintObj);
                if (playerCount >= 2) {
                    gHudTintObj[1].y += D_800D8750 * 3;
                    refreshActorDisplay(&gHudTintObj[1]);
                    setDisplayEntryBit4(gHudTintObj[1].entry, 1);
                }
                if (++D_800AAC8C == D_800D8754) {
                    D_800AAC8C = 0;
                    gCharSelectBackRequest = 0;
                }
            }
        } else {
            updateCharTintInput();
        }
    }
}

