#include "common.h"

/* identical to func_80091560 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077360 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DDD0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D290 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800078E0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E2D0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A310 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071DC0 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ED90 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800912A0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016620 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026FF0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800307A0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007840 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061540 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF8B0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095840 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B880 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036D30 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface length register (AI_LEN_REG, 0xA4500004), the remaining DMA byte count. */ s32 osAiGetLength(void) {
    return *(volatile s32 *)0xA4500004;
}
