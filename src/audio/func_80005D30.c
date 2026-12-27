#include "common.h"

/* identical to func_80004C40 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060C30 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800873D0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004BA0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095430 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80142018 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F840 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802775F8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802AFDB0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80290DE0_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1C10 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D350 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0DD8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010370 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B9C0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099460 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040B70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSeqpStop in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
/* Posts a play event (type 15) to the sequence player's event queue. */ void alSeqpPlay(s32 seqp)
{
  s16 evt;
  evt = 15;
  alEvtqPostEvent(seqp + 0x48, &evt, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}
