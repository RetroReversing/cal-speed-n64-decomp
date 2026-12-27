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

void copyMatrix3x3(void *, void *); /* matched callee */
extern M2C_UNK gObjectEntries;

/* Sets an object entry's position from pos (if given) and copies its 3x3 matrix to outMatrix (if given). */ void setObjectPosAndGetMatrix(s16 index, void *pos, void *outMatrix) {
    void *entry;

    entry = *(&gObjectEntries + index * 0xe);
    if (pos != NULL) {
        M2C_FIELD(entry, f32 *, 0x24) = (f32) M2C_FIELD(pos, f32 *, 0);
        M2C_FIELD(entry, f32 *, 0x28) = (f32) M2C_FIELD(pos, f32 *, 4);
        M2C_FIELD(entry, f32 *, 0x2C) = (f32) M2C_FIELD(pos, f32 *, 8);
    }
    if (outMatrix != NULL) {
        copyMatrix3x3(outMatrix, entry);
    }
}

