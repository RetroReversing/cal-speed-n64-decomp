#include "common.h"

/* identical to func_800068F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E490 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD1E0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A7E8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038C40 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013560 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A08B0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C00 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the sequence's microseconds-per-tick from the tempo scale, or to the 0x1E8 default when no tempo source is set. */ void __setUsptFromTempo(void *seqp, f32 tempoScale) {
    void *temp_v0;

    temp_v0 = *(void **)((s8 *)seqp + 0x18);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)seqp + 0x24) = (s32)(tempoScale * *(f32 *)((s8 *)temp_v0 + 0x14));
    } else {
        *(s32 *)((s8 *)seqp + 0x24) = 0x1E8;
    }
}
