#include "common.h"

/* identical to func_800060F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DCEC in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACA3C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80279FE8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B144C in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029247C_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038440 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012D60 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A00B0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004345C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to mapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Takes the first voice off the pool's free list, appends it to the active list, and stores its key, velocity and priority. */ void *mapVoice(u8 *pool, s8 key, s8 vel, s8 priority) {
    void *voice;

    voice = *(void **)(pool + 0x6C);
    if (voice != 0) {
        *(void **)(pool + 0x6C) = *(void **)voice;
        *(void **)voice = 0;
        if (*(void **)(pool + 0x64) == 0) {
            *(void **)(pool + 0x64) = voice;
        } else {
            **(void ***)(pool + 0x68) = voice;
        }
        *(void **)(pool + 0x68) = voice;
        *(s8 *)((u8 *)voice + 0x31) = priority;
        *(s8 *)((u8 *)voice + 0x32) = key;
        *(s8 *)((u8 *)voice + 0x33) = vel;
        *(void **)((u8 *)voice + 0x14) = voice;
    }
    return voice;
}
