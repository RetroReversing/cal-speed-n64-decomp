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

/* Transforms the float vector at vec by the 3x3 float matrix at mat (row stride 0xC), writing the three results to out. The signs follow the game's matrix convention. */ void transformVec3ByMat3(void *vec, void *out, void *mat) {
    M2C_FIELD(out, f32 *, 0) = (f32) (((M2C_FIELD(vec, f32 *, 0) * M2C_FIELD(mat, f32 *, 0)) - (M2C_FIELD(vec, f32 *, 4) * M2C_FIELD(mat, f32 *, 0xC))) - (M2C_FIELD(vec, f32 *, 8) * M2C_FIELD(mat, f32 *, 0x18)));
    M2C_FIELD(out, f32 *, 4) = (f32) ((-M2C_FIELD(vec, f32 *, 0) * M2C_FIELD(mat, f32 *, 4)) + (M2C_FIELD(vec, f32 *, 4) * M2C_FIELD(mat, f32 *, 0x10)) + (M2C_FIELD(vec, f32 *, 8) * M2C_FIELD(mat, f32 *, 0x1C)));
    M2C_FIELD(out, f32 *, 8) = (f32) ((-M2C_FIELD(vec, f32 *, 0) * M2C_FIELD(mat, f32 *, 8)) + (M2C_FIELD(vec, f32 *, 4) * M2C_FIELD(mat, f32 *, 0x14)) + (M2C_FIELD(vec, f32 *, 8) * M2C_FIELD(mat, f32 *, 0x20)));
}

