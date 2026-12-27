#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to disableWheelSpray (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gSerialCounter;

/* Resets gSerialCounter to zero during game subsystem reset. */ void clearSerialCounter(void) {
    gSerialCounter = 0;
}

