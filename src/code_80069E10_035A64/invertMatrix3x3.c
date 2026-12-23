#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f64 D_800D2AC0;
/* Inverts the 3x3 row-major float matrix src into dst. Writes the adjugate, then scales it by
 * 1/determinant. Returns 0 when the matrix is singular (dst then holds the unscaled adjugate). */
s32 invertMatrix3x3(void *src, void *dst) {
    f32 *m = src;
    f32 *o = dst;
    f32 cofactor00;
    f64 det;
    s32 ok;

    o[0] = (f32) ((m[4] * m[8]) - (m[5] * m[7]));
    o[3] = (f32) -((m[3] * m[8]) - (m[5] * m[6]));
    o[6] = (f32) ((m[3] * m[7]) - (m[4] * m[6]));
    o[1] = (f32) -((m[1] * m[8]) - (m[2] * m[7]));
    o[4] = (f32) ((m[0] * m[8]) - (m[2] * m[6]));
    o[7] = (f32) -((m[0] * m[7]) - (m[1] * m[6]));
    o[2] = (f32) ((m[1] * m[5]) - (m[2] * m[4]));
    o[5] = (f32) -((m[0] * m[5]) - (m[2] * m[3]));
    cofactor00 = o[0];
    o[8] = (f32) ((m[0] * m[4]) - (m[1] * m[3]));
    det = (f64) ((m[0] * cofactor00) + (m[1] * o[3]) + (m[2] * o[6]));
    ok = 0;
    if (det != 0.0) {
        det = D_800D2AC0 / det;
        ok = 1;
        o[0] = (f32) ((f64) cofactor00 * det);
        o[1] = (f32) ((f64) o[1] * det);
        o[2] = (f32) ((f64) o[2] * det);
        o[3] = (f32) ((f64) o[3] * det);
        o[4] = (f32) ((f64) o[4] * det);
        o[5] = (f32) ((f64) o[5] * det);
        o[6] = (f32) ((f64) o[6] * det);
        o[7] = (f32) ((f64) o[7] * det);
        o[8] = (f32) ((f64) o[8] * det);
    }
    return ok;
}

