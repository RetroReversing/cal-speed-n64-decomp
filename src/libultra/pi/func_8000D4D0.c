#include "common.h"

/* identical to func_80064240 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B670 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095150 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022080 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BCD0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004FFA0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048970 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800257E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D00 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BB00 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80020AD4[];
extern s32 D_80020ADC;
extern s32 D_80020AE0;
extern s32 D_8001FCCC;
extern s32 __osPiTable;
s32 bzero(void *, s32);
s32 __osDisableInt(void);
void __osRestoreInt(s32);

/* Initializes the LEO (64DD) disk interface: programs the ASIC registers, clears the 0x60-byte work area, and links a new entry at the head of the global list with interrupts masked. */ void *osLeoDiskInit(void) {
    u8 *buf = D_80020AD4;
    s32 prevHead;
    s32 savedInt;

    buf[0] = 2;
    D_80020ADC = 0xA5000000;
    buf[1] = 3;
    buf[4] = 6;
    buf[2] = 6;
    buf[5] = 1;
    buf[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_80020AE0 = 0;
    bzero(buf + 0x10, 0x60);
    savedInt = __osDisableInt();
    prevHead = __osPiTable;
    __osPiTable = (s32)(buf - 4);
    D_8001FCCC = (s32)(buf - 4);
    *(s32 *)(buf - 4) = prevHead;
    __osRestoreInt(savedInt);
    return buf - 4;
}
