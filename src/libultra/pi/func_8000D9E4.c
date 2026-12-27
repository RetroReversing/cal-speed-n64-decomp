#include "common.h"

/* adapted from similar verified C in func_8009D074 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800C2A64 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 gGlobalLockReady;
extern char gGlobalLockQueue[];
extern char gGlobalLockMsgs[];

/* Blocks until the global lock queue yields a message. The first call creates the queue and primes it with one message, so the lock starts free. */ /* Blocks until the global lock queue yields a message. The first call creates the queue and primes it with one message, so the lock starts free. */ void acquireGlobalLock(void)
{
    s32 msg;

    if (gGlobalLockReady == 0) {
        gGlobalLockReady = 1;
        osCreateMesgQueue(gGlobalLockQueue, gGlobalLockMsgs, 1);
        osSendMesg(gGlobalLockQueue, 0, 0);
    }
    osRecvMesg(gGlobalLockQueue, &msg, 1);
}
