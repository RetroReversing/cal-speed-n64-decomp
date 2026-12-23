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
/* Computes the car's side-slip force from its forward speed, grip and surface state, and stores it in the car's force field. */ void computeSlipForce(void *car) {
    f32 forwardSpeed;
    f32 slipRatio;
    f32 gripForce;
    f32 slipSquared;
    f32 sideForce;
    f32 k;
    f32 surfaceGrip;
    s32 lapState;
    f32 baseGrip;
    f32 max;

    forwardSpeed = M2C_FIELD(car, f32 *, 0x3C);
    M2C_FIELD(car, f32 *, 0x13C) = 0.0f;
    M2C_FIELD(car, s32 *, 0x134) = 0;
    M2C_FIELD(car, s32 *, 0x138) = 0;
    if (forwardSpeed < M2C_FIELD(car, f32 *, 0x13C)) {
        return;
    }
    if (M2C_FIELD(car, s16 *, 0x83E) != 0) {
        baseGrip = 100.0f;
        if (M2C_FIELD(car, f32 *, 0x13C) < M2C_FIELD(car, f32 *, 0x44) * M2C_FIELD(car, f32 *, 0x34)) {
            M2C_FIELD(car, f32 *, 0x138) = -M2C_FIELD(car, f32 *, 0x34) * baseGrip;
        }
        return;
    }
    slipRatio = M2C_FIELD(car, f32 *, 0x13C);
    max = M2C_FIELD(car, f32 *, 0x438);
    baseGrip = M2C_FIELD(car, f32 *, 0x604);
    if (!(max < 0.1f)) {
        slipRatio = forwardSpeed / max;
        slipRatio = 1.0f - slipRatio;
        max = slipRatio;
    }
    slipSquared = slipRatio * slipRatio;
    slipSquared = slipSquared * slipSquared;
    gripForce = (slipSquared + (slipRatio - slipSquared) * M2C_FIELD(car, f32 *, 0x418)) * M2C_FIELD(car, f32 *, 0x438) * baseGrip;
    if (M2C_FIELD(car, f32 *, 0x608) != 0.0f) {
        gripForce *= 0.5f;
    }
    if (M2C_FIELD(car, f32 *, 0x44) * M2C_FIELD(car, f32 *, 0x34) > 0.0f) {
        sideForce = gripForce;
        if (M2C_FIELD(car, f32 *, 0x34) > 0.0f) {
            sideForce = -sideForce;
        }
        M2C_FIELD(car, f32 *, 0x138) = sideForce;
    }
    surfaceGrip = M2C_FIELD(car, f32 *, 0x608);
    if (surfaceGrip != 0.0f) {
        lapState = M2C_FIELD(car, s32 *, 0x668);
        if (lapState != 10 || M2C_FIELD(car, s32 *, 0x66C) != lapState) {
            M2C_FIELD(car, f32 *, 0x138) += -M2C_FIELD(car, f32 *, 0x710) * M2C_FIELD(car, f32 *, 0x438) * surfaceGrip;
        }
    }
}

