#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
void alLink(void *, void **);
s32 alHeapAlloc(void *, s32, s32);
extern void *gDmaCachePool;
extern s32 D_801427CC;
extern s32 D_801427D8;
extern u8 gDmaCacheInited;
extern void **gDmaCacheFreeList;
extern s32 gDmaCacheUsed;
extern s32 gAudioHeap;
extern s32 getDmaCacheAddr;

/* One-time setup of the DMA cache: links 32 cache entries into the free list, each with a buffer, then returns the cache lookup function and stores the state pointer in *dmaState. */ void *alDmaCacheInit(u8 **dmaState) {
    s32 n;
    s32 off;
    void **head;
    void **node;
    void **pool;

    if (gDmaCacheInited == 0) {
        n = 0;
        pool = (void **)&gDmaCachePool;
        gDmaCacheUsed = 0;
        gDmaCacheFreeList = pool;
        head = pool;
        node = head + 5;
        off = 0;
        D_801427CC = 0;
        *head = NULL;
        for (; n < 0x1F; n++) {
            alLink(node, head);
            *(s32 *)((u8 *)&D_801427D8 + off) = alHeapAlloc(&gAudioHeap, 1, 0x800);
            head += 5;
            node += 5;
            off += 0x14;
        }
        *(s32 *)((u8 *)&D_801427D8 + n * 0x14) = alHeapAlloc(&gAudioHeap, 1, 0x800);
        gDmaCacheInited = 1;
    }
    *dmaState = &gDmaCacheInited;
    return (void *)&getDmaCacheAddr;
}
