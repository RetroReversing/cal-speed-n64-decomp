#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f64 D_800D2460;
extern f64 D_800D2468;
f32 sqrtf(f32);

/* Builds a look-at view matrix from eye point a toward target b. The up vector c is used as scratch and overwritten. */
void buildLookAtMatrix(f32 *m, f32 *a, f32 *b, f32 *c) {
    f32 d[3];
    f32 e[3];
    f32 len;
    f32 k;
    f32 one;
    f64 big;
    f32 dd;

    one = 1.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[9] = 0.0f;
    m[10] = 0.0f;
    m[11] = 0.0f;
    m[0] = one;
    m[4] = one;
    m[8] = one;

    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    d[2] = b[2] - a[2];
    len = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
    k = (f32)(D_800D2460 / (f64)len);
    d[0] = d[0] * k;
    d[1] = d[1] * k;
    d[2] = d[2] * k;

    e[0] = c[1] * d[2] - c[2] * d[1];
    e[1] = c[2] * d[0] - c[0] * d[2];
    e[2] = c[0] * d[1] - c[1] * d[0];
    len = sqrtf(e[0] * e[0] + e[1] * e[1] + e[2] * e[2]);
    big = D_800D2468;
    k = (f32)(big / (f64)len);
    e[0] = e[0] * k;
    e[1] = e[1] * k;
    e[2] = e[2] * k;

    c[0] = d[1] * e[2] - d[2] * e[1];
    c[1] = d[2] * e[0] - d[0] * e[2];
    c[2] = d[0] * e[1] - d[1] * e[0];
    len = sqrtf(c[0] * c[0] + c[1] * c[1] + c[2] * c[2]);
    k = (f32)(big / (f64)len);
    c[0] = c[0] * k;
    c[1] = c[1] * k;
    c[2] = c[2] * k;

    m[0] = e[0];
    m[3] = e[1];
    m[6] = e[2];
    m[9] = -(a[0] * e[0] + a[1] * e[1] + a[2] * e[2]);
    m[1] = c[0];
    m[4] = c[1];
    m[7] = c[2];
    m[10] = -(a[0] * c[0] + a[1] * c[1] + a[2] * c[2]);
    m[2] = d[0];
    m[5] = d[1];
    m[8] = d[2];
    dd = a[0] * d[0] + a[1] * d[1] + a[2] * d[2];
    m[3] = 0.0f;
    m[6] = 0.0f;
    m[9] = 0.0f;
    m[12] = one;
    m[11] = -dd;
}
