#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80039DB0 in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068320 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F6E38 in ITF 2000 (matched), with its names changed by decompdecomp */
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

/* Adds the offset (dx, dy, dz) to the position stored at obj+0x30. */ void offsetObjectPosition(void *obj, f32 dx, f32 dy, f32 dz) {
    M2C_FIELD(obj, f32 *, 0x30) = (f32) (M2C_FIELD(obj, f32 *, 0x30) + dx);
    M2C_FIELD(obj, f32 *, 0x34) = (f32) (M2C_FIELD(obj, f32 *, 0x34) + dy);
    M2C_FIELD(obj, f32 *, 0x38) = (f32) (M2C_FIELD(obj, f32 *, 0x38) + dz);
}

