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

extern u8 D_80150B2A[];
extern u8 D_800EC928;
extern u8 D_800F6100;
extern s8 gColorIndex;
extern u8 D_800F8020;
extern u8 D_800F8030;
extern u8 D_800F8251;
extern u8 gAnimPaused;
extern u8 gPriorityBiasEnabled;
extern u8 D_8012FD80;
extern s16 D_80134350;
extern u8 gAnimEnabled;
extern u8 D_80141110;
extern u8 D_8014156F;
extern s32 gRacerSelectMode;
extern s32 nextMenuState;
extern u8 gMirrorMode;
extern s16 gLapCount;
extern u8 gSplitTimingOff;
extern u8 D_8014B180;
extern unsigned char D_8014B7A0[];
extern u8 D_8014FE0C;
extern u8 D_80150B20;
extern u8 D_80150B21;
extern u8 D_80150B22;
extern u8 D_80150B23;
extern u8 D_80150B24;
extern u8 D_80150B25;
extern u8 D_80150B26;
extern u8 D_80150B27;
extern u8 D_80150B28;
extern u8 D_80150B29;
extern u8 D_80150B2B;
extern u8 D_80150B2D;
extern u8 D_80150B2E;
extern u8 D_80150B2F;
extern u8 D_80150B35;
extern u8 gRaceDifficulty;
extern s32 gPlayMode;

/* Copies the per-racer setting bytes from the settings block into the live globals, using the racer ids and play mode. */
void applyRacerSettings(void) {
    u8 a;
    u8 b;
    u8 c;

    if (gPlayMode != 0) {
        if (D_8014B7A0[gColorIndex] != 0) {
            gLapCount = (gRacerSelectMode == 1) ? 3 : (s8) D_80150B20;
        } else {
            gLapCount = 1;
        }
    } else {
        gLapCount = (gRacerSelectMode == 1) ? 3 : (s8) D_80150B20;
    }
    do {
        D_80134350 = ((gRacerSelectMode == 2) || (gRacerSelectMode == 3)) ? 0 : ((gRacerSelectMode == 1) ? 7 : (s8) D_80150B21);
        a = 0;
        if ((gPlayMode != 2) && ((gPlayMode != 0) || (nextMenuState == 0x13))) {
            a = D_80150B2B;
        }
        gMirrorMode = a;
        D_8014FE0C = D_80150B2A[2];
        D_8014156F = D_80150B2D;
        if (gSplitTimingOff == 0) {
            b = D_80150B29;
        } else {
            b = 2;
        }
    } while (0);
    gRaceDifficulty = b;
    if (gRacerSelectMode == 1) {
        c = 2;
    } else {
        c = D_80150B2A[0];
    }
    D_8012FD80 = c;
    D_800F8030 = ((gSplitTimingOff != 0) || (gRacerSelectMode == 2) || (gRacerSelectMode == 3)) ? 0 : ((gRacerSelectMode == 1) ? 1 : D_80150B35);
    gPriorityBiasEnabled = D_80150B2F;
    D_800F8251 = D_80150B22;
    gAnimEnabled = D_80150B23;
    D_80141110 = D_80150B24;
    D_800EC928 = D_80150B25;
    D_800F8020 = D_80150B26;
    D_8014B180 = D_80150B27;
    gAnimPaused = D_80150B28;
    D_800F6100 = D_80150B2E;
}
