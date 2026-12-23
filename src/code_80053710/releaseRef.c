#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRefCount;

/* Clears the caller's handle to 0 and decrements the global gRefCount. */ void releaseRef(s32 *handle) {
    s32 count;
    count = gRefCount;
    *handle = 0;
    count -= 1;
    gRefCount = count;
}

