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

void scaleVectorByOwner(void **, void *, void *); /* matched callee */
extern f32 D_800F802C;

/* Scales the object's vector at +0x4 by a constant divided by the value at +0x610, stores it at +0x1C, then calls scaleVectorByOwner with the scaled vector. */ void scaleObjectVectors(void **obj) {
    f32 scale;

    scale = D_800F802C / M2C_FIELD(obj, f32 *, 0x610);
    M2C_FIELD(obj, f32 *, 0x1C) = (f32) (M2C_FIELD(obj, f32 *, 4) * scale);
    M2C_FIELD(obj, f32 *, 0x20) = (f32) (M2C_FIELD(obj, f32 *, 8) * scale);
    M2C_FIELD(obj, f32 *, 0x24) = (f32) (M2C_FIELD(obj, f32 *, 0xC) * scale);
    scaleVectorByOwner(obj, (s8 *) obj + 0x10, (s8 *) obj + 0x28);
}

