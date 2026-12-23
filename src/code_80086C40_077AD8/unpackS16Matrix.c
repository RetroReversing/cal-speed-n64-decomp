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

/* Converts a 3x3 matrix of s16 fixed-point values (scale 1/16384) at src into nine floats at dst. */ void unpackS16Matrix(void *src, void *dst) {
    M2C_FIELD(dst, f32 *, 0) = (f32) ((f32) M2C_FIELD(src, s16 *, 0) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 4) = (f32) ((f32) M2C_FIELD(src, s16 *, 2) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 8) = (f32) ((f32) M2C_FIELD(src, s16 *, 4) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0xC) = (f32) ((f32) M2C_FIELD(src, s16 *, 6) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0x10) = (f32) ((f32) M2C_FIELD(src, s16 *, 8) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0x14) = (f32) ((f32) M2C_FIELD(src, s16 *, 0xA) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0x18) = (f32) ((f32) M2C_FIELD(src, s16 *, 0xC) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0x1C) = (f32) ((f32) M2C_FIELD(src, s16 *, 0xE) * 0.000061035156f);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) ((f32) M2C_FIELD(src, s16 *, 0x10) * 0.000061035156f);
}

