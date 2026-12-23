#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

f32 reciprocalSqrt(f32);
f32 sqrtf(f32);

/* Returns 1 / length of the vector at vec (x, y, z floats). */
f32 vec3InvLength(void *vec) {
    f32 x;
    f32 y;
    f32 z;

    x = M2C_FIELD(vec, f32 *, 0);
    y = M2C_FIELD(vec, f32 *, 4);
    z = M2C_FIELD(vec, f32 *, 8);
    return reciprocalSqrt((x * x) + (y * y) + (z * z));
}

/* Returns the length of the vector (x, y, z). */ f32 vec3LengthXYZ(f32 x, f32 y, f32 z) {
    return sqrtf(x * x + y * y + z * z);
}

