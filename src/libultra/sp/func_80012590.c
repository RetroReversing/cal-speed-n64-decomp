#include "common.h"

/* identical to func_8009E4A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F30 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013B098 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066F60 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025480 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001818 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051D20 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FD90 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C6C0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098080 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033B80 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B7B60 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F110 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE230 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3180 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6950 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RDP is busy: reads DPC_STATUS (0xA410000C) and tests its DMA-busy bit (0x100). */ s32 isDpBusy(void) {
  s32 dpcStatus;
    dpcStatus = *(volatile s32 *)0xA410000C & 0x100;
    return dpcStatus != 0;
}
