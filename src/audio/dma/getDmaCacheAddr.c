#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct DmaLink {
    struct DmaLink *next;
    struct DmaLink *prev;
} DmaLink;

typedef struct {
    DmaLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} DmaBuffer;

void alLink(void *, void *);
void alUnlink(void *);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osVirtualToPhysical(void *);
extern DmaBuffer *gDmaCacheUsed;
extern DmaBuffer *gDmaCacheFreeList;
extern u32 gDmaCacheAgeClock;
extern s32 gDmaIoMessageIndex;
extern u8 gDmaIoMessagePool[][0x18];
extern u8 gDmaMsgQueue[];

/* Returns the physical address of a ROM range. If a cached 0x800-byte block covers the range it is
 * reused; otherwise the least recently used block is taken and a DMA into it is started. */
s32 getDmaCacheAddr(s32 romAddr, s32 length) {
    char *bufPtr;
    s32 offset;
    DmaBuffer *buffer, *prevBuffer;
    s32 endAddr, bufferEnd;

    prevBuffer = 0;
    buffer = gDmaCacheUsed;
    endAddr = romAddr + length;

    while (buffer) {
        bufferEnd = buffer->startAddr + 0x800;
        if (buffer->startAddr > romAddr) {
            break;
        } else if (endAddr <= bufferEnd) {
            buffer->lastFrame = gDmaCacheAgeClock;
            bufPtr = buffer->ptr + romAddr - buffer->startAddr;
            return osVirtualToPhysical(bufPtr);
        }
        prevBuffer = buffer;
        buffer = (DmaBuffer *)buffer->node.next;
    }

    {
        DmaBuffer **freeHead = &gDmaCacheFreeList;
        buffer = *freeHead;
        *freeHead = (DmaBuffer *)buffer->node.next;
    }
    alUnlink(buffer);

    if (prevBuffer) {
        alLink(buffer, prevBuffer);
    } else if (gDmaCacheUsed) {
        prevBuffer = gDmaCacheUsed;
        gDmaCacheUsed = buffer;
        buffer->node.next = (DmaLink *)prevBuffer;
        buffer->node.prev = 0;
        prevBuffer->node.prev = (DmaLink *)buffer;
    } else {
        gDmaCacheUsed = buffer;
        buffer->node.next = 0;
        buffer->node.prev = 0;
    }

    bufPtr = buffer->ptr;
    offset = romAddr & 0x1;
    romAddr -= offset;
    buffer->startAddr = romAddr;
    buffer->lastFrame = gDmaCacheAgeClock;
    osPiStartDma(&gDmaIoMessagePool[gDmaIoMessageIndex++], 0, 0, (u32)romAddr, bufPtr, 0x800, &gDmaMsgQueue);

    return osVirtualToPhysical(bufPtr) + offset;
}

