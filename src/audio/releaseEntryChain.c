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

s32 releaseRecord();
extern char gEntryPool[];

/* Walks the entry chain from head, releasing each valid flagged entry and unlinking it from the pool. */ void releaseEntryChain(void *head) {
    u32 id;
    void *current;
    void *entry;

    entry = head;
    if (entry != NULL) {
        do {
            id = M2C_FIELD(entry, u32 *, 0);
            if ((id <= 0x8FFFFFFFU) && (M2C_FIELD(entry, u8 *, 6) & 0x40)) {
                releaseRecord((s16) id, 1);
            }
            current = entry;
            entry = (M2C_FIELD(entry, s16 *, 4) * 8) + gEntryPool;
            M2C_FIELD(current, s16 *, 4) = -1;
        } while (entry != gEntryPool);
    }
}

