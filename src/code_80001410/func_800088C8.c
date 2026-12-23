#include "common.h"

/* identical to func_80020928 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006F18 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090B88 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015138 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D138 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027BE10 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A338 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024438 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK alDebugAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */

/* Finds the pending event closest to the synth's current time (+0x20), stores it in *nextEvent, and returns that event's time. Asserts that the event list exists. */ s32 __nextSampleTime(void *synth, void **nextEvent) {
    s32 bestDelta;
    void *event;

    bestDelta = 0x7FFFFFFF;
    if (M2C_FIELD(synth, void **, 0) == NULL) {
        alDebugAssert("EX", "synthesizer.c", 0x133);
    }
    *nextEvent = NULL;
    event = M2C_FIELD(synth, void **, 0);
    if (event != NULL) {
        do {
            if ((M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20)) < bestDelta) {
                *nextEvent = event;
                bestDelta = M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20);
            }
            event = M2C_FIELD(event, void **, 0);
        } while (event != NULL);
    }
    return M2C_FIELD(*nextEvent, s32 *, 0x10);
}
