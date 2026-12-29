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
    u8 unk0;
    s8 unk1;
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
    u8 unk0;
    s8 unk1;
    u8 unk2;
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

typedef struct {
    s16 id;
    f32 mtx[9];
    f32 x;
    f32 y;
    f32 z;
} Model;

typedef struct {
    f32 mtx[9];
    f32 x;
    f32 y;
    f32 z;
} Transform;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    char c[4];
} Label;

typedef struct {
    s8 count;
    s8 pad1[0x20];
} CupInfo;

char *strcpy(char *, const char *);
void playMenuSound(s32);
void sprintfFormat(void *, void *, ...);
void fillSaveRoster(Save *, s32);
void resetTextBuffer(Save *, u32);
void updateColorIndexFromLookup(void);
u8 setActiveEntryIndex(u8);
void loadColorRow(s32);
void applyValueByMode(s16, s16, void *);
s32 pauseConfirmUpdate(s32);
void initAnimGroups(void);
void updateAnimGroups(void);
void buildLookBasis(f32 *, Vec *);
void updateCarSlots(s32, s32);
void drawStandingsRows(void);
void setBankSlotWord(s32, s32);
void setVertexAnimPlaying(s32);
void releaseEntryTable(void);
void setMenuSlotEntry(s32, s32, s32);
s32 tickMenuAnimations(void);
void setMenuItemHighlight(s32, s32);
void setMenuSlotsForState(s32);
void freeActor(void *);
void *spawnActor(char *, s32, s32);
void setActorFrameRect(void *, s32, s32, s32);
void copyMatrix3x3(f32 *, f32 *);
void scaleMatrix3x3(f32 *, f32 *, f32);
void rotateMatrixY(f32, f32 *);
void rotateVectorPair(f32, f32 *);
void rotateMatrixZ(f32, f32 *);
s32 spawnSlot(s32, void *, s32, s32, s32);
s32 findAssetIndexByName(char *, s32, s8, s32);
void *allocPoolSlot(void);
void setObjectPosAndGetMatrix(s16, f32 *, f32 *);
void releaseRecordKeepLink(s16);

extern s32 D_8008A880;
extern s32 D_8008A884;
extern s32 D_8008A888;
extern void *D_8008A88C;
extern void *D_8008A890;
extern void *D_8008A894;
extern u16 buttonsPressed;
extern SaveRef gSaveSlots[];
extern f32 gIdentityMatrix3x3[];
extern CupInfo D_800D2630[];
extern Vec D_800D6950;
extern char sCareerLabelLight[];
extern char sCareerLabelSport[];
extern char sCareerLabelHeavy[];
extern char sCareerLabelDostate[];
extern char sCareerLabelCup[];
extern char D_800D6990[];
extern char D_800D6998[];
extern char D_800D69A0[];
extern char D_800D69A8[];
extern char D_800D69B8[];
extern char D_800D69C8[];
extern char D_800D69D8[];
extern char D_800D69E8[];
extern char D_800D69F8[];
extern char D_800D6A04[];
extern char D_800D6A14[];
extern char D_800D6A24[];
extern char D_800D6A34[];
extern char D_800D6A44[];
extern char D_800D6A54[];
extern char D_800D6A64[];
extern char D_800D6A74[];
extern char D_800D6A84[];
extern char D_800D6A94[];
extern char D_800D6AA4[];
extern char D_800D6AB4[];
extern char D_800D6AC4[];
extern char D_800D6AD0[];
extern char D_800D6ADC[];
extern char D_800D6AE0[];
extern char D_800D6AE8[];
extern char D_800D6AF4[];
extern char D_800D6AF8[];
extern char D_800D6AFC[];
extern char D_800D6B00[];
extern char D_800D6B08[];
extern char D_800D6B0C[];
extern char D_800D6B14[];
extern char D_800D6B20[];
extern char D_800D6B28[];
extern char D_800D6B30[];
extern char D_800D6B38[];
extern char D_800D6B44[];
extern s32 D_800E3E10;
extern s32 D_800E3E14;
extern void *D_800E3E30;
extern Model D_800E3E38[];
extern s32 D_800E3F3C;
extern s32 D_800E3F40;
extern Label D_800E3F48[][5];
extern s8 gColorIndex;
extern volatile u8 gAssetBankCount;
extern s16 playerCount;
extern s32 nextMenuState;
extern s8 gSplitTimingOff;
extern s16 gDisplayMode;
extern void *gCareerSelectActor;
extern Transform gTransformMatrix[];
extern s8 D_8016D186;

