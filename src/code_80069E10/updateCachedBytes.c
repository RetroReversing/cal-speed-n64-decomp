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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void clearCachedColorDirty(void); /* matched callee */
extern M2C_UNK gOverrideColors;
extern M2C_UNK D_800E2498;

/* Updates a 4-byte cached value (slot 0 by default, slot 1 when arg0 is 1) and calls clearCachedColorDirty when it changes; slot 1 keeps the previous value. */ void updateCachedBytes(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    if (arg0 == 0) {
        if ((M2C_FIELD(&gOverrideColors, u8 *, 0) == (arg1 & 0xFF)) && (M2C_FIELD(&gOverrideColors, u8 *, 1) == (arg2 & 0xFF)) && (M2C_FIELD(&gOverrideColors, u8 *, 2) == (arg3 & 0xFF))) {
            if (M2C_FIELD(&gOverrideColors, u8 *, 3) != arg4) {
                goto block_5;
            }
        } else {
            goto block_6;
        }
    } else {
block_5:
block_6:
        if (((arg0 != 1) || (M2C_FIELD(&D_800E2498, u8 *, 0) != (arg1 & 0xFF)) || (M2C_FIELD(&D_800E2498, u8 *, 1) != (arg2 & 0xFF)) || (M2C_FIELD(&D_800E2498, u8 *, 2) != (arg3 & 0xFF)) || (M2C_FIELD(&D_800E2498, u8 *, 3) != arg4)) && ((arg0 != 2) || (M2C_FIELD(&gOverrideColors, u8 *, 0) != (arg1 & 0xFF)) || (M2C_FIELD(&gOverrideColors, u8 *, 1) != (arg2 & 0xFF)) || (M2C_FIELD(&gOverrideColors, u8 *, 2) != (arg3 & 0xFF)) || (M2C_FIELD(&gOverrideColors, u8 *, 3) != arg4) || (M2C_FIELD(&D_800E2498, u8 *, 0) != M2C_FIELD(&gOverrideColors, u8 *, 0)) || (M2C_FIELD(&D_800E2498, u8 *, 1) != M2C_FIELD(&gOverrideColors, u8 *, 1)) || (M2C_FIELD(&D_800E2498, u8 *, 2) != M2C_FIELD(&gOverrideColors, u8 *, 2)) || (M2C_FIELD(&D_800E2498, u8 *, 3) != M2C_FIELD(&gOverrideColors, u8 *, 3)))) {
            if (arg0 == 0) {
do {
                M2C_FIELD(&gOverrideColors, u8 *, 0) = arg1;
                M2C_FIELD(&gOverrideColors, u8 *, 1) = arg2;
                M2C_FIELD(&gOverrideColors, u8 *, 2) = arg3;
                M2C_FIELD(&gOverrideColors, u8 *, 3) = arg4;
} while (0);
} else {
                if (arg0 != 1) {
                    M2C_FIELD(&gOverrideColors, u8 *, 0) = arg1;
                    M2C_FIELD(&gOverrideColors, u8 *, 1) = arg2;
                    M2C_FIELD(&gOverrideColors, u8 *, 2) = arg3;
                    M2C_FIELD(&gOverrideColors, u8 *, 3) = arg4;
                }
                M2C_FIELD(&D_800E2498, u8 *, 0) = arg1;
                M2C_FIELD(&D_800E2498, u8 *, 1) = arg2;
                M2C_FIELD(&D_800E2498, u8 *, 2) = arg3;
                M2C_FIELD(&D_800E2498, u8 *, 3) = arg4;
            }
            clearCachedColorDirty();
        }
    }
}

