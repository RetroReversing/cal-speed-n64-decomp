#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to setPackedHalfwordAlt (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8001FF5C;

/* Stores the low 16 bits of value in both halves of D_8001FF5C. */ void setPackedHalfword(s32 value) {
    s32 half;

    half = value & 0xFFFF;
    D_8001FF5C = (half << 0x10) | half;
}