/* Shows or hides the career select screen: when active is 0 it frees the screen's actors; otherwise it builds the career labels and rankings for the current display mode and ticks the animations. */ void updateCareerSelectScreen(s32 active) {
    char buf[24];
    Vec dir;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    void *pool;
    s32 assetId;

    if (active == 0) {
        freeActor(D_8008A88C);
        if (gDisplayMode == 3) {
            releaseRecordKeepLink(D_800E3E38[0].id);
        } else {
            freeActor(D_8008A890);
            freeActor(D_8008A894);
            if (gDisplayMode == 4) {
                for (i = 0; i < 3; i++) {
                    releaseRecordKeepLink(D_800E3E38[i].id);
                }
            } else {
                for (i = 0; i < 5; i++) {
                    releaseRecordKeepLink(D_800E3E38[i].id);
                }
            }
        }
        freeActor(gCareerSelectActor);
        gCareerSelectActor = NULL;
        freeActor(D_800E3E30);
        D_8008A884 = 0;
        D_8008A880 = 0;
        return;
    }
    setVertexAnimPlaying(1);
    if (D_8008A884 == 0) {
        dir = D_800D6950;
        initAnimGroups();
        gTransformMatrix[0].x = gTransformMatrix[1].x = gTransformMatrix[0].y = gTransformMatrix[1].y = 0.0f;
        gTransformMatrix[0].z = gTransformMatrix[1].z = 160.0f;
        buildLookBasis(gTransformMatrix[0].mtx, &dir);
        buildLookBasis(gTransformMatrix[1].mtx, &dir);
        updateAnimGroups();
        setMenuSlotsForState(nextMenuState);
        D_8008A884 = 1;
        if (gCareerSelectActor == NULL) {
            switch (gDisplayMode) {
            case 0:
                setBankSlotWord(0, 0x301);
                setBankSlotWord(1, 0x241);
                gCareerSelectActor = spawnActor(sCareerLabelLight, 0xE6, 0x14);
                break;
            case 1:
                setBankSlotWord(0, 0x6001);
                setBankSlotWord(1, 0x4801);
                gCareerSelectActor = spawnActor(sCareerLabelSport, 0xE6, 0x14);
                break;
            case 2:
                setBankSlotWord(0, 0x19);
                setBankSlotWord(1, 0x13);
                gCareerSelectActor = spawnActor(sCareerLabelHeavy, 0xE6, 0x14);
                break;
            case 3:
                setBankSlotWord(0, 0x6319);
                setBankSlotWord(1, 0x4a53);
                gCareerSelectActor = spawnActor(sCareerLabelDostate, 0xE6, 0x14);
                break;
            case 4:
                setBankSlotWord(0, 0x6241);
                setBankSlotWord(1, 0x4981);
                gCareerSelectActor = spawnActor(sCareerLabelCup, 0xE6, 0x14);
                break;
            }
        }
    }
    if (tickMenuAnimations() != 0) {
        return;
    }
    if (D_8008A880 == 0) {
        D_8016D186 = 2;
        updateColorIndexFromLookup();
        switch (gDisplayMode) {
        case 0:
            for (j = 0; j < playerCount; j++) {
                for (i = 0; i < 5; i++) {
                    switch (gSaveSlots[j].p->state[0].unkE[i]) {
                    case 0:
                        strcpy(D_800E3F48[j][i].c, "---");
                        break;
                    case 1:
                        strcpy(D_800E3F48[j][i].c, "1st");
                        break;
                    case 2:
                        strcpy(D_800E3F48[j][i].c, "2nd");
                        break;
                    case 3:
                        strcpy(D_800E3F48[j][i].c, "3rd");
                        break;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        sprintfFormat(D_800E3F48[j][i].c, D_800D6990, gSaveSlots[0].p->state[0].unkE[i]);
                        break;
                    }
                }
            }
            D_8008A890 = spawnActor(D_800D6998, 0x2D, 0x1E);
            D_8008A894 = spawnActor(D_800D69A0, 0x73, 0x1F);
            setActorFrameRect(D_8008A894, gSaveSlots[0].p->state[0].unk3 + 1, 0xB, 0x11);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69A8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[0].x = 22.0f;
            D_800E3E38[0].y = 3.0f;
            D_800E3E38[0].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
            setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69B8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[1].x = 14.0f;
            D_800E3E38[1].y = 3.0f;
            D_800E3E38[1].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
            setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69C8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[2].x = 7.0f;
            D_800E3E38[2].y = 3.0f;
            D_800E3E38[2].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
            scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.7f);
            setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69D8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[3].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[3].x = 0.0f;
            D_800E3E38[3].y = 3.0f;
            D_800E3E38[3].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[3].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[3].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[3].mtx);
            scaleMatrix3x3(D_800E3E38[3].mtx, D_800E3E38[3].mtx, 0.65f);
            setObjectPosAndGetMatrix(D_800E3E38[3].id, &D_800E3E38[3].x, D_800E3E38[3].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69E8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[4].x = -7.0f;
            D_800E3E38[4].y = 3.0f;
            D_800E3E38[4].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[4].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
            scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.75f);
            setObjectPosAndGetMatrix(D_800E3E38[4].id, &D_800E3E38[4].x, D_800E3E38[4].mtx);
            D_800E3F3C = gSaveSlots[0].p->state[0].unk2;
            break;
        case 1:
            for (j = 0; j < playerCount; j++) {
                for (i = 0; i < 5; i++) {
                    switch (gSaveSlots[j].p->state[1].unkE[i]) {
                    case 0:
                        strcpy(D_800E3F48[j][i].c, "---");
                        break;
                    case 1:
                        strcpy(D_800E3F48[j][i].c, "1st");
                        break;
                    case 2:
                        strcpy(D_800E3F48[j][i].c, "2nd");
                        break;
                    case 3:
                        strcpy(D_800E3F48[j][i].c, "3rd");
                        break;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        sprintfFormat(D_800E3F48[j][i].c, D_800D6990, gSaveSlots[0].p->state[1].unkE[i]);
                        break;
                    }
                }
            }
            D_8008A890 = spawnActor(D_800D6998, 0x2D, 0x1E);
            D_8008A894 = spawnActor(D_800D69A0, 0x73, 0x1F);
            setActorFrameRect(D_8008A894, gSaveSlots[0].p->state[1].unk3 + 1, 0xB, 0x11);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69F8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[0].x = 22.0f;
            D_800E3E38[0].y = 3.0f;
            D_800E3E38[0].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
            scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 0.74f);
            setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D6A04, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[1].x = 14.0f;
            D_800E3E38[1].y = 3.0f;
            D_800E3E38[1].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
            scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.66f);
            setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D6A14, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[2].x = 7.0f;
            D_800E3E38[2].y = 3.0f;
            D_800E3E38[2].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
            scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.54f);
            setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
            pool = allocPoolSlot();
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[3].mtx);
            D_800E3E38[3].x = 0.0f;
            D_800E3E38[3].y = 3.0f;
            D_800E3E38[3].z = 110.0f;
            if (gSaveSlots[0].p->state[1].unk3 == 2) {
                assetId = findAssetIndexByName(D_800D6A24, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[3].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                rotateVectorPair(-0.78539816f, D_800E3E38[3].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[3].mtx);
            } else {
                assetId = findAssetIndexByName(D_800D6A34, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[3].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                rotateVectorPair(-0.78539816f, D_800E3E38[3].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[3].mtx);
            }
            setObjectPosAndGetMatrix(D_800E3E38[3].id, &D_800E3E38[3].x, D_800E3E38[3].mtx);
            pool = allocPoolSlot();
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[4].mtx);
            D_800E3E38[4].x = -7.0f;
            D_800E3E38[4].y = 3.0f;
            D_800E3E38[4].z = 110.0f;
            switch (gSaveSlots[0].p->state[1].unk3) {
            case 0:
                assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                break;
            case 1:
                if (gSaveSlots[0].p->rewards & 0x1000) {
                    assetId = findAssetIndexByName(D_800D6A24, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                    rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.66f);
                } else {
                    assetId = findAssetIndexByName(D_800D6A54, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.32f);
                }
                break;
            case 2:
                if (gSaveSlots[0].p->rewards & 0x80) {
                    assetId = findAssetIndexByName(D_800D6A64, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                    rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.66f);
                } else {
                    assetId = findAssetIndexByName(D_800D6A54, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.32f);
                }
                setObjectPosAndGetMatrix(D_800E3E38[4].id, &D_800E3E38[4].x, D_800E3E38[4].mtx);
                break;
            }
            setObjectPosAndGetMatrix(D_800E3E38[4].id, &D_800E3E38[4].x, D_800E3E38[4].mtx);
            D_800E3F3C = gSaveSlots[0].p->state[1].unk2;
            break;
        case 2:
            for (j = 0; j < playerCount; j++) {
                for (i = 0; i < 5; i++) {
                    switch (gSaveSlots[j].p->state[2].unkE[i]) {
                    case 0:
                        strcpy(D_800E3F48[j][i].c, "---");
                        break;
                    case 1:
                        strcpy(D_800E3F48[j][i].c, "1st");
                        break;
                    case 2:
                        strcpy(D_800E3F48[j][i].c, "2nd");
                        break;
                    case 3:
                        strcpy(D_800E3F48[j][i].c, "3rd");
                        break;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        sprintfFormat(D_800E3F48[j][i].c, D_800D6990, gSaveSlots[0].p->state[2].unkE[i]);
                        break;
                    }
                }
            }
            D_8008A890 = spawnActor(D_800D6998, 0x2D, 0x1E);
            D_8008A894 = spawnActor(D_800D69A0, 0x73, 0x1F);
            setActorFrameRect(D_8008A894, gSaveSlots[0].p->state[2].unk3 + 1, 0xB, 0x11);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[0].x = 22.0f;
            D_800E3E38[0].y = 3.0f;
            D_800E3E38[0].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
            setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D6A74, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[1].x = 14.0f;
            D_800E3E38[1].y = 3.0f;
            D_800E3E38[1].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
            scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.68f);
            setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D69D8, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[2].x = 7.0f;
            D_800E3E38[2].y = 3.0f;
            D_800E3E38[2].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
            scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.66f);
            setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
            pool = allocPoolSlot();
            assetId = findAssetIndexByName(D_800D6A04, 0, (s8) (gAssetBankCount - 1), 1);
            D_800E3E38[3].id = spawnSlot(assetId, pool, 1, -1, 0x40);
            D_800E3E38[3].x = 0.0f;
            D_800E3E38[3].y = 3.0f;
            D_800E3E38[3].z = 110.0f;
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[3].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[3].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[3].mtx);
            scaleMatrix3x3(D_800E3E38[3].mtx, D_800E3E38[3].mtx, 0.72f);
            setObjectPosAndGetMatrix(D_800E3E38[3].id, &D_800E3E38[3].x, D_800E3E38[3].mtx);
            pool = allocPoolSlot();
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[4].mtx);
            D_800E3E38[4].x = -7.0f;
            D_800E3E38[4].y = 3.0f;
            D_800E3E38[4].z = 110.0f;
            switch (gSaveSlots[0].p->state[2].unk3) {
            case 0:
                assetId = findAssetIndexByName(D_800D6A34, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                break;
            case 1:
                if (gSaveSlots[0].p->rewards & 0x2000) {
                    assetId = findAssetIndexByName(D_800D6A84, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                    rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.66f);
                } else {
                    assetId = findAssetIndexByName(D_800D6A54, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.32f);
                }
                break;
            case 2:
                if (gSaveSlots[0].p->rewards & 0x8000) {
                    assetId = findAssetIndexByName(D_800D6A94, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    rotateVectorPair(-0.78539816f, D_800E3E38[4].mtx);
                    rotateMatrixZ(1.5707964f, D_800E3E38[4].mtx);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.66f);
                } else {
                    assetId = findAssetIndexByName(D_800D6A54, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[4].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    scaleMatrix3x3(D_800E3E38[4].mtx, D_800E3E38[4].mtx, 0.32f);
                }
                setObjectPosAndGetMatrix(D_800E3E38[4].id, &D_800E3E38[4].x, D_800E3E38[4].mtx);
                break;
            }
            setObjectPosAndGetMatrix(D_800E3E38[4].id, &D_800E3E38[4].x, D_800E3E38[4].mtx);
            D_800E3F3C = gSaveSlots[0].p->state[2].unk2;
            break;
        case 3:
            pool = allocPoolSlot();
            copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
            rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
            rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
            switch (gColorIndex) {
            case 0:
                assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 2.2f);
                break;
            case 1:
                assetId = findAssetIndexByName(D_800D69A8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 2.2f);
                break;
            case 2:
                assetId = findAssetIndexByName(D_800D6A14, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.14f);
                break;
            case 3:
                assetId = findAssetIndexByName(D_800D6A34, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 2.44f);
                break;
            case 4:
                assetId = findAssetIndexByName(D_800D69C8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.34f);
                break;
            case 5:
                assetId = findAssetIndexByName(D_800D69B8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 2.3f);
                break;
            case 6:
                assetId = findAssetIndexByName(D_800D69E8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.56f);
                break;
            case 7:
                assetId = findAssetIndexByName(D_800D6A64, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.44f);
                break;
            case 8:
                assetId = findAssetIndexByName(D_800D69F8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.3f);
                break;
            case 9:
                assetId = findAssetIndexByName(D_800D6A04, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.4f);
                break;
            case 10:
                assetId = findAssetIndexByName(D_800D6A74, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.44f);
                break;
            case 11:
                assetId = findAssetIndexByName(D_800D69D8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 1.44f);
                break;
            case 12:
                assetId = findAssetIndexByName(D_800D6A24, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                break;
            case 13:
                assetId = findAssetIndexByName(D_800D6A84, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                break;
            case 14:
                assetId = findAssetIndexByName(D_800D6AA4, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                break;
            case 15:
                assetId = findAssetIndexByName(D_800D6A94, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                break;
            }
            D_800E3E38[0].x = 11.0f;
            D_800E3E38[0].y = 2.0f;
            D_800E3E38[0].z = 110.0f;
            setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
            break;
        case 4:
            for (j = 0; j < playerCount; j++) {
                for (i = 0; i < D_800D2630[gSaveSlots[0].p->cup.unk4].count; i++) {
                    switch (gSaveSlots[j].p->cup.unkF[i]) {
                    case 0:
                        strcpy(D_800E3F48[j][i].c, "---");
                        break;
                    case 1:
                        strcpy(D_800E3F48[j][i].c, "1st");
                        break;
                    case 2:
                        strcpy(D_800E3F48[j][i].c, "2nd");
                        break;
                    case 3:
                        strcpy(D_800E3F48[j][i].c, "3rd");
                        break;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        sprintfFormat(D_800E3F48[j][i].c, D_800D6990, gSaveSlots[0].p->cup.unkF[i]);
                        break;
                    }
                }
            }
            D_8008A890 = spawnActor(D_800D6998, 0x2D, 0x1E);
            D_8008A894 = spawnActor(D_800D69A0, 0x73, 0x1F);
            setActorFrameRect(D_8008A894, gSaveSlots[0].p->cup.unk4 + 1, 0xB, 0x11);
            switch (gSaveSlots[0].p->cup.unk4) {
            case 0:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69A8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A34, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
                scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.68f);
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            case 1:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A14, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 0.54f);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69D8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.65f);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69C8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
                scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.7f);
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            case 2:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69B8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69A8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
                scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.68f);
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            case 3:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69F8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 0.74f);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D69E8, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.75f);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A14, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
                scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.54f);
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            case 4:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A04, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 0.66f);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A74, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.68f);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A34, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[2].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[2].mtx);
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            case 5:
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A44, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[0].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[0].x = 18.0f;
                D_800E3E38[0].y = 3.0f;
                D_800E3E38[0].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[0].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[0].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[0].mtx);
                scaleMatrix3x3(D_800E3E38[0].mtx, D_800E3E38[0].mtx, 0.68f);
                setObjectPosAndGetMatrix(D_800E3E38[0].id, &D_800E3E38[0].x, D_800E3E38[0].mtx);
                pool = allocPoolSlot();
                assetId = findAssetIndexByName(D_800D6A14, 0, (s8) (gAssetBankCount - 1), 1);
                D_800E3E38[1].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                D_800E3E38[1].x = 7.0f;
                D_800E3E38[1].y = 3.0f;
                D_800E3E38[1].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[1].mtx);
                rotateVectorPair(-0.78539816f, D_800E3E38[1].mtx);
                rotateMatrixZ(1.5707964f, D_800E3E38[1].mtx);
                scaleMatrix3x3(D_800E3E38[1].mtx, D_800E3E38[1].mtx, 0.68f);
                setObjectPosAndGetMatrix(D_800E3E38[1].id, &D_800E3E38[1].x, D_800E3E38[1].mtx);
                pool = allocPoolSlot();
                D_800E3E38[2].x = -4.0f;
                D_800E3E38[2].y = 3.0f;
                D_800E3E38[2].z = 110.0f;
                copyMatrix3x3(gIdentityMatrix3x3, D_800E3E38[2].mtx);
                if (gSaveSlots[0].p->rewards & 0x4000) {
                    assetId = findAssetIndexByName(D_800D6AB4, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    rotateVectorPair(0.78539816f, D_800E3E38[2].mtx);
                    rotateMatrixZ(0.78539816f, D_800E3E38[2].mtx);
                    scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.07f);
                    rotateMatrixY(-1.5707964f, D_800E3E38[2].mtx);
                } else {
                    assetId = findAssetIndexByName(D_800D6A54, 0, (s8) (gAssetBankCount - 1), 1);
                    D_800E3E38[2].id = spawnSlot(assetId, pool, 1, -1, 0x40);
                    scaleMatrix3x3(D_800E3E38[2].mtx, D_800E3E38[2].mtx, 0.32f);
                }
                setObjectPosAndGetMatrix(D_800E3E38[2].id, &D_800E3E38[2].x, D_800E3E38[2].mtx);
                break;
            }
            D_800E3F3C = gSaveSlots[0].p->cup.unk3;
            break;
        }
        D_8008A888 = 0;
        D_800E3E10 = 3;
        D_800E3E30 = spawnActor(D_800D6AC4, 0x64, 0x95);
        switch (gColorIndex) {
        case 0:
            D_8008A88C = spawnActor(D_800D6AD0, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 1:
            D_8008A88C = spawnActor(D_800D6ADC, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 2:
            D_8008A88C = spawnActor(D_800D6AE0, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 3:
            D_8008A88C = spawnActor(D_800D6AE8, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 4:
            D_8008A88C = spawnActor(D_800D6AF4, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 5:
            D_8008A88C = spawnActor(D_800D6AF8, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 6:
            D_8008A88C = spawnActor(D_800D6AFC, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 7:
            D_8008A88C = spawnActor(D_800D6B00, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 8:
            D_8008A88C = spawnActor(D_800D6B08, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 9:
            D_8008A88C = spawnActor(D_800D6B0C, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 10:
            D_8008A88C = spawnActor(D_800D6B14, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 11:
            D_8008A88C = spawnActor(D_800D6B20, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 12:
            D_8008A88C = spawnActor(D_800D6B28, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 13:
            D_8008A88C = spawnActor(D_800D6B30, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 14:
            D_8008A88C = spawnActor(D_800D6B38, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        case 15:
            D_8008A88C = spawnActor(D_800D6B44, 0x14, gDisplayMode == 3 ? 0x28 : 0x35);
            break;
        }
        D_800E3F40 = 0;
        D_8008A880 = 1;
        D_800E3E14 = 0;
    }
    if (D_800E3F40 != 0) {
        switch (pauseConfirmUpdate(0)) {
        case 0:
            return;
        case -1:
            D_800E3F40 = 0;
            return;
        case 1:
            setMenuItemHighlight(D_800E3E10, 0);
            fillSaveRoster(gSaveSlots[0].p, gDisplayMode);
            resetTextBuffer(gSaveSlots[0].p, gDisplayMode);
            nextMenuState = 0xC;
            D_800E3F40 = 0;
            D_8008A884 = 0;
            D_8008A880 = 0;
            return;
        }
    }
    if (gDisplayMode == 3) {
        rotateVectorPair(0.034906585f, D_800E3E38[0].mtx);
        setObjectPosAndGetMatrix(D_800E3E38[0].id, NULL, D_800E3E38[0].mtx);
    } else {
        rotateVectorPair(0.034906585f, D_800E3E38[D_800E3F3C].mtx);
        setObjectPosAndGetMatrix(D_800E3E38[D_800E3F3C].id, NULL, D_800E3E38[D_800E3F3C].mtx);
    }
    if (tickMenuAnimations() != 0) {
        return;
    }
    if (D_800E3E14 != 0) {
        if (D_800E3E10 != 4) {
            releaseEntryTable();
            setVertexAnimPlaying(0);
            nextMenuState = 1;
            gSplitTimingOff = 2;
        }
        D_8008A884 = 0;
        D_8008A880 = 0;
        return;
    }
    if (gDisplayMode != 3) {
        if (gDisplayMode == 4) {
            y = 0x82;
            setActiveEntryIndex(2);
            loadColorRow(1);
            for (i = 0; i < 3; i++) {
                applyValueByMode(i * 0x3D + 0x34, y, &D_800E3F48[0][i]);
            }
        } else {
            x = 0x1B;
            y = 0x82;
            setActiveEntryIndex(2);
            loadColorRow(1);
            for (i = 0; i < 5; i++) {
                applyValueByMode(x, y, &D_800E3F48[0][i]);
                x += 0x29;
            }
        }
    }
    drawStandingsRows();
    if (D_8008A888 == 0) {
        setMenuItemHighlight(D_800E3E10, 1);
        D_8008A888 = 1;
    }
    if (buttonsPressed & 0x4000) {
        playMenuSound(0x56);
        setMenuItemHighlight(D_800E3E10, 0);
        switch (gDisplayMode) {
        case 0:
            if (gSaveSlots[0].p->state[0].unk3 == 0) {
                gSaveSlots[0].p->state[0].unk1 = 2;
            }
            break;
        case 1:
            if (gSaveSlots[0].p->state[1].unk3 == 0) {
                gSaveSlots[0].p->state[1].unk1 = 2;
            }
            break;
        case 2:
            if (gSaveSlots[0].p->state[2].unk3 == 0) {
                gSaveSlots[0].p->state[2].unk1 = 2;
            }
            break;
        case 3:
            break;
        case 4:
            if (gSaveSlots[0].p->cup.unk4 == 0) {
                gSaveSlots[0].p->cup.unk1 = 2;
            }
            break;
        }
        nextMenuState = 0xC;
        D_8008A884 = 0;
        D_8008A880 = 0;
    } else if (buttonsPressed & 0x8000) {
        playMenuSound(0x58);
        switch (D_800E3E10) {
        case 3:
            updateCarSlots(0, 2);
            setMenuSlotEntry(3, 4, 0);
            setMenuSlotEntry(4, 4, 6);
            setMenuItemHighlight(D_800E3E10, 0);
            D_800E3E14 = 1;
            break;
        case 4:
            D_800E3F40 = 1;
            break;
        }
    } else {
        if (buttonsPressed & 0x400) {
            playMenuSound(0x54);
            setMenuItemHighlight(D_800E3E10++, 0);
            if (D_800E3E10 >= 5) {
                D_800E3E10 = 3;
            }
            setMenuItemHighlight(D_800E3E10, 1);
        }
        if (buttonsPressed & 0x800) {
            playMenuSound(0x52);
            setMenuItemHighlight(D_800E3E10--, 0);
            if (D_800E3E10 < 3) {
                D_800E3E10 = 4;
            }
            setMenuItemHighlight(D_800E3E10, 1);
        }
    }
}

