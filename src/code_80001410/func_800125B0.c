#include "common.h"

/* identical to func_8009D560 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FD0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013EAF8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025440 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006228 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051F80 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069ED0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113B0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADD90 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060950 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079940 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F1E0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800980A0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022C70 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034100 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E370 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011310 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6C0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC620 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1690 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800376F0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052600 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RSP is busy: DMA busy, DMA full or IO busy bits set in SP_STATUS. */ s32 spIsBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
