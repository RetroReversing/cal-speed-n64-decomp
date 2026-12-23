#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 strcmp();
extern char gEntryPool[];
extern void *gCurrentEntry;

/* Searches the node tree at nodes[nodeIndex] for key, following the child links at +0x22 and then +0x20. Returns -1 when no entry is found. */ s32 searchTableNode(s32 nodes, s32 nodeIndex, s32 key) {
    s16 childIndex;
    s16 childIndex2;
    s32 found;
    s32 result;
    void *node;

    found = -1;
    node = nodes + (nodeIndex * 0x24);
    if (strcmp(key, node) == 0) {
  s32 temp;
        temp = M2C_FIELD(gCurrentEntry, s32 *, 0);
        return temp;
    }
    gCurrentEntry = (M2C_FIELD(gCurrentEntry, s16 *, 4) * 8) + gEntryPool;
    if (M2C_FIELD(node, s16 *, 0x22) != 0) {
        childIndex = M2C_FIELD(node, s16 *, 0x22);
        found = searchTableNode(nodes, childIndex, key);
    }
    result = found;
    do { if (found < 0) {
        if (M2C_FIELD(node, s16 *, 0x20) != 0) {
            childIndex = M2C_FIELD(node, s16 *, 0x20);
            found = searchTableNode(nodes, childIndex, key);
        }
    } } while (0);
    return found;
}

