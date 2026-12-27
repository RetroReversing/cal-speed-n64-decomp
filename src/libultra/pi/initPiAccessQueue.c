#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in __osPiCreateAccessQueue in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_80004540();
s32 func_80004B60();
extern s32 gPiAccessEnabled;
extern char D_800D6B48[];
extern char D_800D4E78[];

/* Enables the PI access queue: creates the one-slot message queue at D_800D4E78+0x87A8 (buffer at D_800D6B48+0x6AF0) and posts an empty message to it. */
/* Enables the PI access queue: creates its one-slot message queue and posts an empty message to it. */ void initPiAccessQueue(void) {
    void *queue;

    queue = D_800D4E78 + 0x87A8;
    (*(u8 *)&gPiAccessEnabled) = 1;
    func_80004540(queue, D_800D6B48 + 0x6AF0, 1);
    func_80004B60(queue, 0, 0);
}

