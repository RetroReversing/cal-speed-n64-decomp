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

M2C_UNK updatePeakLevels();                            /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800DD6B8;
extern s16 D_800DD6BC;
extern s32 D_800E1B18;

/* Allocates the first free 8-byte entry in the table at D_800DD6B8 (free means the s16 at +4 is -1), clears it, bumps the count in D_800E1B18 and refreshes the peak levels. Returns NULL when the table is full. */
M2C_UNK *allocPoolEntry(void) {
    M2C_UNK *entry;
    s32 remaining;
    s16 temp;

    remaining = 0x1F3;
    entry = &D_800DD6B8;
    if (D_800DD6BC != -1) {
for (;;)
{
        remaining -= 1;
        if (remaining != -1) {
            entry += 2;
            temp = M2C_FIELD(entry, s16 *, 4);
            if (temp != -1) {
                continue;
            }
        }
break;
}
    }
    do { if (remaining != 0) {
        goto repair_exit;
    } } while (0);
    return NULL;
repair_exit:
    memset(entry, 0, 8);
        D_800E1B18 += 1;
        updatePeakLevels();
        return entry;
}
