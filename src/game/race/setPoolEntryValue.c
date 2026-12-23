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

extern M2C_UNK gPoolBlockTable;

/* Sets the value field (+4) and the 0x8000 flag on one entry of the pool block selected by poolId, or on every entry when index is -1. Returns 0 if index is past the block's count, else 1. */ s32 setPoolEntryValue(u32 poolId, s16 index, s16 value) {
    int hasIndex;
    s32 *header;
    s32 *entry;
    s32 count;
    void *entryPtr;
    u32 temp;

    temp = *((M2C_UNK *)((s8 *)&gPoolBlockTable + ((poolId >> 7) & 0x1F8))) + ((poolId & 0x3FF) * 0x34);
    header = temp;
    do { hasIndex = index >= 0; } while (0);
    if (hasIndex) {
        if (index >= *header) {
            return 0;
        }
        entryPtr = (s8 *)header + (index * 0xC);
        M2C_FIELD(entryPtr, s16 *, 4) = value;
        M2C_FIELD(entryPtr, u16 *, 6) = (u16) (M2C_FIELD(entryPtr, u16 *, 6) | 0x8000);
        goto block_7;
    }
    count = 0;
    if (*header > 0) {
        entry = header;
        __repair_rows: {
            M2C_FIELD(entry, s16 *, 4) = value;
            M2C_FIELD(entry, u16 *, 6) = (u16) (M2C_FIELD(entry, u16 *, 6) | 0x8000);
            count += 1;
            entry += 3;
        }
if (count < *header) goto __repair_rows;
    }
block_7:
    return 1;
}

