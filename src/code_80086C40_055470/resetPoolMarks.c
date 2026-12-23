#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPoolAllocPtrSnapshot;
extern s32 D_8014159C;
extern s32 gPoolAllocPtr;

/* Sets both pool marks to the current pool allocation pointer, so later frees roll back to here. */ void resetPoolMarks(void) {
    gPoolAllocPtrSnapshot = gPoolAllocPtr;
    D_8014159C = gPoolAllocPtr;
}

