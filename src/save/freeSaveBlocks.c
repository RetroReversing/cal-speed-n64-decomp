#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_800614B4 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041B80 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80389ACC_code_803898FC in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CDF0 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike func_80058EF8 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 markSaveBlocks();

/* Frees the save blocks covering [addr, addr + size) by clearing their allocation bits. */ void freeSaveBlocks(s32 addr, s32 size) {
    markSaveBlocks(addr, size, 1);
}

