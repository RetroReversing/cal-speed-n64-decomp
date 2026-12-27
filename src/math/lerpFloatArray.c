#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Writes out[i] = from[i] + (to[i] - from[i]) * frac for count floats, where frac is how far time lies between startTime and endTime (0 when they are equal). */ void lerpFloatArray(f32 *from, f32 *to, s16 count, f32 startTime, f32 endTime, f32 time, f32 *out) {
    f32 frac;
    s16 idx;

    frac = endTime - startTime;
    if (frac != 0.0f) {
        frac = (time - startTime) / frac;
    }
    for (idx = 0; idx < count; idx++) {
        out[idx] = (to[idx] - from[idx]) * frac + from[idx];
    }
}

