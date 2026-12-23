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

M2C_UNK buildDirBasis(s32, void *);                 /* extern */
void *getObjectByIndex(s16);                           /* extern */

/* Builds an object's basis from a direction vector (via the 0x24 scratch slot), then stores its position. */ /* Sets an object's direction and rebuilds its basis, then restores its position. */ void setObjectPoseDirection(s16 index, f32 posX, f32 posY, f32 posZ, f32 dirX, f32 dirY, f32 dirZ) {
    void *obj;

    obj = getObjectByIndex(index);
    M2C_FIELD(obj, f32 *, 0x24) = dirX;
    M2C_FIELD(obj, f32 *, 0x28) = dirY;
    M2C_FIELD(obj, f32 *, 0x2C) = dirZ;
    buildDirBasis(obj + 0x24, obj);
    M2C_FIELD(obj, f32 *, 0x24) = posX;
    M2C_FIELD(obj, f32 *, 0x28) = posY;
    M2C_FIELD(obj, f32 *, 0x2C) = posZ;
}

