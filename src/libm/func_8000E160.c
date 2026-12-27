#include "common_local_source_206158430447.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the square root of x using the FPU sqrt instruction. */ f32 sqrtf(f32 x) {
    return __builtin_sqrtf(x);
}
