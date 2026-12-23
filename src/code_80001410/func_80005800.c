#include "common.h"

/* identical to func_80010F60 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010EC0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E720 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF3C0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027AA78 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AE00 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800137F0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A29F0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043E90 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 readVarLen();
/* Reads the next variable-length delta from a sequence while its read position is before the end; returns 1 if one was read, else 0. */ s32 __alSeqNextDelta(void *seq, s32 *delta)
{
  u32 pos;
  pos = *((u32 *) (((char *) seq) + 8));
  if (pos < ((u32) ((*((s32 *) (((char *) seq) + 0))) + (*((s32 *) (((char *) seq) + 0x10))))))
  {
    *delta = readVarLen();
    *((u32 *) (((char *) seq) + 8)) = pos;
    return 1;
  }
  if (delta)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}
