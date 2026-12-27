#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseWheelSprayEffect(s16 *); /* matched callee */
extern s16 *gVertexBlockPtrs;

/* Frees the 25 vertex blocks in gVertexBlockPtrs, one pool slot each. */ void freeVertexBlocks(void) {
    s16 **blockSlot;
    s16 *block;
    s32 i;

    i = 0;
    blockSlot = &gVertexBlockPtrs;
    do {
        block = *blockSlot;
        blockSlot += 1;
        i += 1;
        releaseWheelSprayEffect(block);
    } while (i < 0x19);
}

