#include "common.h"

/* adapted from similar verified C in alSynAllocFX in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Allocates the effect at `index` in the synth's FX table (records of 0x4C bytes, effect at +0x20),
 * initialises it, and returns it. */
s32 alFxNew(s32, s32, s32);
s32 alMainBusParam(s32, s32, s32);
s32 setParamIfTypeOne(s32, s32, s32);

/* Allocates and initialises the FX record at index in the synth's FX table, returning its effect. */ s32 alSynAllocFX(u8 *synth, s16 index, s32 config, s32 heap) {
    s32 fxRec;
    s32 recOffset;

    recOffset = index * 0x4C;
    alFxNew(*(s32 *)(synth + 0x34) + recOffset + 0x20, config, heap);
    fxRec = *(s32 *)(synth + 0x34) + recOffset;
    setParamIfTypeOne(fxRec + 0x20, 1, fxRec);
    alMainBusParam(*(s32 *)(synth + 0x30), 2, *(s32 *)(synth + 0x34) + recOffset + 0x20);
    return *(s32 *)(synth + 0x34) + recOffset + 0x20;
}
