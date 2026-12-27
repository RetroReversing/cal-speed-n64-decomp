#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gActorSlotRecords[];
extern s32 gActorSlotCount;

/* Marks actor slot slotIndex as released (state 2) if it is within the slot count. */ void releaseActorSlot(s32 slotIndex) {
    if ((slotIndex >= 0) && (slotIndex < gActorSlotCount)) {
        *(gActorSlotRecords + (slotIndex << 5)) = 2;
    }
}

