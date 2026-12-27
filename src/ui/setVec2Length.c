#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
/* Scales a 2D vector to the given length and returns its previous length. A zero vector becomes (1, 0) instead, and 0 is returned. */ /* Scales a 2D vector to the given length and returns its previous length; a zero vector becomes +X with that length left unchanged in the result. */ f32 setVec2Length(f32 *vec, f32 length) {
    f32 oldLength;

    oldLength = sqrtf(vec[0] * vec[0] + vec[1] * vec[1]);
    if (oldLength != 0.0f) {
        vec[0] = vec[0] * length / oldLength;
        vec[1] = vec[1] * length / oldLength;
    } else {
        vec[1] = 0.0f;
        vec[0] = 1.0f;
    }
    return oldLength;
}

