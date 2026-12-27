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

/* Shifts the car up one gear once its shift timer has run out and it is below the top gear. */ void shiftUp(void *car) {
  s32 nextGear;
    f32 shiftDelay;

    if (M2C_FIELD(car, s16 *, 0x442) < M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0), s16 *, 0xD4)) {
        shiftDelay = M2C_FIELD(car, f32 *, 0x68C);
        if (M2C_FIELD(car, f32 *, 0x6B4) < shiftDelay) {
            M2C_FIELD(car, f32 *, 0x6B4) = (f32) (shiftDelay + 1.0f);
            nextGear = (u16) M2C_FIELD(car, s16 *, 0x442) + 1;
            M2C_FIELD(car, s16 *, 0x442) = (s16) nextGear;
        }
    }
}

