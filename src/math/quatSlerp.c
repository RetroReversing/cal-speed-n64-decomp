#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
float sinf(float);
f32 acosF(f32);

/* Slerps quaternion qFrom toward qTo by t into qOut, flipping qTo if needed to take the short arc; falls back to lerp when the two are nearly equal. */ void quatSlerp(f32 *qFrom, f32 *qTo, f32 *qOut, f32 t) {
    f32 qToAdj[4];
    f32 dot;
    f32 theta;
    f32 sinTheta;
    f32 weightFrom;
    f32 weightTo;
    s32 i;

    dot = qFrom[0] * qTo[0] + qFrom[1] * qTo[1] + qFrom[2] * qTo[2] + qFrom[3] * qTo[3];
    if (dot < 0.0f) {
        for (i = 0; i < 4; i++) {
            qToAdj[i] = -qTo[i];
        }
        dot = -dot;
    } else {
        for (i = 0; i < 4; i++) {
            qToAdj[i] = qTo[i];
        }
    }
    if ((1.0f - dot) > 0.000005f) {
        theta = acosF(dot);
        sinTheta = sinf(theta);
        weightFrom = sinf((1.0f - t) * theta) / sinTheta;
        weightTo = sinf(t * theta) / sinTheta;
    } else {
        weightTo = t;
        weightFrom = 1.0f - weightTo;
    }
    for (i = 0; i < 4; i++) {
        qOut[i] = (weightFrom * qFrom[i]) + (weightTo * qToAdj[i]);
    }
}
