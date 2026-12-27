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
extern void *gFreeSoundRecords;

/* Pops the first record off the free list gFreeSoundRecords and resets it (next link cleared, +4 and +8
 * set to -1, +0xC..+0x18 cleared). Returns the record, or NULL when the free list is empty. */
void *allocSoundRecord(void) {
    void *record;
    void *nextFree;

    record = gFreeSoundRecords;
    if (record == NULL) {
        return NULL;
    }
    nextFree = M2C_FIELD(record, M2C_UNK **, 0);
    M2C_FIELD(record, M2C_UNK **, 0) = NULL;
    M2C_FIELD(record, s32 *, 4) = -1;
    M2C_FIELD(record, s32 *, 8) = -1;
    M2C_FIELD(record, s32 *, 0xC) = 0;
    M2C_FIELD(record, s32 *, 0x10) = 0;
    M2C_FIELD(record, s32 *, 0x14) = 0;
    M2C_FIELD(record, s32 *, 0x18) = 0;
    gFreeSoundRecords = nextFree;
    return record;
}

