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

f32 angleAtan2(f32, f32);                        /* extern */
extern f32 gSlipFactorTable[];

/* Scales the lateral velocity, takes the velocity angle, and writes a slip factor (0 straight, 1 full side slide) to gSlipFactorTable and racer+0x710. */ void updateRacerSlipFactor(void *racer, void *vel) {
    f32 scaledX;
    f32 angle;
f32 __repair_phase_temp_fv1;
    f32 clampedAngle;
    s32 slot;

    scaledX = M2C_FIELD(vel, f32 *, 0) * (M2C_FIELD(racer, f32 *, 0x694) * 108.43373f);
    slot = (s16) M2C_FIELD(racer, s16 *, 0x83A);
    M2C_FIELD(vel, f32 *, 0) = scaledX;
    angle = angleAtan2(M2C_FIELD(vel, f32 *, 8), scaledX);
    clampedAngle = 0.0f;
    if (!(angle < 0.0f))
    {
        if (angle > 3.1415927f)
        {
            clampedAngle = 3.1415927f;
        }
        else
        {
          clampedAngle = angle;
        }
    }
    __repair_phase_temp_fv1 = 1.0f - (clampedAngle * 0.63661975f);
    gSlipFactorTable[slot] = __repair_phase_temp_fv1;
    M2C_FIELD(racer, f32 *, 0x710) = __repair_phase_temp_fv1;
}

