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

extern M2C_UNK gTriggerBoxes;

/* Returns 1 if the point pos lies inside gTriggerBoxes[index], using the box's asymmetric min/max bounds on each axis, otherwise 0. */ s32 isPointInTriggerBox(s32 index, void *pos) {
    f32 boxExtent;
    f32 posX;
    f32 posY;
    f32 posZ;
    void *box;

    box = *(&gTriggerBoxes + index * 0x5d);
    posX = M2C_FIELD(pos, f32 *, 0);
    boxExtent = M2C_FIELD(box, f32 *, 8);
    if (boxExtent < posX) {
        return 0;
    }
    if (posX < -boxExtent) {
        return 0;
    }
    posY = M2C_FIELD(pos, f32 *, 4);
    if (M2C_FIELD(box, f32 *, 0xC) < posY) {
        return 0;
    }
    if (posY < 0.0f) {
        return 0;
    }
    posZ = M2C_FIELD(pos, f32 *, 8);
    if (M2C_FIELD(box, f32 *, 0) < posZ) {
        return 0;
    }
    if (!(posZ < -M2C_FIELD(box, f32 *, 4))) {
        { long long phantom_wide = index; }
        return 1;
    } else {
        return 0;
    }
}

