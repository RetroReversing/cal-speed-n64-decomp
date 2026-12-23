typedef struct {
    u8 pad0[0x10];
    u16 rank;
    u8 pad12[2];
    s8 unk14;
    u8 pad15[3];
} Entry;

typedef struct {
    Entry e[8];
} ModeRoster;

typedef struct {
    u8 pad0[2];
    s8 unk2;
    s8 unk3;
    s8 unk4[5];
    s8 unk9[5];
    s8 unkE[5];
} ModeState;

typedef struct {
    u8 pad0[2];
    s8 unk2;
    u8 pad3[0xC5];
    s32 unkC8[8];
} SeasonState;

typedef struct {
    u8 pad0[3];
    s8 unk3;
    s8 unk4;
    s8 unk5[5];
    s8 unkA[5];
    s8 unkF[5];
} CupState;

typedef struct {
    u8 pad0[0x18];
    s32 flags;
    u16 rewards;
    u8 pad1E[0x1E];
    ModeRoster mode[5];
    ModeState state[3];
    u8 pad435[3];
    SeasonState season;
    CupState cup;
} Save;

typedef struct {
    Save *p;
    u8 pad4[0x2C];
} SaveRef;

void markSaveRange(void *, s32);
void resetTextBuffer(Save *, u32);
void releaseHeldActorAndSlot(void);
void fillSaveRoster(Save *, s32);
void initSaveModeDefaults(Save *, u32);
void setupMenuView(s32);
void updateCarSlots(s32, s32);
void sortStandingsOrder(void);
void func_800835D4(s32);
s32 waitForMenuConfirm(void);
s32 waitForPromptConfirm(void);
s32 updateTrackPreviewScreen(s32);
s32 func_80087F2C(s32);
void initSlotFlags(s32, s32);
void freeActor(s32);
s32 spawnActorBatch(s32, s32, s32 *, s32);

extern s32 D_8008A534;
extern s32 D_8008A538[];
extern s32 D_8008A8D4;
extern SaveRef gColorLookupTable[];
extern u32 D_800E4558;
extern s32 D_800E455C;
extern s32 D_800E4560;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern s8 gMirrorMode;
extern s16 gDisplayMode;

