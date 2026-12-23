#include "common.h"

/* identical to alSeqTicksToSec in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF428 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027AAE0 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AE68 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013858 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2A58 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043EF8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x18]; s16 division; } PR_Seq;
/* Converts a tick count to seconds using the sequence's division and the tempo in microseconds per quarter note. */ f32 alSeqTicksToSec(PR_Seq *seq,s32 ticks,u32 tempo) { return ((f32)ticks*(f32)tempo)/((f32)seq->division*1000000.0); }
