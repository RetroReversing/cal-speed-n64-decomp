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

s32 setActorFrameRect();

/* Sets the low byte of the actor's frame word at +0x30 to index, and refreshes its frame rect when the byte changes. */ void setActorFrameIndex(void *actor, s32 index) {
    s32 newIndex;
    s32 frameWord;

    frameWord = M2C_FIELD(actor, s32 *, 0x30);
    newIndex = index & 0xFF;
    if (newIndex != (frameWord & 0xFF)) {
        M2C_FIELD(actor, s32 *, 0x30) = (s32) ((frameWord & 0xFF00) | newIndex);
        setActorFrameRect(actor, newIndex, 3, 6);
    }
}

