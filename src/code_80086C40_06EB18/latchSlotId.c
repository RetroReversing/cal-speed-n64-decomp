#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gLatchedSlotId;
extern s16 gSlotIndex;
typedef struct { u16 f0; u8 pad[78]; } Slot_8016A166;
extern Slot_8016A166 gTrackStartTable[];

/* Copies the id stored in the current slot's entry (gTrackStartTable[gSlotIndex]) into gLatchedSlotId. */ void latchSlotId(void) {
    gLatchedSlotId = gTrackStartTable[gSlotIndex].f0;
}

