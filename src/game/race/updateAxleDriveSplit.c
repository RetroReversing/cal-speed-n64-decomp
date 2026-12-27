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

s32 updateWheelSlip(void *);                      /* extern */
s32 updateAutoGearbox();                            /* extern */
s32 updateGearRatios(void *);                      /* extern */
s32 updateDriveForce(void *);                      /* extern */

/* Per-frame drive update: clears 0x118, runs the gearbox, drive force, gear ratios and wheel slip, then splits the 0x468 drive between the two axle shares (0x400/0x404) by axle speed, or evenly when 0x600 is 0 or the speed sum is under 500, and sets 0x554 and 0x5B0 to twice the 0x470 grip value. */ void updateAxleDriveSplit(void *car) {
    s32 once_0;
    f32 speedB;
    f32 speedSum;
    f32 doubledGrip;
    f32 speedA;

    (*(s32 *)((s8 *)car + 0x118)) = 0;
    if ((*(s16 *)((s8 *)car + 0x43C)) != 0) {
        updateAutoGearbox();
    }
    updateDriveForce(car);
    updateGearRatios(car);
    (*(f32 *)((s8 *)car + 0x474)) = (f32) (((*(f32 *)((s8 *)car + 0x588)) + (*(f32 *)((s8 *)car + 0x5E4))) * 0.5f);
    updateWheelSlip(car);
    speedA = (*(f32 *)((s8 *)car + 0x74));
    speedB = (*(f32 *)((s8 *)car + 0x80));
    speedSum = speedA + speedB;
    if (((*(s8 *)((s8 *)car + 0x600)) == 0) | (speedSum < 500.0f)) {
        f32 var_fv0_a1;
        (*(f32 *)((s8 *)car + 0x400)) = (f32) ((*(f32 *)((s8 *)car + 0x400)) + ((*(f32 *)((s8 *)car + 0x468)) * 0.5f));
        var_fv0_a1 = (*(f32 *)((s8 *)car + 0x404)) + ((*(f32 *)((s8 *)car + 0x468)) * 0.5f);
        (*(f32 *)((s8 *)car + 0x404)) = var_fv0_a1; goto block_11;
    }
join_0:
    if (speedA <= 0.0f) {
        f32 var_fv0_a2;
        var_fv0_a2 = (*(f32 *)((s8 *)car + 0x404)) + (*(f32 *)((s8 *)car + 0x468));
        (*(f32 *)((s8 *)car + 0x400)) = 0.0f;
        (*(f32 *)((s8 *)car + 0x404)) = var_fv0_a2; goto block_11;
    }
    if (speedB <= 0.0f) {
        (*(f32 *)((s8 *)car + 0x404)) = 0.0f;
        (*(f32 *)((s8 *)car + 0x400)) = (f32) ((*(f32 *)((s8 *)car + 0x400)) + (*(f32 *)((s8 *)car + 0x468)));
    } else {
        f32 var_fv0_a3;
        (*(f32 *)((s8 *)car + 0x400)) = (f32) ((*(f32 *)((s8 *)car + 0x400)) + (((*(f32 *)((s8 *)car + 0x468)) * speedA) / speedSum));
        var_fv0_a3 = (*(f32 *)((s8 *)car + 0x404)) + (((*(f32 *)((s8 *)car + 0x468)) * (*(f32 *)((s8 *)car + 0x80))) / speedSum);
(*(f32 *)((s8 *)car + 0x404)) = var_fv0_a3;
block_11: ;
    }
    doubledGrip = 2.0f * (*(f32 *)((s8 *)car + 0x470));
    (*(f32 *)((s8 *)car + 0x5B0)) = doubledGrip;
    (*(f32 *)((s8 *)car + 0x554)) = doubledGrip;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
}

