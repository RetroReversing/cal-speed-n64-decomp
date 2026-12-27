#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80057730 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80420FE4 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC500 (matched), with its names changed by decompdecomp */
/* identical to func_80056C44_code_8004EA30 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80204DE0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041B64 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800693B8 in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 markSaveBlocks();

/* Marks the save blocks covering [addr, addr + size) as in use. */ void markSaveRange(s32 addr, s32 size) {
    markSaveBlocks(addr, size, 0);
}

