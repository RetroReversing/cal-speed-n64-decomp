#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to applyIndexedValue (matched), with its names changed by decompdecomp */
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

s16 getCenteredTextX(M2C_UNK, s16);                    /* extern */
M2C_UNK loadColorRow(s32);                         /* extern */
M2C_UNK applyValueByMode(s16, s16, M2C_UNK);           /* extern */
extern s16 gMenuCardCursor;

/* Draws one text item at x, y; the item is highlighted when itemIndex matches the current selection. */ void drawSelectableText(s16 x, s16 y, s32 selectedIndex, M2C_UNK itemIndex) {
    loadColorRow((-(gMenuCardCursor == selectedIndex) & 0x13) | 1);
    applyValueByMode(getCenteredTextX(itemIndex, x), y, itemIndex);
}

