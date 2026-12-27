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

/* Advances an object by dt: the scaled velocity (+0x4C..+0x54, times 88) is stored at +0x6C..+0x74, and the position at +0x58..+0x60 plus twice dt times velocity goes to +0x78..+0x80. */ void integrateObjectState(void *obj, f32 dt) {
    f32 step;

    step = dt + dt;
    M2C_FIELD(obj, f32 *, 0x6C) = (f32) (M2C_FIELD(obj, f32 *, 0x4C) * 88.0f);
    M2C_FIELD(obj, f32 *, 0x70) = (f32) (M2C_FIELD(obj, f32 *, 0x50) * 88.0f);
    M2C_FIELD(obj, f32 *, 0x74) = (f32) (M2C_FIELD(obj, f32 *, 0x54) * 88.0f);
    M2C_FIELD(obj, f32 *, 0x78) = (f32) (M2C_FIELD(obj, f32 *, 0x58) + (step * M2C_FIELD(obj, f32 *, 0x4C)));
    M2C_FIELD(obj, f32 *, 0x7C) = (f32) (M2C_FIELD(obj, f32 *, 0x5C) + (step * M2C_FIELD(obj, f32 *, 0x50)));
    M2C_FIELD(obj, f32 *, 0x80) = (f32) (M2C_FIELD(obj, f32 *, 0x60) + (step * M2C_FIELD(obj, f32 *, 0x54)));
}

