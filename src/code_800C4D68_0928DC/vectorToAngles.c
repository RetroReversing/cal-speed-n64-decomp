#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 asinF(f32);
f32 angleAtan2(f32, f32);

/* Converts a unit vector (x, y, z) to yaw (atan2 of -x and z) and pitch (asin of y); either output pointer may be NULL. */ void vectorToAngles(void *vec, f32 *yawOut, f32 *pitchOut) {
    if (pitchOut != NULL) {
        *pitchOut = asinF(*(f32 *)((s8 *)vec + 4));
    }
    if (yawOut != NULL) {
        *yawOut = angleAtan2(-*(f32 *)((s8 *)vec + 0), *(f32 *)((s8 *)vec + 8));
    }
}

