#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 slot;
    s32 group;
    s32 obj1;
    s32 obj2;
    s32 timer;
    s32 flip;
    s32 delay;
    s32 state;
    f32 mtxA[9];
    f32 mtxB[9];
} MenuCard;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void playMenuSound(s32);
s32 absInt(s32);
void drawMenuLabelGlyphs(s32, s32, s32);
void enterTwoPlayerMode(void);
void copyPlatePalettes(s32, s32, s32);
s32 getSlotGroup(s32);
s32 acquireSlot(s32, s32);
void freeTopPoolBlock(s32);
void startCountdown(f32);
u8 isCountdownNearEnd(void);
void copyMatrix3x3(void *, void *);
void rotateMatrixY(f32, void *);
void rotateVectorPair(f32, void *);
void checkTimeLimit(void);
s16 spawnSlot(s32, s32, s32, s32, s32);
void clearSlotTreeFlags(s32, s32, s32);
s32 findAssetIndexByName(void *, s8, s8, s32);
s32 allocPoolSlot(void);
void setObjectPosAndGetMatrix(s16, void *, void *);
void releaseRecordKeepLink(s16);

extern s16 gMenuCardCursor;
extern s32 gMenuCardsAnimating;
extern s32 D_800786C0;
extern s32 D_800786C4;
extern s32 D_800786C8;
extern u8 screenMode;
extern f32 gIdentityMatrix3x3[];
extern char D_800D4360[];
extern char D_800D4370[];
extern Vec3f D_800E3C80;
extern f32 D_800E3C90[];
extern s32 D_800E3CB4;
extern u16 D_80141070;
extern MenuCard sMenuSlots[10];
extern s32 nextMenuState;
extern s32 gPlayMode;

