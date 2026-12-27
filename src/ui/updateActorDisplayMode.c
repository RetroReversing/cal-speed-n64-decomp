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

M2C_UNK refreshActorDisplay();                            /* extern */
extern s16 gDisplayMode;

/* Sets the actor's flag at +0x1A to 1 when its mode at +0x2C differs from gDisplayMode, then refreshes its display entry. */ void updateActorDisplayMode(void *actor) {
    if (gDisplayMode == M2C_FIELD(actor, s32 *, 0x2C)) {
        M2C_FIELD(actor, s8 *, 0x1A) = 0;
    } else {
        M2C_FIELD(actor, s8 *, 0x1A) = 1;
    }
    refreshActorDisplay();
}

