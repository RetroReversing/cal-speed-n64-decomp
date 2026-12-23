#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80020AC0;

/* Same as setPackedHalfword, but stores into the second packed word, D_80020AC0. */ void setPackedHalfwordAlt(s32 value) {
    s32 half;

    half = value & 0xFFFF;
    D_80020AC0 = (half << 0x10) | half;
}

