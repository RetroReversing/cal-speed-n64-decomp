#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Odd rational approximation of a smooth curve: returns x * P(x^2) / Q(x^2), about x for small x. Constants come from a fit; their source is not identified. */ f32 evalOddRationalCurve(f32 x) {
    f32 xSquared;

    xSquared = x * x;
    return (((((((((xSquared * 16.15364f) + 268.42548f) * xSquared) + 1153.0293f) * xSquared) + 1780.4064f) * xSquared) + 896.78595f) / (((((((((xSquared + 58.95697f) * xSquared) + 536.2654f) * xSquared) + 1666.7838f) * xSquared) + 2079.335f) * xSquared) + 896.78595f)) * x;
}

