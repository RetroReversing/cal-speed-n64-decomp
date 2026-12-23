/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8006D07C(void *arg0) {
    f32 spC;
    f32 temp_a1;
    f32 temp_a2;
    f32 temp_a3;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 temp_t0;
    f32 temp_v0;
    f32 temp_v1;

    do {
    do { temp_t0 = M2C_FIELD(arg0, f32 *, 0x14); } while (0);
    temp_a3 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_a2 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_a1 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_fs0 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_fs4 = temp_a2 * temp_a1;
    temp_fs4 *= temp_fs0;
    temp_fs2 = M2C_FIELD(arg0, f32 *, 0x3C);
    spC = temp_fs4;
    do { temp_v1 = M2C_FIELD(arg0, f32 *, 0x1C); } while (0);
    temp_v0 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_ft5 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_fs5 = temp_a2 * temp_v0 * temp_fs2;
    temp_fv1 = temp_fs5;
    temp_fa1 = M2C_FIELD(arg0, f32 *, 4);
    temp_ft4 = M2C_FIELD(arg0, f32 *, 8);
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_ft0 = temp_ft4 * temp_v1;
    temp_ft2_2 = temp_ft2 * temp_a2;
    temp_fv1 = temp_fa1 * temp_a2;
    temp_ft1 = temp_ft2 * temp_t0;
    do { do { temp_fa1_2 = temp_fa1 * temp_v1; } while (0); } while (0);
    temp_ft4_2 = temp_ft4 * temp_t0;
    } while (0);
    return (((M2C_FIELD(arg0, f32 *, 0) * (((((temp_t0 * temp_a3 * temp_fs2) + temp_fs4 + (temp_v1 * temp_v0 * temp_ft5)) - (temp_v1 * temp_a3 * temp_fs0)) - (temp_t0 * temp_a1 * temp_ft5)) - temp_fs5)) - (M2C_FIELD(arg0, f32 *, 0x10) * (((((temp_fa1 * temp_a3 * temp_fs2) + (temp_ft4 * temp_a1 * temp_fs0) + (temp_ft2 * temp_v0 * temp_ft5)) - (temp_ft2 * temp_a3 * temp_fs0)) - (temp_fa1 * temp_a1 * temp_ft5)) - (temp_ft4 * temp_v0 * temp_fs2)))) + (M2C_FIELD(arg0, f32 *, 0x20) * (((((temp_fv1 * temp_fs2) + (temp_ft0 * temp_fs0) + (temp_ft1 * temp_ft5)) - (temp_ft2_2 * temp_fs0)) - (temp_fa1_2 * temp_ft5)) - (temp_ft4_2 * temp_fs2)))) - (M2C_FIELD(arg0, f32 *, 0x30) * (((((temp_fv1 * temp_a1) + (temp_ft0 * temp_v0) + (temp_ft1 * temp_a3)) - (temp_ft2_2 * temp_v0)) - (temp_fa1_2 * temp_a3)) - (temp_ft4_2 * temp_a1)));
}
