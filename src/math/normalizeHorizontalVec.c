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

f32 vec2Length(f32, f32);                        /* extern */

/* Normalizes the x and z components of vec in place, zeroes y, and returns the original horizontal length. */ f32 normalizeHorizontalVec(void *vec) {
    f32 length;
    f32 scale;

    length = vec2Length(M2C_FIELD(vec, f32 *, 0), M2C_FIELD(vec, f32 *, 8));
    if (length <= 0.0f) {
        scale = 1.0f;
    } else {
        scale = 1.0f / length;
    }
    M2C_FIELD(vec, s32 *, 4) = 0;
    M2C_FIELD(vec, f32 *, 0) = (f32) (M2C_FIELD(vec, f32 *, 0) * scale);
    M2C_FIELD(vec, f32 *, 8) = (f32) (M2C_FIELD(vec, f32 *, 8) * scale);
    return length;
}

