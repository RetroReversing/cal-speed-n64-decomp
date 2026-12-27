#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

f32 atanSigned(f32);                             /* extern */
f32 tanRadians(f32);                             /* extern */
extern f32 gConeAngleDeg;
extern u8 gConeRecords[];

/* Fills in cone record `idx` (0x54 bytes each) from a cone angle in degrees and a second angle, storing half-angle sines and reciprocals; a non-positive angle selects a 90 degree cone. */
void *setConeRecord(s32 idx, f32 angleDeg, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv0;
    void *temp_s0;

    temp_s0 = (idx * 0x54) + gConeRecords;
    M2C_FIELD(temp_s0, f32 *, 0x24) = arg3;
    gConeAngleDeg = angleDeg;
    M2C_FIELD(temp_s0, f32 *, 0x28) = arg4;
    M2C_FIELD(temp_s0, f32 *, 0x2C) = arg5;
    M2C_FIELD(temp_s0, f32 *, 0x30) = arg6;
    if (angleDeg > 0.0f) {
        var_fs0 = angleDeg * 0.017453292f;
        if (arg2 > 0.0f) {
            var_fv0 = arg2 * 0.017453292f;
        } else {
            var_fv0 = 2.0f * atanSigned((tanRadians(var_fs0 / 2.0f) * arg4) / arg3);
        }
        M2C_FIELD(temp_s0, s32 *, 8) = 0;
    } else {
        var_fv0 = 1.5707964f;
        M2C_FIELD(temp_s0, s32 *, 8) = 1;
        var_fs0 = 1.5707964f;
    }
    M2C_FIELD(temp_s0, f32 *, 0xC) = var_fs0;
    M2C_FIELD(temp_s0, f32 *, 0x10) = var_fv0;
    M2C_FIELD(temp_s0, f32 *, 0x14) = tanRadians(M2C_FIELD(temp_s0, f32 *, 0xC) / 2.0f);
    temp_fv0 = tanRadians(M2C_FIELD(temp_s0, f32 *, 0x10) / 2.0f);
    M2C_FIELD(temp_s0, f32 *, 0x18) = temp_fv0;
    M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) (0.5f / temp_fv0);
    M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) (0.5f / M2C_FIELD(temp_s0, f32 *, 0x14));
    return temp_s0;
}
