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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Copies a 12-float transform from src to dst, negating the entries at 0x04, 0x08, 0x0C and 0x18 (mirrored copy). */
void copyTransformNegated(void *src, void *dst) {
    M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(dst, f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x28);
    M2C_FIELD(dst, f32 *, 0x2C) = (f32) M2C_FIELD(src, f32 *, 0x2C);
    M2C_FIELD(dst, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(dst, f32 *, 4) = (f32) -M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(dst, f32 *, 8) = (f32) -M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(dst, f32 *, 0xC) = (f32) -M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(dst, f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0x10);
    M2C_FIELD(dst, f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x14);
    M2C_FIELD(dst, f32 *, 0x18) = (f32) -M2C_FIELD(src, f32 *, 0x18);
    M2C_FIELD(dst, f32 *, 0x1C) = (f32) M2C_FIELD(src, f32 *, 0x1C);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 0x20);
}
