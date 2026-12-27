#include "common.h"

/* Returns 1 if value is positive or negative infinity: the exponent must be all ones and the mantissa zero. */ s32 isInfinite(f64 value) {
    union { f64 d; u32 w[2]; } u;

    u.d = value;
    if ((u.w[0] & 0x7FF00000) != 0x7FF00000) {
        return 0;
    }
    u.w[0] &= 0x800FFFFF;
    return u.d == 0.0;
}
