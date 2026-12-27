#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Rotates rows 1 and 2 of a row-major 3x3 matrix by an angle given as sinA and cosA, i.e. a rotation about the X axis. */ void rotateMatrixXSinCos(f32 sinA, f32 cosA, f32 *matrix) {
    f32 temp;

    temp = matrix[3] * cosA - matrix[6] * sinA;
    matrix[6] = matrix[6] * cosA + matrix[3] * sinA;
    matrix[3] = temp;
    temp = matrix[4] * cosA - matrix[7] * sinA;
    matrix[7] = matrix[7] * cosA + matrix[4] * sinA;
    matrix[4] = temp;
    temp = matrix[5] * cosA - matrix[8] * sinA;
    matrix[8] = matrix[8] * cosA + matrix[5] * sinA;
    matrix[5] = temp;
}

