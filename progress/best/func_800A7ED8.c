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

float cosineF(float); /* matched callee */
float sinf(float); /* matched callee */
void copyMatrix3x3();
void setObjectPosAndGetMatrix();
s32 func_800BB9F0();
s32 rotateMatrixY(f32, void *);                 /* extern */
extern char gPlayerSlotIdsA[];
extern char gPlayerSlotIdsB[];
extern char D_800AAC60[];
extern s32 D_800AAC78;
extern s32 gPlayer1Character;
extern char D_800AADF8[];
extern char D_800AAE4C[];
extern s32 D_800AAE54;
extern char gIdentityBasis[];
extern char D_800D87A4[];
extern char D_800D87AC[];
extern s32 D_800D87BC;
extern f32 D_800D87C0;
extern f64 D_800D8850;
extern f64 D_800D8858;
extern char D_800E4F32[];
extern char D_800E4F44[];
extern char D_800E4FB8[];
extern char D_800E4FBA[];
extern char D_800E4FBE[];
extern char D_800E4FC0[];
extern char D_800E4FC4[];
extern char D_800E4FC8[];
extern char D_800E4FF4[];
extern char D_800E4FF8[];
extern char gSlotRing[];
extern s32 D_800E51DC;
extern s32 D_800E5328;
extern s16 playerCount;

