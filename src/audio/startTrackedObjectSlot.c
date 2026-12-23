#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findTrackedObject();
s32 startObjectSlot();

/* Looks up a tracked object by name (in a0, passed through to findTrackedObject) and starts its slot with value. */ void startTrackedObjectSlot(s32 arg0, s32 value) {
    startObjectSlot(findTrackedObject(), value);
}

