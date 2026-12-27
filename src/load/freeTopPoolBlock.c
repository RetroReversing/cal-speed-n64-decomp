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

extern M2C_UNK D_800E4584;
extern M2C_UNK D_800E4588;
extern s32 gPoolAllocPtr;

/* Frees pool block index if it is the most recent allocation (its end matches gPoolAllocPtr), moving the allocation pointer back to its start. */ void freeTopPoolBlock(s32 index) {
    s32 blockAddr;
    s32 entryOffset;

    entryOffset = index * 0xC;
    blockAddr = *((M2C_UNK *)((s8 *)&D_800E4584 + entryOffset));
    if ((blockAddr != 0) && (gPoolAllocPtr == (blockAddr + (((u32) (*((M2C_UNK *)((s8 *)&D_800E4588 + entryOffset)) + 0xF) >> 4) * 0x10)))) {
        gPoolAllocPtr = blockAddr;
        *((M2C_UNK *)((s8 *)&D_800E4584 + entryOffset)) = 0;
    }
}

