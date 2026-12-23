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

f32 safeDivideF32(void *); /* matched callee */
f32 sqrtf(f32); /* matched callee */
extern f64 D_800DC0C0;

void solveTyreFriction(void *arg0, void *arg1, f32 arg2, f32 arg3, void *arg4, f32 *arg5, f32 *arg6) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft1_7;
    f32 temp_ft1_8;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft4_2;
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
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs4;
    f32 var_ft0;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    u8 var_v0;

    var_fs4 = arg2;
    if (var_fs4 > 1100.0f) {
        var_fs4 = 1100.0f;
    }
    temp_ft1 = M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(arg4, u8 *, 0x58) = 0U;
    temp_ft3 = M2C_FIELD(arg1, f32 *, 8) / temp_ft1;
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg4, f32 *, 0);
    temp_fs1 = M2C_FIELD(arg4, f32 *, 0x10) * var_fs4;
    temp_fv0 = M2C_FIELD(arg4, f32 *, 0x48);
    temp_fa0 = (temp_ft2 * arg3) / (temp_ft2 + (1.0f / M2C_FIELD(arg4, f32 *, 0x14)));
    temp_ft0 = temp_fs1 * temp_ft1;
    if (temp_ft3 < temp_fv0) {
        M2C_FIELD(arg4, f32 *, 0x4C) = temp_ft0;
        temp_fv1 = M2C_FIELD(arg4, f32 *, 0x48) + ((arg3 - temp_ft0) * M2C_FIELD(arg4, f32 *, 0x14) * M2C_FIELD(arg0, f32 *, 0x694));
        M2C_FIELD(arg4, f32 *, 0x48) = temp_fv1;
        if (temp_fv1 <= temp_ft3) {
            M2C_FIELD(arg4, u8 *, 0x58) = 0xAU;
            M2C_FIELD(arg4, f32 *, 0x48) = temp_ft3;
            goto block_25;
        }
        temp_fs0 = M2C_FIELD(arg1, f32 *, 8) - (temp_fv1 * M2C_FIELD(arg4, f32 *, 0));
        temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0);
        temp_fv0_3 = sqrtf((temp_fs0 * temp_fs0) + (temp_fv0_2 * temp_fv0_2));
        if (temp_fv0_3 != 0.0f) {
            temp_fv0_4 = -temp_fs1;
            *arg6 = (temp_fv0_4 * temp_fs0) / temp_fv0_3;
            *arg5 = (temp_fv0_4 * M2C_FIELD(arg1, f32 *, 0)) / temp_fv0_3;
        } else {
            *arg6 = temp_fs1;
            *arg5 = 0.0f;
        }
        M2C_FIELD(arg4, u8 *, 0x58) = 0x14U;
        return;
    }
    if (temp_fv0 < temp_ft3) {
        temp_fv1_2 = -temp_ft0;
        M2C_FIELD(arg4, f32 *, 0x4C) = temp_fv1_2;
        if (arg3 < (temp_fv1_2 / 2.0f)) {
            var_fv0 = temp_ft3 - ((temp_ft3 - M2C_FIELD(arg4, f32 *, 0x48)) * fabsf(M2C_FIELD(arg0, f32 *, 0x3F4)));
        } else {
            var_fv0 = M2C_FIELD(arg4, f32 *, 0x48) + ((arg3 - temp_fv1_2) * M2C_FIELD(arg4, f32 *, 0x14) * M2C_FIELD(arg0, f32 *, 0x694));
        }
        M2C_FIELD(arg4, f32 *, 0x48) = var_fv0;
        temp_fv1_3 = M2C_FIELD(arg4, f32 *, 0x48);
        if (temp_ft3 <= temp_fv1_3) {
            M2C_FIELD(arg4, f32 *, 0x48) = temp_ft3;
            M2C_FIELD(arg4, u8 *, 0x58) = 0x1EU;
            goto block_25;
        }
        temp_fs0_2 = M2C_FIELD(arg1, f32 *, 8) - (temp_fv1_3 * M2C_FIELD(arg4, f32 *, 0));
        temp_fv0_5 = M2C_FIELD(arg1, f32 *, 0);
        temp_fv0_6 = sqrtf((temp_fs0_2 * temp_fs0_2) + (temp_fv0_5 * temp_fv0_5));
        if (temp_fv0_6 != 0.0f) {
            temp_fs1_2 = -temp_fs1;
            *arg6 = (temp_fs1_2 * temp_fs0_2) / temp_fv0_6;
            if (D_800DC0C0 < (f64) M2C_FIELD(arg0, f32 *, 0x438)) {
                temp_fv1_4 = M2C_FIELD(arg1, f32 *, 8);
                temp_fv0_7 = M2C_FIELD(arg1, f32 *, 0);
                *arg5 = (temp_fs1_2 * M2C_FIELD(arg1, f32 *, 0)) / (sqrtf((temp_fv1_4 * temp_fv1_4) + (temp_fv0_7 * temp_fv0_7)) + 2.0f);
            } else {
                *arg5 = (temp_fs1_2 * M2C_FIELD(arg1, f32 *, 0)) / temp_fv0_6;
            }
        } else {
            *arg6 = -temp_fs1;
            *arg5 = 0.0f;
        }
        M2C_FIELD(arg4, u8 *, 0x58) = 0x28U;
        return;
    }
