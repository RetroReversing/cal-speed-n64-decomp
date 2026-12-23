#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPoolTopPtr;

/* Reserves size bytes (rounded up to 16) at the top of the pool by moving gPoolTopPtr down. */ void reservePoolTop(s32 size) {
    gPoolTopPtr -= ((u32) (size + 0xF) >> 4) * 0x10;
}

