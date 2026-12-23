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

void rotateVec3AroundY(void *, f32, void *); /* matched callee */
f32 sqrtf(f32); /* matched callee */
extern f64 D_800D84D0;
extern f64 D_800D84D8;
extern M2C_UNK D_8012BA28;
extern M2C_UNK D_8012BA2C;
extern M2C_UNK D_8012BA30;
extern s32 gRawTrackPoints;
extern M2C_UNK gRacerRecords;
extern M2C_UNK gSceneSlots;
extern s32 gTrackSlots;

void func_8009B1A4(s16 arg0) {
    f32 sp14[2];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 sp50[3];
    f32 sp60[3];
    f32 *var_a0_2;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_a1;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_ft3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s16 temp_a0;
    s32 temp_v0_7;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 temp_v1_3;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_a0 = *(&gSceneSlots + (arg0 * 0x8B4));
    temp_s0 = (temp_a0 * 0x2C8) + &gRacerRecords;
    if (M2C_FIELD(temp_s0, u8 *, 0x112) != 0) {
        if (M2C_FIELD(temp_s0, s8 *, 0x13D) == -1) {
            var_a0 = gRawTrackPoints;
            temp_ft1 = *(f32 *)((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0);
            sp40[0] = temp_ft1;
            temp_ft2 = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 2);
            sp40[1] = temp_ft2;
            var_ft3 = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 4);
            sp40[2] = var_ft3;
            sp30[0] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 6) * D_800D84D0) + ((f64) *M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s16 **, 0xC) * D_800D84D0));
            sp30[1] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 8) * D_800D84D0) + ((f64) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 2) * D_800D84D0));
            sp30[2] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 0xA) * D_800D84D0) + ((f64) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 4) * D_800D84D0));
            sp60[0] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 6) - temp_ft1;
            sp60[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + var_a0), s16 *, 8) - temp_ft2;
            var_v0 = M2C_FIELD(temp_s0, u16 *, 0x13E) * 2;
        } else {
            temp_ft1_2 = *(f32 *)(s32 *)((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC));
            sp40[0] = temp_ft1_2;
            temp_ft2_2 = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 2);
            sp40[1] = temp_ft2_2;
            var_ft3 = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 4);
            sp40[2] = var_ft3;
            sp30[0] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x13D) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 6) * D_800D84D8) + ((f64) *M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s16 **, 0xC) * D_800D84D8));
            sp30[1] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x13D) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 8) * D_800D84D8) + ((f64) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 2) * D_800D84D8));
            sp30[2] = (f32) (((f64) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x13D) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 0xA) * D_800D84D8) + ((f64) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 4) * D_800D84D8));
            sp60[0] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 6) - temp_ft1_2;
            sp60[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x13E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 8) - temp_ft2_2;
            var_a0 = M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s32 *, 0xC);
            var_v0 = M2C_FIELD(temp_s0, u16 *, 0x13E) * 2;
        }
        temp_fv0 = (f32) M2C_FIELD((((var_v0 + M2C_FIELD(temp_s0, u16 *, 0x13E)) * 2) + var_a0), s16 *, 0xA) - var_ft3;
        sp60[2] = temp_fv0;
        sp50[0] = (f32) *M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), s16 **, 0xC) - sp40[0];
        temp_ft1_3 = sp30[0] - sp40[0];
        sp50[1] = (f32) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 2) - sp40[1];
        sp20[0] = temp_ft1_3;
        sp20[1] = sp30[1] - sp40[1];
        sp20[2] = sp30[2] - sp40[2];
        sp50[2] = (f32) M2C_FIELD(M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x113) * 0x10) + gTrackSlots), M2C_UNK **, 0xC), s16 *, 4) - sp40[2];
        M2C_FIELD(temp_s0, f32 *, 0x12C) = temp_ft1_3;
        M2C_FIELD(temp_s0, f32 *, 0x130) = sp20[1];
        M2C_FIELD(temp_s0, f32 *, 0x134) = sp20[2];
        temp_fv1 = (sp50[2] * sp60[0]) - (sp50[0] * temp_fv0);
        sp14[0] = temp_fv1;
        sp14[1] = (sp50[0] * sp60[1]) - (sp50[1] * sp60[0]);
        if (temp_fv1 > 0.0f) {
            rotateVec3AroundY(sp50, -0.26f, temp_s0 + 0x114);
            temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0x114);
            temp_fv1_2 = M2C_FIELD(temp_s0, f32 *, 0x118);
            temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 0x11C);
            temp_fv0_3 = sqrtf((temp_ft0 * temp_ft0) + (temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2));
            var_ft0 = M2C_FIELD(temp_s0, f32 *, 0x114) / temp_fv0_3;
            var_fv1 = M2C_FIELD(temp_s0, f32 *, 0x118) / temp_fv0_3;
            var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x11C) / temp_fv0_3;
            var_a1 = 0.96f;
            var_a0_2 = sp60;
        } else {
            rotateVec3AroundY(sp60, -0.96f, temp_s0 + 0x114);
            temp_ft0_2 = M2C_FIELD(temp_s0, f32 *, 0x114);
            temp_fv1_3 = M2C_FIELD(temp_s0, f32 *, 0x118);
            temp_fv0_4 = M2C_FIELD(temp_s0, f32 *, 0x11C);
            temp_fv0_5 = sqrtf((temp_ft0_2 * temp_ft0_2) + (temp_fv1_3 * temp_fv1_3) + (temp_fv0_4 * temp_fv0_4));
            var_ft0 = M2C_FIELD(temp_s0, f32 *, 0x114) / temp_fv0_5;
            var_fv1 = M2C_FIELD(temp_s0, f32 *, 0x118) / temp_fv0_5;
            var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x11C) / temp_fv0_5;
            var_a1 = 0.26f;
            var_a0_2 = sp50;
        }
    } else {
        temp_v1 = M2C_FIELD(temp_s0, s8 *, 0x10C);
        if (temp_v1 == -1) {
            var_a0_3 = gRawTrackPoints;
            sp30[0] = *(f32 *)((M2C_FIELD(temp_s0, u16 *, 0x10E) * 6) + var_a0_3);
            sp30[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x10E) * 6) + var_a0_3), s16 *, 2);
            var_v0_2 = M2C_FIELD(temp_s0, u16 *, 0x10E) * 2;
        } else {
            sp30[0] = *(f32 *)(s32 *)((M2C_FIELD(temp_s0, u16 *, 0x10E) * 6) + M2C_FIELD(((temp_v1 * 0x10) + gTrackSlots), s32 *, 0xC));
            sp30[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x10E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x10C) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 2);
            var_a0_3 = M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x10C) * 0x10) + gTrackSlots), s32 *, 0xC);
            var_v0_2 = M2C_FIELD(temp_s0, u16 *, 0x10E) * 2;
        }
        sp30[2] = (f32) M2C_FIELD((((var_v0_2 + M2C_FIELD(temp_s0, u16 *, 0x10E)) * 2) + var_a0_3), s16 *, 4);
        temp_v1_2 = M2C_FIELD(temp_s0, s8 *, 0x10D);
        if (temp_v1_2 == -1) {
            var_a0_4 = gRawTrackPoints;
            sp40[0] = *(f32 *)((M2C_FIELD(temp_s0, u16 *, 0x110) * 6) + var_a0_4);
            sp40[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x110) * 6) + var_a0_4), s16 *, 2);
            var_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x110) * 2;
        } else {
            sp40[0] = *(f32 *)(s32 *)((M2C_FIELD(temp_s0, u16 *, 0x110) * 6) + M2C_FIELD(((temp_v1_2 * 0x10) + gTrackSlots), s32 *, 0xC));
            sp40[1] = (f32) M2C_FIELD(((M2C_FIELD(temp_s0, u16 *, 0x110) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x10D) * 0x10) + gTrackSlots), s32 *, 0xC)), s16 *, 2);
            var_a0_4 = M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x10D) * 0x10) + gTrackSlots), s32 *, 0xC);
            var_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x110) * 2;
        }
        temp_fv0_6 = (f32) M2C_FIELD((((var_v0_3 + M2C_FIELD(temp_s0, u16 *, 0x110)) * 2) + var_a0_4), s16 *, 4);
        sp40[2] = temp_fv0_6;
        temp_ft1_4 = sp30[0] - sp40[0];
        sp20[0] = temp_ft1_4;
        sp20[1] = sp30[1] - sp40[1];
        sp20[2] = sp30[2] - temp_fv0_6;
        M2C_FIELD(temp_s0, f32 *, 0x12C) = temp_ft1_4;
        M2C_FIELD(temp_s0, f32 *, 0x130) = sp20[1];
        M2C_FIELD(temp_s0, f32 *, 0x134) = sp20[2];
        if (M2C_FIELD(temp_s0, u8 *, 0x140) != 0) {
            temp_v1_3 = M2C_FIELD(temp_s0, s8 *, 0x141);
            if (temp_v1_3 == -1) {
                temp_v0 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + gRawTrackPoints;
                sp20[0] = (f32) (M2C_FIELD(temp_v0, s16 *, 0) - M2C_FIELD(temp_v0, s16 *, -6));
                temp_v0_2 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + gRawTrackPoints;
                sp20[1] = (f32) (M2C_FIELD(temp_v0_2, s16 *, 2) - M2C_FIELD(temp_v0_2, s16 *, -4));
                temp_v0_3 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + gRawTrackPoints;
                sp20[2] = (f32) (M2C_FIELD(temp_v0_3, s16 *, 4) - M2C_FIELD(temp_v0_3, s16 *, -2));
                rotateVec3AroundY(sp20, -0.96f, temp_s0 + 0x114);
            } else {
                temp_v0_4 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + M2C_FIELD(((temp_v1_3 * 0x10) + gTrackSlots), s32 *, 0xC);
                sp20[0] = (f32) (M2C_FIELD(temp_v0_4, s16 *, 0) - M2C_FIELD(temp_v0_4, s16 *, -6));
                temp_v0_5 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x141) * 0x10) + gTrackSlots), s32 *, 0xC);
                sp20[1] = (f32) (M2C_FIELD(temp_v0_5, s16 *, 2) - M2C_FIELD(temp_v0_5, s16 *, -4));
                temp_v0_6 = (M2C_FIELD(temp_s0, u16 *, 0x142) * 6) + M2C_FIELD(((M2C_FIELD(temp_s0, s8 *, 0x141) * 0x10) + gTrackSlots), s32 *, 0xC);
                sp20[2] = (f32) (M2C_FIELD(temp_v0_6, s16 *, 4) - M2C_FIELD(temp_v0_6, s16 *, -2));
                goto block_17;
            }
        } else {
block_17:
            rotateVec3AroundY(sp20, -0.96f, temp_s0 + 0x114);
        }
        temp_ft0_3 = M2C_FIELD(temp_s0, f32 *, 0x114);
        temp_fv1_4 = M2C_FIELD(temp_s0, f32 *, 0x118);
        temp_fv0_7 = M2C_FIELD(temp_s0, f32 *, 0x11C);
        temp_fv0_8 = sqrtf((temp_ft0_3 * temp_ft0_3) + (temp_fv1_4 * temp_fv1_4) + (temp_fv0_7 * temp_fv0_7));
        var_ft0 = M2C_FIELD(temp_s0, f32 *, 0x114) / temp_fv0_8;
        var_fv1 = M2C_FIELD(temp_s0, f32 *, 0x118) / temp_fv0_8;
        var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x11C) / temp_fv0_8;
        var_a1 = 0.96f;
        var_a0_2 = sp20;
    }
    M2C_FIELD(temp_s0, f32 *, 0x114) = var_ft0;
    M2C_FIELD(temp_s0, f32 *, 0x118) = var_fv1;
    M2C_FIELD(temp_s0, f32 *, 0x11C) = var_fv0;
    rotateVec3AroundY(var_a0_2, var_a1, temp_s0 + 0x120);
    temp_ft0_4 = M2C_FIELD(temp_s0, f32 *, 0x120);
    temp_fv1_5 = M2C_FIELD(temp_s0, f32 *, 0x124);
    temp_fv0_9 = M2C_FIELD(temp_s0, f32 *, 0x128);
    temp_fv0_10 = sqrtf((temp_ft0_4 * temp_ft0_4) + (temp_fv1_5 * temp_fv1_5) + (temp_fv0_9 * temp_fv0_9));
    M2C_FIELD(temp_s0, f32 *, 0x120) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x120) / temp_fv0_10);
    M2C_FIELD(temp_s0, f32 *, 0x124) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x124) / temp_fv0_10);
    M2C_FIELD(temp_s0, f32 *, 0x128) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x128) / temp_fv0_10);
    temp_v0_7 = temp_a0 * 0x8B4;
    temp_ft2_3 = *(&D_8012BA2C + temp_v0_7);
    temp_ft1_5 = *(&D_8012BA28 + temp_v0_7) - sp40[0];
    sp14[0] = temp_ft2_3;
    temp_ft2_4 = temp_ft2_3 - sp40[1];
    temp_fv0_11 = *(&D_8012BA30 + temp_v0_7);
    temp_ft0_5 = temp_fv0_11 - sp40[2];
    sp30[0] = temp_ft1_5;
    sp14[1] = temp_fv0_11;
    sp30[1] = temp_ft2_4;
    sp30[2] = temp_ft0_5;
    temp_fv1_6 = (temp_ft2_4 * M2C_FIELD(temp_s0, f32 *, 0x134)) - (temp_ft0_5 * M2C_FIELD(temp_s0, f32 *, 0x130));
    temp_ft0_6 = (temp_ft0_5 * M2C_FIELD(temp_s0, f32 *, 0x12C)) - (temp_ft1_5 * M2C_FIELD(temp_s0, f32 *, 0x134));
    sp14[0] = temp_ft0_6;
    temp_ft1_6 = (temp_ft1_5 * M2C_FIELD(temp_s0, f32 *, 0x130)) - (temp_ft2_4 * M2C_FIELD(temp_s0, f32 *, 0x12C));
    temp_fa0 = (temp_fv1_6 * temp_fv1_6) + (temp_ft0_6 * temp_ft0_6) + (temp_ft1_6 * temp_ft1_6);
    var_fs0 = sqrtf(temp_fa0);
    sp14[1] = temp_ft1_6;
    if (var_fs0 != var_fs0) {
        var_fs0 = sqrtf(temp_fa0);
    }
    temp_fa0_2 = (sp20[0] * sp20[0]) + (sp20[1] * sp20[1]) + (sp20[2] * sp20[2]);
    var_fv0_2 = sqrtf(temp_fa0_2);
    if (var_fv0_2 != var_fv0_2) {
        var_fv0_2 = sqrtf(temp_fa0_2);
    }
    M2C_FIELD(temp_s0, f32 *, 0x138) = (f32) (var_fs0 / var_fv0_2);
    if (sp14[0] <= 0.0f) {
        M2C_FIELD(temp_s0, s8 *, 0x13C) = 0;
        return;
    }
    M2C_FIELD(temp_s0, s8 *, 0x13C) = 1;
}
