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

f32 vec3Length(void *); /* matched callee */
void copyMatrix3x3(void *, void *); /* matched callee */
void multiplyVec3ByMat3(void *, void *, void *); /* matched callee */
f32 sqrtf(f32);                             /* extern */
M2C_UNK submitObjectDraw(f32 *);                       /* extern */
M2C_UNK aimTransformAt(void *, f32 *);               /* extern */
extern M2C_UNK gLoadDoneQueue;
extern M2C_UNK D_8007CB8C;
extern M2C_UNK D_8007CB90;
extern M2C_UNK D_800E3D70;
extern M2C_UNK D_800E3D74;
extern M2C_UNK D_800E3D78;
extern M2C_UNK D_800E3D88;
extern M2C_UNK D_800E3D8C;
extern M2C_UNK D_800E3D90;
extern s16 gAnimGroupCount;
extern f32 gGameTime;
extern M2C_UNK gRacerStates;
extern s16 playerCount;
extern M2C_UNK gTransformMatrix;

void updateRacerTransform(f32 *arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 *temp_s0;
    f32 *temp_s4;
    f32 *temp_v0_3;
    f32 *temp_v1_5;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs2;
    f32 var_fs2_2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_ft3;
    f32 var_ft3_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s8 temp_s3;
    s8 temp_v1;
    s8 var_v0;
    s8 var_v0_2;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_a0;
    void *temp_s2;

    temp_s3 = M2C_FIELD(arg0, s8 *, 0x2B9);
    temp_a0 = (M2C_FIELD(arg0, s8 *, 0x2B8) * 0x8B4) + &gRacerStates;
    if ((temp_s3 >= 0) && (temp_s3 < gAnimGroupCount)) {
        temp_s2 = (temp_s3 * 0x30) + &gTransformMatrix;
        if ((M2C_FIELD(temp_a0, f32 *, 0x620) < -0.5f) && (M2C_FIELD(temp_a0, f32 *, 0x624) < -0.5f) && (M2C_FIELD(temp_a0, f32 *, 0x628) < -0.5f) && (M2C_FIELD(temp_a0, f32 *, 0x62C) < -0.5f)) {
            var_v0 = 1;
            if (*(&D_8007CB8C + temp_s3) != 2) {
                goto block_9;
            }
        } else {
            var_v0 = 3;
            if ((u8) *(&D_8007CB8C + temp_s3) < 3U) {
block_9:
                *(&D_8007CB8C + temp_s3) = var_v0;
            }
        }
        temp_v1 = M2C_FIELD(arg0, s8 *, 0x2BA);
        if (temp_v1 >= 3) {
            if (temp_v1 == 4) {
                M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0) - (M2C_FIELD(arg0, f32 *, 0x3C) * 10.0f));
                M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 8) - (M2C_FIELD(arg0, f32 *, 0x44) * 10.0f));
                aimTransformAt(temp_s2, arg0);
                M2C_FIELD(arg0, u8 *, 0x2BB) = (u8) M2C_FIELD(arg0, s8 *, 0x2BA);
                var_v0_2 = 2;
                if (playerCount == 1) {
                    var_v0_2 = 1;
                }
                M2C_FIELD(arg0, s8 *, 0x2BA) = var_v0_2;
                M2C_FIELD(arg0, f32 *, 0x2BC) = -1.0f;
            } else {
                goto block_33;
            }
        } else {
            if (temp_v1 > 0) {
                goto block_33;
            }
            if (temp_v1 == 0) {
                sp10[0] = 0.0f;
                sp10[1] = 4.0f;
                sp10[2] = 2.0f;
                temp_s0 = arg0 + 0x24;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x2BB) != M2C_FIELD(arg0, s8 *, 0x2BA)) {
                    if (M2C_FIELD(arg0, f32 *, 0x2BC) < sp10[0]) {
                        temp_v0 = temp_s3 * 0xC;
                        M2C_FIELD(arg0, f32 *, 0x2BC) = (f32) gGameTime;
                        *(&D_800E3D70 + temp_v0) = *(&D_800E3D88 + temp_v0);
                        *(&D_800E3D74 + temp_v0) = *(&D_800E3D8C + temp_v0);
                        *(&D_800E3D78 + temp_v0) = *(&D_800E3D90 + temp_v0);
                    }
                    temp_s4 = arg0 + 0x24;
                    multiplyVec3ByMat3(sp10, temp_s2 + 0x24, temp_s4);
                    temp_fs0 = gGameTime - M2C_FIELD(arg0, f32 *, 0x2BC);
                    M2C_FIELD(temp_s2, f32 *, 0x14) = sp10[0];
                    M2C_FIELD(temp_s2, f32 *, 0xC) = sp10[0];
                    M2C_FIELD(temp_s2, f32 *, 0x10) = 1.0f;
                    if (temp_fs0 > 1.0f) {
                        M2C_FIELD(arg0, u8 *, 0x2BB) = (u8) M2C_FIELD(arg0, s8 *, 0x2BA);
                    } else {
                        temp_v0_2 = temp_s3 * 0xC;
                        temp_ft0 = M2C_FIELD(temp_s2, f32 *, 0x24) - *(&D_800E3D70 + temp_v0_2);
                        sp30[0] = temp_ft0;
                        temp_fv0 = M2C_FIELD(temp_s2, f32 *, 0x28) - *(&D_800E3D74 + temp_v0_2);
                        sp30[1] = temp_fv0;
                        temp_fv0_2 = M2C_FIELD(temp_s2, f32 *, 0x2C) - *(&D_800E3D78 + temp_v0_2);
                        sp30[2] = temp_fv0_2;
                        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) ((temp_fs0 * temp_ft0) + *(&D_800E3D70 + temp_v0_2));
                        M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) ((temp_fs0 * temp_fv0) + *(&D_800E3D74 + temp_v0_2));
                        M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) ((temp_fs0 * temp_fv0_2) + *(&D_800E3D78 + temp_v0_2));
                        sp10[2] += 2.0f;
                        multiplyVec3ByMat3(sp10, sp20, temp_s4);
                        aimTransformAt(temp_s2, sp20);
                    }
                } else {
                    copyMatrix3x3(temp_s0, temp_s2);
                    M2C_FIELD(temp_s2, f32 *, 0) = (f32) -M2C_FIELD(temp_s2, f32 *, 0);
                    M2C_FIELD(temp_s2, f32 *, 4) = (f32) -M2C_FIELD(temp_s2, f32 *, 4);
                    M2C_FIELD(temp_s2, f32 *, 8) = (f32) -M2C_FIELD(temp_s2, f32 *, 8);
                    multiplyVec3ByMat3(sp10, temp_s2 + 0x24, temp_s0);
                }
                M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0));
                M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 4));
                M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x2C) + M2C_FIELD(arg0, f32 *, 8));
            } else {
block_33:
                if (M2C_FIELD(arg0, s8 *, 0x2BA) == 1) {
                    var_fs4 = 2.1f;
                    var_fs1 = 14.0f;
                    var_fs5 = 5.0f;
                    var_fs3 = 6.5f;
                    var_fs2 = 6.0f;
                    if (playerCount >= 2) {
                        temp_v1_2 = M2C_FIELD(temp_a0, u8 *, 0x842);
                        if (temp_v1_2 == 0x13) {
                            var_fs3 = 6.75f;
                            var_fs1 = 13.5f;
                        }
                        if (temp_v1_2 == 0x12) {
                            var_fs3 += 0.75f;
                            var_fs1 -= 0.5f;
                        } else {
                            var_fs3 -= 3.0f;
                            var_fs4 = 0.5999999f;
                            var_fs1 -= 2.0f;
                        }
                        var_fs2 = 6.0f - 1.4f;
                    }
                } else {
                    var_fs4 = 2.1f;
                    var_fs1 = 14.7f;
                    var_fs5 = 7.0f;
                    var_fs3 = 11.25f;
                    var_fs2 = 5.0f;
                    if (playerCount >= 2) {
                        temp_v1_3 = M2C_FIELD(temp_a0, u8 *, 0x842);
                        if (temp_v1_3 == 0x13) {
                            var_fs3 = 8.5f;
                            var_fs4 = 2.6f;
                        } else if (temp_v1_3 == 0x12) {
                            var_fs3 = 8.5f;
                            var_fs4 = 3.6f;
                        } else {
                            var_fs3 = 5.5f;
                            var_fs4 = 0.5999999f;
                            var_fs1 = 13.2f;
                        }
                        var_fs2 = 5.0f - 0.4f;
                    }
                }
                temp_v1_4 = *(&D_8007CB8C + temp_s3);
                if (temp_v1_4 == 1) {
                    temp_v0_3 = (temp_s3 * 4) + &D_8007CB90;
                    temp_fv1 = *temp_v0_3 - (M2C_FIELD(&gLoadDoneQueue, f32 *, 0x40) * 1.7f);
                    *temp_v0_3 = temp_fv1;
                    if (temp_fv1 < -(var_fs3 * 0.6f)) {
                        *(&D_8007CB8C + temp_s3) = 2;
                    }
                } else if (temp_v1_4 == 3) {
                    temp_v1_5 = (temp_s3 * 4) + &D_8007CB90;
                    temp_fv0_3 = *temp_v1_5 + (M2C_FIELD(&gLoadDoneQueue, f32 *, 0x40) * 1.7f);
                    *temp_v1_5 = temp_fv0_3;
                    if (temp_fv0_3 > 0.0f) {
                        *(&D_8007CB8C + temp_s3) = 4;
                        *temp_v1_5 = 0.0f;
                    }
                }
                temp_ft3 = M2C_FIELD(temp_s2, f32 *, 0x18);
                temp_fa0 = M2C_FIELD(temp_s2, f32 *, 0x20);
                temp_ft2 = M2C_FIELD(arg0, f32 *, 0x3C);
                temp_fa1 = var_fs5 * M2C_FIELD(arg0, f32 *, 0x40);
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0x44);
                temp_ft4 = *(&D_8007CB90 + (temp_s3 * 4));
                sp20[1] = temp_fa1;
                temp_fv1_2 = (M2C_FIELD(temp_s2, f32 *, 0x18) * M2C_FIELD(arg0, f32 *, 0x3C)) + (M2C_FIELD(temp_s2, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x44));
                temp_fs3 = var_fs3 + (temp_ft4 * 0.5f);
                var_fv0 = 0.4f;
                var_fs2_2 = var_fs2 * (temp_fv1_2 * (temp_fv1_2 / (((temp_ft3 * temp_ft3) + (temp_fa0 * temp_fa0)) * ((temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1)))) * temp_fa1 * M2C_FIELD(arg0, f32 *, 0x40));
                if (playerCount >= 2) {
                    var_fv0 = 0.1f;
                }
                temp_fs1 = (var_fs1 - temp_ft4) - (var_fs2_2 * var_fv0);
                if (sp20[1] > 0.0f) {
                    if (var_fs2_2 > 10.0f) {
                        var_fs2_2 = -8.4f;
                    } else {
                        var_fs2_2 = -var_fs2_2 * 0.84f;
                    }
                }
                var_fs0 = (vec3Length(arg0 + 0xC) * 0.002f) + 0.88f;
                var_fv0_2 = 1.1f;
                if (playerCount >= 2) {
                    var_fv0_2 = 0.99f;
                }
                if (var_fv0_2 < var_fs0) {
                    var_fs0 = var_fv0_2;
                }
                var_fs1_2 = temp_fs1 * var_fs0;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x2BB) != M2C_FIELD(arg0, s8 *, 0x2BA)) {
                    if (M2C_FIELD(arg0, f32 *, 0x2BC) < 0.0f) {
                        temp_v0_4 = temp_s3 * 0xC;
                        M2C_FIELD(arg0, f32 *, 0x2BC) = (f32) gGameTime;
                        *(&D_800E3D70 + temp_v0_4) = *(&D_800E3D88 + temp_v0_4);
                        *(&D_800E3D74 + temp_v0_4) = *(&D_800E3D8C + temp_v0_4);
                        *(&D_800E3D78 + temp_v0_4) = *(&D_800E3D90 + temp_v0_4);
                    }
                    temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x3C);
                    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x44);
                    temp_fa0_2 = (temp_fv1_3 * temp_fv1_3) + (temp_fv0_4 * temp_fv0_4);
                    var_ft3 = sqrtf(temp_fa0_2);
                    temp_fs0_2 = gGameTime - M2C_FIELD(arg0, f32 *, 0x2BC);
                    if (var_ft3 != var_ft3) {
                        var_ft3 = sqrtf(temp_fa0_2);
                    }
                    if (var_ft3 > 0.00005f) {
                        var_fs1_2 /= var_ft3;
                    }
                    if (!(temp_fs0_2 > 1.0f)) {
                        temp_ft1_2 = -var_fs1_2;
                        temp_v0_5 = temp_s3 * 0xC;
                        temp_ft0_2 = (temp_ft1_2 * M2C_FIELD(arg0, f32 *, 0x3C)) - *(&D_800E3D70 + temp_v0_5);
                        sp30[0] = temp_ft0_2;
                        temp_fv0_5 = (var_fs2_2 + temp_fs3) - *(&D_800E3D74 + temp_v0_5);
                        sp30[1] = temp_fv0_5;
                        sp30[2] = (temp_ft1_2 * M2C_FIELD(arg0, f32 *, 0x44)) - *(&D_800E3D78 + temp_v0_5);
                        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) ((temp_fs0_2 * temp_ft0_2) + M2C_FIELD(arg0, f32 *, 0) + *(&D_800E3D70 + temp_v0_5));
                        M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) ((temp_fs0_2 * temp_fv0_5) + M2C_FIELD(arg0, f32 *, 4) + *(&D_800E3D74 + temp_v0_5));
                        M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) ((temp_fs0_2 * sp30[2]) + M2C_FIELD(arg0, f32 *, 8) + *(&D_800E3D78 + temp_v0_5));
                        sp20[0] = M2C_FIELD(arg0, f32 *, 0) + (var_fs5 * M2C_FIELD(arg0, f32 *, 0x3C));
                        var_fv0_3 = vec3Length(arg0 + 0xC);
                    } else {
                        temp_ft0_3 = -var_fs1_2;
                        M2C_FIELD(arg0, u8 *, 0x2BB) = (u8) M2C_FIELD(arg0, s8 *, 0x2BA);
                        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) ((temp_ft0_3 * M2C_FIELD(arg0, f32 *, 0x3C)) + M2C_FIELD(arg0, f32 *, 0));
                        M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (var_fs2_2 + temp_fs3 + M2C_FIELD(arg0, f32 *, 4));
                        M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) ((temp_ft0_3 * M2C_FIELD(arg0, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 8));
                        goto block_83;
                    }
                } else {
                    temp_fv1_4 = M2C_FIELD(temp_s2, f32 *, 0x24);
                    sp10[0] = temp_fv1_4;
                    temp_ft1_3 = M2C_FIELD(temp_s2, f32 *, 0x2C);
                    sp10[2] = temp_ft1_3;
                    temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0) - temp_fv1_4;
                    sp20[0] = temp_fv0_6;
                    temp_ft0_4 = M2C_FIELD(arg0, f32 *, 8) - temp_ft1_3;
                    temp_fa0_3 = (temp_fv0_6 * temp_fv0_6) + (temp_ft0_4 * temp_ft0_4);
                    var_ft3_2 = sqrtf(temp_fa0_3);
                    sp20[2] = temp_ft0_4;
                    if (var_ft3_2 != var_ft3_2) {
                        var_ft3_2 = sqrtf(temp_fa0_3);
                    }
                    if (var_ft3_2 > 0.00005f) {
                        var_ft3_2 = (var_ft3_2 - var_fs1_2) / var_ft3_2;
                    }
                    temp_ft0_5 = sp10[0] + (sp20[0] * var_ft3_2);
                    temp_fv0_7 = sp10[2] + (sp20[2] * var_ft3_2);
                    sp10[0] = temp_ft0_5;
                    sp10[2] = temp_fv0_7;
                    M2C_FIELD(temp_s2, f32 *, 0x24) = temp_ft0_5;
                    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 4) + var_fs2_2 + temp_fs3);
                    M2C_FIELD(temp_s2, f32 *, 0x2C) = temp_fv0_7;
block_83:
                    sp20[0] = M2C_FIELD(arg0, f32 *, 0) + (var_fs5 * M2C_FIELD(arg0, f32 *, 0x3C));
                    var_fv0_3 = vec3Length(arg0 + 0xC);
                }
                sp20[1] = sp20[1] + M2C_FIELD(arg0, f32 *, 4) + var_fs4 + (var_fv0_3 * 0.002f);
                sp20[2] = M2C_FIELD(arg0, f32 *, 8) + (var_fs5 * M2C_FIELD(arg0, f32 *, 0x44));
                aimTransformAt(temp_s2, sp20);
            }
        }
        temp_v0_6 = temp_s3 * 0xC;
        *(&D_800E3D88 + temp_v0_6) = M2C_FIELD(temp_s2, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0);
        *(&D_800E3D8C + temp_v0_6) = M2C_FIELD(temp_s2, f32 *, 0x28) - M2C_FIELD(arg0, f32 *, 4);
        *(&D_800E3D90 + temp_v0_6) = M2C_FIELD(temp_s2, f32 *, 0x2C) - M2C_FIELD(arg0, f32 *, 8);
        submitObjectDraw(arg0);
    }
}
