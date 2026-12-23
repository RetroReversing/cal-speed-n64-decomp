#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to tickAnimPlaybackAlt (matched), with its names changed by decompdecomp */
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

s32 stepAnimPlayback();
extern f32 gGameTime;

/* Calls stepAnimPlayback when enable is zero (stop) or when the frame timer has run out. While enabled and the timer is still running, does nothing. */ /* Advances the animation playback by one step when enable is set and its frame timer has run out. Does nothing while the timer is still running. */ void tickAnimPlayback(void *player, s16 enable) {
    if ((enable == 0) || !(gGameTime < (M2C_FIELD(player, f32 *, 0x14) + ((f32) M2C_FIELD(player, s32 *, 4) / 16.0f)))) {
        stepAnimPlayback(player, enable, 0, 0);
    }
}

