#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setMenuSlotsForState(s32);
void setVertexAnimPlaying(s32);
s32 tickMenuAnimations(void);
void buildLookBasis(f32 *, f32 *);
void updateAnimGroups(void);
s32 spawnActor(void *, s32, s32);
void *allocPoolSlot(void);
void copyMatrix3x3(f32 *, f32 *);
void rotateMatrixY(f32, f32 *);
void rotateMatrixZ(f32, f32 *);
void rotateVectorPair(f32, f32 *);
void scaleMatrix3x3(f32 *, f32 *, f32);
s32 findAssetIndexByName(void *, s32, s8, s32);
s32 spawnSlot(s32, void *, s16, s16, s32);
void clearSlotTreeFlags(s16, s32, s32);
void setObjectPosAndGetMatrix(s16, f32 *, f32 *);
void calcObjectWorldPos(f32 *, s32);
void releaseRecordKeepLink(s16);
void freeActor(s32);
void playMenuSound(s32);
void sprintfFormat(char *, char *, ...);
u8 setActiveEntryIndex(u8);
void loadColorRow(s32);
s16 getCenteredTextX(char *, s32);
void applyValueByMode(s16, s16, char *);

extern s32 D_8008A8C8;
extern s32 D_8008A8CC;
extern u16 buttonsPressed;
extern f32 gIdentityMatrix3x3[];
extern volatile u8 gAssetBankCount;
extern f32 racerBodies[];
extern f32 D_80153204[];
extern s32 D_800D6A24[];
extern s32 D_800D6A64[];
extern s32 D_800D6A84[];
extern s32 D_800D6A94[];
extern s32 D_800D6AB4[];
extern char D_800D6F84[];
extern char D_800D6F8C[];
extern char D_800D6F9C[];
extern char D_800D6FAC[];
extern char D_800D6FBC[];
extern char D_800D6FCC[];
extern char D_800D6FDC[];
extern char D_800D6FEC[];
extern char D_800D7008[];
extern char D_800D7020[];
extern char D_800D7038[];
extern char D_800D7058[];
extern s32 gRewardShowcaseFrame;
extern s32 D_800E4444;
extern s32 D_800E4448;
extern s32 D_800E444C[3];
extern s32 D_800E4458;
extern s32 D_800E4464;
extern f32 D_800E4468[];
extern f32 D_800E4490[];
extern f32 D_800E44B8[];
extern f32 D_800E4530[];
extern s32 D_800E4554;

