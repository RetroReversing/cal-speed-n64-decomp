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

s16 findParentObject(s16);                             /* extern */
extern M2C_UNK gObjectEntries;

/* Walks the node chain that starts at obj+6 and subtracts each node's offset vector from the object's position, until the lookup returns -1. */ void subtractNodeChainOffsets(void *obj) {
    s32 recordOffset;
    u16 nodeId;

    nodeId = M2C_FIELD(obj, u16 *, 6);
    while (1) {
        nodeId = findParentObject((s16) nodeId);
        if ((s16) nodeId != -1) {
            recordOffset = (s16) nodeId * 0x38;
            M2C_FIELD(obj, f32 *, 0x2C) = (f32) (M2C_FIELD(obj, f32 *, 0x2C) - M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + recordOffset)), f32 *, 0x24));
            M2C_FIELD(obj, f32 *, 0x30) = (f32) (M2C_FIELD(obj, f32 *, 0x30) - M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + recordOffset)), f32 *, 0x28));
            M2C_FIELD(obj, f32 *, 0x34) = (f32) (M2C_FIELD(obj, f32 *, 0x34) - M2C_FIELD(*((M2C_UNK *)((s8 *)&gObjectEntries + recordOffset)), f32 *, 0x2C));
        } else {
            break;
        }
    }
}

