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
/* Rotates two vectors stored in obj at +0xC and +0x18 by angle, one component pair at a time. Does nothing when angle is about zero. */ void rotateVectorPair(f32 angle, void *obj) {
    f32 sinAngle;
    f32 cosAngle;
    f32 second;
    f32 first;
    s32 negative;
    s32 positive;
    s32 row;
    void *component;

    negative = 1;
    if (!(angle < -0.0001f)) {
        negative = 0;
    }
    positive = 1;
    if (!(angle > 0.0001f)) {
        positive = 0;
    }
    if ((negative | positive) != 0) {
        sinAngle = sinf(angle);
        cosAngle = cosineF(angle);
        row = 0;
        component = obj;
        __repair_rows: {
            f32 rotated;
            first = M2C_FIELD(component, f32 *, 0xC);
            second = M2C_FIELD(component, f32 *, 0x18);
            rotated = (f32) ((first * cosAngle) - (second * sinAngle));
            row += 1;
            M2C_FIELD(component, f32 *, 0x18) = (f32) ((second * cosAngle) + (first * sinAngle));
            M2C_FIELD(component, f32 *, 0xC) = rotated;
            component += 4;
        }
if (row < 3) goto __repair_rows;
    }
}

