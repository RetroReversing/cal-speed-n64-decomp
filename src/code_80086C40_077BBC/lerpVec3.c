#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Linearly interpolates three floats: out = from * (1 - t) + to * t. */ void lerpVec3(f32 *from, f32 *to, f32 t, f32 *out) {
    char *fromPtr;
    char *toPtr;
    char *outPtr;
    f32 toPart;
    f32 fromPart;
    s16 nextI;
    s16 i;

    fromPtr = from;
    toPtr = to;
    outPtr = out;
    i = 0;
    do {
        fromPart = *(f32 *)fromPtr * (1.0f - t);
        toPart = *(f32 *)toPtr * t;
        toPtr += 4;
        fromPtr += 4;
        nextI = i + 1;
        i = nextI;
        *(f32 *)outPtr = fromPart + toPart;
        outPtr += 4;
    } while (nextI < 3);
}

