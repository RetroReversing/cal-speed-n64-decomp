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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 findSlotById();                                /* extern */
M2C_UNK activateLoadSlot(s32);                         /* extern */

/* Activates the in-use load slot with the given id, if one exists. */ /* Activates the in-use load slot whose id is in $a0, if findSlotById finds one. */ void activateLoadSlotById(void) {
    s32 slotIndex;

    slotIndex = findSlotById();
    if (slotIndex >= 0) {
        activateLoadSlot(slotIndex);
    }
}

