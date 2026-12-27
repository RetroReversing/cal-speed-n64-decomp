#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
/* Sets the actor's +0x18 offset from bits 1-4 of the scheduler word at 0x8001FF4C (negated when bit 5 is clear), then refreshes its display. */ s32 setActorOffsetFromScheduler(void *actor) {
    s32 schedWord;
    s8 delta;
    s8 signedDelta;

    schedWord = *(s32 *)0x8001FF4C;
    delta = (schedWord & 0x1E) * 8;
    signedDelta = delta;
    if (!(schedWord & 0x20)) {
        signedDelta = ~delta;
    }
    M2C_FIELD(actor, s8 *, 0x18) = signedDelta;
    refreshActorDisplay(actor);
    return 1;
}
