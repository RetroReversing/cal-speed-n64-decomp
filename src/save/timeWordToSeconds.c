#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 unpackTimeWord(s32, s32 *, s32 *, s32 *);
extern f64 D_800D2758;
extern f64 D_800D2760;
extern f64 D_800D2768;

/* Unpacks a packed time word into minutes, seconds and hundredths and returns the total in seconds. Negative fields are corrected from their unsigned form. */
f32 timeWordToSeconds(s32 arg0) {
    s32 minutes;
    s32 seconds;
    s32 hundredths;
    f64 d;
f64 __repair_d_1;
    f32 x;
    f32 y;
    f32 s;

    unpackTimeWord(arg0, &minutes, &seconds, &hundredths);
    d = (f64)minutes;
    if (minutes < 0) {
        d += D_800D2758;
    }
    x = (f32)d * 60.0f;
    __repair_d_1 = (f64)seconds;
    if (seconds < 0) {
        __repair_d_1 += D_800D2760;
    }
    y = (f32)__repair_d_1;
    s = x + y;
    d = (f64)hundredths;
    if (hundredths < 0) {
        d += D_800D2768;
    }
    return s + (f32)d / 100.0f;
}
