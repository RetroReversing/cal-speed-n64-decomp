#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Rotates the X and Z rows of a row-major 3x3 matrix by an angle given as sinA and cosA, i.e. a rotation about the Y axis. */ void rotateMatrixYSinCos(f32 sinA, f32 cosA, f32 *matrix) {
    f32 temp;

    temp = matrix[0] * cosA + matrix[6] * sinA;
    matrix[6] = matrix[6] * cosA - matrix[0] * sinA;
    matrix[0] = temp;
    temp = matrix[1] * cosA + matrix[7] * sinA;
    matrix[7] = matrix[7] * cosA - matrix[1] * sinA;
    matrix[1] = temp;
    temp = matrix[2] * cosA + matrix[8] * sinA;
    matrix[8] = matrix[8] * cosA - matrix[2] * sinA;
    matrix[2] = temp;
}

