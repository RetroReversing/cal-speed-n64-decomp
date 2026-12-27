#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char gContQueryPending;
s32 osRecvMesg();
s32 __osPackRequestData();
s32 __osSiRawStartDma();
s32 pfsLock();
s32 pfsUnlock();
extern char gFrameSwapTicks[];
extern char gRaceTimingBlock[];

/* Starts a controller query. If a previous query is still pending, it drains the reply first, then starts a new query on the SI bus and clears the pending flag. */ s32 osContStartQuery(s32 mq) {
    s32 ret;

    pfsLock();
    if (gContQueryPending != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, (char *)gFrameSwapTicks + 0x11C8);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, (char *)gFrameSwapTicks + 0x11C8);
    gContQueryPending = 0U;
    pfsUnlock();
    return ret;
}
