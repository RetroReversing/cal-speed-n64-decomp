#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Returns the determinant of a 4x4 matrix stored as 16 floats in row-major order, expanded along the first row. */ f32 matrixDeterminant4x4(f32 *mtx) {
    return mtx[0] * (mtx[5] * mtx[10] * mtx[15] + mtx[6] * mtx[11] * mtx[13] + mtx[7] * mtx[9] * mtx[14]
                 - mtx[7] * mtx[10] * mtx[13] - mtx[5] * mtx[11] * mtx[14] - mtx[6] * mtx[9] * mtx[15])
         - mtx[4] * (mtx[1] * mtx[10] * mtx[15] + mtx[2] * mtx[11] * mtx[13] + mtx[3] * mtx[9] * mtx[14]
                 - mtx[3] * mtx[10] * mtx[13] - mtx[1] * mtx[11] * mtx[14] - mtx[2] * mtx[9] * mtx[15])
         + mtx[8] * (mtx[1] * mtx[6] * mtx[15] + mtx[2] * mtx[7] * mtx[13] + mtx[3] * mtx[5] * mtx[14]
                 - mtx[3] * mtx[6] * mtx[13] - mtx[1] * mtx[7] * mtx[14] - mtx[2] * mtx[5] * mtx[15])
         - mtx[12] * (mtx[1] * mtx[6] * mtx[11] + mtx[2] * mtx[7] * mtx[9] + mtx[3] * mtx[5] * mtx[10]
                 - mtx[3] * mtx[6] * mtx[9] - mtx[1] * mtx[7] * mtx[10] - mtx[2] * mtx[5] * mtx[11]);
}

