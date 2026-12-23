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

void markSaveRange(s32, s32); /* matched callee */
/* Packs kind (6 bits), slot (12 bits) and size (14 bits) into the word at entry+0xC, then marks that word as a save range. */ void setSaveEntryBits(void *entry, s32 kind, s32 slot, s32 size) {
    M2C_FIELD(entry, s32 *, 0xC) = (s32) ((size & 0x3FFF) | ((slot & 0xFFF) << 0xE) | (kind << 0x1A));
    markSaveRange((s32) (entry + 0xC), 4);
}

