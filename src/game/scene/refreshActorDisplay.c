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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setDisplayEntryTransform(u16, u16, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK setDisplayEntryRect(u16, s16, s16, s16, s32);     /* extern */
M2C_UNK setDisplayEntryState(u16, s8, u8, u16);            /* extern */
M2C_UNK setDisplayEntryBit4(u16, u8);                     /* extern */

/* Copies an actor's transform, rect and state into its display entry (handle at +0x34). */ void refreshActorDisplay(void *actor) {
    setDisplayEntryTransform(M2C_FIELD(actor, u16 *, 0x34), M2C_FIELD(actor, u16 *, 0xC), M2C_FIELD(actor, s32 *, 8), M2C_FIELD(actor, s32 *, 4), (s32) M2C_FIELD(actor, s16 *, 0xE), (s32) M2C_FIELD(actor, s16 *, 0x10), (s32) M2C_FIELD(actor, s16 *, 0x14), (s32) M2C_FIELD(actor, s16 *, 0x16));
    setDisplayEntryRect(M2C_FIELD(actor, u16 *, 0x34), M2C_FIELD(actor, s16 *, 0x1C), M2C_FIELD(actor, s16 *, 0x1E), M2C_FIELD(actor, s16 *, 0x20), (s32) M2C_FIELD(actor, s16 *, 0x22));
    setDisplayEntryState(M2C_FIELD(actor, u16 *, 0x34), M2C_FIELD(actor, s8 *, 0x1A), M2C_FIELD(actor, u8 *, 0x18), M2C_FIELD(actor, u16 *, 0x12));
    setDisplayEntryBit4(M2C_FIELD(actor, u16 *, 0x34), M2C_FIELD(actor, u8 *, 0x19));
}

