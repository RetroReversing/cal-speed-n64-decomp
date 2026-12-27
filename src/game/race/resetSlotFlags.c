#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void refreshRacerSlots();
s32 syncRacerRecords();
extern char gRacerRows[];
extern char D_8012BC20[];

/* Sets two u16 flags to 1 for each of the eight slots, then runs the two follow-up callees. */ void resetSlotFlags(void) {
    s32 slot;
    s32 i;
    s32 offset;

    i = 0;
    slot = 0;
    do {
        offset = slot * 0x8B4 + 0;
        *(u16 *)(gRacerRows + offset) = 1;
        *(u16 *)(D_8012BC20 + offset) = 1;
        slot++;
        i += 1;
    } while (i < 8);
    syncRacerRecords();
    refreshRacerSlots();
}

