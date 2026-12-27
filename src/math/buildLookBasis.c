#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Builds a 3x3 orthonormal basis (right, up, forward) from a forward vector, using world up as the reference; writes 9 floats to basis. */ void buildLookBasis(f32 *basis, f32 *forward) {
    f32 up[3];
    f32 scale;
    

    scale = -forward[1];
    up[0] = scale * forward[0];
    up[1] = scale * forward[1] + 1.0f;
    up[2] = scale * forward[2];
    scale = sqrtf(up[0] * up[0] + up[1] * up[1] + up[2] * up[2]);
    if (scale > 0.000005f) {
        scale = 1.0f / scale;
        up[0] *= scale;
        up[1] *= scale;
        up[2] *= scale;
    } else {
        up[0] = up[2] = 0.0f;
        up[1] = -forward[1];
    }
    basis[0] = forward[1] * up[2] - forward[2] * up[1];
    basis[1] = forward[2] * up[0] - forward[0] * up[2];
    basis[2] = forward[0] * up[1] - forward[1] * up[0];
    basis[3] = up[0];
    basis[4] = up[1];
    basis[5] = up[2];
    basis[6] = forward[0];
    basis[7] = forward[1];
    basis[8] = forward[2];
}

