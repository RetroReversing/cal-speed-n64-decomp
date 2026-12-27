#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80087ADC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053FBC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ACC4 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061D88 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003044 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2788 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80225340_sectioned_overlay_29 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A168 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gLastPaletteData;

/* Clears the dirty flag so the cached colour change is treated as handled. */ void clearCachedColorDirty(void) {
    gLastPaletteData = 0;
}

