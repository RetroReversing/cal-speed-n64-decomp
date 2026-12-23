#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Advances the LCG state at *seed and returns its 15 high bits (bits 16-30). */ s32 randomNext15(u32 *seed) {
    u32 nextSeed;

    nextSeed = (*seed * 0x41C64E6D) + 0x3039;
    *seed = nextSeed;
    return (nextSeed >> 0x10) & 0x7FFF;
}
