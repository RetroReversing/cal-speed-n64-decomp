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
extern int gDynamicGfx;
extern int D_8001F800;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f32 vec2Length();
s32 packRacerTransform();
s32 packRacerMatrix();
s32 emitObjectLodDisplayList();
extern char gFrameSwapTicks[];
extern char gLastTaskTicks[];
extern char D_80022E00[];
extern char D_800D22E8[];
extern char D_800D2368[];
extern f32 D_800EC400;
extern char D_800EC40C[];
extern f32 D_800EC430;
extern f32 D_800EC440;
extern char D_800EC44C[];
extern f32 D_800EC470;
extern f32 D_800EC480;
extern s16 D_800F93DC;
extern char D_80130350[];
extern s16 D_8013439C;
extern f32 D_80142764;
extern s32 gLastTlut;
extern s32 D_80150B38;
extern char racerBodies[];
extern char D_801531DC[];
extern char gSlotTable[];

s32 func_800CDE40(void **arg0, u32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    int truth;
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    void *sp20;
    void **sp2C;
    s32 sp3C ; s32 sp34 ;
    s32 sp64;
    s32 *temp_s1;
    char *var_a0;
    char *var_a0_2;
    char *var_a2;
    char *var_a2_2;
    char *var_a3;
    char *var_v1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 temp_a0_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_7;
    s32 var_a1 ; s32 temp_v0_3 ;
    s32 var_fp ; s32 var_a1_2 ;
    s32 var_t0 ; s32 var_s3 ;
    s32 var_v1_2 ; s32 var_v0 ;
    u16 var_a1_3;
    u16 var_a2_3;
    u32 *var_s0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_s6;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_3;
    void *temp_v1_6;
    void *var_s2;
    void *var_s4;

    var_s4 = NULL;
    var_s0 = arg1;
    var_s2 = NULL;
    var_s3 = 0;
    sp2C = arg0;
    sp34 = 0;
    sp3C = arg2 * 2;
    sp64 = arg2 * 0x30;
    sp20 = *arg0;
    for (;;) {
        temp_a1 = M2C_FIELD(var_s0, u32 *, 0);
        if (!(temp_a1 & (0x400 << arg2))) {
            u32 temp;
            temp = ((u32) ~M2C_FIELD((sp3C + var_s0), s16 *, 0x10) >> 0x1F) | (arg4 != 0);
            var_fp = temp;
            if ((D_800F93DC == 0) && (temp_a1 & 0x40000)) {
                if (D_8013439C < 0) {
                    D_8013439C = (s16) ((s32) -((s32)(var_s0 - (s32) &gSlotTable) * (s32)0x49249249) >> 3);
                }
            } else {
                if (M2C_FIELD(var_s0, s16 *, 0xE) < 0) {
                    if (M2C_FIELD(var_s0, u32 *, 0) & (0x100 << arg2)) {
                        var_fp = 0;
                        goto block_57;
                    }
                    goto block_10;
                }
block_10:
                if (M2C_FIELD(var_s0, u32 *, 0) & 0x1000) {
                    temp_a0 = sp20;
                    sp20 = temp_a0 + 8;
                    M2C_FIELD(temp_a0, s32 *, 0) = 0x01001012;
                    M2C_FIELD(temp_a0, s32 *, 4) = (s32) (gDynamicGfx + ((arg2 * 0x10) + 0x20));
                }
                temp_v1 = M2C_FIELD(var_s0, u32 *, 0);
                if (temp_v1 & 0x80) {
                    var_fp = 0;
                    goto block_42;
                }
                if (((temp_v1 & 0x18040) | (truth = (arg3 == 0))) == 0) {
                    temp_v0 = M2C_FIELD(var_s0, s32 **, 4);
                    if ((M2C_FIELD(temp_v0, f32 *, 0x24) == (__repair_pin_0 = 0.0f)) && (M2C_FIELD(temp_v0, f32 *, 0x28) == (__repair_pin_0 = 0.0f)) && (M2C_FIELD(temp_v0, f32 *, 0x2C) == (__repair_pin_0 = 0.0f)) && (M2C_FIELD(temp_v0, f32 *, 0) == (__repair_pin_1 = 1.0f)) && (M2C_FIELD(temp_v0, f32 *, 0x10) == (__repair_pin_1 = 1.0f))) {
                        if (M2C_FIELD(temp_v0, f32 *, 0x20) == (__repair_pin_1 = 1.0f)) {
                            var_fp = 0;
                            goto block_41;
                        }
                        goto block_24;
                    }
                }
block_24:
                temp_v1_2 = M2C_FIELD(var_s0, u32 *, 0);
                if (!(temp_v1_2 & 0x10000)) {
                    if (temp_v1_2 & 0x8000) {
                        var_v0 = packRacerMatrix(arg2, &D_800EC480, M2C_FIELD(var_s0, s32 **, 4) + 0x24, D_8001F800, arg3);
                    } else {
                        var_v0 = packRacerTransform(arg2, M2C_FIELD(var_s0, s32 **, 4), D_8001F800, arg3);
                    }
                } else {
                    var_t0 = 0;
                    if (M2C_FIELD(var_s0, f32 *, 8) != (__repair_pin_1 = 1.0f)) {
                        var_a3 = &D_800EC440;
                        var_a2 = &D_800EC400;
                        do {
                            var_a1 = 0;
                            var_a0 = var_a2;
                            var_v1 = var_a3;
loop_30:
                            temp_fv0 = *(f32 *)var_v1 * M2C_FIELD(var_s0, f32 *, 8);
                            var_v1 += 4;
                            var_a1 += 1;
                            *(f32 *)var_a0 = temp_fv0;
                            var_a0 += 4;
                            if (var_a1 < 3) {
                                goto loop_30;
                            }
                            var_a3 += 0x10;
                            var_t0 += 1;
                            var_a2 += 0x10;
                        } while (var_t0 < 3);
                        var_v1_2 = 0;
                        var_a2_2 = &D_800EC430;
                        var_a1_2 = 0;
                        var_a0_2 = &D_800EC470;
                        do {
                            temp_fv0_2 = *(f32 *)var_a0_2;
                            var_a0_2 += 4;
                            var_a1_2 += 1;
                            *(f32 *)var_a2_2 = temp_fv0_2;
                            var_a2_2 += 4;
                            *(D_800EC40C + var_v1_2) = *(D_800EC44C + var_v1_2);
                            var_v1_2 += 0x10;
                        } while (var_a1_2 < 3);
                        var_v0 = packRacerMatrix(arg2, &D_800EC400, M2C_FIELD(var_s0, s32 **, 4) + 0x24, D_8001F800, arg3);
                    } else {
                        var_v0 = packRacerMatrix(arg2, &D_800EC440, M2C_FIELD(var_s0, s32 **, 4) + 0x24, D_8001F800, arg3);
                    }
                }
                if (var_v0 != 0) {
                    temp_a1_2 = sp20;
                    sp20 = temp_a1_2 + 8;
                    M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) D_8001F800;
                    M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) ((var_fp ^ 1) | 0xDA380000);
                    D_8001F800 = (s32) (D_8001F800 + 0x40);
block_41:
block_42:
                    if (M2C_FIELD(var_s0, u32 *, 0) & 0x30) {
                        sp34 = var_s3;
                        var_s3 = 0;
                        M2C_FIELD(sp20, s32 *, 0) = 0xDE000000;
                        M2C_FIELD(sp20, s32 **, 4) = (void *) M2C_FIELD(gLastTaskTicks, s32 **, 4);
                        var_s4 = sp20 + 8;
                        var_s2 = M2C_FIELD(gLastTaskTicks, s32 **, 4);
                        sp20 = var_s4;
                        sp20 = var_s2;
                        if (M2C_FIELD(var_s0, u32 *, 0) & 0x10) {
                            sp20 = var_s2 + 8;
                            M2C_FIELD(var_s2, s32 *, 0) = 0x01008010;
                            M2C_FIELD(var_s2, s32 **, 4) = D_800D22E8;
                        } else {
                            sp20 = var_s2 + 8;
                            M2C_FIELD(var_s2, s32 *, 0) = 0x01008010;
                            M2C_FIELD(var_s2, s32 **, 4) = D_800D2368;
                        }
                        temp_v1_3 = sp20;
                        sp20 = temp_v1_3 + 8;
                        M2C_FIELD(temp_v1_3, s32 *, 0) = 0x03000000;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = 0xE;
                        goto block_54;
                    }
                    temp_a0_2 = M2C_FIELD(var_s0, u32 *, 0) & 0x380000;
                    if (temp_a0_2 != 0) {
                        temp_s1 = ((M2C_FIELD(var_s0, u32 *, 0) >> 0x16) * 0x10) + D_80130350;
                        var_a1_3 = M2C_FIELD(temp_s1, u16 *, 0x70);
                        temp_v1_4 = M2C_FIELD(temp_s1, s16 *, 0);
                        temp_s6 = temp_a0_2 >> 0x13;
                        if ((s16) M2C_FIELD(temp_s1, u16 *, 0x70) < temp_v1_4) {
                            var_a1_3 = (u16) temp_v1_4;
                        }
                        var_a2_3 = M2C_FIELD(temp_s1, u16 *, 0x74);
                        temp_a0_3 = M2C_FIELD(temp_s1, s16 *, 4);
                        if ((s16) M2C_FIELD(temp_s1, u16 *, 0x74) < temp_a0_3) {
                            var_a2_3 = (u16) temp_a0_3;
                        }
                        temp_v0_2 = M2C_FIELD(var_s0, s32 **, 4);
                        temp_fs0 = vec2Length((f32) (s16) var_a1_3, (f32) (s16) var_a2_3, temp_a0_3, (s16) var_a1_3, (s16) var_a2_3) * 0.0625f;
                        if (!(D_80142764 < (vec2Length(M2C_FIELD(temp_v0_2, f32 *, 0x24) - *(racerBodies + sp64), M2C_FIELD(temp_v0_2, f32 *, 0x2C) - *(D_801531DC + sp64)) - temp_fs0))) {
                            temp_a0_4 = sp20;
                            sp34 = var_s3;
                            var_s3 = 0;
                            gLastTlut = 0;
                            D_80150B38 = 0;
                            var_s4 = temp_a0_4 + 8;
                            var_s2 = M2C_FIELD(gLastTaskTicks, s32 **, 4);
                            sp20 = var_s4;
                            M2C_FIELD(temp_a0_4, s32 *, 0) = 0xDE000000;
                            M2C_FIELD(temp_a0_4, s32 **, 4) = var_s2;
                            sp20 = var_s2;
                            sp20 = var_s2 + 8;
                            temp_v0_3 = temp_s6 + 1;
                            M2C_FIELD(var_s2, s32 *, 0) = (s32) (((temp_v0_3 << 0xC) | (temp_v0_3 * 2)) | 0x01000000);
                            M2C_FIELD(var_s2, s32 **, 4) = temp_s1;
                            sp20 = var_s2 + 0x10;
                            M2C_FIELD(var_s2, s32 *, 8) = 0x03000000;
                            M2C_FIELD(var_s2, s32 *, 0xC) = (s32) (temp_s6 * 2);
                            goto block_54;
                        }
                    } else {
block_54:
                        if (M2C_FIELD(var_s0, s32 *, 0x2C) == 0) {

                        }
                        var_s3 += emitObjectLodDisplayList(&sp20, var_s0, arg2, arg3);
                    }
block_57:
                    temp_v1_5 = M2C_FIELD(var_s0, s16 *, 0xE);
                    if (temp_v1_5 >= 0) {
                        if (M2C_FIELD(var_s0, s32 *, 0x2C) == 0) {

                        }
                        var_s3 += ((s32 (*)())func_800CDE40)(&sp20, (temp_v1_5 * 0x38) + gSlotTable, arg2, arg3 + var_fp, 0);
                    }
                    if (var_s4 != NULL) {
                        if (var_s3 == 0) {
                            sp20 = var_s4 - 8;
                            M2C_FIELD(gLastTaskTicks, s32 **, 4) = var_s2;
                        } else {
                            temp_v0_4 = sp20;
                            temp_a0_5 = temp_v0_4 + 8;
                            sp20 = temp_a0_5;
                            M2C_FIELD(temp_v0_4, s32 *, 0) = 0xDF000000;
                            M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
                            M2C_FIELD(gLastTaskTicks, s32 **, 4) = temp_a0_5;
                            sp20 = var_s4;
                        }
                        var_s4 = NULL;
                        var_s2 = NULL;
                        var_s3 += sp34;
                        sp34 = 0;
                    }
                    if (var_fp == 1) {
                        if (var_s3 == 0) {
                            sp20 -= 8;
                        } else {
                            temp_v1_6 = sp20;
                            sp20 = temp_v1_6 + 8;
                            M2C_FIELD(temp_v1_6, s32 *, 0) = 0xD8380002;
                            M2C_FIELD(temp_v1_6, s32 *, 4) = 0x40;
                        }
                    }
                }
            }
        }
loop_70:
        temp_v1_7 = M2C_FIELD((sp3C + var_s0), s16 *, 0x10);
        if (temp_v1_7 >= 0) {
            var_s0 = (temp_v1_7 * 0x38) + gSlotTable;
            if ((arg7 != 0) && (D_800F93DC != 0)) {
                if (*var_s0 & 0x40000) {
                    continue;
                }
            } else {
                continue;
            }
            goto loop_70;
        }
        break;
    }
    *sp2C = sp20;
    return var_s3;
}