block_25:
    M2C_FIELD(arg4, f32 *, 0x4C) = 0.0f;
    temp_fv1_5 = M2C_FIELD(arg4, f32 *, 0x4C);
    if (var_fs4 <= temp_fv1_5) {
        *arg5 = temp_fv1_5;
        *arg6 = temp_fv1_5;
        var_fv1 = arg3 * M2C_FIELD(arg4, f32 *, 0x14);
        M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 3);
        goto block_58;
    }
    if (temp_fa0 == temp_fv1_5) {
        *arg6 = temp_fv1_5;
        var_fs2 = M2C_FIELD(arg4, f32 *, 0x24);
        var_fs1 = M2C_FIELD(arg4, f32 *, 0x28);
        var_ft2 = M2C_FIELD(arg4, f32 *, 0x10);
        var_fs0 = M2C_FIELD(arg4, f32 *, 0x1C);
        goto block_38;
    }
    if (!(temp_ft0 <= temp_fa0)) {
        temp_ft0_2 = -temp_ft0;
        if (temp_fa0 <= temp_ft0_2) {
            *arg6 = -temp_fs1;
            *arg5 = temp_fv1_5;
            var_fv1 = (arg3 - temp_ft0_2) * M2C_FIELD(arg4, f32 *, 0x14);
            M2C_FIELD(arg4, f32 *, 0x4C) = temp_ft0_2;
            M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 5);
            goto block_58;
        }
        temp_fv0_8 = temp_fa0 / M2C_FIELD(arg4, f32 *, 0);
        temp_ft2_2 = temp_fv0_8 / var_fs4;
        *arg6 = temp_fv0_8;
        temp_fv0_9 = M2C_FIELD(arg4, f32 *, 0x10);
        temp_ft0_3 = M2C_FIELD(arg4, f32 *, 0x20);
        temp_ft1_2 = temp_ft0_3 * temp_ft0_3;
        var_ft2 = sqrtf((temp_fv0_9 * temp_fv0_9) - (temp_ft2_2 * temp_ft2_2));
        temp_fv1_6 = var_ft2 * 3.0f;
        var_fs2 = temp_ft1_2 / temp_fv1_6;
        var_fs0 = temp_fv1_6 / temp_ft0_3;
        var_fs1 = (temp_ft1_2 * temp_ft0_3) / (var_ft2 * 27.0f * var_ft2);
