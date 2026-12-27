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

extern char gDisplayEntries[];

/* Updates a display entry's visibility, layer and param; locked entries (state 2) are left alone, and -1 means keep the old value. */ void setDisplayEntryState(s32 entryIndex, s32 visible, s32 layer, s16 param) {
    void *entry;

    entry = (entryIndex << 5) + gDisplayEntries;
    if (M2C_FIELD(entry, s8 *, 0x16) != 2) {
        if (visible != 0) {
            M2C_FIELD(entry, s8 *, 0x16) = 1;
        } else {
            M2C_FIELD(entry, s8 *, 0x16) = 0;
        }
        if (layer >= 0) {
            M2C_FIELD(entry, s8 *, 0x14) = layer;
        }
        if ((param & 0xFFFF) != 0xFFFF) {
            M2C_FIELD(entry, s16 *, 0xE) = param;
        }
    }
}

