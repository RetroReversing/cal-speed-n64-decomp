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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gQuadNodePool;

/* Walks down a quadtree node pool from node toward the point (x, z). Stores the quadrant it lands in at quadrantOut and returns that node, or NULL if the chosen child slot is empty. */ void *quadtreeDescend(void *node, s16 x, s16 z, s16 *quadrantOut) {
    s16 xBit;
    s16 quadrant;
    void *unusedPtr;
    s32 midX;
    s32 midZ;

    
loop_1:
    midX = (s32) (M2C_FIELD(node, s16 *, 4) + M2C_FIELD(node, s16 *, 6)) >> 1;
    midZ = (s32) (M2C_FIELD(node, s16 *, 8) + M2C_FIELD(node, s16 *, 0xA)) >> 1;
    xBit = x >= midX;
    quadrant = xBit;
    if (z < midZ) {
        quadrant = xBit | 2;
    }
    if (!(((s32) M2C_FIELD(node, u8 *, 3) >> quadrant) & 1)) {
        *quadrantOut = quadrant;
        return node;
    }
    node = gQuadNodePool + (M2C_FIELD(((quadrant * 2) + node), u16 *, 0xC) * 0x14);
    if (node == gQuadNodePool) {
        return NULL;
    }
    do { goto loop_1; } while (0);
}

