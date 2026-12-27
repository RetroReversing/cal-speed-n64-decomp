#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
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

s32 getPoolAllocPtr();
s32 allocPoolBlock();
s32 loadSlotData();
s32 findFreeLoadSlot();
extern char gLoadRomAddrs[];
extern char gLoadSlots[];

/* Starts loading a file into a free load slot: gets its size from the ROM address table, fills the slot record with the file index and a 16-byte-aligned buffer, and returns the slot index. */ s32 beginLoadSlot(s32 fileIndex) {
    s32 size;
    s32 slotIndex;
    void *slot;

    size = loadSlotData(*(u32 *)(gLoadRomAddrs + (fileIndex * 4)), getPoolAllocPtr());
    slotIndex = findFreeLoadSlot();
    slot = (slotIndex * 0xC) + gLoadSlots;
    M2C_FIELD(slot, s8 *, 0) = fileIndex;
    M2C_FIELD(slot, u8 *, 1) = 0xFF;
    M2C_FIELD(slot, s8 *, 2) = 0;
    M2C_FIELD(slot, s32 *, 4) = allocPoolBlock(size, 0);
    M2C_FIELD(slot, s32 *, 8) = (s32) (((u32) (size + 0xF) >> 4) * 0x10);
    return slotIndex & 0xFF;
}

