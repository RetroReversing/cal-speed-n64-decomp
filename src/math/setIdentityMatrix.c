#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Resets matrix m to identity (diagonal at stride 4) and zeroes its translation terms m[9..11]. */ void setIdentityMatrix(f32 *m) {
    f32 *diag;
    f32 *row;
    f32 zeroF;
    s32 i;
    s32 j;
    f32 *cell;

    zeroF = 0.0f;
    m[11] = zeroF;
    m[10] = zeroF;
    m[9] = zeroF;
    i = 0;
    diag = m;
    row = m;
    for (i = 0; i < 3; i++) {
        j = 0;
        cell = row;
        for (; j < 3; j++) {
            if (i == j) {
                *diag = 1.0f;
            } else {
                *cell = 0.0f;
            }
            cell++;
        }
        diag += 4;
        row += 3;
    }
}

