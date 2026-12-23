#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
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

s32 findParentObject(s32);                        /* extern */
extern M2C_UNK gObjectEntries;

/* Walks an object's parent chain and sums each level's local offset into outPos (x, y, z), giving its world position. */ void calcObjectWorldPos(void *outPos, s32 objIndex) {
f32 __repair_operand;

    f32 accumZ;
    s32 entryOffsetCopy;
    s32 parentOffset;
    int entryOffset;

    
    entryOffset = (objIndex) * 0x38;
    entryOffsetCopy = entryOffset;
    M2C_FIELD(outPos, f32 *, 0) = (f32) M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + entryOffsetCopy)), f32 *, 0x24);
    M2C_FIELD(outPos, f32 *, 4) = (f32) M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + entryOffsetCopy)), f32 *, 0x28);
    do
    {
      accumZ = M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + entryOffsetCopy)), f32 *, 0x2C);
    }
    while (0);
    while (1) {
        M2C_FIELD(outPos, f32 *, 8) = accumZ;
        objIndex = (s16) findParentObject((s16) objIndex);
        if (objIndex != -1) {
            parentOffset = objIndex * 0x38;
            M2C_FIELD(outPos, f32 *, 0) = (f32) (M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + parentOffset)), f32 *, 0x24) + M2C_FIELD(outPos, f32 *, 0));
            M2C_FIELD(outPos, f32 *, 4) = (f32) (M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + parentOffset)), f32 *, 0x28) + M2C_FIELD(outPos, f32 *, 4));
            __repair_operand = M2C_FIELD(outPos, f32 *, 8);
            accumZ = M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + parentOffset)), f32 *, 0x2C) + __repair_operand;
        } else {
            break;
        }
    }
}