void func_80088ABC(s32 arg0) {
    s32 i;

    if (arg0 == 0) {
        if (D_800E4558 == 0) {
            func_800835D4(0);
        }
        freeActor(D_8008A534);
        setupMenuView(1);
        D_8008A8D4 = 0;
        return;
    }
    if (D_8008A8D4 == 0) {
        gMirrorMode = 0;
        initSlotFlags(0, gRandomRacerIds == 1 ? gDisplayMode : -1);
        if (playerCount == 2) {
            initSlotFlags(1, gRandomRacerIds == 1 ? gDisplayMode : -1);
        }
        updateCarSlots(1, 1);
        releaseHeldActorAndSlot();
        D_8008A534 = spawnActorBatch(0, 0, D_8008A538, 2);
        sortStandingsOrder();
        switch (gDisplayMode) {
        case 0:
            if (gColorLookupTable[0].p->state[0].unk2 == 0) {
                if (gColorLookupTable[0].p->state[0].unk3 == 0) {
                    fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
                    D_800E4558 = 0;
                } else if (gColorLookupTable[0].p->state[0].unk3 == 3) {
                    switch (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gColorLookupTable[0].p->flags & 0x1000) {
                            if (gColorLookupTable[0].p->flags & 0x200) {
                                if (gColorLookupTable[0].p->flags & 0x2000) {
                                    D_800E4560 = -1;
                                } else {
                                    D_800E4560 = 0xD;
                                }
                            } else {
                                D_800E4560 = 9;
                            }
                        } else {
                            D_800E4560 = 0xC;
                        }
                        break;
                    case 2:
                        if (gColorLookupTable[0].p->flags & 0x1000) {
                            if (gColorLookupTable[0].p->flags & 0x200) {
                                D_800E4560 = -1;
                            } else {
                                D_800E4560 = 9;
                            }
                        } else {
                            D_800E4560 = 0xC;
                        }
                        break;
                    case 3:
                        if (gColorLookupTable[0].p->flags & 0x1000) {
                            D_800E4560 = -1;
                        } else {
                            D_800E4560 = 0xC;
                        }
                        break;
                    default:
                        D_800E4560 = -1;
                        break;
                    }
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 3;
                    }
                } else {
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 2;
                    }
                }
            } else {
                D_800E4558 = 0;
            }
            break;
        case 1:
            if (gColorLookupTable[0].p->state[1].unk2 == 0) {
                if (gColorLookupTable[0].p->state[1].unk3 == 0) {
                    fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
                    D_800E4558 = 0;
                } else if (gColorLookupTable[0].p->state[1].unk3 == 3) {
                    switch (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gColorLookupTable[0].p->flags & 0x20) {
                            if (gColorLookupTable[0].p->flags & 8) {
                                if (gColorLookupTable[0].p->flags & 0x10) {
                                    D_800E4560 = -1;
                                } else {
                                    D_800E4560 = 4;
                                }
                            } else {
                                D_800E4560 = 3;
                            }
                        } else {
                            D_800E4560 = 5;
                        }
                        break;
                    case 2:
                        if (gColorLookupTable[0].p->flags & 0x20) {
                            if (gColorLookupTable[0].p->flags & 8) {
                                D_800E4560 = -1;
                            } else {
                                D_800E4560 = 3;
                            }
                        } else {
                            D_800E4560 = 5;
                        }
                        break;
                    case 3:
                        if (gColorLookupTable[0].p->flags & 0x20) {
                            D_800E4560 = -1;
                        } else {
                            D_800E4560 = 5;
                        }
                        break;
                    default:
                        D_800E4560 = -1;
                        break;
                    }
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 3;
                    }
                } else {
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 2;
                    }
                }
            } else if (gColorLookupTable[0].p->state[1].unk2 == 4) {
                switch (gColorLookupTable[0].p->state[1].unk3) {
                case 1:
                    if (gColorLookupTable[0].p->rewards & 0x1000) {
                        D_800E4558 = 0;
                    } else {
                        D_800E455C = 0xC;
                        D_800E4558 = 4;
                    }
                    break;
                case 2:
                    if (gColorLookupTable[0].p->rewards & 0x80) {
                        D_800E4558 = 0;
                    } else {
                        D_800E455C = 7;
                        D_800E4558 = 4;
                    }
                    break;
                default:
                    D_800E4558 = 0;
                    break;
                }
            }
            break;
        case 2:
            if (gColorLookupTable[0].p->state[2].unk2 == 0) {
                if (gColorLookupTable[0].p->state[2].unk3 == 0) {
                    fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
                    for (i = 0; i < 5; i++) {
                    }
                    D_800E4558 = 0;
                } else if (gColorLookupTable[0].p->state[2].unk3 == 3) {
                    switch (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gColorLookupTable[0].p->flags & 0x40) {
                            if (gColorLookupTable[0].p->flags & 0x20000) {
                                if (gColorLookupTable[0].p->flags & 0x40000) {
                                    D_800E4560 = -1;
                                } else {
                                    D_800E4560 = 0x12;
                                }
                            } else {
                                D_800E4560 = 0x11;
                            }
                        } else {
                            D_800E4560 = 6;
                        }
                        break;
                    case 2:
                        if (gColorLookupTable[0].p->flags & 0x40) {
                            if (gColorLookupTable[0].p->flags & 0x20000) {
                                D_800E4560 = -1;
                            } else {
                                D_800E4560 = 0x11;
                            }
                        } else {
                            D_800E4560 = 6;
                        }
                        break;
                    case 3:
                        if (gColorLookupTable[0].p->flags & 0x40) {
                            D_800E4560 = -1;
                        } else {
                            D_800E4560 = 6;
                        }
                        break;
                    default:
                        D_800E4560 = -1;
                        break;
                    }
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 3;
                    }
                } else {
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 2;
                    }
                }
            } else if (gColorLookupTable[0].p->state[2].unk2 == 4) {
                switch (gColorLookupTable[0].p->state[2].unk3) {
                case 1:
                    if (gColorLookupTable[0].p->rewards & 0x2000) {
                        D_800E4558 = 0;
                    } else {
                        D_800E455C = 0xD;
                        D_800E4558 = 4;
                    }
                    break;
                case 2:
                    if (gColorLookupTable[0].p->rewards & 0x8000) {
                        D_800E4558 = 0;
                    } else {
                        D_800E455C = 0xF;
                        D_800E4558 = 4;
                    }
                    break;
                default:
                    D_800E4558 = 0;
                    break;
                }
            }
            for (i = 0; i < 5; i++) {
            }
            break;
        case 3:
            if (gColorLookupTable[0].p->season.unk2 == 0) {
                fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
                initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
                D_800E4558 = 0;
            }
            if (gColorLookupTable[0].p->season.unk2 == 0xB) {
                if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 2) {
                    if (playerCount >= 2 && gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank < 2) {
                        if (gColorLookupTable[0].p->flags & 0x80000) {
                            D_800E4560 = -1;
                        } else {
                            D_800E4560 = 0x13;
                        }
                        D_800E4558 = 3;
                    } else {
                        D_800E4558 = 1;
                    }
                } else {
                    if (gColorLookupTable[0].p->flags & 0x80000) {
                        D_800E4560 = -1;
                    } else {
                        D_800E4560 = 0x13;
                    }
                    D_800E4558 = 3;
                }
            } else {
                D_800E4558 = 0;
            }
            break;
        case 4:
            if (gColorLookupTable[0].p->cup.unk3 == 0) {
                if (gColorLookupTable[0].p->cup.unk4 == 0) {
                    fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
                    D_800E4558 = 0;
                } else if (gColorLookupTable[0].p->cup.unk4 == 6) {
                    if (!(gColorLookupTable[0].p->flags & 0x100000) && gColorLookupTable[0].p->cup.unkF[2] == 1) {
                        D_800E4560 = 0x14;
                    } else {
                        D_800E4560 = -1;
                    }
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 2
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 2)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 3;
                    }
                } else {
                    if (gColorLookupTable[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gColorLookupTable[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        D_800E4558 = 1;
                    } else {
                        D_800E4558 = 2;
                    }
                }
            } else if (gColorLookupTable[0].p->cup.unk3 == 2 && gColorLookupTable[0].p->cup.unk4 == 5
                       && !(gColorLookupTable[0].p->rewards & 0x4000)) {
                D_800E455C = 0xE;
                D_800E4558 = 4;
            } else {
                D_800E4558 = 0;
            }
            break;
        }
        D_8008A8D4 = 1;
    }
    switch (D_800E4558) {
    case 3:
        if (updateTrackPreviewScreen(D_800E4560) != 0) {
            gColorLookupTable[0].p->flags |= 1 << D_800E4560;
            markSaveRange(&gColorLookupTable[0].p->flags, 4);
            fillSaveRoster(gColorLookupTable[0].p, gDisplayMode);
            resetTextBuffer(gColorLookupTable[0].p, gDisplayMode);
            initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
            switch (gDisplayMode) {
            case 0:
                gColorLookupTable[0].p->state[0].unk3 = 0;
                gColorLookupTable[0].p->state[0].unk2 = 0;
                break;
            case 1:
                gColorLookupTable[0].p->state[1].unk3 = 0;
                gColorLookupTable[0].p->state[1].unk2 = 0;
                break;
            case 2:
                gColorLookupTable[0].p->state[2].unk3 = 0;
                gColorLookupTable[0].p->state[2].unk2 = 0;
                break;
            case 3:
                gColorLookupTable[0].p->season.unk2 = 0;
                break;
            case 4:
                gColorLookupTable[0].p->cup.unk4 = 0;
                gColorLookupTable[0].p->cup.unk3 = 0;
                break;
            }
            D_800E4558 = 0;
        }
        break;
    case 0:
        func_800835D4(arg0);
        break;
    case 4:
        if (func_80087F2C(D_800E455C) != 0) {
            gColorLookupTable[0].p->rewards |= 1 << D_800E455C;
            markSaveRange(&gColorLookupTable[0].p->rewards, 2);
            D_800E4558 = 0;
        }
        break;
    case 1:
        if (waitForMenuConfirm() != 0) {
            switch (gDisplayMode) {
            case 0:
                gColorLookupTable[0].p->state[0].unk2 = 0;
                gColorLookupTable[0].p->state[0].unk3--;
                for (i = 0; i < 8; i++) {
                    gColorLookupTable[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gColorLookupTable[0].p->state[0].unkE[i] = 0;
                }
                markSaveRange(&gColorLookupTable[0].p->state[0], sizeof(ModeState));
                break;
            case 1:
                gColorLookupTable[0].p->state[1].unk2 = 0;
                gColorLookupTable[0].p->state[1].unk3--;
                for (i = 0; i < 8; i++) {
                    gColorLookupTable[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gColorLookupTable[0].p->state[1].unkE[i] = 0;
                }
                break;
            case 2:
                gColorLookupTable[0].p->state[2].unk2 = 0;
                gColorLookupTable[0].p->state[2].unk3--;
                for (i = 0; i < 8; i++) {
                    gColorLookupTable[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gColorLookupTable[0].p->state[2].unkE[i] = 0;
                }
                break;
            case 3:
                gColorLookupTable[0].p->season.unk2 = 0;
                for (i = 0; i < 8; i++) {
                    gColorLookupTable[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                    gColorLookupTable[0].p->season.unkC8[i] = 0;
                }
                markSaveRange(&gColorLookupTable[0].p->season, sizeof(SeasonState));
                break;
            case 4:
                gColorLookupTable[0].p->cup.unk4--;
                gColorLookupTable[0].p->cup.unk3 = 0;
                for (i = 0; i < 8; i++) {
                    gColorLookupTable[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 3; i++) {
                    gColorLookupTable[0].p->cup.unkF[i] = 0;
                }
                markSaveRange(&gColorLookupTable[0].p->cup, sizeof(CupState));
                break;
            }
            initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
            D_800E4558 = 0;
        }
        break;
    case 2:
        if (waitForPromptConfirm() != 0) {
            initSaveModeDefaults(gColorLookupTable[0].p, gDisplayMode);
            D_800E4558 = 0;
        }
        break;
    }
}
