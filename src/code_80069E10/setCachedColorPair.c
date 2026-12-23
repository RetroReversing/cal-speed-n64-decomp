#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateCachedBytes(M2C_UNK, s32, s32, s32, s32); /* extern */

/* Sets the two cached colors, slot 0 from r0/g0/b0 and slot 1 from r1/g1/b1, both with full alpha. */ void setCachedColorPair(s32 r0, s32 g0, s32 b0, s32 r1, s32 g1, s32 b1) {
    updateCachedBytes(0, r0 & 0xFF, g0 & 0xFF, b0 & 0xFF, 0xFF);
    updateCachedBytes(1, r1 & 0xFF, g1 & 0xFF, b1 & 0xFF, 0xFF);
}