/* Reward screen: on first call spawns the reward's 3D props and label, then animates them each frame and returns 1 when the player confirms. */ s32 updateRewardShowcase(s32 rewardId) {
    f32 pos[3];
    s32 name[6];
    char text[40];
    f32 dir[3];
    f32 mtx[9];
    void *pool;
    s16 slot;
    f32 *cam;
    s32 i;

    if (D_8008A8C8 == 0) {
        setMenuSlotsForState(0x3E6);
        setVertexAnimPlaying(0);
        gRewardShowcaseFrame = 0;
        D_8008A8C8 = 1;
    }
    if (D_8008A8CC == 0) {
        if (tickMenuAnimations() != 0) {
            return 0;
        }
        cam = racerBodies;
        dir[0] = racerBodies[2] = D_80153204[2] = cam[0] = D_80153204[0] = 0.0f;
        D_80153204[1] = 115.0f;
        racerBodies[1] = 115.0f;
        dir[1] = -1.0f;
        dir[2] = -0.01f;
        buildLookBasis((f32 *) ((s8 *) cam - 0x24), dir);
        updateAnimGroups();
        D_800E4554 = spawnActor(D_800D6F84, 0xA, 0xCD);

        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, mtx);
        rotateMatrixY(1.5707964f, mtx);
        slot = spawnSlot(findAssetIndexByName(D_800D6F8C, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E4444 = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E4444, NULL, mtx);

        pos[0] = -25.35f;
        pos[1] = 8.197f;
        pos[2] = -4.345f;
        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, D_800E44B8);
        rotateMatrixY(1.5707964f, D_800E44B8);
        slot = spawnSlot(findAssetIndexByName(D_800D6F9C, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E4448 = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E4448, pos, D_800E44B8);

        pos[0] = 46.856f;
        pos[1] = 12.167f;
        pos[2] = -12.084f;
        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, D_800E4468);
        rotateMatrixY(1.5707964f, D_800E4468);
        slot = spawnSlot(findAssetIndexByName(D_800D6FAC, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E444C[0] = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E444C[0], pos, D_800E4468);

        pos[0] = 34.303f;
        pos[1] = 11.925f;
        pos[2] = -19.259f;
        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, D_800E4490);
        rotateMatrixY(1.5707964f, D_800E4490);
        slot = spawnSlot(findAssetIndexByName(D_800D6FBC, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E444C[1] = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E444C[1], pos, D_800E4490);

        pos[0] = 41.561f;
        pos[1] = 11.925f;
        pos[2] = 1.654f;
        pool = allocPoolSlot();
        slot = spawnSlot(findAssetIndexByName(D_800D6FCC, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E444C[2] = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E444C[2], pos, D_800E4490);

        pos[0] = -31.083f;
        pos[1] = 11.029f;
        pos[2] = 0.0f;
        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, mtx);
        rotateMatrixY(1.5707964f, mtx);
        slot = spawnSlot(findAssetIndexByName(D_800D6FDC, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E4458 = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E4458, pos, mtx);

        pos[0] = 0.0f;
        pos[1] = -40.0f;
        pos[2] = 0.0f;
        pool = allocPoolSlot();
        copyMatrix3x3(gIdentityMatrix3x3, D_800E4530);
        rotateMatrixZ(1.5707964f, D_800E4530);
        rotateMatrixY(0.7853982f, D_800E4530);
        switch (rewardId) {
        case 7:
            __builtin_memcpy(name, D_800D6A64, 15);
            scaleMatrix3x3(D_800E4530, D_800E4530, 5.02f);
            break;
        case 12:
            __builtin_memcpy(name, D_800D6A24, 13);
            scaleMatrix3x3(D_800E4530, D_800E4530, 4.8f);
            break;
        case 13:
            __builtin_memcpy(name, D_800D6A84, 13);
            scaleMatrix3x3(D_800E4530, D_800E4530, 4.8f);
            break;
        case 14:
            __builtin_memcpy(name, D_800D6AB4, 16);
            scaleMatrix3x3(D_800E4530, D_800E4530, 0.4f);
            break;
        case 15:
            __builtin_memcpy(name, D_800D6A94, 15);
            scaleMatrix3x3(D_800E4530, D_800E4530, 5.4f);
            break;
        }
        slot = spawnSlot(findAssetIndexByName(name, 0, (s8) (gAssetBankCount - 1), 1), pool, 1, -1, 0x40);
        D_800E4464 = slot;
        clearSlotTreeFlags(slot, 0, 3);
        setObjectPosAndGetMatrix(D_800E4464, pos, D_800E4530);
        D_8008A8CC = 1;
    }
    switch (rewardId) {
    case 7:
        sprintfFormat(text, D_800D6FEC);
        break;
    case 12:
        sprintfFormat(text, D_800D7008);
        break;
    case 13:
        sprintfFormat(text, D_800D7020);
        break;
    case 14:
        sprintfFormat(text, D_800D7038);
        break;
    case 15:
        sprintfFormat(text, D_800D7058);
        break;
    }
    setActiveEntryIndex(2);
    loadColorRow(0x13);
    applyValueByMode(getCenteredTextX(text, 0xA0), 0xD2, text);
    if (gRewardShowcaseFrame >= 10 && gRewardShowcaseFrame < 60) {
        calcObjectWorldPos(pos, D_800E4458);
        pos[0] -= 1.0f;
        setObjectPosAndGetMatrix(D_800E4458, pos, NULL);
        rotateMatrixY(0.06981317f, D_800E4468);
        setObjectPosAndGetMatrix(D_800E444C[0], NULL, D_800E4468);
        rotateMatrixY(-0.06981317f, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[1], NULL, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[2], NULL, D_800E4490);
    }
    if (gRewardShowcaseFrame >= 70 && gRewardShowcaseFrame < 90) {
        calcObjectWorldPos(pos, D_800E4448);
        pos[1] -= 1.0f;
        setObjectPosAndGetMatrix(D_800E4448, pos, NULL);
        rotateMatrixY(-0.06981317f, D_800E4468);
        setObjectPosAndGetMatrix(D_800E444C[0], NULL, D_800E4468);
        rotateMatrixY(0.06981317f, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[1], NULL, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[2], NULL, D_800E4490);
    }
    if (gRewardShowcaseFrame >= 90 && gRewardShowcaseFrame < 180) {
        rotateMatrixY(-0.034906585f, D_800E44B8);
        setObjectPosAndGetMatrix(D_800E4448, NULL, D_800E44B8);
        rotateMatrixY(-0.06981317f, D_800E4468);
        setObjectPosAndGetMatrix(D_800E444C[0], NULL, D_800E4468);
        rotateMatrixY(0.06981317f, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[1], NULL, D_800E4490);
        setObjectPosAndGetMatrix(D_800E444C[2], NULL, D_800E4490);
    }
    if (gRewardShowcaseFrame < 181) {
        gRewardShowcaseFrame++;
    }
    rotateVectorPair(0.034906585f, D_800E4530);
    setObjectPosAndGetMatrix(D_800E4464, NULL, D_800E4530);
    if (buttonsPressed & 0x8000) {
        playMenuSound(0x58);
        freeActor(D_800E4554);
        releaseRecordKeepLink(D_800E4444);
        releaseRecordKeepLink(D_800E4448);
        releaseRecordKeepLink(D_800E4458);
        for (i = 0; i < 3; i++) {
            releaseRecordKeepLink(D_800E444C[i]);
        }
        D_8008A8CC = 0;
        D_8008A8C8 = 0;
        releaseRecordKeepLink(D_800E4464);
        return 1;
    }
    return 0;
}

