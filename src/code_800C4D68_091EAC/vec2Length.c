#include "common.h"

f32 sqrtf(f32);
f32 vec3LengthXYZ(f32 x, f32 y, f32 z) {
    return sqrtf(x * x + y * y + z * z);
}

/* Returns the horizontal length of the vector (x, z), ignoring y. */ f32 vec2Length(f32 x, f32 z) {
    return sqrtf(x * x + z * z);
}
