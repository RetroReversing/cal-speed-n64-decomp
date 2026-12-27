#include "common.h"

/* identical to func_8009E4C0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085170 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139F68 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AF80 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005B18 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DAA0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A0F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011640 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0550 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060360 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EEC60 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CD90 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090180 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001B90 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800238D0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DC70 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FC80 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C400 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800115A0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D7E0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE250 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A31A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038260 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053260 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the serial interface is busy: DMA busy or IO read busy in SI_STATUS. */ s32 siIsBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
