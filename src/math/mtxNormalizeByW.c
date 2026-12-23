#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void matrixAdjugate4x4(void);
extern double D_800D2AC8;
/* Scales the 4x4 float matrix mtx by 1.0 / w, where w is the dot product of the vector vec
   with mtx's first column. Returns 1 if the matrix was scaled, 0 if w was zero. */
s32 mtxNormalizeByW(f32 *vec, f32 *mtx) {
    f32 w;
    s32 scaled;

    matrixAdjugate4x4();
    w = (vec[0] * mtx[0]) + (vec[1] * mtx[4]) + (vec[2] * mtx[8]) + (vec[3] * mtx[12]);
    scaled = 0;
    if (w != 0.0f) {
        w = (f32) (D_800D2AC8 / (f64) w);
        mtx[0] = mtx[0] * w;
        mtx[1] = mtx[1] * w;
        mtx[2] = mtx[2] * w;
        mtx[3] = mtx[3] * w;
        mtx[4] = mtx[4] * w;
        mtx[5] = mtx[5] * w;
        mtx[6] = mtx[6] * w;
        mtx[7] = mtx[7] * w;
        mtx[8] = mtx[8] * w;
        mtx[9] = mtx[9] * w;
        mtx[10] = mtx[10] * w;
        mtx[11] = mtx[11] * w;
        mtx[12] = mtx[12] * w;
        mtx[13] = mtx[13] * w;
        mtx[14] = mtx[14] * w;
        mtx[15] = mtx[15] * w;
        scaled = 1;
    }
    return scaled;
}
