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
void func_800A6F80(void);
void updateCharSelectCarousel(void);
void drawPlayerSetupInfo(void);

extern s32 gPlayerTintModes[];
extern s32 D_800AAC88;
extern s32 D_800AAC8C;
extern f32 gCarouselSlotYOffsets[];
extern s32 gCarouselInputDir[];
extern s32 gCarouselFinished;
extern s32 D_800AAF24;
extern const s32 D_800D8750;
extern s32 D_800D8754;
extern const s32 D_800D87BC;
extern ClampObj gPlayerWedgeObjs[];
extern ClampObj gPlayerClampObjs[][4];
extern s32 D_801426FC;
extern f32 D_8015320C;
extern PlayerRec gPlayerTintFades[];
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

void func_800AA124(void) {
    f32 pos[3];
    s32 i;
    s32 j;
    s32 side;
    s32 k;

    if (D_800AAF24 == 0) {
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
        D_801426FC = 1;
        D_800AAF24 = 1;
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
                for (i = 0; i < playerCount; i++) {
                    for (j = 0; j < 4; j++) {
                        clearSlotTreeFlags(gPlayerClampObjs[i][j].id, 0, 3);
                        clearSlotTreeFlags(gPlayerClampObjs[i][j].id2, 0, 3);
                    }
                    clearSlotTreeFlags(gPlayerWedgeObjs[i].id, 0, 3);
                    for (j = 0; j < 42; j++) {
                        if (gSlotRing[j].used == 0) {
                            if (j < 21) {
                                side = 1;
                                k = gSlotRing[j].pos;
                            } else {
                                side = 0;
                                k = gSlotRing[j].pos;
                            }
                            pos[0] = gPlayerClampObjs[side][k].pos.x;
                            pos[1] = gPlayerClampObjs[side][k].pos.y - gCarouselSlotYOffsets[j % 21];
                            pos[2] = gPlayerClampObjs[side][k].pos.z;
                            updateRacerDisplay(j, side, gPlayerSlotIdsA[side][j % 21], gPlayerSlotIdsB[side][j % 21], pos,
                                          gPlayerClampObjs[side][k].basis, 0);
                        }
                    }
                    gCarouselInputDir[i] = -1;
                    gPlayerClampObjs[i][gPlayer1Character[i]].timer += D_800D87BC * 8;
                    gPlayerClampObjs[i][gPlayer1Character[i]].timer %= D_800D87BC * 8;
                }
                for (j = 0; j < 9; j++) {
                    if (playerCount >= 2) {
                        if (j != 2) {
                            gHudTintObj[j].dirty = 0;
                        }
                    } else {
                        switch (j) {
                        case 1:
                        case 2:
                        case 6:
                        case 7:
                        case 8:
                            break;
                        default:
                            gHudTintObj[j].dirty = 0;
                            break;
                        }
                    }
                    refreshActorDisplay(&gHudTintObj[j]);
                }
                if (playerCount >= 2) {
                    setDisplayEntryBit4(gHudTintObj[1].entry, 1);
                }
                gCarouselFinished = 0;
                break;
            case 1:
                for (i = 0; i < playerCount; i++) {
                    gRacerSlotEntries[gPlayerTintFades[i].slot].state = 0xA0;
                    gRacerSlotEntries[gPlayerTintFades[i].slot].player = gCarouselInputDir[i];
                    gRacerSlotEntries[gPlayerTintFades[i].slot].idA = gPlayerSlotIdsA[i][gCarouselInputDir[i]];
                    gRacerSlotEntries[gPlayerTintFades[i].slot].idB = gPlayerSlotIdsB[i][gCarouselInputDir[i]];
                    gPlayerTintFades[i].obj->flags = (gPlayerTintFades[i].obj->flags & ~0x1F) | gCarouselInputDir[i];
                    markSaveRange(&gPlayerTintFades[i].obj->flags, 4);
                }
                gPlayMode = 7;
                setupPlayerSelectObjects(0);
                updatePlayerPresets(0);
                gCarouselInputDir[0] = -1;
                gCarouselInputDir[1] = -1;
                gPlayerTintModes[0] = 0;
                gPlayerTintModes[1] = 0;
                gCarouselFinished = 0;
                D_800AAF24 = 0;
                break;
            }
        } else {
            for (i = 0; i < playerCount; i++) {
                gPlayerTintFades[i].obj->flags = (gPlayerTintFades[i].obj->flags & ~0x1F) | (gPlayerClampObjs[i][gPlayer1Character[i]].tint % 21);
            }
            markSaveRange(&gPlayerTintFades[i].obj->flags, 4);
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
            D_800AAF24 = 0;
        }
    } else {
        updatePlayerHudTints();
        updateCharSelectCarousel();
        if (D_801426FC != 0) {
            if (D_800AAC88 != 0) {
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
                    D_801426FC = 0;
                    D_800AAC88 = 0;
                    gCarouselFinished = 1;
                    func_800A6F80();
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
                    D_801426FC = 0;
                }
            }
        } else {
            func_800A6F80();
        }
    }
}
