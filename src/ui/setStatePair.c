#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_8013E0F8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004320 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061720 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CBF8 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D6D4 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004280 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF3C0_code_800EE994 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800930A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DC38 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801A1470 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gColorRowIndexB;
extern s32 gColorRowIndexA;

/* Stores the two values into the adjacent words gColorRowIndexA and gColorRowIndexB. */ void setStatePair(s32 first, s32 second) {
    gColorRowIndexA = first;
    gColorRowIndexB = second;
}

