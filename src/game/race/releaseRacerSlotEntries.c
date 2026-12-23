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
s32 setSlotTreeFlags();
extern char gRacerSlots[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 slot;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    void (*fn)(void *, s32);
} SlotEntry;
/* Releases the 11 slot entries of one racer: entries with a callback run it, others free their slot tree flags. */ void releaseRacerSlotEntries(s16 racerIndex) {
    SlotEntry *entry;
    s16 i;

    entry = (SlotEntry *)((racerIndex * 0x2C8) + gRacerSlots);
    for (i = 0; i < 11; i++, entry++) {
        if (entry->fn != NULL) {
            entry->fn(entry, 0);
        } else if (entry->slot >= 0) {
            setSlotTreeFlags(entry->slot, 1, 3);
            entry->slot = -1;
        }
    }
}

