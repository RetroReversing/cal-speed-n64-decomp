#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Linearly interpolates from (x0, y0) to (x1, y1) at x, returning the end value when x lies outside the range. */ f32 lerpClamped(f32 x0, f32 x1, f32 y0, f32 y1, f32 x) {
    f32 span;
    f32 slope;

    if (x0 < x1) {
        if (x < x0) {
            return y0;
        }
        if (x1 < x) {
            return y1;
        }
    } else {
        if (x < x1) {
            return y1;
        }
        if (x0 < x) {
            return y0;
        }
    }
    span = x0 - x1;
    if (fabsf(span) < 0.001f) {
        return (y0 + y1) * 0.5f;
    }
    slope = (y0 - y1) / span;
    return (slope * x) + (y0 - (slope * x0));
}

