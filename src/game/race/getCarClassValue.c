#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 gCarClassTable[];
extern f32 gCarBaseValues[];
extern f32 gClassValueOffsets[];

/* Returns a car's base value plus the offset for its class, clamped to zero or more. The first argument is unused. */
f32 getCarClassValue(s32 unused, s32 car) {
    f32 value;
    value = gCarBaseValues[car];
    value += gClassValueOffsets[gCarClassTable[car]];
    if (value < 0.0f) { value = 0.0f; }
    return value;
}