/* Menu card carousel: builds the ten card models, animates card flips, handles cursor input and returns the chosen action. */ s32 updateMenuCarousel(s32 animate, s32 teardown, s32 cardCount, s32 *labelIds) {
    s32 i;
    s32 j;
    s32 slot;
    s32 dir;

    if (D_800786C0 != 0) {
        if (!isCountdownNearEnd()) {
            return 0;
        }
        checkTimeLimit();
        copyPlatePalettes(sMenuSlots[0].group, sMenuSlots[0].flip, 1);
        D_800786C0 = 0;
    }
    if (teardown != 0) {
        for (i = 9; i >= 0; i--) {
            if (sMenuSlots[i].flip != 0) {
                copyMatrix3x3(sMenuSlots[i].mtxA, D_800E3C90);
                rotateMatrixY(3.1415927f, D_800E3C90);
                setObjectPosAndGetMatrix(sMenuSlots[i].obj1, NULL, D_800E3C90);
                sMenuSlots[i].flip = 0;
            }
            releaseRecordKeepLink(sMenuSlots[i].obj1);
            releaseRecordKeepLink(sMenuSlots[i].obj2);
            freeTopPoolBlock(sMenuSlots[i].slot);
        }
        D_800786C4 = 0;
        return -1;
    }
    if (D_800786C4 == 0) {
        for (i = 0; i < 10; i++) {
            sMenuSlots[i].slot = acquireSlot(5, 1);
            sMenuSlots[i].group = getSlotGroup(sMenuSlots[i].slot);
        }
        D_800E3C80.x = 105.0f;
        D_800E3C80.y = 35.0f;
        D_800E3C80.z = -35.0f;
        copyMatrix3x3(gIdentityMatrix3x3, D_800E3C90);
        rotateMatrixY(2.3561945f, D_800E3C90);
        for (i = 0; i < 10; i++) {
            slot = allocPoolSlot();
            sMenuSlots[i].obj2 = spawnSlot(findAssetIndexByName(D_800D4360, sMenuSlots[i].group, sMenuSlots[i].group, 1), slot, 1, -1, 0x40);
            setObjectPosAndGetMatrix(sMenuSlots[i].obj2, &D_800E3C80, D_800E3C90);
            clearSlotTreeFlags(sMenuSlots[i].obj2, 1, 3);
            slot = allocPoolSlot();
            sMenuSlots[i].obj1 = spawnSlot(findAssetIndexByName(D_800D4370, sMenuSlots[i].group, sMenuSlots[i].group, 1), slot, 1, -1, 0x40);
            setObjectPosAndGetMatrix(sMenuSlots[i].obj1, &D_800E3C80, D_800E3C90);
            clearSlotTreeFlags(sMenuSlots[i].obj1, 1, 3);
            copyMatrix3x3(D_800E3C90, sMenuSlots[i].mtxA);
            copyMatrix3x3(D_800E3C90, sMenuSlots[i].mtxB);
            sMenuSlots[i].state = 0;
            sMenuSlots[i].timer = 0;
            sMenuSlots[i].delay = 0;
            sMenuSlots[i].flip = 0;
            D_800E3C80.y -= 25.0f;
        }
        gMenuCardCursor = 0;
        D_800E3CB4 = 0;
        if (nextMenuState == 0) {
            startCountdown(2.4f);
        }
        D_800786C4 = 1;
    }
    if (animate != 0) {
        if (cardCount == 0) {
            D_800786C8 = 1;
        } else {
            D_800786C8 = 0;
        }
        for (i = 0; i < 10; i++) {
            if (i < cardCount) {
                if (sMenuSlots[i].state == 0) {
                    drawMenuLabelGlyphs(i, labelIds[i], sMenuSlots[i].flip);
                    sMenuSlots[i].state = 2;
                    sMenuSlots[i].timer = 12;
                    sMenuSlots[i].delay = absInt(gMenuCardCursor - i) * 6;
                } else {
                    drawMenuLabelGlyphs(i, labelIds[i], sMenuSlots[i].flip == 0);
                    if (sMenuSlots[i].flip == 1) {
                        sMenuSlots[i].flip = 0;
                    } else {
                        sMenuSlots[i].flip = 1;
                    }
                    sMenuSlots[i].state = 4;
                    sMenuSlots[i].timer = 16;
                    sMenuSlots[i].delay = absInt(gMenuCardCursor - i) * 6;
                }
            } else if (sMenuSlots[i].state == 1) {
                sMenuSlots[i].state = 3;
                sMenuSlots[i].timer = 12;
                if (D_800E3CB4 != 0) {
                    sMenuSlots[i].delay = D_800E3CB4;
                } else {
                    sMenuSlots[i].delay = absInt(gMenuCardCursor - i) * 6;
                    sMenuSlots[i].delay = absInt(gMenuCardCursor - i) * 6;
                    if (absInt(gMenuCardCursor - i) != 0) {
                        D_800E3CB4 = absInt(gMenuCardCursor - i) * 6;
                    } else {
                        D_800E3CB4 = 1;
                    }
                }
            }
        }
        gMenuCardsAnimating = 1;
        D_800E3CB4 = 0;
        return -1;
    }
    if (gMenuCardsAnimating != 0) {
        for (i = 0; i < 10; i++) {
            if (sMenuSlots[i].state >= 2) {
                if (sMenuSlots[i].timer == 0) {
                    if (sMenuSlots[i].state == 3) {
                        sMenuSlots[i].state = 0;
                    } else {
                        sMenuSlots[i].state = 1;
                    }
                    gMenuCardsAnimating = 0;
                    j = 0;
                    while (gMenuCardsAnimating == 0 && j < 10) {
                        if (sMenuSlots[j++].state >= 2) {
                            gMenuCardsAnimating = 1;
                        }
                    }
                    if (gMenuCardsAnimating == 0) {
                        if (D_800786C8 != 0) {
                            return 8;
                        }
                        if (nextMenuState == 0) {
                            D_800786C0 = 1;
                            return 0;
                        }
                        gMenuCardCursor = 0;
                        copyPlatePalettes(sMenuSlots[0].group, sMenuSlots[0].flip, 1);
                    }
                } else if (sMenuSlots[i].delay != 0) {
                    sMenuSlots[i].delay--;
                } else {
                    sMenuSlots[i].timer--;
                    if (sMenuSlots[i].state == 4) {
                        copyMatrix3x3(sMenuSlots[i].mtxA, D_800E3C90);
                        rotateVectorPair(0.19634955f, D_800E3C90);
                        setObjectPosAndGetMatrix(sMenuSlots[i].obj1, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, sMenuSlots[i].mtxA);
                    } else {
                        dir = (sMenuSlots[i].state == 2) ? -1 : 1;
                        copyMatrix3x3(sMenuSlots[i].mtxB, D_800E3C90);
                        rotateMatrixY(dir * 3.1415927f / 16.0f, D_800E3C90);
                        setObjectPosAndGetMatrix(sMenuSlots[i].obj2, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, sMenuSlots[i].mtxB);
                        if ((sMenuSlots[i].state == 2 && sMenuSlots[i].flip == 0) || (sMenuSlots[i].state == 3 && sMenuSlots[i].flip == 1)) {
                            dir = -1;
                        } else {
                            dir = 1;
                        }
                        copyMatrix3x3(sMenuSlots[i].mtxA, D_800E3C90);
                        rotateMatrixY(dir * 3.1415927f / 16.0f, D_800E3C90);
                        setObjectPosAndGetMatrix(sMenuSlots[i].obj1, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, sMenuSlots[i].mtxA);
                    }
                }
            }
        }
        return -1;
    }
    if (D_80141070 & 0x800) {
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 0);
        gMenuCardCursor--;
        if (gMenuCardCursor < 0) {
            gMenuCardCursor = cardCount - 1;
        }
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 1);
        return 6;
    }
    if (D_80141070 & 0x400) {
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 0);
        gMenuCardCursor++;
        if (gMenuCardCursor == cardCount) {
            gMenuCardCursor = 0;
        }
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 1);
        return 7;
    }
    if (D_80141070 & 0x1000) {
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 0);
        return 1;
    }
    if (D_80141070 & 0x8000) {
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 0);
        return 2;
    }
    if (D_80141070 & 0x4000) {
        playMenuSound(0x56);
        copyPlatePalettes(sMenuSlots[gMenuCardCursor].group, sMenuSlots[gMenuCardCursor].flip, 0);
        return 3;
    }
    if (D_80141070 & 0x200) {
        return 4;
    }
    if (D_80141070 & 0x100) {
        return 5;
    }
    if (screenMode == 5 && gPlayMode == 0) {
        enterTwoPlayerMode();
    }
    return 0;
}

