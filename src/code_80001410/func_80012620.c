#include "common.h"

/* identical to func_800273D0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011420 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098110 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A360 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CC60 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800817B0 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C520 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011380 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FED0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051FE0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FEF8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC30 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801307B0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076460 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A600 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A160 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800741F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D20 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD5C0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076090 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB900 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018C80 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0B90 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to spIsBusy in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 alDebugAssert();
s32 spIsBusy();
extern char D_8001C0DC[];
extern char D_8001C0E0[];

/* Starts an RSP DMA: asserts memAddr, dramAddr and length are 8-byte aligned, returns -1 if a DMA is busy, else programs the SP registers (direction 0 reads from RDRAM, otherwise writes to it). */ /* Starts an RSP DMA transfer: checks the three addresses and length are 8-byte aligned, returns -1 if a DMA is already busy, otherwise programs the SP registers (direction 0 reads from RDRAM, otherwise writes to it). */ s32 __osSpRawStartDma(s32 direction, s32 memAddr, s32 dramAddr, s32 length) {
    if (memAddr & 7) {
        alDebugAssert(D_8001C0DC, D_8001C0E0, 0x3A);
    }
    if (dramAddr & 7) {
        alDebugAssert(D_8001C0DC, D_8001C0E0, 0x3B);
    }
    if (length & 7) {
        alDebugAssert(D_8001C0DC, D_8001C0E0, 0x3C);
    }
    if (spIsBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = memAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}
