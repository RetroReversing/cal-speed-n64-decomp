#include "common_local_source_206158430610.h"

extern s32 gMsgQueueBuf[];
extern volatile u16 gMsgQueueHead;
extern u16 gMsgQueueTail;

/* Appends a message word to the 16-entry message ring buffer; drops it when the buffer is full. */
void enqueueMessage(s32 message) {
    if (((gMsgQueueHead + 1) & 0xF) != gMsgQueueTail) {
        *(s32 *)((gMsgQueueHead << 2) + (s8 *)gMsgQueueBuf) = message;
        gMsgQueueHead = (gMsgQueueHead + 1) & 0xF;
    }
}
