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

s32 setActiveEntryIndex();
s16 getCenteredTextX();
s16 getRightAlignedTextX();
s32 func_8006B180();
s32 getActiveEntryAdvance();
s32 applyValueByMode();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern u8 D_800E2455;
/* Draws a zero-terminated list of menu values from y downward, then an optional second list, then the two footer values, with the first footer value highlighted when firstFooterSelected is set and the second otherwise. */ void drawMenuLists(s32 y, s32 *items, s32 *extraItems, s32 *footerValues, u8 firstFooterSelected) {
    s16 textX;
    s32 baseX;
    s32 *itemPtr;
    s32 extraIdx;

    itemPtr = items;
    if ((D_800E2455 == 0) || (baseX = 0xA5, (gDeleteConfirmOpen != 0))) {
        baseX = 0xA0;
    }
    if (gMenuPage == 3) {
        setActiveEntryIndex(7);
    }
    func_8006B180(1);
    if (*itemPtr != 0) {
        do {
            textX = getCenteredTextX(*itemPtr, (s16) baseX);
            applyValueByMode(textX, (s16) y, *itemPtr);
            itemPtr++;
            y += (s16) getActiveEntryAdvance();
        } while (*itemPtr != 0);
    }
    if (extraItems != NULL) {
        y += (s16) getActiveEntryAdvance();
        if (*extraItems != 0) {
            extraIdx = 0;
            do {
                textX = getCenteredTextX(extraItems[extraIdx], (s16) baseX);
                applyValueByMode(textX, (s16) y, extraItems[extraIdx]);
                extraIdx++;
                y += (s16) getActiveEntryAdvance();
            } while (extraItems[extraIdx] != 0);
        }
    }
    y += 0xF;
    if (gMenuPage == 3) {
        setActiveEntryIndex(6);
    }
    func_8006B180((-(firstFooterSelected != 0) & 0x13) | 1);
    applyValueByMode(baseX | 0xA, (s16) y, footerValues[0]);
    func_8006B180((-(firstFooterSelected == 0) & 0x13) | 1);
    applyValueByMode(getRightAlignedTextX(footerValues[1], baseX - 0xA), (s16) y, footerValues[1]);
}

