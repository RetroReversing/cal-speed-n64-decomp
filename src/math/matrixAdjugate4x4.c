#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Writes the adjugate (cofactor transpose, not divided by the determinant) of the 4x4 row-major matrix src into dst. */ void matrixAdjugate4x4(f32 *src, f32 *dst) {
    f32 m00 = src[0];
    f32 m01 = src[1];
    f32 m02 = src[2];
    f32 m03 = src[3];
    f32 m10 = src[4];
    f32 m11 = src[5];
    f32 m12 = src[6];
    f32 m13 = src[7];
    f32 m20 = src[8];
    f32 m21 = src[9];
    f32 m22 = src[10];
    f32 m23 = src[11];
    f32 m30 = src[12];
    f32 m31 = src[13];
    f32 m32 = src[14];
    f32 m33 = src[15];

    dst[0] = m11 * m22 * m33 + m12 * m23 * m31 + m13 * m21 * m32
        - m13 * m22 * m31 - m11 * m23 * m32 - m12 * m21 * m33;
    dst[4] = -(m10 * m22 * m33 + m12 * m23 * m30 + m13 * m20 * m32
        - m13 * m22 * m30 - m10 * m23 * m32 - m12 * m20 * m33);
    dst[8] = m10 * m21 * m33 + m11 * m23 * m30 + m13 * m20 * m31
        - m13 * m21 * m30 - m10 * m23 * m31 - m11 * m20 * m33;
    dst[12] = -(m10 * m21 * m32 + m11 * m22 * m30 + m12 * m20 * m31
        - m12 * m21 * m30 - m10 * m22 * m31 - m11 * m20 * m32);
    dst[1] = -(m01 * m22 * m33 + m02 * m23 * m31 + m03 * m21 * m32
        - m03 * m22 * m31 - m01 * m23 * m32 - m02 * m21 * m33);
    dst[5] = m00 * m22 * m33 + m02 * m23 * m30 + m03 * m20 * m32
        - m03 * m22 * m30 - m00 * m23 * m32 - m02 * m20 * m33;
    dst[9] = -(m00 * m21 * m33 + m01 * m23 * m30 + m03 * m20 * m31
        - m03 * m21 * m30 - m00 * m23 * m31 - m01 * m20 * m33);
    dst[13] = m00 * m21 * m32 + m01 * m22 * m30 + m02 * m20 * m31
        - m02 * m21 * m30 - m00 * m22 * m31 - m01 * m20 * m32;
    dst[2] = m01 * m12 * m33 + m02 * m13 * m31 + m03 * m11 * m32
        - m03 * m12 * m31 - m01 * m13 * m32 - m02 * m11 * m33;
    dst[6] = -(m00 * m12 * m33 + m02 * m13 * m30 + m03 * m10 * m32
        - m03 * m12 * m30 - m00 * m13 * m32 - m02 * m10 * m33);
    dst[10] = m00 * m11 * m33 + m01 * m13 * m30 + m03 * m10 * m31
        - m03 * m11 * m30 - m00 * m13 * m31 - m01 * m10 * m33;
    dst[14] = -(m00 * m11 * m32 + m01 * m12 * m30 + m02 * m10 * m31
        - m02 * m11 * m30 - m00 * m12 * m31 - m01 * m10 * m32);
    dst[3] = -(m01 * m12 * m23 + m02 * m13 * m21 + m03 * m11 * m22
        - m03 * m12 * m21 - m01 * m13 * m22 - m02 * m11 * m23);
    dst[7] = m00 * m12 * m23 + m02 * m13 * m20 + m03 * m10 * m22
        - m03 * m12 * m20 - m00 * m13 * m22 - m02 * m10 * m23;
    dst[11] = -(m00 * m11 * m23 + m01 * m13 * m20 + m03 * m10 * m21
        - m03 * m11 * m20 - m00 * m13 * m21 - m01 * m10 * m23);
    dst[15] = m00 * m11 * m22 + m01 * m12 * m20 + m02 * m10 * m21
        - m02 * m11 * m20 - m00 * m12 * m21 - m01 * m10 * m22;
}

