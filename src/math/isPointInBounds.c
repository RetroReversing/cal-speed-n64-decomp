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

/* Returns 1 if point lies inside the box stored in bounds (x and z ranges at +0xE8/+0x10C and +0xF0/+0x114, y from -4.0 up to maxY), otherwise 0. */ s32 isPointInBounds(void *bounds, void *point, f32 maxY) {
    f32 px;
    f32 py;
    f32 pz;
    s32 inside;

    px = M2C_FIELD(point, f32 *, 0);
    inside = 0;
    if (!(M2C_FIELD(bounds, f32 *, 0xE8) < px) && !(px < M2C_FIELD(bounds, f32 *, 0x10C))) {
        py = M2C_FIELD(point, f32 *, 4);
        if (!(maxY < py) && !(py < -4.0f)) {
            pz = M2C_FIELD(point, f32 *, 8);
            if (!(M2C_FIELD(bounds, f32 *, 0xF0) < pz) && !(pz < M2C_FIELD(bounds, f32 *, 0x114))) {
                inside = 1;
            }
        }
    }
    return inside;
}

