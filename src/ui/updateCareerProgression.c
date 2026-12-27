#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
void updateCareerSelectScreen(s32);
s32 waitForMenuConfirm(void);
s32 waitForPromptConfirm(void);
s32 updateTrackPreviewScreen(s32);
s32 updateRewardShowcase(s32);
void initSlotFlags(s32, s32);
void freeActor(s32);
s32 spawnActorBatch(s32, s32, s32 *, s32);

extern s32 gCareerActorBatch;
extern s32 gCareerSpawnDesc[];
extern s32 gCareerProgressionInited;
extern SaveRef gSaveSlots[];
extern u32 gCareerFlowStep;
extern s32 gCareerRewardId;
extern s32 gCareerTrackId;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern s8 gMirrorMode;
extern s16 gDisplayMode;

/* Runs the career step for the chosen entry (gDisplayMode). On entry it reads the save to pick the next step (roster setup, track preview, reward or confirm prompt), then runs that step until it finishes; on exit it frees the menu actors and restores the menu view. */ void updateCareerProgression(s32 active) {
    s32 i;

    if (active == 0) {
        if (gCareerFlowStep == 0) {
            updateCareerSelectScreen(0);
        }
        freeActor(gCareerActorBatch);
        setupMenuView(1);
        gCareerProgressionInited = 0;
        return;
    }
    if (gCareerProgressionInited == 0) {
        gMirrorMode = 0;
        initSlotFlags(0, gRacerSelectMode == 1 ? gDisplayMode : -1);
        if (playerCount == 2) {
            initSlotFlags(1, gRacerSelectMode == 1 ? gDisplayMode : -1);
        }
        updateCarSlots(1, 1);
        releaseHeldActorAndSlot();
        gCareerActorBatch = spawnActorBatch(0, 0, gCareerSpawnDesc, 2);
        sortStandingsOrder();
        switch (gDisplayMode) {
        case 0:
            if (gSaveSlots[0].p->state[0].unk2 == 0) {
                if (gSaveSlots[0].p->state[0].unk3 == 0) {
                    fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
                    initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
                    gCareerFlowStep = 0;
                } else if (gSaveSlots[0].p->state[0].unk3 == 3) {
                    switch (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gSaveSlots[0].p->flags & 0x1000) {
                            if (gSaveSlots[0].p->flags & 0x200) {
                                if (gSaveSlots[0].p->flags & 0x2000) {
                                    gCareerTrackId = -1;
                                } else {
                                    gCareerTrackId = 0xD;
                                }
                            } else {
                                gCareerTrackId = 9;
                            }
                        } else {
                            gCareerTrackId = 0xC;
                        }
                        break;
                    case 2:
                        if (gSaveSlots[0].p->flags & 0x1000) {
                            if (gSaveSlots[0].p->flags & 0x200) {
                                gCareerTrackId = -1;
                            } else {
                                gCareerTrackId = 9;
                            }
                        } else {
                            gCareerTrackId = 0xC;
                        }
                        break;
                    case 3:
                        if (gSaveSlots[0].p->flags & 0x1000) {
                            gCareerTrackId = -1;
                        } else {
                            gCareerTrackId = 0xC;
                        }
                        break;
                    default:
                        gCareerTrackId = -1;
                        break;
                    }
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 3;
                    }
                } else {
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 2;
                    }
                }
            } else {
                gCareerFlowStep = 0;
            }
            break;
        case 1:
            if (gSaveSlots[0].p->state[1].unk2 == 0) {
                if (gSaveSlots[0].p->state[1].unk3 == 0) {
                    fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
                    initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
                    gCareerFlowStep = 0;
                } else if (gSaveSlots[0].p->state[1].unk3 == 3) {
                    switch (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gSaveSlots[0].p->flags & 0x20) {
                            if (gSaveSlots[0].p->flags & 8) {
                                if (gSaveSlots[0].p->flags & 0x10) {
                                    gCareerTrackId = -1;
                                } else {
                                    gCareerTrackId = 4;
                                }
                            } else {
                                gCareerTrackId = 3;
                            }
                        } else {
                            gCareerTrackId = 5;
                        }
                        break;
                    case 2:
                        if (gSaveSlots[0].p->flags & 0x20) {
                            if (gSaveSlots[0].p->flags & 8) {
                                gCareerTrackId = -1;
                            } else {
                                gCareerTrackId = 3;
                            }
                        } else {
                            gCareerTrackId = 5;
                        }
                        break;
                    case 3:
                        if (gSaveSlots[0].p->flags & 0x20) {
                            gCareerTrackId = -1;
                        } else {
                            gCareerTrackId = 5;
                        }
                        break;
                    default:
                        gCareerTrackId = -1;
                        break;
                    }
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 3;
                    }
                } else {
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 2;
                    }
                }
            } else if (gSaveSlots[0].p->state[1].unk2 == 4) {
                switch (gSaveSlots[0].p->state[1].unk3) {
                case 1:
                    if (gSaveSlots[0].p->rewards & 0x1000) {
                        gCareerFlowStep = 0;
                    } else {
                        gCareerRewardId = 0xC;
                        gCareerFlowStep = 4;
                    }
                    break;
                case 2:
                    if (gSaveSlots[0].p->rewards & 0x80) {
                        gCareerFlowStep = 0;
                    } else {
                        gCareerRewardId = 7;
                        gCareerFlowStep = 4;
                    }
                    break;
                default:
                    gCareerFlowStep = 0;
                    break;
                }
            }
            break;
        case 2:
            if (gSaveSlots[0].p->state[2].unk2 == 0) {
                if (gSaveSlots[0].p->state[2].unk3 == 0) {
                    fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
                    initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
                    for (i = 0; i < 5; i++) {
                    }
                    gCareerFlowStep = 0;
                } else if (gSaveSlots[0].p->state[2].unk3 == 3) {
                    switch (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank) {
                    case 1:
                        if (gSaveSlots[0].p->flags & 0x40) {
                            if (gSaveSlots[0].p->flags & 0x20000) {
                                if (gSaveSlots[0].p->flags & 0x40000) {
                                    gCareerTrackId = -1;
                                } else {
                                    gCareerTrackId = 0x12;
                                }
                            } else {
                                gCareerTrackId = 0x11;
                            }
                        } else {
                            gCareerTrackId = 6;
                        }
                        break;
                    case 2:
                        if (gSaveSlots[0].p->flags & 0x40) {
                            if (gSaveSlots[0].p->flags & 0x20000) {
                                gCareerTrackId = -1;
                            } else {
                                gCareerTrackId = 0x11;
                            }
                        } else {
                            gCareerTrackId = 6;
                        }
                        break;
                    case 3:
                        if (gSaveSlots[0].p->flags & 0x40) {
                            gCareerTrackId = -1;
                        } else {
                            gCareerTrackId = 6;
                        }
                        break;
                    default:
                        gCareerTrackId = -1;
                        break;
                    }
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 3;
                    }
                } else {
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 2;
                    }
                }
            } else if (gSaveSlots[0].p->state[2].unk2 == 4) {
                switch (gSaveSlots[0].p->state[2].unk3) {
                case 1:
                    if (gSaveSlots[0].p->rewards & 0x2000) {
                        gCareerFlowStep = 0;
                    } else {
                        gCareerRewardId = 0xD;
                        gCareerFlowStep = 4;
                    }
                    break;
                case 2:
                    if (gSaveSlots[0].p->rewards & 0x8000) {
                        gCareerFlowStep = 0;
                    } else {
                        gCareerRewardId = 0xF;
                        gCareerFlowStep = 4;
                    }
                    break;
                default:
                    gCareerFlowStep = 0;
                    break;
                }
            }
            for (i = 0; i < 5; i++) {
            }
            break;
        case 3:
            if (gSaveSlots[0].p->season.unk2 == 0) {
                fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
                initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
                gCareerFlowStep = 0;
            }
            if (gSaveSlots[0].p->season.unk2 == 0xB) {
                if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 2) {
                    if (playerCount >= 2 && gSaveSlots[0].p->mode[gDisplayMode].e[1].rank < 2) {
                        if (gSaveSlots[0].p->flags & 0x80000) {
                            gCareerTrackId = -1;
                        } else {
                            gCareerTrackId = 0x13;
                        }
                        gCareerFlowStep = 3;
                    } else {
                        gCareerFlowStep = 1;
                    }
                } else {
                    if (gSaveSlots[0].p->flags & 0x80000) {
                        gCareerTrackId = -1;
                    } else {
                        gCareerTrackId = 0x13;
                    }
                    gCareerFlowStep = 3;
                }
            } else {
                gCareerFlowStep = 0;
            }
            break;
        case 4:
            if (gSaveSlots[0].p->cup.unk3 == 0) {
                if (gSaveSlots[0].p->cup.unk4 == 0) {
                    fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
                    initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
                    gCareerFlowStep = 0;
                } else if (gSaveSlots[0].p->cup.unk4 == 6) {
                    if (!(gSaveSlots[0].p->flags & 0x100000) && gSaveSlots[0].p->cup.unkF[2] == 1) {
                        gCareerTrackId = 0x14;
                    } else {
                        gCareerTrackId = -1;
                    }
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 2
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 2)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 3;
                    }
                } else {
                    if (gSaveSlots[0].p->mode[gDisplayMode].e[0].rank >= 4
                        && (playerCount < 2 || gSaveSlots[0].p->mode[gDisplayMode].e[1].rank >= 4)) {
                        gCareerFlowStep = 1;
                    } else {
                        gCareerFlowStep = 2;
                    }
                }
            } else if (gSaveSlots[0].p->cup.unk3 == 2 && gSaveSlots[0].p->cup.unk4 == 5
                       && !(gSaveSlots[0].p->rewards & 0x4000)) {
                gCareerRewardId = 0xE;
                gCareerFlowStep = 4;
            } else {
                gCareerFlowStep = 0;
            }
            break;
        }
        gCareerProgressionInited = 1;
    }
    switch (gCareerFlowStep) {
    case 3:
        if (updateTrackPreviewScreen(gCareerTrackId) != 0) {
            gSaveSlots[0].p->flags |= 1 << gCareerTrackId;
            markSaveRange(&gSaveSlots[0].p->flags, 4);
            fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
            resetTextBuffer(gSaveSlots[0].p, gDisplayMode);
            initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
            switch (gDisplayMode) {
            case 0:
                gSaveSlots[0].p->state[0].unk3 = 0;
                gSaveSlots[0].p->state[0].unk2 = 0;
                break;
            case 1:
                gSaveSlots[0].p->state[1].unk3 = 0;
                gSaveSlots[0].p->state[1].unk2 = 0;
                break;
            case 2:
                gSaveSlots[0].p->state[2].unk3 = 0;
                gSaveSlots[0].p->state[2].unk2 = 0;
                break;
            case 3:
                gSaveSlots[0].p->season.unk2 = 0;
                break;
            case 4:
                gSaveSlots[0].p->cup.unk4 = 0;
                gSaveSlots[0].p->cup.unk3 = 0;
                break;
            }
            gCareerFlowStep = 0;
        }
        break;
    case 0:
        updateCareerSelectScreen(active);
        break;
    case 4:
        if (updateRewardShowcase(gCareerRewardId) != 0) {
            gSaveSlots[0].p->rewards |= 1 << gCareerRewardId;
            markSaveRange(&gSaveSlots[0].p->rewards, 2);
            gCareerFlowStep = 0;
        }
        break;
    case 1:
        if (waitForMenuConfirm() != 0) {
            switch (gDisplayMode) {
            case 0:
                gSaveSlots[0].p->state[0].unk2 = 0;
                gSaveSlots[0].p->state[0].unk3--;
                for (i = 0; i < 8; i++) {
                    gSaveSlots[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gSaveSlots[0].p->state[0].unkE[i] = 0;
                }
                markSaveRange(&gSaveSlots[0].p->state[0], sizeof(ModeState));
                break;
            case 1:
                gSaveSlots[0].p->state[1].unk2 = 0;
                gSaveSlots[0].p->state[1].unk3--;
                for (i = 0; i < 8; i++) {
                    gSaveSlots[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gSaveSlots[0].p->state[1].unkE[i] = 0;
                }
                break;
            case 2:
                gSaveSlots[0].p->state[2].unk2 = 0;
                gSaveSlots[0].p->state[2].unk3--;
                for (i = 0; i < 8; i++) {
                    gSaveSlots[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 5; i++) {
                    gSaveSlots[0].p->state[2].unkE[i] = 0;
                }
                break;
            case 3:
                gSaveSlots[0].p->season.unk2 = 0;
                for (i = 0; i < 8; i++) {
                    gSaveSlots[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                    gSaveSlots[0].p->season.unkC8[i] = 0;
                }
                markSaveRange(&gSaveSlots[0].p->season, sizeof(SeasonState));
                break;
            case 4:
                gSaveSlots[0].p->cup.unk4--;
                gSaveSlots[0].p->cup.unk3 = 0;
                for (i = 0; i < 8; i++) {
                    gSaveSlots[0].p->mode[gDisplayMode].e[i].unk14 = 0;
                }
                for (i = 0; i < 3; i++) {
                    gSaveSlots[0].p->cup.unkF[i] = 0;
                }
                markSaveRange(&gSaveSlots[0].p->cup, sizeof(CupState));
                break;
            }
            initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
            gCareerFlowStep = 0;
        }
        break;
    case 2:
        if (waitForPromptConfirm() != 0) {
            initSaveModeDefaults(gSaveSlots[0].p, gDisplayMode);
            gCareerFlowStep = 0;
        }
        break;
    }
}

