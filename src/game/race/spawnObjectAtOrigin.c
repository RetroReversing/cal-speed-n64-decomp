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

M2C_UNK copyMatrix3x3(M2C_UNK *, void *);           /* extern */
s16 spawnSlot(s32, void *, s16, M2C_UNK, s32);  /* extern */
void *allocPoolSlot();                              /* extern */
extern M2C_UNK gIdentityMatrix3x3;

/* Creates an object of objType at the origin with an identity basis and returns the init result. */ s16 spawnObjectAtOrigin(s32 objType, s16 arg1, M2C_UNK arg2, s32 arg3) {
    void *obj;

    obj = allocPoolSlot();
    copyMatrix3x3(&gIdentityMatrix3x3, obj);
    M2C_FIELD(obj, s32 *, 0x24) = 0;
    M2C_FIELD(obj, s32 *, 0x28) = 0;
    M2C_FIELD(obj, s32 *, 0x2C) = 0;
    return spawnSlot(objType, obj, arg1, arg2, arg3);
}

