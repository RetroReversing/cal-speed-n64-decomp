#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
extern f32 gArcOffsetsPos[];
extern f32 gAsinAcosNegOffsets[];

/* Shared core of asinF and acosF: a rational-polynomial arcsine of |x| (half-angle form above 0.5), then
 * the offset tables are applied by sign of x. wantAcos selects acos (non-zero) or asin (zero). */
f32 asinAcosCore(f32 x, s32 wantAcos) {
    f32 z;
    f32 value;
    s32 half;

    value = fabsf(x);
    half = wantAcos;
    if (!(value < 2.3e-10f)) {
        if (value >= 1.0f) {
            value = 1.5707964f;
        } else {
            if (value > 0.5f) {
                half = 1 - half;
                z = (0.5f - value) + 0.5f;
                z /= 2.0f;
                value = sqrtf(z);
                value = -(value + value);
            } else {
                z = value * value;
            }
            value += value * ((((((((((z * -0.69674575f) + 10.152522f) * z) + -39.68886f) * z) + 57.20823f) * z) + -27.368494f) * z) / (((((((((z + -23.823858f) * z) + 150.95271f) * z) + -381.86304f) * z) + 417.14432f) * z) + -164.21097f));
        }
    }
    if (wantAcos != 0) {
        if (x < 0.0) {
            value = (gAsinAcosNegOffsets[half] + value) + gAsinAcosNegOffsets[half];
        } else {
            value = (gArcOffsetsPos[half] - value) + gArcOffsetsPos[half];
        }
    } else {
        value = (gArcOffsetsPos[half] + value) + gArcOffsetsPos[half];
        if (x < 0.0) {
            value = -value;
        }
    }
    return value;
}

