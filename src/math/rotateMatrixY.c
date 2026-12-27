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
/* Rotates the first and third rows of a 3x3 matrix by angle (radians) in place; does nothing for angles within 0.0001 of zero. */ void rotateMatrixY(f32 angle, void *mtx) {
    f32 sinAngle;
    f32 cosAngle;
    f32 row2Elem;
    f32 row0Elem;
    s32 belowNegEps;
    s32 abovePosEps;
    s32 col;
    void *elem;

    belowNegEps = 1;
    if (!(angle < -0.0001f)) {
        belowNegEps = 0;
    }
    abovePosEps = 1;
    if (!(angle > 0.0001f)) {
        abovePosEps = 0;
    }
    if ((belowNegEps | abovePosEps) != 0) {
        sinAngle = sinf(angle);
        cosAngle = cosineF(angle);
        col = 0;
        elem = mtx;
        __repair_rows: {
            f32 temp;
            row0Elem = M2C_FIELD(elem, f32 *, 0);
            row2Elem = M2C_FIELD(elem, f32 *, 0x18);
            temp = (f32) ((row0Elem * cosAngle) + (row2Elem * sinAngle));
            col += 1;
            M2C_FIELD(elem, f32 *, 0x18) = (f32) ((row2Elem * cosAngle) - (row0Elem * sinAngle));
            M2C_FIELD(elem, f32 *, 0) = temp;
            elem += 4;
        }
if (col < 3) goto __repair_rows;
    }
}

