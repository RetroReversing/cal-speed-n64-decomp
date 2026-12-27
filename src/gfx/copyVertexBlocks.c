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

extern s32 gVertexBlockPtrs;

/* Copies 25 groups of three 3-float vertices (0x24 bytes per group) into the vertex blocks listed in gVertexBlockPtrs. Each vertex lands in a 0x14-byte record at offset 8. */
void copyVertexBlocks(void *src) {
    f32 z;
    char *blockPtr;
    s32 vertexCount;
    s32 group;
    s32 recOffset;
    void *groupSrc;
    void *vertexSrc;

    group = 0;
    blockPtr = &gVertexBlockPtrs;
    groupSrc = src;
    do {
        vertexCount = 0;
        vertexSrc = groupSrc;
        recOffset = 0;
loop_2:
        M2C_FIELD((*(s32 *)blockPtr + recOffset), f32 *, 8) = (f32) M2C_FIELD(vertexSrc, f32 *, 0);
        vertexCount += 1;
        M2C_FIELD((*(s32 *)blockPtr + recOffset), f32 *, 0xC) = (f32) M2C_FIELD(vertexSrc, f32 *, 4);
        z = M2C_FIELD(vertexSrc, f32 *, 8);
        vertexSrc += 0xC;
        M2C_FIELD((*(s32 *)blockPtr + recOffset), f32 *, 0x10) = z;
        recOffset += 0x14;
        do { if (vertexCount < 3) {
            goto loop_2;
        } } while (0);
        groupSrc += 0x24;
        group += 1;
        blockPtr += 4;
    } while (group < 0x19);
}
