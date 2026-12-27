#include "common.h"

/* identical to func_80004EC0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060F00 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015580 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087490 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004E20 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800954F0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80142498 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F950 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80277A88 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in South Park (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802AFEC0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBBB0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1C40 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D4B0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1308 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010800 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800940A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BE10 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800998B0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041010 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);

/* Queues a stop event (type 17) on the sequence player's event queue. */ void alSeqpStop(s32 seqp)
{
  s16 stopType;
  stopType = 17;
  alEvtqPostEvent(seqp + 0x48, &stopType, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}
