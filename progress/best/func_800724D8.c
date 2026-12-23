#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playMenuSound();
s32 absInt();
s32 func_80071E8C();
s32 enterTwoPlayerMode();
s32 func_8008AF00();
s32 getSlotGroup();
s32 acquireSlot();
s32 freeTopPoolBlock();
s32 startCountdown();
s32 isCountdownNearEnd();
s32 copyMatrix3x3();
s32 rotateMatrixY(f32, s32 *);              /* extern */
s32 rotateVectorPair();
s32 checkTimeLimit();
s16 spawnSlot();
s32 clearSlotTreeFlags();
s32 findAssetIndexByName();
s32 allocPoolSlot();
s32 setObjectPosAndGetMatrix();
s32 releaseRecordKeepLink();
extern s16 D_80076C28;
extern s32 D_80076C34;
extern s32 D_800786C0;
extern s32 D_800786C4;
extern s32 D_800786C8;
extern u8 screenMode;
extern char gIdentityBasis[];
extern char D_800D4360[];
extern char D_800D4370[];
extern f32 D_800E3C80;
extern f32 D_800E3C84;
extern f32 D_800E3C88;
extern char D_800E3C90[];
extern s32 D_800E3CB4;
extern u16 D_80141070;
extern char D_80141140[];
extern s32 D_80141144;
extern char D_8014114E[];
extern char D_80141150[];
extern s32 D_80141154;
extern char D_80141158[];
extern s32 D_8014115C;
extern char D_80141160[];
extern char gPakMsgBuf[];
extern s32 nextMenuState;
extern s32 gPlayMode;

s32 func_800724D8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp1C;
    s32 sp24;
    s32 *sp2C;
    char *var_s3_2;
    char *var_s3_4;
    char *var_s4;
    char *var_s5_2;
    char *var_s6_2;
    char *var_s7;
    s16 temp_a0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 temp_v0_8;
    char *var_s2;
    char *var_s3_3;
    char *var_s4_2;
    char *var_s4_3;
    char *var_s6;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s2_2;
    s32 var_v0;
    s8 temp_a1;
    s8 temp_a1_2;
    void *var_s3;
    void *var_s4_4;
    void *var_s5;

    sp1C = arg0;
    sp24 = arg2;
    sp2C = arg3;
    if (D_800786C0 != 0) {
        var_v0 = 0;
        if (isCountdownNearEnd() & 0xFF) {
            checkTimeLimit();
            func_8008AF00(D_80141144, D_80141154, 1);
            D_800786C0 = 0;
            goto block_3;
        }
        /* Duplicate return node #99. Try simplifying control flow for better match */
        return var_v0;
    }
