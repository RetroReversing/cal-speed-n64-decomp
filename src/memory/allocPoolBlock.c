#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPoolLastTopBlock;
extern s32 gPoolTopPtr;
extern s32 gPoolAllocPtr;

/* Allocates size bytes (rounded up to 16) from the pool: top-down from gPoolTopPtr when fromTop is set, otherwise bumping up from gPoolAllocPtr. */ s32 allocPoolBlock(s32 size, s32 fromTop) {
    s32 rounded;
    s32 block;

    rounded = ((u32) (size + 0xF) >> 4) * 0x10;
    if (fromTop != 0) {
        block = gPoolTopPtr - rounded;
        gPoolLastTopBlock = block;
        gPoolTopPtr = block;
    } else {
        block = gPoolAllocPtr;
        gPoolAllocPtr = block + rounded;
    }
    return block;
}

