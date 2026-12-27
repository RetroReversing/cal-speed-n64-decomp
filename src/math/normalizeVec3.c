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

f32 vec3LengthXYZ(f32, f32, f32);                   /* extern */

/* Scales the vector v to unit length in place and returns its original length, or 0 for a near-zero vector (left unchanged). */ f32 normalizeVec3(void *v) {
    f32 len;
    f32 invLen;

    len = vec3LengthXYZ(M2C_FIELD(v, f32 *, 0), M2C_FIELD(v, f32 *, 4), M2C_FIELD(v, f32 *, 8));
    if (len <= 0.00001f) {
        return 0.0f;
    }
    invLen = 1.0f / len;
    M2C_FIELD(v, f32 *, 0) = (f32) (M2C_FIELD(v, f32 *, 0) * invLen);
    M2C_FIELD(v, f32 *, 4) = (f32) (M2C_FIELD(v, f32 *, 4) * invLen);
    M2C_FIELD(v, f32 *, 8) = (f32) (M2C_FIELD(v, f32 *, 8) * invLen);
    return len;
}

