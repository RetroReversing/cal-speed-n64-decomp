#include "common.h"

/* identical to func_8005C660 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800602D0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091020 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017730 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F890 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B900 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091500 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094AF0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0830 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C4030 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1AE0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSndpPlay in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F718 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A7D0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FD20 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021230 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A400 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007550 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynSetVol in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void *allocParam();
s32 timeToSamples(void *, s32, s32);

/* Queues a set-volume parameter (type 0xB) on the voice's unit, timed from
 * the synth clock plus the unit delay, and sends it to the unit's sink
 * handler (message 3). Does nothing if the voice has no unit or no param
 * is free. */
/* Queues a set-volume param (type 0xB) on the voice's unit, timed from the synth clock plus the unit delay, and sends it to the unit's sink handler (message 3). Does nothing if the voice has no unit or no param is free. */ void alSynSetVol(void *synth, void *voice, s32 vol, s32 t)
{
    char *param;
    char *unit;
    char *sink;
    s32 unitDelay;
    s32 synthTime;
    void (*handler)(void *, s32, void *);

    if (*(char **)((char *)voice + 8) != NULL) {
        param = allocParam();
        if (param != NULL) {
            unit = *(char **)((char *)voice + 8);
            synthTime = *(s32 *)((char *)synth + 0x1C);
            unitDelay = *(s32 *)(unit + 0xD8);
            *(s16 *)(param + 8) = 0xB;
            *(s32 *)(param + 0xC) = (s16)vol;
            *(s32 *)(param + 4) = synthTime + unitDelay;
            *(s32 *)(param + 0x10) = timeToSamples(synth, t, unitDelay);
            *(s32 *)param = 0;
            sink = *(char **)(*(char **)((char *)voice + 8) + 0xC);
            handler = *(void (**)(void *, s32, void *))(sink + 8);
            handler(sink, 3, param);
        }
    }
}
