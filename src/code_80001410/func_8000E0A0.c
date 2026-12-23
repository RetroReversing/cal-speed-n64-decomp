#include "common.h"

/* identical to func_8005D270 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800111C0 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064C60 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092470 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBA70 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A9F0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800894B0 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087960 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026280 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E640 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E220 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0980 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateWomanFadeActor in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE40 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B310 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80286208 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B9D0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF40 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049390 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020DC0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B5A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B7C0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C0D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strchr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */ u8 *strchr(u8 *str, s32 ch) {
    u8 *p = str;
    u8 cur = *p;
    u8 target = ch;

    if (cur != target) {
        do {
            if (cur == 0) {
                return NULL;
            }
            p++;
            cur = *p;
        } while (cur != target);
    }
    return p;
}
