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

s16 getCenteredTextX(s32, s32); /* matched callee */
M2C_UNK sprintfFormat(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_8006B180(M2C_UNK);                     /* extern */
M2C_UNK applyValueByMode(s16, M2C_UNK, M2C_UNK *);     /* extern */
extern u8 gDeleteConfirmOpen;
extern M2C_UNK sControllerLabelFormat;
extern s16 menuCursorIndex;
extern u8 D_800E2455;

/* Formats the menu cursor's number as a controller label and draws it centred; the position shifts when D_800E2455 is set and the delete-confirm box is closed. */ /* Formats the menu cursor's number as a controller label and draws it centred, on a second-player layout when the second-player flag is set. */ void drawCursorNumber(void) {
    u8 label[0x28];
    M2C_UNK y;
    s32 leftX;
    s32 centerX;

    sprintfFormat(label, &sControllerLabelFormat, menuCursorIndex + 1);
    func_8006B180(1);
    if ((D_800E2455 == 0) || (gDeleteConfirmOpen != 0)) {
        centerX = 0xA0;
    } else {
        centerX = 0xA5;
    }
    leftX = (s16) getCenteredTextX((s32) label, centerX);
    if ((D_800E2455 == 0) || (gDeleteConfirmOpen != 0)) {
        y = 0x4B;
    } else {
        y = 0x6B;
    }
    applyValueByMode(leftX, y, label);
}

