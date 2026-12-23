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

f32 vec3Length(void *);
M2C_UNK vec3Normalize(void *, void *);
extern f32 D_800C95BC;
extern f32 D_800C95C0;
extern f32 D_800C95C4;
extern f64 D_800D4D20;

/* Builds an orthonormal 3x3 basis from the direction vector at arg0. Row 2 (arg1[6..8]) is the normalized direction, row 0 is perpendicular to it and lies in the XZ plane (falls back to +X when the direction is almost vertical), and row 1 is their cross product. */
void buildDirBasis(void *arg0, void *arg1) {
    f32 temp_load;
    f32 temp_ft0;
    void *temp_a0;

    M2C_FIELD(arg1, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 4);
    temp_a0 = arg1 + 0x18;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    vec3Normalize(temp_a0, temp_a0);
    temp_load = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0) = (f32) temp_load;
    M2C_FIELD(arg1, f32 *, 8) = (f32) -M2C_FIELD(arg0, f32 *, 0);
    if ((f64) vec3Length(arg1) <= D_800D4D20) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) D_800C95BC;
        M2C_FIELD(arg1, f32 *, 4) = (f32) D_800C95C0;
        M2C_FIELD(arg1, f32 *, 8) = (f32) D_800C95C4;
    }
    vec3Normalize(arg1, arg1);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg1, f32 *, 8)) - (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg1, f32 *, 4)));
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) ((M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg1, f32 *, 0)) - (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg1, f32 *, 8)));
    temp_ft0 = (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg1, f32 *, 4)) - (M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg1, f32 *, 0x14) = temp_ft0;
    M2C_FIELD(arg1, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg1, f32 *, 0x20)) - (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x1C)));
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg1, f32 *, 0x18)) - (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg1, f32 *, 0x20)));
    M2C_FIELD(arg1, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg1, f32 *, 0x1C)) - (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg1, f32 *, 0x18)));
}
