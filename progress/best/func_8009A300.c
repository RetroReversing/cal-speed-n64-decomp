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

void copyVec3Pair(void *, void *); /* matched callee */
f32 getCarClassValue(s32, s32); /* matched callee */
void computeMotionCoeffs(u8 *, void *, f32); /* matched callee */
f32 getCarClassFactor(s32, s32); /* matched callee */
f32 getCarSetupValue(s32, s32); /* matched callee */
f32 getSetupTableValue(s32, s32); /* matched callee */
f32 sqrtf(f32); /* matched callee */
void updateTurnRate(void *); /* matched callee */
extern M2C_UNK gRacerModelIds;
extern f32 D_8007D034[];
extern M2C_UNK D_8007D0DC;
extern M2C_UNK D_8007D188;
extern M2C_UNK D_8007D29C;
extern M2C_UNK D_8007D2AC;
extern M2C_UNK D_8007D2C4;
extern M2C_UNK D_8007D3BC;
extern M2C_UNK D_800D5000;
extern M2C_UNK D_800D60E0;
extern M2C_UNK gRacerModelTables;
extern f64 D_800D84C0;
extern f32 D_800F802C;

void func_8009A300(u8 *arg0) {
    void *sp14;
    s32 sp34;
    f32 temp_fa0;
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
    f32 var_a2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_fp;
    s32 var_s1;
    s32 var_s5;
    s32 var_s7;
    u8 *var_s2;
    u8 *var_s3;
    u8 *var_s4;
    u8 *var_v1;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;
    void *var_s6;

    var_s1 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x840) == 2) {
        var_s1 = M2C_FIELD(arg0, s16 *, 0x838) + 1;
    }
    temp_v0 = *(&gRacerModelTables + (*(&gRacerModelIds + M2C_FIELD(arg0, u8 *, 0x842)) * 4));
    sp14 = temp_v0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x614) = getSetupTableValue(var_s1, (s32) M2C_FIELD(arg0, u8 *, 0x842));
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x842) * 4;
    temp_fv1 = *(&D_8007D188 + temp_v0_2);
    M2C_FIELD(arg0, f32 *, 0x610) = (f32) (M2C_FIELD(arg0, f32 *, 0x614) * D_800F802C);
    M2C_FIELD(arg0, f32 *, 0x618) = (f32) (*(&D_8007D0DC + temp_v0_2) + ((temp_fv1 - temp_fv1) * 1000.0f));
    M2C_FIELD(arg0, s8 *, 0x600) = (s8) (*(&D_8007D2C4 + M2C_FIELD(arg0, u8 *, 0x842)) & 1);
    M2C_FIELD(arg0, s8 *, 0x601) = (s8) (*(&D_8007D2C4 + M2C_FIELD(arg0, u8 *, 0x842)) & 1);
    M2C_FIELD(arg0, M2C_UNK **, 0x464) = &D_800D5000;
    M2C_FIELD(arg0, s32 *, 0x460) = (s32) *(&D_8007D29C + (*(&D_8007D2AC + M2C_FIELD(arg0, u8 *, 0x842)) * 4));
    M2C_FIELD(arg0, u8 *, 0x602) = (u8) *(s32 *)((var_s1 * 0x15) + &D_8007D3BC + M2C_FIELD(arg0, u8 *, 0x842));
    M2C_FIELD(arg0, f32 *, 0x60C) = getCarClassFactor(var_s1, (s32) M2C_FIELD(arg0, u8 *, 0x842));
    M2C_FIELD(arg0, f32 *, 0x608) = getCarSetupValue(var_s1, (s32) M2C_FIELD(arg0, u8 *, 0x842));
    M2C_FIELD(arg0, f32 *, 0x604) = getCarClassValue(var_s1, (s32) M2C_FIELD(arg0, u8 *, 0x842));
    temp_v1 = (M2C_FIELD(arg0, u8 *, 0x842) * 0x10) + &D_800D60E0;
    M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2F0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2FC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x310) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x304) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2F8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x61C) = (f32) (M2C_FIELD(sp14, f32 *, 0x7C) - M2C_FIELD(sp14, f32 *, 0x94));
    temp_fv0 = M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x100) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0xE8) = temp_fv0;
    temp_fv0_2 = -M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10C) = temp_fv0_2;
    M2C_FIELD(arg0, f32 *, 0xF4) = temp_fv0_2;
    temp_fv0_3 = M2C_FIELD(temp_v1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xF8) = temp_fv0_3;
    M2C_FIELD(arg0, f32 *, 0xEC) = temp_fv0_3;
    temp_fv0_4 = M2C_FIELD(temp_v1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x110) = temp_fv0_4;
    M2C_FIELD(arg0, f32 *, 0x104) = temp_fv0_4;
    temp_fv0_5 = M2C_FIELD(temp_v1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_fv0_5;
    M2C_FIELD(arg0, f32 *, 0xF0) = temp_fv0_5;
    temp_fv0_6 = -M2C_FIELD(temp_v1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x114) = temp_fv0_6;
    M2C_FIELD(arg0, f32 *, 0x108) = temp_fv0_6;
    temp_fv1_2 = M2C_FIELD(temp_v1, f32 *, 0);
    var_fv0 = M2C_FIELD(temp_v1, f32 *, 4);
    if (var_fv0 < temp_fv1_2) {
        var_fv0 = temp_fv1_2;
    }
    temp_fv1_3 = M2C_FIELD(temp_v1, f32 *, 8);
    temp_fv0_7 = M2C_FIELD(temp_v1, f32 *, 0xC);
    temp_fa0 = (var_fv0 * var_fv0) + (temp_fv1_3 * temp_fv1_3) + (temp_fv0_7 * temp_fv0_7);
    var_fv0_2 = sqrtf(temp_fa0);
    var_s5 = 0;
    if (var_fv0_2 != var_fv0_2) {
        var_fv0_2 = sqrtf(temp_fa0);
    }
    var_s4 = arg0;
    var_s2 = arg0;
    var_s3 = arg0;
    M2C_FIELD(arg0, f32 *, 0x6B0) = var_fv0_2;
    var_s6 = sp14;
    var_fp = 0x18;
    var_s7 = 0x488;
    sp34 = -0x18;
    do {
        temp_s1 = arg0 + var_s7;
        copyVec3Pair(M2C_FIELD(var_s6, M2C_UNK **, 0x5C), temp_s1);
        if (var_s5 < 2) {
            var_a2 = -M2C_FIELD((sp14 + var_fp), f32 *, 0x7C);
        } else {
            var_a2 = M2C_FIELD((sp14 + sp34), f32 *, 0x7C);
        }
        computeMotionCoeffs(arg0, temp_s1, var_a2);
        var_fp += 0xC;
        M2C_FIELD(var_s3, f32 *, 0x4D0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) / M2C_FIELD(var_s3, f32 *, 0x488));
        M2C_FIELD(var_s2, s32 *, 0x200) = 0;
        M2C_FIELD(var_s2, s32 *, 0x204) = 0;
        M2C_FIELD(var_s2, s32 *, 0x208) = 0;
        var_s7 += 0x5C;
        var_s6 += 4;
        var_s5 += 1;
        var_s3 += 0x5C;
        sp34 += 0xC;
        M2C_FIELD(var_s2, f32 *, 0x2E8) = (f32) -((f64) M2C_FIELD(arg0, f32 *, 0x610) * D_800D84C0);
        M2C_FIELD(var_s4, f32 *, 0x314) = 0.25f;
        M2C_FIELD(var_s4, s32 *, 0x620) = 0;
        var_s4 += 4;
        M2C_FIELD(var_s2, s32 *, 0x88) = 0;
        M2C_FIELD(var_s2, s32 *, 0x8C) = 0;
        M2C_FIELD(var_s2, s32 *, 0x90) = 0;
        var_s2 += 0xC;
    } while (var_s5 < 4);
    M2C_FIELD(arg0, f32 *, 0x424) = (f32) (M2C_FIELD(arg0, f32 *, 0x610) * M2C_FIELD(arg0, f32 *, 0x498) * D_8007D034[M2C_FIELD(arg0, u8 *, 0x842)]);
    M2C_FIELD(arg0, f32 *, 0x428) = (f32) (M2C_FIELD(arg0, f32 *, 0x610) * M2C_FIELD(arg0, f32 *, 0x4F4) * D_8007D034[M2C_FIELD(arg0, u8 *, 0x842)]);
    M2C_FIELD(arg0, f32 *, 0x42C) = (f32) (M2C_FIELD(arg0, f32 *, 0x610) * M2C_FIELD(arg0, f32 *, 0x550) * D_8007D034[M2C_FIELD(arg0, u8 *, 0x842)]);
    M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x610) * M2C_FIELD(arg0, f32 *, 0x5AC) * D_8007D034[M2C_FIELD(arg0, u8 *, 0x842)]);
    M2C_FIELD(arg0, f32 *, 0x46C) = (f32) (M2C_FIELD(arg0, f32 *, 0x554) / 2.0f);
    updateTurnRate(arg0);
    M2C_FIELD(arg0, u16 *, 0x720) = 0U;
    var_a0 = 0;
    var_v1 = arg0;
    M2C_FIELD(arg0, s32 *, 0x698) = 0;
    M2C_FIELD(arg0, s32 *, 0x700) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, u16 *, 0x444) = (u16) M2C_FIELD(arg0, u16 *, 0x720);
    do {
        M2C_FIELD(var_v1, s32 *, 0x58) = 0;
        M2C_FIELD(var_v1, s32 *, 0x5C) = 0;
        M2C_FIELD(var_v1, s32 *, 0x60) = 0;
        var_a0 += 1;
        var_v1 += 0xC;
    } while (var_a0 < 4);
    M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    M2C_FIELD(arg0, s32 *, 0x468) = 0;
    M2C_FIELD(arg0, s32 *, 0x470) = 0;
    M2C_FIELD(arg0, s32 *, 0x474) = 0;
    M2C_FIELD(arg0, s16 *, 0x43E) = 0;
    M2C_FIELD(arg0, s16 *, 0x440) = 0;
    M2C_FIELD(arg0, s32 *, 0x448) = 0;
    M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    M2C_FIELD(arg0, s32 *, 0x450) = 0;
}
