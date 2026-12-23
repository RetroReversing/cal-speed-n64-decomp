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
/* Rotates rows 0 and 1 of a 3x3 matrix by angle, skipping the rotation when angle is near zero. */ void rotateMatrixZ(f32 angle, void *matrix) {
    f32 sinA;
    f32 cosA;
    f32 row1Elem;
    f32 row0Elem;
    s32 belowNeg;
    s32 abovePos;
    s32 i;
    void *elem;

    belowNeg = 1;
    if (!(angle < -0.0001f)) {
        belowNeg = 0;
    }
    abovePos = 1;
    if (!(angle > 0.0001f)) {
        abovePos = 0;
    }
    if ((belowNeg | abovePos) != 0) {
        sinA = sinf(angle);
        cosA = cosineF(angle);
        i = 0;
        elem = matrix;
        __repair_rows: {
            f32 newRow0Elem;
            row0Elem = M2C_FIELD(elem, f32 *, 0);
            row1Elem = M2C_FIELD(elem, f32 *, 0xC);
            newRow0Elem = (f32) ((row0Elem * cosA) - (row1Elem * sinA));
            i += 1;
            M2C_FIELD(elem, f32 *, 0xC) = (f32) ((row1Elem * cosA) + (row0Elem * sinA));
            M2C_FIELD(elem, f32 *, 0) = newRow0Elem;
            elem += 4;
        }
if (i < 3) goto __repair_rows;
    }
}

