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

s32 clearSlotTreeFlags();
extern char gRacerSlotRoots[];
extern char gRacerSlots[];
extern s32 updateSlotEntry;

/* Points one racer record at its callback and slot, then clears that slot's flags. */ void resetRacerSlotEntry(s16 racerIndex) {
    s32 slotId;
    void *racer;

    racer = (racerIndex * 0x2C8) + gRacerSlots;
    M2C_FIELD(racer, s32 **, 0x130) = &updateSlotEntry;
    M2C_FIELD(racer, s32 *, 0x124) = (s32) racerIndex;
    M2C_FIELD(racer, s32 *, 0x128) = 0;
    slotId = *(u32 *)(gRacerSlotRoots + (racerIndex * 0xE8));
    M2C_FIELD(racer, s32 *, 0x120) = slotId;
    clearSlotTreeFlags(slotId, 0, 3);
}

