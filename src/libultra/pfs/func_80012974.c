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

extern s32 pfsLockInited;
extern char pfsLockQueue[];
extern char pfsLockMsgBuf[];

/* Takes the PFS lock: creates the one-slot message queue on first use, then waits until the lock is free. */ void pfsLock(void)
{
    s32 msg;

    if (pfsLockInited == 0) {
        pfsLockInited = 1;
        osCreateMesgQueue(pfsLockQueue, pfsLockMsgBuf, 1);
        osSendMesg(pfsLockQueue, 0, 0);
    }
    osRecvMesg(pfsLockQueue, &msg, 1);
}
