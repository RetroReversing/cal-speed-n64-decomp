#include "common.h"

/* identical to alSeqSecToTicks in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF490 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027AB48 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AED0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800138C0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2AC0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043F60 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a time in seconds to sequencer ticks, using the sequence's ticks-per-quarter-note (at +0x18) and the tempo in microseconds per quarter note. */ u32 alSeqSecToTicks(void *seq, f32 seconds, u32 usPerQuarter) { return (u32)((seconds * 1000000.0 * *(s16 *)((u8 *)seq+0x18)) / usPerQuarter); }
