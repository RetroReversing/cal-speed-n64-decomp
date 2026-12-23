#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 initRacerTrail();
s32 trackRacerEdge();
s32 finishMidpointNode();
extern char D_800E6470[];
extern char gRacerStates[];
/* Drives one slot of a racer's state: starts the slot when it is wanted but idle, updates it while it stays wanted, and winds it down once it is no longer wanted. */
void updateRacerSlot(s16 racer, s32 slot, s32 force) {
    s32 *slotState;
    s32 mode;
    s8 wantActive;
    s32 isActive;
    u16 status;
    char *racerBase;

    racerBase = (racer * 0x8B4) + gRacerStates;
    slotState = (s32 *)(((racer * 0x170) + D_800E6470) + (slot * 0x5C));
    status = *(u16 *)((slot * 2) + racerBase + 0x670);
    if ((status == 5) || (status == 8)) {
        mode = 1;
    } else {
        mode = ((status == 9) || (status == 3)) * 2;
    }
    wantActive = 0;
    if ((((force & 0xFF) != 0) && (*(u16 *)((slot * 2) + racerBase + 0x670) == 0)) || (mode > 0)) {
        wantActive = 1;
    }
    isActive = *slotState != 0;
    if ((isActive == 0) && (wantActive != 0)) {/*__repair_call_balance*/initRacerTrail(slotState, racer, slot, mode);
        return;
    }
    if ((isActive != 0) && (wantActive != 0)) {
        trackRacerEdge(slotState, racer, slot, mode);
        return;
    }
    if ((isActive != 0) && (wantActive == 0)) {
        finishMidpointNode();
    }
}
