#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gfxBufferIndex;
extern void *gfxDLPtr;
extern char gfxDLBuffers[];

/* Ends the open gfx display list by writing a G_ENDDL command at its current position, and returns the start of its buffer (NULL if no list is open). */ void *endGfxDisplayList(void) {
    void *dlPtr;
    void *bufferStart;

    bufferStart = gfxDLBuffers + gfxBufferIndex * 0x3E80;
    dlPtr = gfxDLPtr;
    if (dlPtr == NULL) {
        return NULL;
    }
    gfxDLPtr = (u8 *)dlPtr + 8;
    *(u32 *)dlPtr = 0xDF000000;
    ((u32 *)dlPtr)[1] = 0;
    gfxDLPtr = NULL;
    return bufferStart;
}

