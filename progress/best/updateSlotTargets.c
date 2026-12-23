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

f32 lerpClamped(f32, f32, s16, s16, f32, f32);    /* extern */
f32 getTimeSinceMark();
extern char D_8009243C[];
extern s8 gColorIndex;
extern char gSceneSlots[];
extern char D_8012C01E[];
extern char gRacerModes[];
extern char D_8012C034[];
extern char D_8012C038[];
extern char D_8012C08C[];
extern s32 gRandomRacerIds;
extern u8 gSplitTimingOff;
extern s8 gTurboActive;
extern s8 gSpeedLockActive;
extern char gRacerRecords[];
extern char D_80151C01[];
extern char D_80151C44[];
extern char D_80151DB4[];
extern s8 gRaceDifficulty;
extern u8 gSceneSlotCount;
extern u8 D_8016D924;

void updateSlotTargets(s32 arg0, s16 *arg1, s16 arg2, s32 arg3) {
    s32 sp18[16];
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp56[16];
    s32 sp5A[16];
    u8 sp[256];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_a2_4;
    f32 var_a2_5;
    f32 var_a3_3;
    f32 var_a3_4;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fa1_2;
    f32 var_fa1_3;
    f32 var_ft0;
f32 __repair_var_ft0_1;
    f32 var_ft1;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s16 *temp_a0_5;
    s16 *temp_v0_17;
    s16 *temp_v1_11;
    s16 *temp_v1_6;
    s16 *temp_v1_7;
    s16 *var_a1;
    s16 temp_a0;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a3_2;
    s16 temp_a3_3;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_12;
    s16 temp_v0_13;
    s16 temp_v0_14;
    s16 temp_v0_16;
    s16 temp_v0_19;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s16 temp_v1;
    s16 temp_v1_4;
    s16 temp_v1_8;
    s16 var_a0_7;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_a2_3;
    s16 var_a2_6;
    s16 var_a3_2;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_s3;
    s16 var_t0;
    s16 var_t0_10;
    s16 var_t0_11;
    s16 var_t0_2;
    s16 var_t0_3;
    s16 var_t0_4;
    s16 var_t0_5;
    s16 var_t0_6;
    s16 var_t0_7;
    s16 var_t0_8;
    s16 var_t3;
    s16 var_v0_10;
    s16 var_v0_5;
    s16 var_v0_6;
    s16 var_v0_8;
    s32 temp_a0_2;
    u16 temp_a0_8;
    s32 temp_t4;
    s32 temp_v0_11;
    s32 temp_v0_15;
    s32 temp_v0_18;
    s32 temp_v0_3;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a3;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_t0_9;
    s32 var_v0;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 temp_a3 ;
    u16 temp_s0;
    s32 temp_t1 ;
    s32 temp_t1_2 ;
    u16 temp_v0_20;
    u16 var_s0;
    u16 var_t0_12;
    u8 temp_s1;
    u8 var_a0_3;
    void *temp_a1;
    void *temp_a1_4;
    void *temp_t5;
    void *temp_v1_10;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    temp_v0 = gSceneSlotCount << 0x18;
    var_t0 = 0;
    if (temp_v0 > 0) {
        var_a3 = gRandomRacerIds;
        var_a1 = &sp18[0];
        var_a2 = temp_v0;
        var_a0 = 0 << 0x10;
        do {
            temp_v1 = *(gSceneSlots + ((var_a0 >> 0x10) * 0x8B4));
            M2C_FIELD(&var_a1[temp_v1], s16 *, 0x50) = (s16) (s8) *(D_80151C01 + (temp_v1 * 0x2C8));
            temp_v0_2 = var_t0 + 1;
            var_t0 = temp_v0_2;
            var_a0 = var_t0 << 0x10;
        } while (temp_v0_2 < (s8) gSceneSlotCount);
    }
    temp_v0_3 = gSceneSlotCount << 0x18;
    var_t0_2 = 0;
    if (temp_v0_3 > 0) {
        var_a2 = (s16) &sp18[0];
        var_a1 = (s16 *) temp_v0_3;
        var_a0_2 = 0 << 0x10;
        do {
            temp_v0_4 = var_t0_2 + 1;
            var_t0_2 = temp_v0_4;
            *(s32 *)((*(gSceneSlots + ((var_a0_2 >> 0x10) * 0x8B4)) * 2) + var_a2) = 0;
            var_a0_2 = var_t0_2 << 0x10;
        } while (temp_v0_4 < ((s32) var_a1 >> 0x18));
    }
    var_s2 = 0;
    var_s3 = 0;
    var_a0_3 = gSceneSlotCount;
    var_t0_3 = 0;
    if ((s8) gSceneSlotCount > 0) {
        var_a1 = &sp18[0];
        var_s0 = 0;
        do {
            var_a2 = 0;
            if ((s8) var_a0_3 > 0) {
                var_a3 = var_a0_3 << 0x18;
                var_a0_4 = 0 << 0x10;
loop_10:
                temp_v1_2 = (var_a0_4 >> 0x10) * 0x8B4;
                var_s0 = *(gSceneSlots + temp_v1_2);
                temp_v0_6 = var_a2 + 1;
                if (M2C_FIELD(&var_a1[*(gSceneSlots + temp_v1_2)], s16 *, 0x50) != var_t0_3) {
                    var_a2 = temp_v0_6;
                    var_a0_4 = var_a2 << 0x10;
                    if (temp_v0_6 < (s8) var_a0_3) {
                        goto loop_10;
                    }
                }
            }
            M2C_FIELD((((s32) (var_t0_3 << 0x10) >> 0xF) + var_a1), u16 *, 0x40) = var_s0;
            temp_v0_7 = var_s2;
            if (*(gRacerModes + ((s16) var_s0 * 0x8B4)) == 2) {
                temp_v0_8 = var_s3;
                var_s3 += 1;
                M2C_FIELD((((s32) (temp_v0_8 << 0x10) >> 0xF) + var_a1), u16 *, 0x10) = var_s0;
            } else {
                var_s2 += 1;
                M2C_FIELD((((s32) (temp_v0_7 << 0x10) >> 0xF) + var_a1), u16 *, 0x20) = var_s0;
            }
            temp_v0_5 = var_t0_3 + 1;
            var_t0_3 = temp_v0_5;
            var_a0_3 = gSceneSlotCount;
            var_s0 = 0;
        } while (temp_v0_5 < (s8) gSceneSlotCount);
    }
    var_t0_4 = 0;
    if (var_s2 > 0) {
        var_a1 = &sp18[0];
        var_a0_3 = (u8) var_s2;
        var_v0 = 0 << 0x10;
        do {
            *(D_80151DB4 + (M2C_FIELD(((var_v0 >> 0xF) + var_a1), s16 *, 0x20) * 0x2C8)) = var_t0_4;
            temp_v0_9 = var_t0_4 + 1;
            var_t0_4 = temp_v0_9;
            var_v0 = var_t0_4 << 0x10;
        } while (temp_v0_9 < (s32) var_a0_3);
    }
    temp_s1 = gSplitTimingOff;
    if (temp_s1 != 0) {
        var_t0_5 = 0;
        if ((gSceneSlotCount << 0x18) > 0) {
            var_a0_5 = 0 << 0x10;
            do {
                temp_v1_3 = *(gSceneSlots + ((var_a0_5 >> 0x10) * 0x8B4)) * 0x8B4;
                temp_v0_10 = var_t0_5 + 1;
                if (*(gRacerModes + temp_v1_3) == 1) {
                    *(D_8012C038 + temp_v1_3) = 1.0f;
                }
                var_t0_5 = temp_v0_10;
                var_a0_5 = var_t0_5 << 0x10;
            } while (temp_v0_10 < (s8) gSceneSlotCount);
        }
    } else if (var_s2 != 0) {
        if (getTimeSinceMark((s16) var_a0_3, var_a1, var_a2, var_a3) < 5.0f) {
            var_t0_6 = 0;
            if ((s32) temp_s1 < var_s2) {
                var_v0_2 = var_s2 - 0;
                do {
                    temp_a1 = ((s32) (var_t0_6 << 0x10) >> 0xF) + &sp18[0];
                    temp_v0_11 = M2C_FIELD(temp_a1, s16 *, 0x20);
                    temp_v0_11 = temp_v0_11 * 0x8B4;
                    temp_a0 = var_t0_6 + 1;
                    var_t0_6 = temp_a0;
                    *(D_8012C08C + temp_v0_11) = ((f32) (s16) (var_v0_2 - 1) * 0.02f) + 0.98f;
                    *(D_8012C038 + (M2C_FIELD(temp_a1, s16 *, 0x20) * 0x8B4)) = 1.0f;
                    var_v0_2 = var_s2 - var_t0_6;
                } while (temp_a0 < var_s2);
            }
        } else {
            var_t0_7 = 0;
            if ((s32) temp_s1 < (s8) gSceneSlotCount) {
                var_a0_6 = 0 << 0x10;
                do {
                    temp_a0_2 = var_a0_6 >> 0x10;
                    temp_a1_2 = *(gSceneSlots + (temp_a0_2 * 0x8B4));
                    var_a2_2 = var_t0_7;
                    M2C_FIELD(&(&sp18[0])[temp_a1_2], s16 *, 0x30) = 0;
                    if (temp_a0_2 < (s8) gSceneSlotCount) {
                        temp_t5 = (temp_a1_2 << 5) + &sp18[0] + 0x70;
                        temp_t4 = temp_a1_2 * 4;
                        var_v0_3 = var_a2_2 << 0x10;
                        do {
                            temp_v1_4 = *(gSceneSlots + ((var_v0_3 >> 0x10) * 0x8B4));
                            if (temp_a1_2 == temp_v1_4) {
                                *(s32 *)(temp_t4 + temp_t5) = 1e8f;
                            } else {
                                var_a1_2 = 0;
                                do {
                                    temp_v1_5 = (s32) (var_a1_2 << 0x10) >> 0xE;
                                    temp_fv1 = *(s32 *)(temp_v1_5 + ((temp_a1_2 * 0x2C8) + gRacerRecords));
                                    temp_fv0 = *(s32 *)(temp_v1_5 + ((temp_v1_4 * 0x2C8) + gRacerRecords));
                                    temp_v0_14 = var_a1_2 + 1;
                                    var_a1_2 = temp_v0_14;
                                    M2C_FIELD((temp_v1_5 + &sp18[0]), f32 *, 0x60) = (f32) (temp_fv1 - temp_fv0);
                                } while (temp_v0_14 < 3);
                                temp_ft0 = (sp78 * sp78) + (sp7C * sp7C) + (sp80 * sp80);
                                *(s32 *)(temp_t4 + ((temp_v1_4 << 5) + &sp18[0] + 0x70)) = temp_ft0;
                                *(s32 *)((temp_v1_4 * 4) + temp_t5) = temp_ft0;
                            }
                            temp_v0_13 = var_a2_2 + 1;
                            var_a2_2 = temp_v0_13;
                            var_v0_3 = var_a2_2 << 0x10;
                        } while (temp_v0_13 < (s8) gSceneSlotCount);
                    }
                    temp_v0_12 = var_t0_7 + 1;
                    var_t0_7 = temp_v0_12;
                    var_a0_6 = var_t0_7 << 0x10;
                } while (temp_v0_12 < (s8) gSceneSlotCount);
            }
            var_t0_8 = 0;
            if (var_s2 > 0) {
                var_v0_4 = 0 << 0x10;
                do {
                    temp_a1_3 = M2C_FIELD(((var_v0_4 >> 0xF) + &sp18[0]), s16 *, 0x20);
                    temp_a0_3 = var_t0_8 + 1;
                    var_t0_8 = temp_a0_3;
                    *(D_8012C034 + (temp_a1_3 * 0x8B4)) = temp_a1_3;
                    var_v0_4 = var_t0_8 << 0x10;
                } while (temp_a0_3 < var_s2);
            }
            var_v1 = var_s3 << 0x10;
            var_t0_9 = 0;
            if (var_v1 > 0) {
                var_v0_5 = 1;
                do {
                    var_a2_3 = var_v0_5;
                    if ((var_v0_5 << 0x10) < var_v1) {
                        do {
                            temp_a0_4 = M2C_FIELD((((s32) (var_t0_9 << 0x10) >> 0xF) + &sp18[0]), s16 *, 0x10);
                            temp_a1_4 = ((s32) (var_a2_3 << 0x10) >> 0xF) + &sp18[0];
                            var_v0_6 = var_a2_3 + 1;
                            if (M2C_FIELD(((temp_a0_4 << 5) + &sp18[0] + (M2C_FIELD(temp_a1_4, s16 *, 0x10) * 4)), f32 *, 0x70) < 4900.0f) {
                                temp_v1_6 = &(&sp18[0])[temp_a0_4];
                                M2C_FIELD(temp_v1_6, u16 *, 0x30) += 0xA;
                                temp_v1_7 = &(&sp18[0])[M2C_FIELD(temp_a1_4, s16 *, 0x10)];
                                M2C_FIELD(temp_v1_7, u16 *, 0x30) += 0xA;
                                var_v0_6 = var_a2_3 + 1;
                            }
                            var_a2_3 = var_v0_6;
                        } while (var_v0_6 < (var_v1 >> 0x10));
                    }
                    temp_v0_15 = var_t0_9 + 1;
                    var_v1 = var_s3 << 0x10;
                    var_t0_9 = temp_v0_15;
                    var_v0_5 = var_t0_9 + 1;
                } while ((temp_v0_15 << 0x10) < var_v1);
            }
            var_t0_10 = 0;
            if (var_s3 > 0) {
                var_v0_7 = 0 << 0x10;
                do {
                    temp_v1_8 = M2C_FIELD(((var_v0_7 >> 0xF) + &sp18[0]), s16 *, 0x10);
                    temp_a0_5 = &(&sp18[0])[temp_v1_8];
                    var_v0_8 = var_t0_10 + 1;
                    if (M2C_FIELD(temp_a0_5, s16 *, 0x30) < 0xA) {
                        var_t3 = -1;
                        temp_v0_16 = M2C_FIELD(temp_a0_5, s16 *, 0x50);
                        temp_t1 = (u16) M2C_FIELD(temp_a0_5, s16 *, 0x50);
                        var_a3_2 = -1;
                        if (temp_v0_16 > 0) {
                            temp_a0_6 = (&sp56[0])[temp_v0_16];
                            if ((*(gRacerModes + (temp_a0_6 * 0x8B4)) == 1) && (M2C_FIELD(&(&sp18[0])[temp_a0_6], s16 *, 0x30) == 0)) {
                                var_a3_2 = temp_a0_6;
                            }
                        }
                        if ((s16) temp_t1 < ((s8) gSceneSlotCount - 1)) {
                            temp_a0_7 = (&sp5A[0])[(s16) temp_t1];
                            if ((*(gRacerModes + (temp_a0_7 * 0x8B4)) == 1) && (M2C_FIELD(&(&sp18[0])[temp_a0_7], s16 *, 0x30) == 0)) {
                                var_t3 = temp_a0_7;
                            }
                        }
                        if ((~var_a3_2 != 0) & (~var_t3 != 0)) {
                            temp_v1_9 = (s32) (temp_v1_8 << 0x10) >> 0xE;
                            var_v0_9 = var_a3_2 << 0x10;
                            if (M2C_FIELD(((var_t3 << 5) + &sp18[0] + temp_v1_9), f32 *, 0x70) < M2C_FIELD(((var_a3_2 << 5) + &sp18[0] + temp_v1_9), f32 *, 0x70)) {
                                var_a3_2 = var_t3;
                                goto block_70;
                            }
                            goto block_71;
                        }
                        var_v1_2 = temp_v1_8 << 0x10;
                        if (var_a3_2 == -1) {
                            var_a3_2 = var_t3;
block_70:
                            var_v0_9 = var_a3_2 << 0x10;
block_71:
                            var_v0_8 = var_t0_10 + 1;
                            if ((var_v0_9 >> 0x10) != -1) {
                                var_v1_2 = temp_v1_8 << 0x10;
                                goto block_73;
                            }
                        } else {
block_73:
                            temp_v1_10 = (var_v1_2 >> 0xF) + &sp18[0];
                            M2C_FIELD(temp_v1_10, u16 *, 0x30) += 1;
                            temp_v1_11 = &(&sp18[0])[var_a3_2];
                            M2C_FIELD(temp_v1_11, u16 *, 0x30) += 1;
                            *(D_8012C034 + (var_a3_2 * 0x8B4)) = temp_v1_8;
                            var_v0_8 = var_t0_10 + 1;
                        }
                    }
                    var_t0_10 = var_v0_8;
                    var_v0_7 = var_t0_10 << 0x10;
                } while (var_v0_8 < var_s3);
            }
            var_s2_2 = 0;
            if ((s8) gSceneSlotCount > 0) {
                var_v1_3 = 0 << 0x10;
                do {
                    temp_a0_8 = (var_v1_3 >> 0x10) * 0x8B4;
                    var_a1_3 = *(gSceneSlots + temp_a0_8);
                    temp_v1_12 = var_a1_3 * 0x8B4;
                    temp_s0 = *(gSceneSlots + temp_a0_8);
                    var_v0_10 = var_s2_2 + 1;
                    if (*(D_8012C01E + temp_v1_12) != 0) {
                        temp_a3 = *(D_8012C034 + temp_v1_12);
                        temp_t1_2 = M2C_FIELD(&(&sp18[0])[var_a1_3], u16 *, 0x50);
                        if (gRaceDifficulty == 5) {
                            var_fa1 = 0.0f;
                        } else {
                            if ((s16) temp_t1_2 == 0) {
                                var_fv1 = 0.3f;
                                var_v0_11 = (s8) gSceneSlotCount - 1;
                            } else {
                                var_fv1 = (f32) (s16) temp_t1_2;
                                var_v0_11 = (s8) gSceneSlotCount - 1;
                            }
                            var_fa1 = var_fv1 / (f32) var_v0_11;
                        }
                        temp_fv1_2 = (1.0f - ((f32) gRaceDifficulty / 5.0f)) * *(D_8009243C + (gColorIndex * 4));
                        temp_ft3 = ((temp_fv1_2 * -0.100000024f) + 1.1f) - (var_fa1 * ((temp_fv1_2 * 0.10000001f) + 0.05f));
                        temp_fs1 = ((temp_fv1_2 * -0.04000002f) + 1.0f) - (var_fa1 * ((temp_fv1_2 * 0.030000001f) + 0.02f));
                        temp_fs0 = 1.0f - (var_fa1 * ((temp_fv1_2 * 0.04f) + 0.02f));
                        temp_ft2 = 0.9f - (var_fa1 * ((temp_fv1_2 * 0.5f) + 0.1f));
                        if ((s16) temp_a3 != (s16) temp_s0) {
                            var_a0_7 = (s16) temp_a3 * 2;
                            if ((*(D_80151C44 + ((s16) temp_s0 * 0x2C8)) - *(D_80151C44 + ((s16) temp_a3 * 0x2C8))) < -20.0f) {
                                var_fa0 = -300.0f;
                                var_fa1_2 = -60.0f;
                                var_a2_4 = temp_ft3;
                                var_a3_3 = temp_fs0;
                                goto block_123;
                            }
                            if (M2C_FIELD(&(&sp18[0])[(s16) temp_a3], s16 *, 0x30) >= 2) {
                                var_ft0 = temp_fs1;
                            } else {
                                var_fa0 = 200.0f;
                                var_fa1_3 = 60.0f;
                                var_a2_5 = temp_ft2;
                                var_a3_4 = temp_fs1;
                                goto block_126;
                            }
                            goto block_127;
                        }
                        temp_v0_17 = &(&sp18[0])[(s16) temp_a3];
                        temp_a3_2 = M2C_FIELD(temp_v0_17, s16 *, 0x50);
                        if (temp_a3_2 == 0) {
                            var_a0_7 = sp5A[0];
                            var_fa0 = 200.0f;
                            if ((*(D_80151C44 + ((s16) temp_a3 * 0x2C8)) - *(D_80151C44 + (var_a0_7 * 0x2C8))) < 200.0f) {
                                var_a2_4 = temp_fs0;
                                var_fa1_2 = 0.0f;
                                var_a3_3 = temp_ft3;
                                goto block_123;
                            }
                            var_fa0 = 500.0f;
                            var_a2_5 = temp_ft2;
                            var_a3_4 = temp_fs1;
                            var_fa1_3 = 200.0f;
                            goto block_126;
                        }
                        var_a1_3 = temp_a3_2 * 2;
                        if (temp_a3_2 == ((s8) gSceneSlotCount - 1)) {
                            var_a0_7 = M2C_FIELD((sp + ((s8) gSceneSlotCount * 2)), s16 *, 0x54);
                            var_fa0 = -150.0f;
                            if ((*(D_80151C44 + ((s16) temp_a3 * 0x2C8)) - *(D_80151C44 + (var_a0_7 * 0x2C8))) < -150.0f) {
                                var_fa1_2 = -300.0f;
                                var_a2_4 = temp_fs0;
                                var_a3_3 = temp_ft3;
                                goto block_123;
                            }
                            var_fa1_3 = 0.0f;
                            var_a2_5 = temp_fs1;
                            var_a3_4 = temp_ft2;
                            goto block_126;
                        }
                        var_a0_7 = M2C_FIELD((sp + var_a1_3), s16 *, 0x56);
                        temp_fv1_3 = *(D_80151C44 + ((s16) temp_a3 * 0x2C8));
                        temp_ft0_2 = temp_fv1_3 - *(D_80151C44 + (var_a0_7 * 0x2C8));
                        var_v1_4 = 1;
                        temp_ft1 = temp_fv1_3 - *(D_80151C44 + (M2C_FIELD((sp + var_a1_3), s16 *, 0x5A) * 0x2C8));
                        if (!(temp_ft0_2 > -150.0f)) {
                            var_v1_4 = 0;
                        }
                        var_v0_12 = 1;
                        if (!(temp_ft1 < 150.0f)) {
                            var_v0_12 = 0;
                        }
                        temp_v0_18 = var_v1_4 & var_v0_12;
                        var_t0_11 = 0;
                        if (temp_v0_18 != 0) {
                            temp_fv1_4 = (temp_ft0_2 + temp_ft1) / 2.0f;
                            if (temp_fv1_4 < 0.0f) {
                                var_fa1_2 = -200.0f;
                                var_fa0 = temp_ft0_2 - temp_fv1_4;
                                var_a2_4 = temp_fs0;
                                var_a3_3 = temp_ft3;
                                goto block_123;
                            }
                            var_fa1_3 = 200.0f;
                            var_a2_5 = temp_fs1;
                            var_a3_4 = temp_ft2;
                            var_fa0 = temp_ft1 - temp_fv1_4;
                            goto block_125;
                        }
                        var_a2_6 = 0;
                        if (temp_v0_18 < temp_a3_2) {
                            var_v0_13 = 0 << 0x10;
                            do {
                                if (*(gRacerModes + (M2C_FIELD(((var_v0_13 >> 0xF) + &sp18[0]), s16 *, 0x40) * 0x8B4)) == 2) {
                                    var_a2_6 += 1;
                                }
                                temp_v0_19 = var_t0_11 + 1;
                                var_t0_11 = temp_v0_19;
                                var_v0_13 = var_t0_11 << 0x10;
                            } while (temp_v0_19 < temp_a3_2);
                        }
                        var_t0_12 = (u16) M2C_FIELD(temp_v0_17, s16 *, 0x50);
                        var_a0_7 = gSceneSlotCount << 0x18;
                        var_a1_3 = 0;
                        if ((s16) var_t0_12 < (s8) gSceneSlotCount) {
                            temp_a3_3 = var_a0_7;
                            var_v0_14 = var_t0_12 << 0x10;
                            do {
                                var_a0_7 = M2C_FIELD(((var_v0_14 >> 0xF) + &sp18[0]), s16 *, 0x40);
                                if (*(gRacerModes + (var_a0_7 * 0x8B4)) == 2) {
                                    var_a1_3 += 1;
                                }
                                temp_v0_20 = var_t0_12 + 1;
                                var_t0_12 = temp_v0_20;
                                var_v0_14 = var_t0_12 << 0x10;
                            } while ((s16) temp_v0_20 < (temp_a3_3 >> 0x18));
                        }
                        if (var_a2_6 >= var_a1_3) {
                            var_fa0 = -150.0f;
                            if (temp_ft0_2 < -150.0f) {
                                var_fa1_2 = -300.0f;
                                var_a2_4 = temp_fs0;
                                var_a3_3 = temp_ft3;
                                goto block_123;
                            }
                            var_fa1_3 = 0.0f;
                            var_a2_5 = temp_fs1;
                            var_a3_4 = temp_ft2;
                            goto block_126;
                        }
                        var_fa0 = 150.0f;
                        if (temp_ft1 < 150.0f) {
                            var_fa1_2 = 0.0f;
                            var_a2_4 = temp_fs0;
                            var_a3_3 = temp_ft3;
block_123:
                            var_ft1 = lerpClamped(var_fa0, var_fa1_2, var_a0_7, var_a1_3, var_a2_4, var_a3_3);
                            __repair_var_ft0_1 = temp_fs1;
                        } else {
                            var_fa0 = 500.0f;
                            var_a2_5 = temp_ft2;
                            var_a3_4 = temp_fs1;
                            var_fa1_3 = 150.0f;
block_125:
block_126:
                            var_ft0 = lerpClamped(var_fa0, var_fa1_3, var_a0_7, var_a1_3, var_a2_5, var_a3_4);
block_127:
                            var_ft1 = temp_fs0;
                        }
                        if ((gSpeedLockActive != 0) || (gTurboActive != 0)) {
                            var_ft1 = temp_fs0;
                        }
                        if (D_8016D924 != 0) {
                            var_v0_15 = temp_s0 << 0x10;
                            if (M2C_FIELD((((s32) (temp_s0 << 0x10) >> 0xF) + &sp18[0]), s16 *, 0x50) < *(D_80151C01 + (M2C_FIELD((sp + ((s32) (var_s3 << 0x10) >> 0xF)), s16 *, 0x26) * 0x2C8))) {
                                var_ft0 = temp_fs1;
                                var_ft1 = temp_fs0;
                                goto block_134;
                            }
                        } else {
block_134:
                            var_v0_15 = temp_s0 << 0x10;
                        }
                        temp_fv1_5 = *(D_8012C038 + ((var_v0_15 >> 0x10) * 0x8B4));
                        if (var_ft0 < temp_fv1_5) {
                            var_fv1_2 = temp_fv1_5 - 0.01f;
                            var_condition_bit = var_fv1_2 < var_ft0;
                        } else {
                            var_fv1_2 = temp_fv1_5 + 0.01f;
                            var_condition_bit = var_ft0 < var_fv1_2;
                        }
                        if (var_condition_bit) {
                            var_fv1_2 = var_ft0;
                        }
                        temp_v1_13 = (s16) temp_s0 * 0x8B4;
                        *(D_8012C038 + temp_v1_13) = var_fv1_2;
                        temp_fv1_6 = *(D_8012C08C + temp_v1_13);
                        if (var_ft1 < temp_fv1_6) {
                            var_fv1_3 = temp_fv1_6 - 0.01f;
                            var_condition_bit_2 = var_fv1_3 < var_ft1;
                        } else {
                            var_fv1_3 = temp_fv1_6 + 0.01f;
                            var_condition_bit_2 = var_ft1 < var_fv1_3;
                        }
                        if (var_condition_bit_2) {
                            var_fv1_3 = var_ft1;
                        }
                        *(D_8012C08C + ((s16) temp_s0 * 0x8B4)) = var_fv1_3;
                        var_v0_10 = var_s2_2 + 1;
                    }
                    var_s2_2 = var_v0_10;
                    var_v1_3 = var_s2_2 << 0x10;
                } while (var_v0_10 < (s8) gSceneSlotCount);
            }
        }
    }
}
