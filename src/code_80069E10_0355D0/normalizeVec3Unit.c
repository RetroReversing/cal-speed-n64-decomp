#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Normalizes a 3-vector in place and sets w to 1; a zero vector becomes +X. Returns the original length. */
f32 normalizeVec3Unit(f32 *v) {
    f32 len;

    len = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    if (len != 0.0f) {
        v[0] /= len;
        v[1] /= len;
        v[2] /= len;
    } else {
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[0] = 1.0f;
    }
    v[3] = 1.0f;
    return len;
}
