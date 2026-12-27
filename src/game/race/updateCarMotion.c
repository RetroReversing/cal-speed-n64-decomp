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

f32 vec3Length(void *); /* matched callee */
#define F(o) M2C_FIELD(arg0, f32 *, o)
/* Integrates one car's motion for the frame: moves its position by the first velocity scaled by the frame step, keeps its height at or above the floor, and caps its speed at 400; when the speed is under 400 it also integrates the second velocity into the block at 0x40 and stops the car if it is slow and flagged. */ void updateCarMotion(void *arg0) {
    f32 delta[3];
    f32 speed;
    f32 speedScale;

    delta[0] = F(0x1C) * F(0x694);
    delta[1] = F(0x20) * F(0x694);
    delta[2] = F(0x24) * F(0x694);
    F(0x34) += delta[0];
    F(0x38) += delta[1];
    F(0x3C) += delta[2];
    if (F(0x3C) < 0.0f) {
        F(0x3C) = 0.0f;
    }
    if (F(0x41C) == 0.0f) {
        if (F(0x3C) < 6.25f) {
            F(0x3C) += (6.25f - F(0x3C)) * 0.5f;
        }
    }
    speed = vec3Length(arg0 + 0x34);
    F(0x438) = speed;
    if (speed > 400.0f) {
        speedScale = 400.0f / speed;
        F(0x34) *= speedScale;
        F(0x38) *= speedScale;
        F(0x3C) *= speedScale;
    } else {
    delta[0] = F(0x28) * F(0x694);
    delta[1] = F(0x2C) * F(0x694);
    delta[2] = F(0x30) * F(0x694);
    F(0x40) += delta[0];
    F(0x44) += delta[1];
    F(0x48) += delta[2];
    if ((F(0x438) < 3.0f) && (F(0x41C) > 0.5f)) {
        F(0x3C) = F(0x34) = 0.0f;
    }
    }
}

