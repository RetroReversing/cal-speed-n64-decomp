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

void updateRaceFrame(f32); /* matched callee */
M2C_UNK updateControllerInputs();                            /* extern */
extern s32 osTvType;
extern M2C_UNK gRacerReadyBlock;

/* Ticks the race once the racer is ready, using a 1/50 s step on PAL and 1/60 s otherwise. */ void tickRaceFrame(void) {
    f32 frameSeconds;

    updateControllerInputs();
    if (M2C_FIELD(&gRacerReadyBlock, u16 *, 8) != 0) {
        frameSeconds = 0.02f;
        if (osTvType != 0) {
            frameSeconds = 0.016666668f;
        }
        updateRaceFrame(frameSeconds);
    }
}

