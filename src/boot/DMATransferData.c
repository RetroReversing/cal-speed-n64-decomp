#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_8001615C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osInvalDCache();
s32 osPiStartDma();
s32 osRecvMesg();
extern char gDmaDoneQueue[];

/* Synchronously DMA-reads size bytes from romAddr into ramAddr: invalidates the D-cache range, starts the PI transfer, then waits for it on the DMA queue. */ void DMATransferData(s32 romAddr, s32 ramAddr, s32 size) {
    u8 ioMesg[0x18];
    s32 doneMsg;

    osInvalDCache(ramAddr, size);
    osPiStartDma(ioMesg, 0, 0, romAddr, ramAddr, size, gDmaDoneQueue);
    osRecvMesg(gDmaDoneQueue, &doneMsg, 1);
}

