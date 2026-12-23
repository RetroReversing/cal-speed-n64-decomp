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

void refreshActorDisplay(void *); /* matched callee */
/* Moves an actor and every actor linked from its +0x3C pointer by (dx, dy) in the 16-bit position fields, refreshing each one's display. */ void moveActorChain(void *actor, s16 dx, s16 dy) {
    if (actor != NULL) {
        M2C_FIELD(actor, u16 *, 0xE) = (u16) (M2C_FIELD(actor, u16 *, 0xE) + dx);
        M2C_FIELD(actor, u16 *, 0x10) = (u16) (M2C_FIELD(actor, u16 *, 0x10) + dy);
        refreshActorDisplay(actor);
        moveActorChain(M2C_FIELD(actor, M2C_UNK **, 0x3C), dx, dy);
    }
}

