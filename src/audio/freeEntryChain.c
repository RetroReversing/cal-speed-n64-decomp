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

s32 releaseEntryChain();
extern char gChainEntryPool[];

/* Frees a list head's entry chain: if the head is flagged (+0xC < 0) its first chain is released, then each pool entry on the chain (0x18 bytes, linked by index) is marked free (-1) and the head is cleared. */
void freeEntryChain(void *head) {
    u8 *pool;
    s32 poolIndex;
    s16 nextIndex;
    void *entry;
    void *visited;

    if (M2C_FIELD(head, s32 *, 0xC) < 0) {
        releaseEntryChain(M2C_FIELD(head, s32 *, 4));
    }
    entry = M2C_FIELD(head, s32 **, 8);
    for (;;) {
        nextIndex = M2C_FIELD(entry, s16 *, 0xC);
        if (nextIndex != 0) {
            do { visited = entry; } while (0);
            pool = gChainEntryPool;
            poolIndex = nextIndex * 0x18;
            entry = pool + poolIndex;
            M2C_FIELD(visited, s16 *, 0xC) = -1;
            continue;
        }
        break;
    }
    M2C_FIELD(entry, s16 *, 0xC) = -1;
    M2C_FIELD(head, s32 *, 0) = 0;
}
