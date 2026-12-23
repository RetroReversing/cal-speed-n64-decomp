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

/* Converts a quaternion stored as (w, x, y, z) into a normalized 3x3 rotation matrix, written row-major to rot. A zero-length quaternion gives a zero matrix. */
/* Converts a quaternion stored as (w, x, y, z) into a normalized 3x3 rotation matrix, written row-major to rot. A zero-length quaternion gives a zero matrix. */ void quatToRotMatrix(void *quat, void *rot) {
    f32 xy;
    f32 ww;
    f32 yy;
    f32 zz;
    f32 wz;
    f32 wy;
    f32 yz;
    f32 xz;
    f32 z;
    f32 y;
    f32 xx;
    f32 w;
    f32 wx;
    f32 x;
    f32 normSq;
    f32 wwMinusXx;
    f32 invNormSq;

    w = M2C_FIELD(quat, f32 *, 0);
    ww = w * w;
    x = M2C_FIELD(quat, f32 *, 4);
    xx = x * x;
    y = M2C_FIELD(quat, f32 *, 8);
    yy = y * y;
    z = M2C_FIELD(quat, f32 *, 0xC);
    zz = z * z;
    wz = w * z;
    wy = w * y;
    wx = w * x;
    xz = x * z;
    xy = x * y;
    normSq = ((ww + xx) + yy) + zz;
    yz = y * z;
    if (normSq > 0.0f) {
        invNormSq = 1.0f / normSq;
    } else {
        invNormSq = 0.0f;
    }
    M2C_FIELD(rot, f32 *, 0) = (f32) (invNormSq * (((ww + xx) - yy) - zz));
    M2C_FIELD(rot, f32 *, 4) = (f32) (invNormSq * (2.0f * (xy - wz)));
    M2C_FIELD(rot, f32 *, 8) = (f32) (invNormSq * (2.0f * (xz + wy)));
    M2C_FIELD(rot, f32 *, 0xC) = (f32) (invNormSq * (2.0f * (xy + wz)));
    wwMinusXx = ww - xx;
    M2C_FIELD(rot, f32 *, 0x10) = (f32) (invNormSq * ((wwMinusXx + yy) - zz));
    M2C_FIELD(rot, f32 *, 0x20) = (f32) (invNormSq * ((wwMinusXx - yy) + zz));
    M2C_FIELD(rot, f32 *, 0x14) = (f32) (invNormSq * (2.0f * (yz - wx)));
    M2C_FIELD(rot, f32 *, 0x18) = (f32) (invNormSq * (2.0f * (xz - wy)));
    M2C_FIELD(rot, f32 *, 0x1C) = (f32) (invNormSq * (2.0f * (yz + wx)));
}