block_3:
    var_s1 = 9;
    if (arg1 != 0) {
        var_s3 = D_80141160 + 0x390;
        var_s0 = 0x3A8;
        var_s2 = D_80141160 + 0x39C;
        var_s4 = D_80141160 + 0x3A8;
        do {
            if (*(s32 *)var_s2 != 0) {
                copyMatrix3x3(var_s4, D_800E3C90);
                rotateMatrixY(3.1415927f, D_800E3C90);
                setObjectPosAndGetMatrix(M2C_FIELD(var_s3, s16 *, 2), NULL, D_800E3C90);
                *(s32 *)var_s2 = 0;
            }
            temp_a0 = M2C_FIELD(var_s3, s16 *, 2);
            var_s3 -= 0x68;
            releaseRecordKeepLink(temp_a0);
            var_s2 -= 0x68;
            var_s4 -= 0x68;
            releaseRecordKeepLink(*(s16 *)(D_8014114E + var_s0));
            temp_a0_2 = *(s32 *)(D_80141140 + var_s0);
            var_s1 -= 1;
            var_s0 -= 0x68;
            freeTopPoolBlock(temp_a0_2);
        } while (var_s1 >= 0);
        D_800786C4 = 0;
        return -1;
    }
    var_s0_2 = 0;
    if (D_800786C4 == 0) {
        var_s1_2 = 0;
        do {
            temp_v0 = acquireSlot(5, 1);
            *(s32 *)(D_80141140 + var_s0_2) = temp_v0;
            var_s1_2 += 1;
            *(s32 *)(D_80141144 + var_s0_2) = getSlotGroup(temp_v0);
            var_s0_2 += 0x68;
        } while (var_s1_2 < 0xA);
        var_s1_3 = 0;
        D_800E3C80 = 105.0f;
        D_800E3C84 = 35.0f;
        D_800E3C88 = -35.0f;
        copyMatrix3x3(gIdentityBasis, D_800E3C90);
        var_s2_2 = 0;
        rotateMatrixY(2.3561945f, D_800E3C90);
        var_s7 = D_80141160 + 0x24;
        var_s3_2 = D_80141160;
        var_s6 = D_80141160 - 0x18;
        var_s5 = D_80141160 - 0x1C;
        var_s4_2 = D_80141160 - 0x14;
        do {
            var_s1_3 += 1;
            temp_s0 = allocPoolSlot();
            temp_a1 = M2C_FIELD(var_s5, s8 *, 3);
            temp_v0_2 = spawnSlot(findAssetIndexByName(D_800D4360, temp_a1, temp_a1, 1), temp_s0, 1, -1, 0x40);
            *(s32 *)var_s4_2 = (s32) temp_v0_2;
            setObjectPosAndGetMatrix(temp_v0_2, &D_800E3C80, D_800E3C90);
            temp_a0_3 = *(s32 *)var_s4_2;
            var_s4_2 += 0x68;
            clearSlotTreeFlags(temp_a0_3, 1, 3);
            temp_s0 = allocPoolSlot();
            temp_a1_2 = M2C_FIELD(var_s5, s8 *, 3);
            temp_v0_3 = spawnSlot(findAssetIndexByName(D_800D4370, temp_a1_2, temp_a1_2, 1), temp_s0, 1, -1, 0x40);
            *(s32 *)var_s6 = (s32) temp_v0_3;
            setObjectPosAndGetMatrix(temp_v0_3, &D_800E3C80, D_800E3C90);
            clearSlotTreeFlags(*(s32 *)var_s6, 1, 3);
            copyMatrix3x3(D_800E3C90, var_s3_2);
            copyMatrix3x3(D_800E3C90, var_s7);
            *(s32 *)(D_8014115C + var_s2_2) = 0;
            *(s32 *)(D_80141150 + var_s2_2) = 0;
            *(s32 *)(D_80141158 + var_s2_2) = 0;
            *(s32 *)(D_80141154 + var_s2_2) = 0;
            var_s5 += 0x68;
            var_s6 += 0x68;
            var_s7 += 0x68;
            var_s3_2 += 0x68;
            D_800E3C84 -= 25.0f;
            var_s2_2 += 0x68;
        } while (var_s1_3 < 0xA);
        D_80076C28 = 0;
        D_800E3CB4 = 0;
        if (nextMenuState == 0) {
            startCountdown(0x4019999A);
        }
        D_800786C4 = 1;
    }
    if (sp1C != 0) {
        if (sp24 == 0) {
            D_800786C8 = 1;
            var_s1_4 = 0;
        } else {
            D_800786C8 = 0;
            var_s1_4 = 0;
        }
        var_s3_3 = &D_8014115C;
        var_s0_3 = 0;
        var_s4_3 = sp2C;
        do {
            if (var_s1_4 < sp24) {
                if (*(s32 *)var_s3_3 == 0) {
                    func_80071E8C(var_s1_4, *(s32 *)var_s4_3, *(s32 *)(D_80141154 + var_s0_3));
                    *(s32 *)(D_8014115C + var_s0_3) = 2;
                    *(s32 *)(D_80141150 + var_s0_3) = 0xC;
                } else {
                    func_80071E8C(var_s1_4, *(s32 *)var_s4_3, *(s32 *)(D_80141154 + var_s0_3) == 0);
                    if (*(s32 *)(D_80141154 + var_s0_3) == 1) {
                        *(s32 *)(D_80141154 + var_s0_3) = 0;
                    } else {
                        *(s32 *)(D_80141154 + var_s0_3) = 1;
                    }
                    *(s32 *)var_s3_3 = 4;
                    *(s32 *)(D_80141150 + var_s0_3) = 0x10;
                }
                *(s32 *)(D_80141158 + var_s0_3) = absInt(D_80076C28 - var_s1_4) * 6;
                var_s3_3 += 0x68;
            } else {
                temp_s2 = *(s32 *)var_s3_3;
                if (temp_s2 != 1) {
                    var_s3_3 += 0x68;
                } else {
                    *(s32 *)(D_8014115C + var_s0_3) = 3;
                    *(s32 *)(D_80141150 + var_s0_3) = 0xC;
                    if (D_800E3CB4 != 0) {
                        *(s32 *)(D_80141158 + var_s0_3) = D_800E3CB4;
                        var_s3_3 += 0x68;
                    } else {
                        *(s32 *)(D_80141158 + var_s0_3) = absInt(D_80076C28 - var_s1_4) * 6;
                        *(s32 *)(D_80141158 + var_s0_3) = absInt(D_80076C28 - var_s1_4) * 6;
                        if (absInt(D_80076C28 - var_s1_4) != 0) {
                            D_800E3CB4 = absInt(D_80076C28 - var_s1_4) * 6;
                            var_s3_3 += 0x68;
                        } else {
                            var_s3_3 += 0x68;
                            D_800E3CB4 = temp_s2;
                        }
                    }
                }
            }
            var_s0_3 += 0x68;
            var_s1_4 += 1;
            var_s4_3 += 4;
        } while (var_s1_4 < 0xA);
        D_80076C34 = 1;
        D_800E3CB4 = 0;
        return -1;
    }
    if (D_80076C34 != 0) {
        var_s3_4 = D_80141140 + 0x20;
        var_s4_4 = D_80141140 + 8;
        var_s1_5 = 0;
        var_s6_2 = D_80141140 + 0x44;
        var_s5_2 = D_80141140;
loop_44:
        temp_a0_4 = *(s32 *)(D_8014115C + var_s1_5);
        if (temp_a0_4 >= 2) {
            temp_v1 = *(s32 *)(D_80141150 + var_s1_5);
            if (temp_v1 == 0) {
                if (temp_a0_4 == 3) {
                    *(s32 *)(D_8014115C + var_s1_5) = 0;
                } else {
                    *(s32 *)(D_8014115C + var_s1_5) = 1;
                }
                D_80076C34 = 0;
                var_a2 = 0;
                var_a1 = 0;
                do {
                    temp_v0_4 = *(s32 *)(D_8014115C + var_a1);
                    var_a1 += 0x68;
                    var_a2 += 1;
                    if (temp_v0_4 >= 2) {
                        D_80076C34 = 1;
                    }
                } while ((D_80076C34 == 0) & (var_a2 < 0xA));
                if (D_80076C34 == 0) {
                    var_v0 = 8;
                    if (D_800786C8 == 0) {
                        if (nextMenuState != 0) {
                            D_80076C28 = 0;
                            func_8008AF00(D_80141144, D_80141154, 1);
                            var_s4_4 += 0x68;
                            goto block_70;
                        }
                        D_800786C0 = 1;
                        return 0;
                    }
                    /* Duplicate return node #99. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto block_69;
            }
            temp_v0_5 = *(s32 *)(D_80141158 + var_s1_5);
            if (temp_v0_5 != 0) {
                M2C_FIELD(var_s5_2, s32 *, 0x18) = (s32) (temp_v0_5 - 1);
            } else {
                M2C_FIELD(var_s5_2, s32 *, 0x10) = (s32) (temp_v1 - 1);
                temp_v1_2 = *(s32 *)(D_8014115C + var_s1_5);
                if (temp_v1_2 == 4) {
                    copyMatrix3x3(var_s3_4, D_800E3C90);
                    rotateVectorPair(0x3E490FDB, D_800E3C90);
                } else {
                    copyMatrix3x3(var_s6_2, D_800E3C90);
                    rotateMatrixY(((f32) (-(temp_v1_2 == 2) | 1) * 3.1415927f) / 16.0f, D_800E3C90);
                    setObjectPosAndGetMatrix(*(s16 *)(D_8014114E + var_s1_5), NULL, D_800E3C90);
                    copyMatrix3x3(D_800E3C90, var_s6_2);
                    temp_v1_3 = *(s32 *)(D_8014115C + var_s1_5);
                    if (((temp_v1_3 != 2) || (var_s0_4 = -1, (*(s32 *)(D_80141154 + var_s1_5) != 0))) && (var_s0_4 = 1, (temp_v1_3 == 3))) {
                        if (*(s32 *)(D_80141154 + var_s1_5) == 1) {
                            var_s0_4 = -1;
                        }
                    }
                    copyMatrix3x3(var_s3_4, D_800E3C90);
                    rotateMatrixY(((f32) var_s0_4 * 3.1415927f) / 16.0f, D_800E3C90);
                }
                setObjectPosAndGetMatrix(M2C_FIELD(var_s4_4, s16 *, 2), NULL, D_800E3C90);
                copyMatrix3x3(D_800E3C90, var_s3_4);
            }
            goto block_69;
        }
block_69:
        var_s4_4 += 0x68;
block_70:
        var_s3_4 += 0x68;
        var_s1_5 += 0x68;
        var_s6_2 += 0x68;
        var_s5_2 += 0x68;
        if ((s32) var_s4_4 >= (s32) &gPakMsgBuf) {
            return -1;
        }
        goto loop_44;
    }
    if (D_80141070 & 0x800) {
        temp_v1_4 = D_80076C28 * 0x68;
        func_8008AF00(*(s32 *)(D_80141144 + temp_v1_4), *(s32 *)(D_80141154 + temp_v1_4), 0);
        temp_v0_6 = (u16) D_80076C28 - 1;
        D_80076C28 = temp_v0_6;
        if ((s16) temp_v0_6 < 0) {
            D_80076C28 = sp24 - 1;
        }
        temp_v0_7 = D_80076C28 * 0x68;
        func_8008AF00(*(s32 *)(D_80141144 + temp_v0_7), *(s32 *)(D_80141154 + temp_v0_7), 1);
        return 6;
    }
    if (D_80141070 & 0x400) {
        temp_v1_5 = D_80076C28 * 0x68;
        func_8008AF00(*(s32 *)(D_80141144 + temp_v1_5), *(s32 *)(D_80141154 + temp_v1_5), 0);
        temp_v0_8 = (u16) D_80076C28 + 1;
        D_80076C28 = temp_v0_8;
        if (temp_v0_8 == sp24) {
            D_80076C28 = 0;
        }
        temp_v0_9 = D_80076C28 * 0x68;
        func_8008AF00(*(s32 *)(D_80141144 + temp_v0_9), *(s32 *)(D_80141154 + temp_v0_9), 1);
        return 7;
    }
    if (!(D_80141070 & 0x1000)) {
        if (!(D_80141070 & 0x8000)) {
            if (!(D_80141070 & 0x4000)) {
                var_v0 = 4;
                if (!(D_80141070 & 0x200)) {
                    if (D_80141070 & 0x100) {
                        return 5;
                    }
                    var_v0 = 0;
                    if (screenMode == 5) {
                        var_v0 = 0;
                        if (gPlayMode == 0) {
                            enterTwoPlayerMode();
                            var_v0 = 0;
                        }
                    }
                    /* Duplicate return node #99. Try simplifying control flow for better match */
                    return var_v0;
                }
                return var_v0;
            }
            playMenuSound(0x56);
            temp_v0_10 = D_80076C28 * 0x68;
            func_8008AF00(*(s32 *)(D_80141144 + temp_v0_10), *(s32 *)(D_80141154 + temp_v0_10), 0);
            return 3;
        }
        temp_v0_11 = D_80076C28 * 0x68;
        func_8008AF00(*(s32 *)(D_80141144 + temp_v0_11), *(s32 *)(D_80141154 + temp_v0_11), 0);
        return 2;
    }
    temp_v0_12 = D_80076C28 * 0x68;
    func_8008AF00(*(s32 *)(D_80141144 + temp_v0_12), *(s32 *)(D_80141154 + temp_v0_12), 0);
    return 1;
}
