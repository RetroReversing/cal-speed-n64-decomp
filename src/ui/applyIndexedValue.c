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

s16 getRightAlignedTextX(M2C_UNK, s16);                    /* extern */
M2C_UNK loadColorRow(s32);                         /* extern */
M2C_UNK applyValueByMode(s16, s16, M2C_UNK);           /* extern */
extern s16 gMenuCardCursor;

/* Selects a converter table row (0x13 when mode matches the current gMenuCardCursor, else 1), then applies value converted by index. */ void applyIndexedValue(s16 value, s16 param, s32 mode, M2C_UNK index) {
    loadColorRow((-(gMenuCardCursor == mode) & 0x13) | 1);
    applyValueByMode(getRightAlignedTextX(index, value), param, index);
}

