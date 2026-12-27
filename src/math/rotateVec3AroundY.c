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

float cosineF(float); /* matched callee */
float sinf(float); /* matched callee */
/* Rotates the vector src about the Y axis by angle (radians) and writes the result to dst; Y is unchanged. */ void rotateVec3AroundY(void *src, f32 angle, void *dst) {
    f32 cosAngle;
    f32 sinAngle;

    sinAngle = sinf(angle);
    cosAngle = cosineF(angle);
    M2C_FIELD(dst, f32 *, 0) = (f32) ((M2C_FIELD(src, f32 *, 0) * cosAngle) + (M2C_FIELD(src, f32 *, 8) * sinAngle));
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(dst, f32 *, 8) = (f32) ((M2C_FIELD(src, f32 *, 8) * cosAngle) - (M2C_FIELD(src, f32 *, 0) * sinAngle));
}
