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

M2C_UNK loadTrackData();                            /* extern */
extern M2C_UNK gSlipFactorTable;
extern M2C_UNK speedLagOffset;
extern M2C_UNK lagVelocity;
extern s16 D_800E4DB0;
extern f32 D_800E4DB4;
extern f32 gGameTime;

/* Resets the slip factor, lag offset and lag velocity tables for 8 entries to zero, then sets the lag state marker D_800E4DB0 to -1 and D_800E4DB4 to its default value. */ void resetSlipLagState(void) {
    s16 nextIndex;
    s16 index;
    s32 scaledIndex;
    s32 byteOffset;
    s32 base1;
    s32 base2;
    s32 base3;

    loadTrackData();
    index = 0;
    base1 = (s32)&gSlipFactorTable;
    base2 = (s32)&speedLagOffset;
    base3 = (s32)&lagVelocity;
    do {
        scaledIndex = index << 0x10;
        nextIndex = index + 1;
        index = nextIndex;
        byteOffset = scaledIndex >> 0xE;
        *(s32 *)(byteOffset + base1) = 0;
        *(s32 *)(byteOffset + base2) = 0;
        *(s32 *)(byteOffset + base3) = 0;
    } while (nextIndex < 8);
    D_800E4DB0 = -1;
    D_800E4DB4 = gGameTime;
}

