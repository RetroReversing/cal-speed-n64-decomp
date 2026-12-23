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

f32 angleAtan2(f32, f32);                        /* extern */

/* Writes the yaw angle of a transform's direction to outYaw: atan2 of the first pair of floats, or of the second pair when the first is near zero. */ void getYawFromTransform(void *transform, f32 *outYaw) {
    f32 var_fa0;
    f32 var_fa1;

    if ((fabsf(M2C_FIELD(transform, f32 *, 0x18)) < 0.000001f) && (fabsf(M2C_FIELD(transform, f32 *, 0x20)) < 0.000001f)) {
      f32 var_fa0_1;
      f32 var_fa1_1;
        var_fa0_1 = M2C_FIELD(transform, f32 *, 8);
        var_fa1_1 = M2C_FIELD(transform, f32 *, 0);
      *outYaw = angleAtan2(var_fa0_1, var_fa1_1);
    } else {
      f32 var_fa0_2;
      f32 var_fa1_2;
        var_fa1_2 = M2C_FIELD(transform, f32 *, 0x20);
        var_fa0_2 = -M2C_FIELD(transform, f32 *, 0x18);
      *outYaw = angleAtan2(var_fa0_2, var_fa1_2);
    }
}

