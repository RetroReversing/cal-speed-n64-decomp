#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
/* Scales a 3-vector to length scale (w = 1); falls back to +X when the input is zero. Returns the original length. */ f32 normalizeVec3Scaled(f32 *vec, f32 scale) {
    f32 length;

    length = sqrtf(vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2]);
    if (length != 0.0f) {
        vec[0] = vec[0] * scale / length;
        vec[1] = vec[1] * scale / length;
        vec[2] = vec[2] * scale / length;
    } else {
        vec[1] = 0.0f;
        vec[2] = 0.0f;
        vec[0] = 1.0f;
    }
    vec[3] = 1.0f;
    return length;
}

