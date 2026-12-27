#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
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

M2C_UNK initEntryTable(f32);                     /* extern */
M2C_UNK setEntryVectors(s32, s32, M2C_UNK, s16);      /* extern */
extern s32 gNextEntryIndex;

/* Claims the next entry index (initializing the table if the counter is negative), stores the two vectors and value into it, and returns the index. */ s32 addEntryVectors(s32 vecA, M2C_UNK vecB, s16 value) {
    s32 index;

    if (gNextEntryIndex < 0) {
        initEntryTable(0.2f);
    }
    index = gNextEntryIndex;
    gNextEntryIndex = index + 1;
    setEntryVectors(index, vecA, vecB, value);
    return index;
}

