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

extern char gConeRecords[];
extern s32 gNextEntryIndex;

/* Sets cone record idx to a 0.8 falloff and copies the axis vector when one is given; the second argument is unused. Clamps the entry counter to zero if negative. */ void setConeAxis(s32 idx, s32 unused, const void *axis) {
    void *record;

    record = (idx * 0x54) + gConeRecords;
    if (gNextEntryIndex < 0) {
        gNextEntryIndex = 0;
    }
    M2C_FIELD(record, f32 *, 0x3C) = 0.8f;
    if (axis != NULL) {
        M2C_FIELD(record, f32 *, 0x40) = (f32) M2C_FIELD(axis, const f32 *, 0);
        M2C_FIELD(record, f32 *, 0x44) = (f32) M2C_FIELD(axis, const f32 *, 4);
        M2C_FIELD(record, f32 *, 0x48) = (f32) M2C_FIELD(axis, const f32 *, 8);
    }
}

