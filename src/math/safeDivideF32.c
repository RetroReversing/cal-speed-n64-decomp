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

/* Divides the field at offset 0 by the magnitude of the field at offset 8. A magnitude of 400 or more scales the value by 1/400 instead, and a zero divisor leaves the value unchanged. */ /* Returns the field at offset 0 divided by the field at offset 8. Small divisors (under 400 in magnitude) divide directly, with the sign flipped for negative divisors; divisors of 400 or more in magnitude, and a zero divisor, instead use value / 400 or the value itself, avoiding a blow-up. */ /* Returns the field at offset 0 divided by the field at offset 8, with the divisor clamped to the range (-400, 400): a divisor of 400 or more (or -400 or less) scales the value by 1/400 instead. */ f32 safeDivideF32(void *arg0) {
    f32 divisor;
    f32 quotient;

    divisor = M2C_FIELD(arg0, f32 *, 8);
    quotient = M2C_FIELD(arg0, f32 *, 0);
    if (divisor > 0.0f) {
        if (divisor < 400.0f) {
            quotient /= divisor;
        } else {
            goto block_6;
        }
    } else if (divisor < 0.0f) {
        if (divisor > -400.0f) {
            quotient = -quotient / divisor;
        } else {
block_6:
            quotient *= 0.0025f;
        }
    }
    return quotient;
}

