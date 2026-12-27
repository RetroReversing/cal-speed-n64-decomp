#include "common.h"

/* identical to func_80062D30 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D170 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800806E0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A508 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062C80 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092E90 in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027340 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037340 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DFB0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D480 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069EB0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011390 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A86B0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A500 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079920 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EF80 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098060 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F830 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800271D0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B73C0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D800 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800112F0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016D10 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B850 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB840 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0A00 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037550 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E3FB0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
inline static int inline_fn(int arg0)
{
  return (*((volatile s32 *) 0xA450000C)) <= arg0;
}

/* Returns nonzero when the audio interface reports its DMA FIFO full (bit 31 set in AI_STATUS). */ s32 aiDmaIsFull(void)
{
  return inline_fn(0 - 1);
}
