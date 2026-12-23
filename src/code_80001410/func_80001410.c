#include "common.h"

/* Returns 1 if the double is a NaN (exponent all ones and a nonzero mantissa), otherwise 0. */ s32 isDoubleNaN(f64 value) {
    union {
        f64 d;
        u32 w[2];
    } u;
    u32 highWord;

    u.d = value;
    highWord = u.w[0];
    if ((highWord & 0x7FF00000) != 0x7FF00000) {
        return 0;
    }
    u.w[0] = (u.w[0]) & 0x800FFFFF;
    return u.d != 0.0;
}
