#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Rotates rows 0 and 1 of a row-major 3x3 matrix by an angle given as sinA and cosA, i.e. a rotation about the Z axis. */ void rotateMatrixZSinCos(f32 sinA, f32 cosA, f32 *matrix) {
    f32 temp;

    temp = matrix[0] * cosA - matrix[3] * sinA;
    matrix[3] = matrix[3] * cosA + matrix[0] * sinA;
    matrix[0] = temp;
    temp = matrix[1] * cosA - matrix[4] * sinA;
    matrix[4] = matrix[4] * cosA + matrix[1] * sinA;
    matrix[1] = temp;
    temp = matrix[2] * cosA - matrix[5] * sinA;
    matrix[5] = matrix[5] * cosA + matrix[2] * sinA;
    matrix[2] = temp;
}

