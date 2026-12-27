#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
extern s32 gMusicCmdQueue[];
extern volatile u16 gMusicCmdQueueHead;
extern u16 gMusicCmdQueueTail;

/* Appends a message word to the 16-entry message ring buffer; drops it when the buffer is full. */
void enqueueMessage(s32 message) {
    if (((gMusicCmdQueueHead + 1) & 0xF) != gMusicCmdQueueTail) {
        *(s32 *)((gMusicCmdQueueHead << 2) + (s8 *)gMusicCmdQueue) = message;
        gMusicCmdQueueHead = (gMusicCmdQueueHead + 1) & 0xF;
    }
}

