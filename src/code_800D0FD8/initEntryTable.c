#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setConeAxis(s32, f32, f32 *);
extern f64 D_800DD610;
extern s32 gNextEntryIndex;

/* Resets the entry index, then sets the cone axis to (1, 1, 1) with the scale clamped to at most 1.0. */ /* Resets the entry index, then sets the cone axis to a unit-length scale, clamping the requested scale to at most 1.0. */ void initEntryTable(f32 scale) {
    f32 axis[3];
    f32 clampedScale;

    clampedScale = scale;
    gNextEntryIndex = 0;
    if (D_800DD610 < (f64) clampedScale) {
        clampedScale = 1.0f;
    }
    axis[0] = 1.0f;
    axis[1] = 1.0f;
    axis[2] = 1.0f;
    setConeAxis(0, clampedScale, axis);
}

