/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void copyMatrix3x3(void *, void *); /* matched callee */
void multiplyVec3ByMat3(void *, void *, void *); /* matched callee */
f32 normalizeVec3(void *); /* matched callee */
f32 randomFloat(f32); /* matched callee */
void setSlotRecordWord(s16, s32); /* matched callee */
s32 getSlotFlags(s16); /* matched callee */
void setSlotFlags(s32, s32); /* matched callee */
f32 sqrtf(f32, s32);                        /* extern */
M2C_UNK integrateObjectState(void *, f32);                 /* extern */
s32 isColorKeyInRange();               /* extern */
s32 lookupRacerColorValue(s32, s32 *);                      /* extern */
s32 snapToTrackSurface(void *, f32 *, M2C_UNK *);        /* extern */
M2C_UNK buildChannelCurveTable(s32, s32, s32);               /* extern */
M2C_UNK sampleKeyTrack(M2C_UNK *, M2C_UNK *, M2C_UNK *, f32); /* extern */
M2C_UNK rotateObjectByAngles(f32 *, void *);               /* extern */
extern f32 D_800E3D40;
extern s32 D_800E3D48;
extern s32 D_800E3D4C;
extern f32 gGameTime;
extern u16 D_800EC908;
extern s32 D_800EC90C;
extern s32 D_800EC914;
extern M2C_UNK D_80134368;
extern s32 D_8013440C;
extern s16 playerCount;
extern M2C_UNK gSoundBankBlock;
extern M2C_UNK D_80142718;
extern M2C_UNK gTintPalette;
extern M2C_UNK D_8014B6E8;
extern M2C_UNK D_8014B6FC;
extern M2C_UNK gRacerRecords;
extern s8 D_80151C01;
extern s8 D_80151EC9;
extern s8 D_8016D186;
extern M2C_UNK gRacerColorFlags;
extern M2C_UNK D_8016D191;
extern M2C_UNK D_8016D192;
extern M2C_UNK D_8016D194;
extern M2C_UNK D_8016D1C4;
extern M2C_UNK D_8016D1C8;
extern M2C_UNK D_8016D1CC;
extern M2C_UNK D_8016D1D0;
extern M2C_UNK D_8016D1D4;
extern M2C_UNK D_8016D1D8;
extern M2C_UNK D_8016D1DC;
extern M2C_UNK D_8016D1E0;
extern M2C_UNK D_8016D1E4;
extern M2C_UNK D_8016D1E8;
extern M2C_UNK D_8016D1EC;
extern M2C_UNK D_8016D1F0;
extern M2C_UNK D_8016D214;
extern M2C_UNK D_8016D218;
extern M2C_UNK D_8016D21C;
extern M2C_UNK gRacerColorKeys;
extern M2C_UNK D_8016D222;
extern M2C_UNK D_8016D223;
extern M2C_UNK D_8016D224;
extern M2C_UNK D_8016D2E8;
extern M2C_UNK D_8016D2EA;
extern M2C_UNK D_8016D300;

