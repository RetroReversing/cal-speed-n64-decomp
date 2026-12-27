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

void setOverrideOffsets(s16, s16); /* matched callee */
s16 getCenteredTextX(s32, s32); /* matched callee */
s16 getRightAlignedTextX(s32, s32); /* matched callee */
M2C_UNK queueOverrideText(s32);                         /* extern */
extern s32 gPaletteIndex;

/* Converts value through the converter for the current gPaletteIndex mode (1 or 2, otherwise unchanged), then applies it with param and index. */ void applyValueByMode(s16 value, s16 param, s32 index) {
    s16 converted;

    converted = value;
    if (gPaletteIndex == 1) {
        converted = getCenteredTextX(index, (s32) value);
    } else if (gPaletteIndex == 2) {
        converted = getRightAlignedTextX(index, (s32) value);
    }
    setOverrideOffsets(converted, param);
    queueOverrideText(index);
}

