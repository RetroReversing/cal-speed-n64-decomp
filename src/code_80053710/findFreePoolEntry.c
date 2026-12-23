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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updatePeakLevels();
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_800DE668;
extern s16 D_800DE674;
extern s32 D_800E1B1C;

/* Allocates an entry from the 499-slot pool at D_800DE668 (24-byte stride): takes the first entry whose
 * +0xC halfword is free (-1), zeroes it, counts the allocation and refreshes the peak levels. Returns NULL
 * when the pool is full. */
void *findFreePoolEntry(void)
{
    void *entry;
    s32 remaining;
    s16 slotId;

    remaining = 0x1F3;
    entry = &D_800DE668;
    if (D_800DE674 != -1)
    {
        for (;;)
        {
            remaining -= 1;
            if (remaining != -1)
            {
                entry = (char *) entry + 0x18;
                slotId = *(s16 *) ((char *) entry + 0xC);
                if (slotId != -1)
                {
                    continue;
                }
            }
            break;
        }
    }
    do
    {
        if (remaining != 0)
        {
            goto repair_exit;
        }
    } while (0);
    return NULL;
repair_exit:
    memset(entry, 0, 0x18);
    D_800E1B1C += 1;
    updatePeakLevels();
    return entry;
}

