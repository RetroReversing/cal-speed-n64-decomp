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

M2C_UNK sprintfFormat(M2C_UNK *, M2C_UNK *, s32);   /* extern */
void *findAssetInBanks(M2C_UNK *, M2C_UNK *, M2C_UNK, s8, s32); /* extern */
extern M2C_UNK D_800D89E0;
extern u8 gAssetBankCount;

/* Recolours the 14 RGBA5551 palette entries of arrow sprite arrowIdx: red and blue shift one way and green the other, by 12, 6 and 12 steps, so the arrow reads as highlighted or dimmed. */ void tintArrowPaletteEntries(s32 arrowIdx, s32 altTint) {
    u8 arrowName[0x8];
    u8 arrowInfo[0x8];
    s32 clut;
    s32 newBlue;
    s32 newRed;
    s32 newGreen;
    u16 *entry;
    u32 red;
    u32 green;
    u32 blue;

    sprintfFormat(arrowName, &D_800D89E0, arrowIdx);
    clut = M2C_FIELD(findAssetInBanks(arrowName, arrowInfo, 0, (s8) (gAssetBankCount - 1), 1), s32 *, 0x14);
    entry = clut + 2;
    do {
        red = (u16) *entry >> 0xB;
        if (altTint != 0) {
            newRed = red - 0xC;
        } else {
            newRed = red + 0xC;
        }
        green = (u32) (*entry & 0x7C0) >> 6;
        if (altTint != 0) {
            newGreen = green + 6;
        } else {
            newGreen = green - 6;
        }
        blue = (u32) (*entry & 0x3E) >> 1;
        if (altTint != 0) {
            newBlue = blue - 0xC;
        } else {
            newBlue = blue + 0xC;
        }
        *entry = (newRed << 0xB) | (newGreen << 6) | (newBlue * 2) | 1;
        entry += 1;
    } while ((s32) entry < (clut + 0x1E));
}

