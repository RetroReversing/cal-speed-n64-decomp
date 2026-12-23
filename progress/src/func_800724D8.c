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
void func_80071E8C(s32, s32, s32);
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

extern s16 D_80076C28;
extern s32 D_80076C34;
extern s32 D_800786C0;
extern s32 D_800786C4;
extern s32 D_800786C8;
extern u8 screenMode;
extern f32 gIdentityBasis[];
extern char D_800D4360[];
extern char D_800D4370[];
extern Vec3f D_800E3C80;
extern f32 D_800E3C90[];
extern s32 D_800E3CB4;
extern u16 D_80141070;
extern MenuCard D_80141140[10];
extern s32 nextMenuState;
extern s32 gPlayMode;

s32 func_800724D8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 i;
    s32 j;
    s32 slot;
    s32 dir;

    if (D_800786C0 != 0) {
        if (!isCountdownNearEnd()) {
            return 0;
        }
        checkTimeLimit();
        copyPlatePalettes(D_80141140[0].group, D_80141140[0].flip, 1);
        D_800786C0 = 0;
    }
    if (arg1 != 0) {
        for (i = 9; i >= 0; i--) {
            if (D_80141140[i].flip != 0) {
                copyMatrix3x3(D_80141140[i].mtxA, D_800E3C90);
                rotateMatrixY(3.1415927f, D_800E3C90);
                setObjectPosAndGetMatrix(D_80141140[i].obj1, NULL, D_800E3C90);
                D_80141140[i].flip = 0;
            }
            releaseRecordKeepLink(D_80141140[i].obj1);
            releaseRecordKeepLink(D_80141140[i].obj2);
            freeTopPoolBlock(D_80141140[i].slot);
        }
        D_800786C4 = 0;
        return -1;
    }
    if (D_800786C4 == 0) {
        for (i = 0; i < 10; i++) {
            D_80141140[i].slot = acquireSlot(5, 1);
            D_80141140[i].group = getSlotGroup(D_80141140[i].slot);
        }
        D_800E3C80.x = 105.0f;
        D_800E3C80.y = 35.0f;
        D_800E3C80.z = -35.0f;
        copyMatrix3x3(gIdentityBasis, D_800E3C90);
        rotateMatrixY(2.3561945f, D_800E3C90);
        for (i = 0; i < 10; i++) {
            slot = allocPoolSlot();
            D_80141140[i].obj2 = spawnSlot(findAssetIndexByName(D_800D4360, D_80141140[i].group, D_80141140[i].group, 1), slot, 1, -1, 0x40);
            setObjectPosAndGetMatrix(D_80141140[i].obj2, &D_800E3C80, D_800E3C90);
            clearSlotTreeFlags(D_80141140[i].obj2, 1, 3);
            slot = allocPoolSlot();
            D_80141140[i].obj1 = spawnSlot(findAssetIndexByName(D_800D4370, D_80141140[i].group, D_80141140[i].group, 1), slot, 1, -1, 0x40);
            setObjectPosAndGetMatrix(D_80141140[i].obj1, &D_800E3C80, D_800E3C90);
            clearSlotTreeFlags(D_80141140[i].obj1, 1, 3);
            copyMatrix3x3(D_800E3C90, D_80141140[i].mtxA);
            copyMatrix3x3(D_800E3C90, D_80141140[i].mtxB);
            D_80141140[i].state = 0;
            D_80141140[i].timer = 0;
            D_80141140[i].delay = 0;
            D_80141140[i].flip = 0;
            D_800E3C80.y -= 25.0f;
        }
        D_80076C28 = 0;
        D_800E3CB4 = 0;
        if (nextMenuState == 0) {
            startCountdown(2.4f);
        }
        D_800786C4 = 1;
    }
    if (arg0 != 0) {
        if (arg2 == 0) {
            D_800786C8 = 1;
        } else {
            D_800786C8 = 0;
        }
        for (i = 0; i < 10; i++) {
            if (i < arg2) {
                if (D_80141140[i].state == 0) {
                    func_80071E8C(i, arg3[i], D_80141140[i].flip);
                    D_80141140[i].state = 2;
                    D_80141140[i].timer = 12;
                    D_80141140[i].delay = absInt(D_80076C28 - i) * 6;
                } else {
                    func_80071E8C(i, arg3[i], D_80141140[i].flip == 0);
                    if (D_80141140[i].flip == 1) {
                        D_80141140[i].flip = 0;
                    } else {
                        D_80141140[i].flip = 1;
                    }
                    D_80141140[i].state = 4;
                    D_80141140[i].timer = 16;
                    D_80141140[i].delay = absInt(D_80076C28 - i) * 6;
                }
            } else if (D_80141140[i].state == 1) {
                D_80141140[i].state = 3;
                D_80141140[i].timer = 12;
                if (D_800E3CB4 != 0) {
                    D_80141140[i].delay = D_800E3CB4;
                } else {
                    D_80141140[i].delay = absInt(D_80076C28 - i) * 6;
                    D_80141140[i].delay = absInt(D_80076C28 - i) * 6;
                    if (absInt(D_80076C28 - i) != 0) {
                        D_800E3CB4 = absInt(D_80076C28 - i) * 6;
                    } else {
                        D_800E3CB4 = 1;
                    }
                }
            }
        }
        D_80076C34 = 1;
        D_800E3CB4 = 0;
        return -1;
    }
    if (D_80076C34 != 0) {
        for (i = 0; i < 10; i++) {
            if (D_80141140[i].state >= 2) {
                if (D_80141140[i].timer == 0) {
                    if (D_80141140[i].state == 3) {
                        D_80141140[i].state = 0;
                    } else {
                        D_80141140[i].state = 1;
                    }
                    D_80076C34 = 0;
                    j = 0;
                    while (D_80076C34 == 0 && j < 10) {
                        if (D_80141140[j++].state >= 2) {
                            D_80076C34 = 1;
                        }
                    }
                    if (D_80076C34 == 0) {
                        if (D_800786C8 != 0) {
                            return 8;
                        }
                        if (nextMenuState == 0) {
                            D_800786C0 = 1;
                            return 0;
                        }
                        D_80076C28 = 0;
                        copyPlatePalettes(D_80141140[0].group, D_80141140[0].flip, 1);
                    }
                } else if (D_80141140[i].delay != 0) {
                    D_80141140[i].delay--;
                } else {
                    D_80141140[i].timer--;
                    if (D_80141140[i].state == 4) {
                        copyMatrix3x3(D_80141140[i].mtxA, D_800E3C90);
                        rotateVectorPair(0.19634955f, D_800E3C90);
                        setObjectPosAndGetMatrix(D_80141140[i].obj1, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, D_80141140[i].mtxA);
                    } else {
                        dir = (D_80141140[i].state == 2) ? -1 : 1;
                        copyMatrix3x3(D_80141140[i].mtxB, D_800E3C90);
                        rotateMatrixY(dir * 3.1415927f / 16.0f, D_800E3C90);
                        setObjectPosAndGetMatrix(D_80141140[i].obj2, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, D_80141140[i].mtxB);
                        if ((D_80141140[i].state == 2 && D_80141140[i].flip == 0) || (D_80141140[i].state == 3 && D_80141140[i].flip == 1)) {
                            dir = -1;
                        } else {
                            dir = 1;
                        }
                        copyMatrix3x3(D_80141140[i].mtxA, D_800E3C90);
                        rotateMatrixY(dir * 3.1415927f / 16.0f, D_800E3C90);
                        setObjectPosAndGetMatrix(D_80141140[i].obj1, NULL, D_800E3C90);
                        copyMatrix3x3(D_800E3C90, D_80141140[i].mtxA);
                    }
                }
            }
        }
        return -1;
    }
    if (D_80141070 & 0x800) {
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 0);
        D_80076C28--;
        if (D_80076C28 < 0) {
            D_80076C28 = arg2 - 1;
        }
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 1);
        return 6;
    }
    if (D_80141070 & 0x400) {
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 0);
        D_80076C28++;
        if (D_80076C28 == arg2) {
            D_80076C28 = 0;
        }
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 1);
        return 7;
    }
    if (D_80141070 & 0x1000) {
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 0);
        return 1;
    }
    if (D_80141070 & 0x8000) {
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 0);
        return 2;
    }
    if (D_80141070 & 0x4000) {
        playMenuSound(0x56);
        copyPlatePalettes(D_80141140[D_80076C28].group, D_80141140[D_80076C28].flip, 0);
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
