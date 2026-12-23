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

extern M2C_UNK gMenuListIndex;
extern M2C_UNK D_80020AC0;
extern s32 gfxViewportMinY;
extern s32 gfxViewportMaxX;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;

/**
 * Parameter names and comment.
 */
void setGfxViewport(s32 minX, s32 minY, s32 maxX, s32 maxY) {
    s32 temp_v1;
    s32 temp_v1_2;

    if (minX < M2C_FIELD(&D_80020AC0, s16 *, 8)) {
        gfxViewportMinX = (s32) M2C_FIELD(&D_80020AC0, s16 *, 8);
    } else {
        gfxViewportMinX = minX;
    }
    if (minY < M2C_FIELD(&gMenuListIndex, s16 *, 4)) {
        gfxViewportMinY = (s32) M2C_FIELD(&gMenuListIndex, s16 *, 4);
    } else {
        gfxViewportMinY = minY;
    }
    temp_v1 = 0x13F - M2C_FIELD(&D_80020AC0, s16 *, 8);
    if (temp_v1 < maxX) {
        gfxViewportMaxX = temp_v1;
    } else {
        gfxViewportMaxX = maxX;
    }
    temp_v1_2 = 0xEF - M2C_FIELD(&gMenuListIndex, s16 *, 4);
    if (temp_v1_2 < maxY) {
        gfxViewportMaxY = temp_v1_2;
        return;
    }
    gfxViewportMaxY = maxY;
}

