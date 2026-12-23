#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
/**
 * Normalizes a 2D vector
 */
f32 normalizeVec2(f32 *vec) {
    f32 length;

    length = sqrtf(vec[0] * vec[0] + vec[1] * vec[1]);
    if (length != 0.0f) {
        vec[0] /= length;
        vec[1] /= length;
    } else {
        vec[1] = 0.0f;
        vec[0] = 1.0f;
    }
    return length;
}

