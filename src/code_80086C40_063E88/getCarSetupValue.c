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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern f32 D_8007CF74[];
extern char gCarClassTable[];
extern char D_8007D348[];

/* Returns one car setup value for a stage and car type: a base table entry plus a per-type offset, clamped to zero or more. */ f32 getCarSetupValue(s32 stage, s32 carType) {
    f32 value;

    value = D_8007CF74[carType];
    value += 0.0f;
    value += *(f32 *)((u8 *)D_8007D348 + (*(s8 *)((u8 *)gCarClassTable + carType) * 4));
    
    if ((value) < 0.0f) {
        value = 0.0f;
    }
    return value;
}

