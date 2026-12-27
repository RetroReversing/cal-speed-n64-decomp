#include "common.h"

/* identical to __osBlockSum in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006233C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800098DC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009262C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F20C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B77BC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B430C_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B4A4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083BEC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802DCA1C in Shadowman (matched), with its names changed by decompdecomp */
s32 __osContRamRead(s32, s32, u16, s32 *);
s32 func_80013250(s32 *, s32);
s32 __osPfsSelectBank(void *);

/* Adds the checksum of one 256-byte controller pak block (eight 32-byte reads) into *sum, selecting the bank around the reads. */ s32 __osBlockSum(void *pfs, u8 page, u16 *sum, s8 bankFlag) {
    s32 sp10[8];
    s32 i;
    s32 r;

    *(s8 *)((char *)pfs + 0x65) = bankFlag;
    r = __osPfsSelectBank(pfs);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 8; i++) {
        r = __osContRamRead(*(s32 *)((char *)pfs + 4), *(s32 *)((char *)pfs + 8), ((page & 0xFF) * 8) + i, sp10);
        if (r != 0) {
            *(s8 *)((char *)pfs + 0x65) = 0;
            __osPfsSelectBank(pfs);
            return r;
        }
        *sum += func_80013250(sp10, 0x20);
    }
    *(s8 *)((char *)pfs + 0x65) = 0;
    return __osPfsSelectBank(pfs);
}
