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
extern float gFrameDeltaSec;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void freePoolSlot();
extern char gLoadDoneQueue[];
extern char gWheelSprayPool[];
extern s32 gWheelSprayFreeCount;
extern u8 gWheelSprayActive;

void func_800C59A0(void) {
    f32 sp14[2];
    f32 sp20[3];
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v1_3;
    u32 var_v1;
    u32 var_v1_2;
    void *temp_a1;

    if (gWheelSprayActive != 0) {
        var_s2 = 0;
        if (gWheelSprayFreeCount != 0x32) {
            var_s1 = 0;
            do {
                if (*(gWheelSprayPool + var_s1) != 0) {
                    temp_a1 = var_s1 + gWheelSprayPool;
                    temp_ft3 = M2C_FIELD(temp_a1, f32 *, 0x20) - gFrameDeltaSec;
                    M2C_FIELD(temp_a1, f32 *, 0x20) = temp_ft3;
                    if (temp_ft3 <= 0.0f) {
                        M2C_FIELD(temp_a1, s8 *, 0) = 0;
                        freePoolSlot(M2C_FIELD(temp_a1, s16 **, 0x24));
                        gWheelSprayFreeCount += 1;
                        var_s2 += 1;
                    } else {
                        temp_fv0 = M2C_FIELD(temp_a1, f32 *, 0x14);
                        sp14[0] = temp_fv0;
                        temp_fv1 = M2C_FIELD(temp_a1, f32 *, 0x18);
                        temp_fv0_2 = temp_fv1 * gFrameDeltaSec;
                        temp_ft3_2 = temp_ft3 / 0.3f;
                        sp14[1] = temp_fv1;
                        sp14[0] = temp_fv0 * gFrameDeltaSec;
                        sp14[1] = temp_fv0_2;
                        M2C_FIELD(temp_a1, f32 *, 4) += (M2C_FIELD(temp_a1, f32 *, 0x10) * gFrameDeltaSec);
                        M2C_FIELD(temp_a1, f32 *, 8) += sp14[0];
                        temp_ft1 = (temp_ft3_2 * 0.0f) + 240.0f;
                        M2C_FIELD(temp_a1, f32 *, 0xC) += temp_fv0_2;
                        temp_ft0 = (temp_ft3_2 * 0.5f) + 0.5f;
                        if (!(temp_ft1 >= 2.1474836e9f)) {
                            var_a0 = (s32) temp_ft1;
                            var_v1 = 0xF0803080U >> 0x10;
                        } else {
                            var_a0 = (s32) (temp_ft1 - 2.1474836e9f) | 0x80000000;
                            var_v1 = 0xF0803080U >> 0x10;
                        }
                        temp_v1 = var_v1 & 0x80;
                        temp_fv1_2 = (f32) temp_v1 + ((f32) (((0xF0F020E0U >> 0x10) & 0xF0) - temp_v1) * temp_ft3_2);
                        if (!(temp_fv1_2 >= 2.1474836e9f)) {
                            var_a0_2 = (s32) temp_fv1_2;
                            var_v1_2 = 0xF0803080U >> 8;
                        } else {
                            var_a0_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                            var_v1_2 = 0xF0803080U >> 8;
                        }
                        temp_v1_2 = var_v1_2 & 0x30;
                        temp_fv1_3 = (f32) temp_v1_2 + ((f32) (((0xF0F020E0U >> 8) & 0x20) - temp_v1_2) * temp_ft3_2);
                        if (!(temp_fv1_3 >= 2.1474836e9f)) {
                            var_a0_3 = (s32) temp_fv1_3;
                            var_v1_3 = 0xF0803080 & 0xFF;
                        } else {
                            var_a0_3 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
                            var_v1_3 = 0xF0803080 & 0xFF;
                        }
                        temp_fv1_4 = (f32) var_v1_3 + ((f32) ((0xF0F020E0 & 0xFF) - var_v1_3) * temp_ft3_2);
                        if (!(temp_fv1_4 >= 2.1474836e9f)) {
                            var_a0_4 = (s32) temp_fv1_4;
                        } else {
                            var_a0_4 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                        }
                        temp_fv0_3 = M2C_FIELD(temp_a1, f32 *, 0x10) * (1.0f / M2C_FIELD(temp_a1, f32 *, 0x1C));
                        sp20[0] = temp_fv0_3;
                        temp_fv0_4 = M2C_FIELD(temp_a1, f32 *, 0x14) * (1.0f / M2C_FIELD(temp_a1, f32 *, 0x1C));
                        sp20[1] = temp_fv0_4;
                        temp_fv0_5 = M2C_FIELD(temp_a1, f32 *, 0x18) * (1.0f / M2C_FIELD(temp_a1, f32 *, 0x1C));
                        sp20[2] = temp_fv0_5;
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 8) = (f32) (M2C_FIELD(temp_a1, f32 *, 4) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0xC) = (f32) (M2C_FIELD(temp_a1, f32 *, 8) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x10) = (f32) (M2C_FIELD(temp_a1, f32 *, 0xC) * 16.0f);
                        var_s0 = (((((((var_s0 & 0xFFFFFF) | (var_a0 << 0x18)) & 0xFF00FFFF) | ((var_a0_2 & 0xFF) << 0x10)) & 0xFFFF00FF) | ((var_a0_3 & 0xFF) << 8)) & ~0xFF) | (var_a0_4 & 0xFF);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), s32 *, 0x18) = var_s0;
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x1C) = (f32) ((M2C_FIELD(temp_a1, f32 *, 4) - ((sp20[0] * temp_ft0) + (-temp_fv0_5 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x20) = (f32) ((M2C_FIELD(temp_a1, f32 *, 8) - ((temp_fv0_4 * temp_ft0) + (temp_fv0_4 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x24) = (f32) ((M2C_FIELD(temp_a1, f32 *, 0xC) - ((sp20[2] * temp_ft0) + (temp_fv0_3 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), s32 *, 0x2C) = var_s0;
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x30) = (f32) ((M2C_FIELD(temp_a1, f32 *, 4) - ((sp20[0] * temp_ft0) - (-temp_fv0_5 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x34) = (f32) ((M2C_FIELD(temp_a1, f32 *, 8) - ((temp_fv0_4 * temp_ft0) - (temp_fv0_4 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), f32 *, 0x38) = (f32) ((M2C_FIELD(temp_a1, f32 *, 0xC) - ((sp20[2] * temp_ft0) - (temp_fv0_3 * 0.1f))) * 16.0f);
                        M2C_FIELD(M2C_FIELD(temp_a1, s16 **, 0x24), s32 *, 0x40) = var_s0;
                        goto block_19;
                    }
                } else {
block_19:
                    var_s2 += 1;
                }
                var_s1 += 0x28;
            } while (var_s2 < 0x32);
        }
    }
}
