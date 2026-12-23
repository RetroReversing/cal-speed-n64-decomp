#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80008A30 in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B44C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074D64 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FCFC in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80058B7C in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800430DC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800848AC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B84C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E8D2C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EDEC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002711C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DA5C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPoolAllocPtr;
extern s32 gPoolTopPtr;

/* Returns the bytes left between the pool allocation pointer and the pool top. */ s32 getPoolFreeBytes(void) {
    return gPoolTopPtr - gPoolAllocPtr;
}

