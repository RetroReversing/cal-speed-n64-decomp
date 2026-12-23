#include "common.h"

/* identical to func_8009D580 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FF0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013ECC8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800254C0 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800063F8 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052150 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADDB0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060B20 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079960 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F340 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800980C0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022C90 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034230 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E390 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011330 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6E0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC640 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A16B0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037710 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052620 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the RSP status register (SP_STATUS_REG) so callers can check task state. */ s32 spGetStatus(void) {
    return *(volatile s32 *)0xA4040010;
}
