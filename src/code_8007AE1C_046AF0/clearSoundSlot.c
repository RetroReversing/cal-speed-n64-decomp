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

/* Zeroes the 7-byte sound slot record: three halfwords at offsets 0, 2 and 4, and a byte at 6. */ void clearSoundSlot(void *slot) {
    M2C_FIELD(slot, s16 *, 0) = 0;
    M2C_FIELD(slot, s16 *, 2) = 0;
    M2C_FIELD(slot, s8 *, 6) = 0;
    M2C_FIELD(slot, s16 *, 4) = 0;
}

