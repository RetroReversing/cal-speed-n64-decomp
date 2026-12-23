#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
void buildLookBasis(f32 *, f32 *);

void aimTransformAt(f32 *transform, f32 *target) {
    f32 dir[3];
    f32 len;

    /* Points the transform's basis at target: normalises the vector from its
       position (words 9-11) to target, falling back to +Z when they coincide. */
    dir[0] = target[0] - transform[9];
    dir[1] = target[1] - transform[10];
    dir[2] = target[2] - transform[11];
    len = sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
    if (len > 0.000005f) {
        len = 1.0f / len;
        dir[0] *= len;
        dir[1] *= len;
        dir[2] *= len;
    } else {
        dir[0] = dir[1] = 0.0f;
        dir[2] = 1.0f;
    }
    buildLookBasis(transform, dir);
}
