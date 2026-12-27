#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char gContQueryPending;
s32 osRecvMesg();
s32 __osPackReadData();
s32 __osSiRawStartDma();
s32 pfsLock();
s32 pfsUnlock();
extern char gFrameSwapTicks[];
extern char gRaceTimingBlock[];

/* Starts a controller read: under the PFS lock, if no read is pending it packs the read request, starts the PIF write DMA and waits on mq for it; then it starts the read DMA, marks the read as pending and returns the DMA result. */ s32 osContStartReadData(s32 mq) {
    s32 result;

    pfsLock();
    if (gContQueryPending != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, (char *)gFrameSwapTicks + 0x11C8);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, (char *)gFrameSwapTicks + 0x11C8);
    gContQueryPending = 1U;
    pfsUnlock();
    return result;
}
