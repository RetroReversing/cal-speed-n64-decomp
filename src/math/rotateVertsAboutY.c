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

float cosineF(float); /* matched callee */
float sinf(float); /* matched callee */
/* Rotates three 3-float vertices in place about the Y axis by angle (radians). Skips the rotation when the angle is about zero; x and z change, y stays. */ void rotateVertsAboutY(f32 angle, void *verts) {
    f32 sinAngle;
    f32 cosAngle;
    f32 z;
    f32 x;
    s32 var_v0;
    s32 var_v1;
    s32 row;
    void *vert;

    var_v0 = 1;
    if (!(angle < -0.001f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(angle > 0.001f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        sinAngle = sinf(angle);
        cosAngle = cosineF(angle);
        row = 0;
        vert = verts;
        __repair_rows: {
            f32 temp;
            x = M2C_FIELD(vert, f32 *, 0);
            z = M2C_FIELD(vert, f32 *, 8);
            temp = (f32) ((x * cosAngle) + (z * sinAngle));
            row += 1;
            M2C_FIELD(vert, f32 *, 8) = (f32) ((z * cosAngle) - (x * sinAngle));
            M2C_FIELD(vert, f32 *, 0) = temp;
            vert += 0xC;
        }
if (row < 3) goto __repair_rows;
    }
}

