#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void (**sSlotCallbackTable)(s32, s32);
extern s32 sSlotCallbackCount;

/* Calls the callback registered for a slot, with (-1, -1), when the table exists and the slot index is in range. */
void invokeSlotCallback(s32 slot) {
    if (sSlotCallbackTable != 0) {
        if ((slot < sSlotCallbackCount) & (slot >= 0)) {
            sSlotCallbackTable[slot](-1, -1);
        }
    }
}

