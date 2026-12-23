#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Linearly interpolates from toward to by step out of steps, truncated to s16. */ s16 lerpS16(s32 from, s32 to, s32 step, s32 steps) {
    return (s16) (from + ((s32) ((to - from) * step) / steps));
}