void func_80079368(f32 arg0) {
    s32 sp4C[3];
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    M2C_UNK sp40;
    M2C_UNK sp68;
    s32 sp78;
    f32 sp80[3];
    void *sp94;
    u8 sp9F;
    M2C_UNK *spA4;
    M2C_UNK *spAC;
    f32 *spB4;
    f32 *spBC;
    f32 *spC4;
    M2C_UNK *spCC;
    void *spD4;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_fp;
    f32 *var_a0_5;
    f32 *var_a1;
    f32 *var_a2_3;
    f32 *var_s2;
    f32 *var_s3;
    f32 *var_s4_3;
    f32 *var_v1_4;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_12;
    f32 temp_ft0_13;
    f32 temp_ft0_14;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_a3_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    s16 temp_a0_3;
    s16 temp_v1_7;
    s16 var_v0_3;
    s32 *temp_s0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a3;
    s32 var_s0;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 temp_v1_2;
    s8 temp_v1_6;
    void *temp_a3;
    void *temp_s6;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    if (playerCount >= 2) {
        var_s4 = D_80151C01 >= D_80151EC9;
        var_a0 = var_s4 == 0;
    } else {
        var_s4 = 0;
        var_a0 = 0;
    }
    temp_s6 = (var_s4 * 0x2C8) + &gRacerRecords;
    sp94 = (var_a0 * 0x2C8) + &gRacerRecords;
    var_a0_2 = 0;
    var_s5 = 0;
    var_v1 = 0;
    do {
        var_s5 += 1;
        var_a0_2 += *(&D_8016D222 + var_v1) & 1;
        var_v1 += 0x174;
    } while (var_s5 < 4);
    if ((var_a0_2 < D_8016D186) && !(gGameTime < D_800E3D40) && ((M2C_FIELD(sp94, s8 *, 0x10C) == -1) || (M2C_FIELD(temp_s6, s8 *, 0x10C) == -1)) && ((D_800E3D48 < (s32) D_800EC908) || (D_800E3D4C > 0))) {
        var_s4_2 = (s32) randomFloat(4.0f);
loop_12:
        temp_s0 = var_s4_2 * 0x174;
        if (*(&D_8016D222 + temp_s0) & 1) {
            var_s4_2 += 1;
            if (var_s4_2 == 3) {
                var_s4_2 = 0;
            }
            goto loop_12;
        }
        *(&D_8016D191 + temp_s0) = 0;
        *(&D_8016D192 + temp_s0) = 0;
        temp_fv1 = (s32) randomFloat(2.0f);
        *(&gRacerColorFlags + temp_s0) = (s8) temp_fv1;
        if ((temp_fv1 << 0x18) == 0) {
            D_8013440C = D_800E3D48;
loop_17:
            if (D_8013440C < (s32) D_800EC908) {
                temp_v0 = (D_8013440C * 6) + D_800EC90C;
                temp_ft0 = (f32) M2C_FIELD(temp_v0, s16 *, 0) - M2C_FIELD(temp_s6, f32 *, 0xA8);
                sp10[0] = temp_ft0;
                sp10[1] = (f32) M2C_FIELD(temp_v0, s16 *, 2) - M2C_FIELD(temp_s6, f32 *, 0xAC);
                temp_fv1_2 = (f32) M2C_FIELD(temp_v0, s16 *, 4) - M2C_FIELD(temp_s6, f32 *, 0xB0);
                temp_ft0_2 = (temp_ft0 * temp_ft0) + (temp_fv1_2 * temp_fv1_2);
                sp10[2] = temp_fv1_2;
                if (!(temp_ft0_2 > 40000.0f) || (temp_v0_2 = D_8013440C + 1, D_8013440C = temp_v0_2, ((temp_v0_2 < (s32) D_800EC908) != 0))) {
                    if (!(temp_ft0_2 > 40000.0f)) {
                        goto block_22;
                    }
                    goto loop_17;
                }
            } else {
block_22:
                temp_a0 = D_8013440C + 0x23;
                D_8013440C = temp_a0;
                if (isColorKeyInRange(temp_a0, 0, D_800EC90C) != 0) {
                    D_800E3D48 = D_8013440C;
                    var_v0 = var_s4_2 * 0x174;
                    goto block_32;
                }
            }
        } else {
            D_8013440C = D_800E3D4C;
loop_25:
            if (D_8013440C >= 0) {
                temp_v0_3 = (D_8013440C * 6) + D_800EC914;
                temp_ft0_3 = (f32) M2C_FIELD(temp_v0_3, s16 *, 0) - M2C_FIELD(temp_s6, f32 *, 0xA8);
                sp10[0] = temp_ft0_3;
                sp10[1] = (f32) M2C_FIELD(temp_v0_3, s16 *, 2) - M2C_FIELD(temp_s6, f32 *, 0xAC);
                temp_fv1_3 = (f32) M2C_FIELD(temp_v0_3, s16 *, 4) - M2C_FIELD(temp_s6, f32 *, 0xB0);
                temp_ft0_4 = (temp_ft0_3 * temp_ft0_3) + (temp_fv1_3 * temp_fv1_3);
                sp10[2] = temp_fv1_3;
                if (!(temp_ft0_4 > 40000.0f) || (temp_v0_4 = D_8013440C - 1, D_8013440C = temp_v0_4, (temp_v0_4 > 0))) {
                    if (!(temp_ft0_4 > 40000.0f)) {
                        goto block_30;
                    }
                    goto loop_25;
                }
            } else {
block_30:
                temp_a0_2 = D_8013440C - 0x23;
                D_8013440C = temp_a0_2;
                if (isColorKeyInRange(temp_a0_2, 1) != 0) {
                    var_v0 = var_s4_2 * 0x174;
                    D_800E3D4C = D_8013440C;
block_32:
                    *(&gRacerColorKeys + var_v0) = (s16) D_8013440C;
                    temp_v1 = var_s4_2 * 0x174;
                    *(&D_8016D222 + temp_v1) = *(&D_8016D222 + temp_v1) | 1;
                    var_a3 = *(&D_8014B6FC + (var_s4_2 * 0x18));
                    var_a2 = &gSoundBankBlock;
                    temp_t0 = &gSoundBankBlock + 0x200;
                    if ((var_a3 | (s32) &gSoundBankBlock) & 3) {
                        do {
                            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
                            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
                            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
                            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != temp_t0);
                    } else {
                        do {
                            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != temp_t0);
                    }
                    temp_s0_2 = ((s32) randomFloat(21.0f) * 4) + &gTintPalette;
                    temp_s3 = var_s4_2 * 0x18;
                    buildChannelCurveTable(*(&D_8014B6FC + temp_s3), *temp_s0_2, M2C_FIELD((&gTintPalette + ((s32) randomFloat(21.0f) * 4)), s32 *, 0x54));
                    temp_s0_3 = var_s4_2 * 0x174;
                    setSlotRecordWord(*(&D_8016D2EA + temp_s0_3), (s32) (temp_s3 + &D_8014B6E8));
                    *(&D_8016D1E8 + temp_s0_3) = *(f32 *)((*(&gRacerColorKeys + temp_s0_3) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_3) * 8)));
                    *(&D_8016D1EC + temp_s0_3) = (f32) M2C_FIELD(((*(&gRacerColorKeys + temp_s0_3) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_3) * 8))), s16 *, 2);
                    *(&D_8016D1F0 + temp_s0_3) = (f32) M2C_FIELD(((*(&gRacerColorKeys + temp_s0_3) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_3) * 8))), s16 *, 4);
                    if (snapToTrackSurface(temp_s0_3 + &D_8016D1E8, sp10, &sp40) != 0) {
                        *(&D_8016D1E8 + temp_s0_3) = sp10[0];
                        *(&D_8016D1EC + temp_s0_3) = sp10[1];
                        *(&D_8016D1F0 + temp_s0_3) = sp10[2];
                        *(&D_8016D1EC + temp_s0_3) = *(&D_8016D1EC + temp_s0_3) + 1.0f;
                        *(&D_8016D1D0 + temp_s0_3) = sp4C[0];
                        *(&D_8016D1D4 + temp_s0_3) = sp4C[1];
                        *(&D_8016D1D8 + temp_s0_3) = sp4C[2];
                    } else {
                        *(&D_8016D1D0 + temp_s0_3) = 0;
                        *(&D_8016D1D8 + temp_s0_3) = 0;
                        *(&D_8016D1D4 + temp_s0_3) = 1.0f;
                    }
                    temp_s0_4 = var_s4_2 * 0x174;
                    sp30[0] = (f32) M2C_FIELD(((*(&gRacerColorKeys + temp_s0_4) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_4) * 8))), s16 *, 6) - *(&D_8016D1E8 + temp_s0_4);
                    sp30[1] = (f32) M2C_FIELD(((*(&gRacerColorKeys + temp_s0_4) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_4) * 8))), s16 *, 8) - *(&D_8016D1EC + temp_s0_4);
                    sp30[2] = (f32) M2C_FIELD(((*(&gRacerColorKeys + temp_s0_4) * 6) + *(&D_800EC90C + (*(&gRacerColorFlags + temp_s0_4) * 8))), s16 *, 0xA) - *(&D_8016D1F0 + temp_s0_4);
                    normalizeVec3(sp30);
                    *(&D_8016D1DC + temp_s0_4) = sp30[0];
                    *(&D_8016D1E0 + temp_s0_4) = sp30[1];
                    *(&D_8016D1E4 + temp_s0_4) = sp30[2];
                    *(&D_8016D1C8 + temp_s0_4) = (*(&D_8016D1D8 + temp_s0_4) * *(&D_8016D1DC + temp_s0_4)) - (*(&D_8016D1D0 + temp_s0_4) * *(&D_8016D1E4 + temp_s0_4));
                    temp_ft0_5 = (*(&D_8016D1D0 + temp_s0_4) * *(&D_8016D1E0 + temp_s0_4)) - (*(&D_8016D1D4 + temp_s0_4) * *(&D_8016D1DC + temp_s0_4));
                    *(&D_8016D1CC + temp_s0_4) = temp_ft0_5;
                    *(&D_8016D1C4 + temp_s0_4) = (*(&D_8016D1D4 + temp_s0_4) * sp30[2]) - (*(&D_8016D1D8 + temp_s0_4) * *(&D_8016D1E0 + temp_s0_4));
                    *(&D_8016D1DC + temp_s0_4) = (*(&D_8016D1C8 + temp_s0_4) * *(&D_8016D1D8 + temp_s0_4)) - (temp_ft0_5 * *(&D_8016D1D4 + temp_s0_4));
                    *(&D_8016D1E0 + temp_s0_4) = (*(&D_8016D1CC + temp_s0_4) * *(&D_8016D1D0 + temp_s0_4)) - (*(&D_8016D1C4 + temp_s0_4) * *(&D_8016D1D8 + temp_s0_4));
                    *(&D_8016D1E4 + temp_s0_4) = (*(&D_8016D1C4 + temp_s0_4) * *(&D_8016D1D4 + temp_s0_4)) - (*(&D_8016D1C8 + temp_s0_4) * *(&D_8016D1D0 + temp_s0_4));
                    setSlotFlags(*(&D_8016D2E8 + temp_s0_4), getSlotFlags(*(&D_8016D2EA + temp_s0_4)) & ~0xF00);
                    temp_fv1_4 = *(&D_8016D1E8 + temp_s0_4) - M2C_FIELD(temp_s6, f32 *, 0xA8);
                    sp30[0] = temp_fv1_4;
                    temp_fv0 = *(&D_8016D1EC + temp_s0_4) - M2C_FIELD(temp_s6, f32 *, 0xAC);
                    sp30[1] = temp_fv0;
                    temp_ft0_6 = *(&D_8016D1F0 + temp_s0_4) - M2C_FIELD(temp_s6, f32 *, 0xB0);
                    sp30[2] = temp_ft0_6;
                    *(&D_8016D214 + temp_s0_4) = (temp_fv1_4 * temp_fv1_4) + (temp_fv0 * temp_fv0) + (temp_ft0_6 * temp_ft0_6);
                    temp_ft0_7 = *(&D_8016D1E8 + temp_s0_4) - M2C_FIELD(sp94, f32 *, 0xA8);
                    sp30[0] = temp_ft0_7;
                    temp_fv0_2 = *(&D_8016D1EC + temp_s0_4) - M2C_FIELD(sp94, f32 *, 0xAC);
                    sp30[1] = temp_fv0_2;
                    temp_ft1 = *(&D_8016D1F0 + temp_s0_4) - M2C_FIELD(sp94, f32 *, 0xB0);
                    sp30[2] = temp_ft1;
                    *(&D_8016D21C + temp_s0_4) = 88.0f;
                    D_800E3D40 = gGameTime + 3.0f;
                    *(&D_8016D218 + temp_s0_4) = (temp_ft0_7 * temp_ft0_7) + (temp_fv0_2 * temp_fv0_2) + (temp_ft1 * temp_ft1);
                }
            }
        }
    }
    var_s5_2 = 0;
    spA4 = &sp68;
    spAC = &sp40;
    var_s4_3 = &D_8016D1C4 + 0x2C;
    spB4 = &D_8016D1C4 - 4;
    var_s3 = &D_8016D1C4 + 0x28;
    spBC = &D_8016D1C4 - 8;
    var_s2 = &D_8016D1C4 + 0x24;
    spC4 = &D_8016D1C4 - 0xC;
    var_fp = &D_8016D1C4;
    var_s0 = 0;
    spCC = &D_8016D194;
    spD4 = &D_8016D1C4 - 0x34;
    do {
        if (*(&D_8016D222 + var_s0) & 1) {
            temp_ft0_8 = *var_s2 - M2C_FIELD(temp_s6, f32 *, 0xA8);
            sp30[0] = temp_ft0_8;
            temp_fv1_5 = *var_s3 - M2C_FIELD(temp_s6, f32 *, 0xAC);
            sp30[1] = temp_fv1_5;
            temp_fv0_3 = *var_s4_3 - M2C_FIELD(temp_s6, f32 *, 0xB0);
            temp_fs0 = (temp_ft0_8 * temp_ft0_8) + (temp_fv1_5 * temp_fv1_5) + (temp_fv0_3 * temp_fv0_3);
            sp30[2] = temp_fv0_3;
            *(&D_8016D214 + var_s0) = temp_fs0;
            temp_ft0_9 = *var_s2 - M2C_FIELD(sp94, f32 *, 0xA8);
            sp30[0] = temp_ft0_9;
            temp_fv1_6 = *var_s3 - M2C_FIELD(sp94, f32 *, 0xAC);
            sp30[1] = temp_fv1_6;
            temp_fv0_4 = *var_s4_3 - M2C_FIELD(sp94, f32 *, 0xB0);
            sp9F = 0;
            sp30[2] = temp_fv0_4;
            *(&D_8016D218 + var_s0) = temp_fs0;
            temp_ft0_10 = (temp_ft0_9 * temp_ft0_9) + (temp_fv1_6 * temp_fv1_6) + (temp_fv0_4 * temp_fv0_4);
            if (temp_fs0 < 120000.0f) {
                *(&D_8016D191 + var_s0) = 1;
            }
            if (temp_ft0_10 < 120000.0f) {
                *(&D_8016D192 + var_s0) = 1;
            }
            if ((!(temp_fs0 > 150000.0f) || (*(&D_8016D192 + var_s0) == 0)) && (!(temp_fs0 > 950000.0f) || !(*(&D_8016D214 + var_s0) < temp_fs0))) {
                var_v1_2 = 1;
                if (!(temp_ft0_10 > 950000.0f)) {
                    var_v1_2 = 0;
                }
                if (((*(&D_8016D191 + var_s0) != 0) & var_v1_2) && (temp_fs0 > 950000.0f)) {
                    goto block_54;
                }
                goto block_60;
            }
block_54:
            var_v0_2 = 1;
            if (!(temp_fs0 > 100000.0f)) {
                var_v0_2 = 0;
            }
            var_v1_3 = 1;
            if (!(temp_ft0_10 > 100000.0f)) {
                var_v1_3 = 0;
            }
            if (var_v0_2 & var_v1_3) {
                setSlotFlags(*(&D_8016D2E8 + var_s0), getSlotFlags(*(&D_8016D2EA + var_s0)) | 0x400);
                *(&D_8016D191 + var_s0) = 0;
                *(&D_8016D192 + var_s0) = 0;
                *(&D_8016D222 + var_s0) = 0;
            } else {
block_60:
                if ((*(&D_8016D223 + var_s0) == 0) || (temp_v1_2 = *(&D_8016D224 + var_s0), (temp_v1_2 == 2)) || ((temp_v1_2 == 0) && (*(&D_8016D21C + var_s0) > 0.0f))) {
                    temp_fs0_2 = arg0 * *(&D_8016D21C + var_s0);
                    temp_v0_5 = lookupRacerColorValue(var_s5_2, &sp78);
                    if (temp_v0_5 != 0) {
                        if (*(&gRacerColorFlags + var_s0) != 0) {
                            var_a0_3 = D_800EC90C;
                            temp_v0_6 = (sp78 * 6) + var_a0_3;
                            sp10[0] = (f32) M2C_FIELD(temp_v0_6, s16 *, 0);
                            sp10[1] = (f32) M2C_FIELD(temp_v0_6, s16 *, 2);
                            var_v0_3 = M2C_FIELD(temp_v0_6, s16 *, 4);
                        } else {
                            var_a0_3 = D_800EC914;
                            temp_v0_7 = (sp78 * 6) + var_a0_3;
                            sp10[0] = (f32) M2C_FIELD(temp_v0_7, s16 *, 0);
                            sp10[1] = (f32) M2C_FIELD(temp_v0_7, s16 *, 2);
                            var_v0_3 = M2C_FIELD(temp_v0_7, s16 *, 4);
                        }
                    } else {
                        var_a0_3 = sp78;
                        temp_v1_3 = var_a0_3 * 6;
                        sp10[0] = *(f32 *)(s32 *)(temp_v1_3 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8)));
                        sp10[1] = (f32) M2C_FIELD((temp_v1_3 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 2);
                        var_v0_3 = M2C_FIELD((temp_v1_3 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 4);
                    }
                    sp10[2] = (f32) var_v0_3;
                    temp_ft0_11 = sp10[0] - *var_s2;
                    sp20[0] = temp_ft0_11;
                    sp20[1] = sp10[1] - *var_s3;
                    temp_fv1_7 = sp10[2] - *var_s4_3;
                    temp_fa0 = (temp_ft0_11 * temp_ft0_11) + 0.0f + (temp_fv1_7 * temp_fv1_7);
                    var_fv0 = sqrtf(temp_fa0);
                    sp20[1] = 0.0f;
                    sp20[2] = temp_fv1_7;
                    if (var_fv0 != var_fv0) {
                        var_fv0 = sqrtf(temp_fa0, var_a0_3);
                    }
                    if (var_fv0 < temp_fs0_2) {
                        if (temp_v0_5 != 0) {
                            if (*(&gRacerColorFlags + var_s0) != 0) {
                                *(&gRacerColorFlags + var_s0) = 0;
                            } else {
                                *(&gRacerColorFlags + var_s0) = 1;
                            }
                        }
                        *(&gRacerColorKeys + var_s0) = (s16) sp78;
                        if (lookupRacerColorValue(var_s5_2, &sp78) != 0) {
                            if (*(&gRacerColorFlags + var_s0) != 0) {
                                temp_v0_8 = (sp78 * 6) + D_800EC90C;
                                temp_fv0_5 = (f32) M2C_FIELD(temp_v0_8, s16 *, 0);
                                sp10[0] = temp_fv0_5;
                                temp_fv0_6 = (f32) M2C_FIELD(temp_v0_8, s16 *, 2);
                                sp10[1] = temp_fv0_6;
                                sp10[2] = (f32) M2C_FIELD(temp_v0_8, s16 *, 4);
                                sp20[0] = temp_fv0_5 - *var_s2;
                                sp20[1] = temp_fv0_6 - *var_s3;
                                sp20[2] = sp10[2] - *var_s4_3;
                                normalizeVec3(sp20);
                            } else {
                                temp_v0_9 = (sp78 * 6) + D_800EC914;
                                temp_fv0_7 = (f32) M2C_FIELD(temp_v0_9, s16 *, 0);
                                sp10[0] = temp_fv0_7;
                                temp_fv0_8 = (f32) M2C_FIELD(temp_v0_9, s16 *, 2);
                                sp10[1] = temp_fv0_8;
                                sp10[2] = (f32) M2C_FIELD(temp_v0_9, s16 *, 4);
                                sp20[0] = temp_fv0_7 - *var_s2;
                                sp20[1] = temp_fv0_8 - *var_s3;
                                sp20[2] = sp10[2] - *var_s4_3;
                                normalizeVec3(sp20);
                            }
                        } else {
                            temp_v1_4 = sp78 * 6;
                            temp_fv0_9 = *(f32 *)(s32 *)(temp_v1_4 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8)));
                            sp10[0] = temp_fv0_9;
                            temp_fv0_10 = (f32) M2C_FIELD((temp_v1_4 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 2);
                            sp10[1] = temp_fv0_10;
                            sp10[2] = (f32) M2C_FIELD((temp_v1_4 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 4);
                            sp20[0] = temp_fv0_9 - *var_s2;
                            sp20[1] = temp_fv0_10 - *var_s3;
                            sp20[2] = sp10[2] - *var_s4_3;
                            normalizeVec3(sp20);
                        }
                        *(&D_8016D1DC + var_s0) = sp20[0];
                        *(&D_8016D1E0 + var_s0) = sp20[1];
                        var_fv0_2 = sp20[2];
                    } else {
                        if (temp_v0_5 != 0) {
                            if (*(&gRacerColorFlags + var_s0) != 0) {
                                var_a0_4 = D_800EC90C;
                                var_v0_4 = sp78 * 2;
                            } else {
                                var_a0_4 = D_800EC914;
                                var_v0_4 = sp78 * 2;
                            }
                            temp_v0_10 = ((var_v0_4 + sp78) * 2) + var_a0_4;
                            sp10[0] = (f32) M2C_FIELD(temp_v0_10, s16 *, 0) - *(&D_8016D1E8 + var_s0);
                            sp10[1] = (f32) M2C_FIELD(temp_v0_10, s16 *, 2) - *(&D_8016D1EC + var_s0);
                            sp10[2] = (f32) M2C_FIELD(temp_v0_10, s16 *, 4) - *(&D_8016D1F0 + var_s0);
                        } else {
                            temp_v1_5 = sp78 * 6;
                            sp10[0] = *(f32 *)(s32 *)(temp_v1_5 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))) - *(&D_8016D1E8 + var_s0);
                            sp10[1] = (f32) M2C_FIELD((temp_v1_5 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 2) - *(&D_8016D1EC + var_s0);
                            sp10[2] = (f32) M2C_FIELD((temp_v1_5 + *(&D_800EC90C + (*(&gRacerColorFlags + var_s0) * 8))), s16 *, 4) - *(&D_8016D1F0 + var_s0);
                        }
                        normalizeVec3(sp10);
                        *(&D_8016D1DC + var_s0) = sp10[0];
                        *(&D_8016D1E0 + var_s0) = sp10[1];
                        var_fv0_2 = sp10[2];
                    }
                    *(&D_8016D1E4 + var_s0) = var_fv0_2;
                    *var_s2 += temp_fs0_2 * *(&D_8016D1DC + var_s0);
                    *var_s3 += temp_fs0_2 * *(&D_8016D1E0 + var_s0);
                    *var_s4_3 += temp_fs0_2 * *(&D_8016D1E4 + var_s0);
                    if (snapToTrackSurface(var_s0 + &D_8016D1E8, sp10, &sp40) != 0) {
                        *(&D_8016D1EC + var_s0) = sp10[1] + 1.0f;
                        *(&D_8016D1D0 + var_s0) = sp4C[0];
                        *(&D_8016D1D4 + var_s0) = sp4C[1];
                        *(&D_8016D1D8 + var_s0) = sp4C[2];
                    } else {
                        *(&D_8016D1D0 + var_s0) = 0;
                        *(&D_8016D1D8 + var_s0) = 0;
                        *(&D_8016D1D4 + var_s0) = 1.0f;
                    }
                    *(&D_8016D1C8 + var_s0) = (*(&D_8016D1D8 + var_s0) * *(&D_8016D1DC + var_s0)) - (*(&D_8016D1D0 + var_s0) * *(&D_8016D1E4 + var_s0));
                    temp_ft0_12 = (*(&D_8016D1D0 + var_s0) * *(&D_8016D1E0 + var_s0)) - (*(&D_8016D1D4 + var_s0) * *(&D_8016D1DC + var_s0));
                    *(&D_8016D1CC + var_s0) = temp_ft0_12;
                    *(&D_8016D1C4 + var_s0) = (*(&D_8016D1D4 + var_s0) * *(&D_8016D1E4 + var_s0)) - (*(&D_8016D1D8 + var_s0) * *(&D_8016D1E0 + var_s0));
                    *(&D_8016D1DC + var_s0) = (*(&D_8016D1C8 + var_s0) * *(&D_8016D1D8 + var_s0)) - (temp_ft0_12 * *(&D_8016D1D4 + var_s0));
                    *(&D_8016D1E0 + var_s0) = (*(&D_8016D1CC + var_s0) * *(&D_8016D1D0 + var_s0)) - (*(&D_8016D1C4 + var_s0) * *(&D_8016D1D8 + var_s0));
                    *(&D_8016D1E4 + var_s0) = (*(&D_8016D1C4 + var_s0) * *(&D_8016D1D4 + var_s0)) - (*(&D_8016D1C8 + var_s0) * *(&D_8016D1D0 + var_s0));
                    normalizeVec3(var_fp);
                    normalizeVec3(var_fp + 0x18);
                    integrateObjectState(spD4, temp_fs0_2);
                }
                if (*(&D_8016D223 + var_s0) != 0) {
                    temp_a0_3 = *(&D_8016D300 + var_s0);
                    if (temp_a0_3 <= 0) {
                        *(&D_8016D223 + var_s0) = 0;
                        *(&D_8016D21C + var_s0) = 88.0f;
                    } else {
                        temp_v1_6 = *(&D_8016D224 + var_s0);
                        if (temp_v1_6 != 1) {
                            if (temp_v1_6 >= 2) {
                                if (temp_v1_6 != 2) {

                                } else {
                                    var_a3_2 = (f32) ((s32) 0x88 - (s32) temp_a0_3) / 40.0f;
                                    var_a2_2 = &D_80134368;
                                    goto block_116;
                                }
                            } else if (temp_v1_6 == 0) {
                                sp80[1] = 0;
                                sp80[2] = 0;
                                temp_v1_7 = *(&D_8016D300 + var_s0);
                                if (temp_v1_7 < 0x3D) {
                                    if (temp_v1_7 >= 0x33) {
                                        sp80[0] = 0.0034906585f;
                                        rotateObjectByAngles(sp80, var_s0 + &D_8016D1C4);
                                    }
                                } else {
                                    sp80[0] = -0.0034906585f;
                                    temp_fv1_8 = *(&D_8016D21C + var_s0) - 4.0f;
                                    *(&D_8016D21C + var_s0) = temp_fv1_8;
                                    if (temp_fv1_8 < 0.0f) {
                                        *(&D_8016D21C + var_s0) = 0.0f;
                                    }
                                    rotateObjectByAngles(sp80, var_s0 + &D_8016D1C4);
                                }
                            }
                        } else {
                            var_a3_2 = (f32) ((s32) 0x64 - (s32) temp_a0_3) / 30.0f;
                            var_a2_2 = &D_80142718;
block_116:
                            sp9F = 1;
                            sampleKeyTrack(spA4, &sp40, var_a2_2, var_a3_2);
                            multiplyVec3ByMat3(spA4, var_s0 + &D_8016D194 + 0x24, var_s0 + &D_8016D1C4);
                        }
                        M2C_FIELD(spD4, s16 *, 0x170) = (s16) (*(&D_8016D300 + var_s0) - 1);
                        goto block_118;
                    }
                } else {
block_118:
                    var_t3 = 0;
                    if (sp9F != 0) {
                        var_t1 = 0;
                        do {
                            var_t0 = 0;
                            var_a0_5 = var_s0 + &D_8016D1D0;
                            temp_a3 = spAC + var_t1;
                            var_a2_3 = var_t1 + (var_s0 + &D_8016D194);
                            var_a1 = var_s0 + (&D_8016D1D0 + 0xC);
                            var_v1_4 = var_s0 + &D_8016D1C4;
loop_121:
                            temp_ft0_13 = (M2C_FIELD(temp_a3, f32 *, 0) * *var_v1_4) + (M2C_FIELD(temp_a3, f32 *, 4) * *var_a0_5);
                            var_v1_4 += 4;
                            var_t0 += 1;
                            temp_ft0_14 = temp_ft0_13 + (M2C_FIELD(temp_a3, f32 *, 8) * *var_a1);
                            var_a0_5 += 4;
                            var_a1 += 4;
                            *var_a2_3 = temp_ft0_14;
                            var_a2_3 += 4;
                            if (var_t0 < 3) {
                                goto loop_121;
                            }
                            var_t3 += 1;
                            var_t1 += 0xC;
                        } while (var_t3 < 3);
                        *spC4 += *var_s2;
                        *spBC += *var_s3;
                        var_fv0_3 = *var_s4_3 + *spB4;
                    } else {
                        copyMatrix3x3(var_fp, spCC);
                        *spC4 = *var_s2;
                        *spBC = *var_s3;
                        var_fv0_3 = *var_s4_3;
                    }
                    *spB4 = var_fv0_3;
                }
            }
        }
        spB4 += 0x174;
        var_s4_3 += 0x174;
        spBC += 0x174;
        var_s3 += 0x174;
        var_s2 += 0x174;
        spC4 += 0x174;
        var_fp += 0x174;
        var_s0 += 0x174;
        spCC += 0x174;
        var_s5_2 += 1;
        spD4 += 0x174;
    } while (var_s5_2 < 4);
}
