#include "common.h"

/* identical to func_80063290 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093F70 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099EBC in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020C60 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5A90 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AAF0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014A30 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F6C0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80284094 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B5F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C400 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073320 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A830 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_80022D1C;
extern s8 gContQueryPending;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the 0xFE terminator. Sets the request flag at PIF offset 0x3C to 1. */ void __osPfsRequestOneChannel(s32 zero_count) {
    s32 n;
    Pack6 header;
    Pack6 *pifBuf;
    s32 *requestFlag;
    u8 fillByte;
    s8 pad[8];

    requestFlag = &D_80022D1C;
    pifBuf = (Pack6 *)((s8 *)requestFlag - 0x3C);
    n = 0;
    *requestFlag = 1;
    header.a = 1;
    header.b = 3;
    gContQueryPending = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zero_count > 0) {
        do {
            *(s8 *)pifBuf = 0;
            n++;
            pifBuf = (Pack6 *)((s8 *)pifBuf + 1);
        } while (n < zero_count);
    }
    *pifBuf = header;
    ((u8 *)pifBuf)[6] = 0xFE;
}