block_38:
        temp_fs3 = var_ft2 * var_fs4;
        temp_fv0_10 = safeDivideF32(arg1);
        M2C_FIELD(arg4, f32 *, 0x4C) = 0.0f;
        temp_fa0_2 = M2C_FIELD(arg4, f32 *, 0x4C);
        if (!(temp_fa0_2 <= temp_fv0_10)) {
            if (!(temp_fv0_10 <= -var_fs0)) {
                temp_ft1_3 = var_fs2 * temp_fv0_10;
                temp_fa1 = M2C_FIELD(arg4, f32 *, 0x20);
                temp_ft4 = var_fs1 * temp_fv0_10 * temp_fv0_10;
                M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 9);
                var_ft2_2 = (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg4, f32 *, 4)) / (var_fs4 * (temp_fa1 + temp_ft1_3 + temp_ft4));
                if (var_ft2_2 < temp_fa0_2) {
                    var_ft2_2 = -var_ft2_2;
                }
                if (!((var_ft2_2 * M2C_FIELD(arg0, f32 *, 0x694)) < 0.5f)) {
                    var_ft0 = temp_ft4 * temp_fv0_10;
                    var_fv0_2 = (temp_fa1 * temp_fv0_10) + (temp_ft1_3 * temp_fv0_10);
                    goto block_66;
                }
                goto block_64;
            }
            temp_ft1_4 = -M2C_FIELD(arg1, f32 *, 0);
            temp_ft0_4 = M2C_FIELD(arg4, f32 *, 0x44) + (temp_ft1_4 * M2C_FIELD(arg0, f32 *, 0x694));
            temp_fv1_7 = (M2C_FIELD(arg4, f32 *, 4) * temp_ft0_4) + (M2C_FIELD(arg4, f32 *, 8) * temp_ft1_4);
            M2C_FIELD(arg4, f32 *, 0x44) = temp_ft0_4;
            *arg5 = temp_fv1_7;
            if (temp_fs3 < temp_fv1_7) {
                *arg5 = temp_fs3;
                M2C_FIELD(arg4, f32 *, 0x44) = (f32) (temp_fs3 / M2C_FIELD(arg4, f32 *, 4));
            }
            var_v0 = M2C_FIELD(arg4, u8 *, 0x58) + 8;
            goto block_57;
        }
        if (!(var_fs0 <= temp_fv0_10)) {
            temp_ft1_5 = var_fs2 * temp_fv0_10;
            temp_fa1_2 = M2C_FIELD(arg4, f32 *, 0x20);
            temp_ft4_2 = var_fs1 * temp_fv0_10 * temp_fv0_10;
            M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 7);
            var_ft2_2 = (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg4, f32 *, 4)) / (var_fs4 * ((temp_fa1_2 - temp_ft1_5) + temp_ft4_2));
            if (var_ft2_2 < temp_fa0_2) {
                var_ft2_2 = -var_ft2_2;
            }
            if (!((var_ft2_2 * M2C_FIELD(arg0, f32 *, 0x694)) < 0.5f)) {
                var_ft0 = temp_ft4_2 * temp_fv0_10;
                var_fv0_2 = (temp_fa1_2 * temp_fv0_10) - (temp_ft1_5 * temp_fv0_10);
block_66:
                temp_fv0_11 = -(var_fv0_2 + var_ft0) * var_fs4;
                *arg5 = temp_fv0_11;
                M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) - 0x38);
                M2C_FIELD(arg4, f32 *, 0x44) = (f32) (temp_fv0_11 / M2C_FIELD(arg4, f32 *, 4));
                return;
            }
block_64:
            temp_ft0_5 = M2C_FIELD(arg4, f32 *, 0x44);
            temp_ft1_6 = (-var_ft2_2 * temp_ft0_5) - M2C_FIELD(arg1, f32 *, 0);
            temp_ft0_6 = temp_ft0_5 + (temp_ft1_6 * M2C_FIELD(arg0, f32 *, 0x694));
            M2C_FIELD(arg4, f32 *, 0x44) = temp_ft0_6;
            *arg5 = (M2C_FIELD(arg4, f32 *, 4) * temp_ft0_6) + (M2C_FIELD(arg4, f32 *, 8) * temp_ft1_6);
            M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 0x64);
            return;
        }
        temp_ft1_7 = -M2C_FIELD(arg1, f32 *, 0);
        temp_ft0_7 = M2C_FIELD(arg4, f32 *, 0x44) + (temp_ft1_7 * M2C_FIELD(arg0, f32 *, 0x694));
        temp_fv1_8 = (M2C_FIELD(arg4, f32 *, 4) * temp_ft0_7) + (M2C_FIELD(arg4, f32 *, 8) * temp_ft1_7);
        temp_ft1_8 = -temp_fs3;
        M2C_FIELD(arg4, f32 *, 0x44) = temp_ft0_7;
        *arg5 = temp_fv1_8;
        if (temp_fv1_8 < temp_ft1_8) {
            *arg5 = temp_ft1_8;
            M2C_FIELD(arg4, f32 *, 0x44) = (f32) (temp_ft1_8 / M2C_FIELD(arg4, f32 *, 4));
        }
        var_v0 = M2C_FIELD(arg4, u8 *, 0x58) + 6;
block_57:
        M2C_FIELD(arg4, u8 *, 0x58) = var_v0;
        temp_ft0_8 = *arg6 * M2C_FIELD(arg4, f32 *, 0);
        var_fv1 = (arg3 - temp_ft0_8) * M2C_FIELD(arg4, f32 *, 0x14);
        M2C_FIELD(arg4, f32 *, 0x4C) = temp_ft0_8;
        goto block_58;
    }
    *arg6 = temp_fs1;
    *arg5 = temp_fv1_5;
    var_fv1 = (arg3 - temp_ft0) * M2C_FIELD(arg4, f32 *, 0x14);
    M2C_FIELD(arg4, f32 *, 0x4C) = temp_ft0;
    M2C_FIELD(arg4, u8 *, 0x58) = (u8) (M2C_FIELD(arg4, u8 *, 0x58) + 4);
block_58:
    M2C_FIELD(arg4, f32 *, 0x48) = (f32) (M2C_FIELD(arg4, f32 *, 0x48) + (var_fv1 * M2C_FIELD(arg0, f32 *, 0x694)));
}
