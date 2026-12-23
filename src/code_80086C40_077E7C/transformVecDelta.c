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

void mulMat3Vec3(void *, void *, void *); /* matched callee */
/* Computes the vector from one point to another and transforms it by a 3x3 matrix into out. */ void transformVecDelta(void *from, void *out, void *to, void *mtx) {
    f32 delta[3];

    delta[0] = M2C_FIELD(to, f32 *, 0) - M2C_FIELD(from, f32 *, 0);
    delta[1] = M2C_FIELD(to, f32 *, 4) - M2C_FIELD(from, f32 *, 4);
    delta[2] = M2C_FIELD(to, f32 *, 8) - M2C_FIELD(from, f32 *, 8);
    mulMat3Vec3(delta, mtx, out);
}