void func_800A7ED8(void) {
    s32 sp20;
    f32 sp24;
    s32 sp28;
    s32 sp30;
    s32 sp5C;
    s32 sp64;
    s32 *sp6C;
    s32 *sp74;
    s32 sp7C;
    s32 sp84;
    s32 *sp94;
    s32 sp9C;
    s32 spA4;
    s32 *spAC;
    s32 spB4;
    f32 temp_fs2;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    f32 var_fs1;
    f32 var_fv0;
    f32 var_fv0_2;
    f64 temp_fs0;
    f64 var_fv0_3;
    s16 var_a1;
    s16 var_s5;
    s32 *temp_v1;
    char *var_fp;
    char *var_s0;
    s32 *var_v1;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1_2;
    u8 var_a2;
    u8 var_a3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s1;

    copyMatrix3x3(gIdentityBasis, &sp30);
    var_s5 = 0;
    if (playerCount > 0) {
        s32 temp;
        temp = D_800D87BC * 8;
        temp_fs2 = D_800D87C0;
        var_s6 = 0;
        sp94 = &D_800AAC78;
        var_fp = &gPlayer1Character;
        sp9C = 0;
        spA4 = 0;
        spAC = &D_800E5328;
        spB4 = 0;
        sp5C = D_800D87BC;
        sp64 = temp;
loop_2:
        temp_v1 = sp9C + D_800AAC60;
        if (*temp_v1 == 0) {
            if (*((s32 *)((s8 *)D_800AAE4C + sp9C)) != -1) {
                if (*((s32 *)((s8 *)D_800E4FF8 + ((*(s32 *)var_fp * 0x44) + var_s6))) >= 0) {
                    if (var_s5 == 0) {
                        var_fa0 = 2.0f * temp_fs2;
                    } else {
                        var_fa0 = temp_fs2 * -2.0f;
                    }
                    rotateMatrixY(var_fa0, var_s6 + ((*(s32 *)var_fp * 0x44) + D_800E4FB8) + 0x14);
                    temp_v0 = (*(s32 *)var_fp * 0x44) + var_s6;
                    *((s32 *)((s8 *)D_800E4FF8 + temp_v0)) = *((s32 *)((s8 *)D_800E4FF8 + temp_v0)) - 4;
                    if (*((s32 *)((s8 *)D_800E4FF8 + ((*(s32 *)var_fp * 0x44) + var_s6))) < 0) {
                        if (playerCount != 1) {
                            var_v1 = &gPlayer1Character;
                            if (var_s5 == 0) {
                                var_v1 = gPlayer1Character + 4;
                            }
                            var_v0 = *var_v1 * 0x44;
                            if (var_s5 == 0) {
                                var_v0 += 0x110;
                            }
                            if (*((s32 *)((s8 *)D_800E4FF8 + var_v0)) < 0) {
                                goto block_16;
                            }
                            goto block_23;
                        }
block_16:
                        D_800AAE54 = 1;
                        return;
                    }
                    goto block_23;
                }
                goto block_53;
            }
            if (var_s5 == 0) {
                var_fa0_2 = temp_fs2 / 2.0f;
            } else {
                var_fa0_2 = -temp_fs2 / 2.0f;
            }
            rotateMatrixY(var_fa0_2, var_s6 + ((*(s32 *)var_fp * 0x44) + D_800E4FB8) + 0x14);
            temp_v0_2 = (*(s32 *)var_fp * 0x44) + var_s6;
            M2C_FIELD((temp_v0_2 + D_800E4FB8), s32 *, 0x40) = (s32) (*((s32 *)((s8 *)D_800E4FF8 + temp_v0_2)) - 1);
            temp_v1_2 = (*(s32 *)var_fp * 0x44) + var_s6;
            temp_v0_3 = *((s32 *)((s8 *)D_800E4FF8 + temp_v1_2));
            if (temp_v0_3 < 0) {
                *((s32 *)((s8 *)D_800E4FF8 + temp_v1_2)) = temp_v0_3 + sp64;
            }
block_23:
            temp_a2 = *(s32 *)var_fp * 0x44;
            setObjectPosAndGetMatrix(*((s16 *)((s8 *)D_800E4FBA + (temp_a2 + var_s6))), NULL, var_s6 + (temp_a2 + D_800E4FB8) + 0x14);
            temp_a2_2 = *(s32 *)var_fp * 0x44;
            setObjectPosAndGetMatrix(*((s16 *)((s8 *)D_800E4FBE + (temp_a2_2 + var_s6))), NULL, var_s6 + (temp_a2_2 + D_800E4FB8) + 0x14);
            goto block_53;
        }
        *sp94 -= 1;
        temp_s4 = -(*temp_v1 != 1) | 1;
        var_fa0_3 = temp_fs2 * (f32) temp_s4;
        if (var_s5 == 0) {
            var_fa0_3 = -var_fa0_3;
        }
        temp_s0 = spB4 + D_800E4F44;
        rotateMatrixY(var_fa0_3, temp_s0);
        var_s3 = 0;
        sp6C = spAC;
        var_s2 = var_s6;
        var_s7 = 0;
        sp7C = var_s6;
        sp74 = sp94;
        sp84 = spA4;
        setObjectPosAndGetMatrix(*((s16 *)((s8 *)D_800E4F32 + spB4)), NULL, temp_s0);
        do {
            if (temp_s4 == *sp6C) {
                if (var_s5 != 0) {
                    var_fv0 = (f32) -temp_s4 * temp_fs2;
                } else {
                    var_fv0 = (f32) temp_s4 * temp_fs2;
                }
                var_fs1 = ((*(f32 *)((s32 *)((s8 *)D_800E4FF4 + var_s2)) * 3.1415927f) / 2.0f) - (var_fv0 * (f32) (sp5C - *sp74));
            } else {
                if (var_s5 != 0) {
                    var_fv0_2 = (f32) -temp_s4 * temp_fs2;
                } else {
                    var_fv0_2 = (f32) temp_s4 * temp_fs2;
                }
                var_fs1 = ((*(f32 *)((s32 *)((s8 *)D_800E4FF4 + var_s2)) * 3.1415927f) / 2.0f) + (var_fv0_2 * (f32) *sp74);
            }
            var_fv0_3 = (f64) cosineF(var_fs1) * D_800D8850;
            if (var_s5 != 0) {
                var_fv0_3 = -var_fv0_3;
            }
            *((f32 *)((s8 *)D_800E4FC0 + var_s2)) = (f32) (*(f64 *)((s32 *)((s8 *)D_800D87A4 + sp84)) - var_fv0_3);
            temp_fs0 = *(f64 *)((s32 *)((s8 *)D_800D87AC + sp84));
            *((f32 *)((s8 *)D_800E4FC8 + var_s2)) = (f32) (temp_fs0 - ((f64) sinf(var_fs1) * D_800D8858));
            var_fa0_4 = temp_fs2 * (f32) temp_s4;
            if (var_s5 == 0) {
                var_fa0_4 = -var_fa0_4;
            }
            temp_s0_2 = sp7C + (var_s7 + D_800E4FB8);
            temp_s1 = temp_s0_2 + 0x14;
            rotateMatrixY(var_fa0_4, temp_s1);
            temp_s0_3 = temp_s0_2 + 8;
            var_s7 += 0x44;
            var_s3 += 1;
            setObjectPosAndGetMatrix(*((s16 *)((s8 *)D_800E4FBA + var_s2)), temp_s0_3, temp_s1);
            setObjectPosAndGetMatrix((*((s16 *)((s8 *)D_800E4FBE + var_s2))), temp_s0_3, temp_s1); var_s2 += 0x44;
        } while (var_s3 < 4);
        if (*sp94 == 0) {
            *((s32 *)((s8 *)D_800AAC60 + sp9C)) = 0;
            if (*(s32 *)(sp9C + &D_800E5328) == temp_s4) {
                var_s3_2 = 0;
                var_v1_2 = var_s6;
                var_a0 = 0;
                do {
                    if (var_s5 == 0) {
                        *((s32 *)((s8 *)D_800E4FF4 + var_a0)) = *((s32 *)((s8 *)D_800E4FF4 + var_a0)) - temp_s4;
                    } else {
                        *((s32 *)((s8 *)D_800E4FF4 + var_v1_2)) = *((s32 *)((s8 *)D_800E4FF4 + var_v1_2)) + temp_s4;
                    }
                    temp_v0_4 = *((s32 *)((s8 *)D_800E4FF4 + var_v1_2));
                    if (temp_v0_4 < 0) {
                        *((s32 *)((s8 *)D_800E4FF4 + var_v1_2)) = 3;
                        var_v1_2 += 0x44;
                    } else {
                        if (temp_v0_4 >= 4) {
                            *((s32 *)((s8 *)D_800E4FF4 + var_v1_2)) = 0;
                        }
                        var_v1_2 += 0x44;
                    }
                    var_s3_2 += 1;
                    var_a0 += 0x44;
                } while (var_s3_2 < 4);
            }
        }
block_53:
        var_s6 += 0x110;
        sp94 += 4;
        var_fp += 4;
        sp9C += 4;
        var_s5 += 1;
        spA4 += 0xC;
        spAC += 4;
        spB4 += 0x44;
        if (var_s5 >= playerCount) {
            goto block_54;
        }
        goto loop_2;
    }
block_54:
    var_s3_3 = 0;
    var_s1 = 0;
    var_s0 = &D_800E51DC;
    var_s2_2 = 0;
    do {
        if (*((s32 *)((s8 *)gSlotRing + var_s2_2)) != 0) {
            var_a0_2 = var_s1 >> 0x10;
            var_a1 = var_s5;
            var_a2 = 0;
            var_a3 = 0;
            sp20 = 0;
            sp24 = 0.0f;
            sp28 = 0;
        } else {
            var_s5 = 0;
            if (var_s3_3 < 0x15) {
                var_s5 = 1;
            }
            temp_a0_2 = (*(s32 *)var_s0 * 0x44) + (var_s5 * 0x110);
            sp20 = *((f32 *)((s8 *)D_800E4FC0 + temp_a0_2));
            temp_a1 = var_s3_3 % 21;
            temp_v1_3 = var_s5 * 0x15;
            sp24 = *((f32 *)((s8 *)D_800E4FC4 + temp_a0_2)) - *(s32 *)((temp_a1 * 4) + D_800AADF8);
            var_a0_2 = var_s1 >> 0x10;
            sp28 = *((f32 *)((s8 *)D_800E4FC8 + temp_a0_2));
            var_a2 = *(u8 *)(temp_v1_3 + gPlayerSlotIdsA + temp_a1);
            var_a3 = *(u8 *)(temp_v1_3 + gPlayerSlotIdsB + temp_a1);
            var_a1 = var_s5;
        }
        var_s0 += 8;
        func_800BB9F0(var_a0_2, var_a1, var_a2, var_a3);
        var_s1 += 0x10000;
        var_s3_3 += 1;
        var_s2_2 += 8;
    } while (var_s3_3 < 0x2A);
}
