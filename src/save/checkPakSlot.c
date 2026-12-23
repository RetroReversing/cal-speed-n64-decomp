#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 osPfsChecker();
s32 pakMutexLock();
s32 pakMutexUnlock();
extern char pakFileStates[];
extern char saveSlotStatus[];

/* Runs the controller pak checker on the slot's file state, stores the result in saveSlotStatus, and returns it. */ s8 checkPakSlot(s32 slot) {
    pakMutexLock();
    *(saveSlotStatus + slot) = osPfsChecker((slot * 0x68) + pakFileStates);
    pakMutexUnlock();
    return *(saveSlotStatus + slot);
}

