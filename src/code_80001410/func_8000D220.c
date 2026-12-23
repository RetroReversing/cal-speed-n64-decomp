#include "common.h"

/* identical to func_80027970 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063EF0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B3C0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80002300 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021AC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094CA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007C20 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C2A0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004FAF0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80284908 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800486C0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025490 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F720 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800859B0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to PiRawStartDma in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B7B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3990 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BC0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B40 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037A50 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035740 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 *gPiActiveDev[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

/* Starts a PI DMA. s0 is the device/domain record (domain at +9, timing bytes at
 * +5..+8, cart address word at +12). gPiActiveDev[domain] caches the last record
 * programmed for that domain; the timing registers are only rewritten when a
 * byte changed. Then DRAM address (PI_DRAM_ADDR), cart address (PI_CART_ADDR) and
 * length (PI_WR_LEN for s1 == 0, PI_RD_LEN for s1 == 1) are written. s3 is the
 * byte count. Returns 0, or -1 for a bad direction. */
/* Starts a PI (cartridge bus) DMA for a device record: reprograms the domain timing registers only when they changed, then sets the DRAM/cart addresses and transfer length (write when direction is 0, read when 1). */ s32 osEPiRawStartDma(u8 *device,s32 direction,s32 cartAddrBits,void *dramAddr,s32 length){
u32 domain;u8 *lastDevice;u32 oldTiming;volatile u32 *timingReg;
if(*(volatile u32*)0xa4600010&3)do{}while(*(volatile u32*)0xa4600010&3);
domain=device[9];lastDevice=gPiActiveDev[domain];
if(lastDevice!=device){
 if(domain==0){
 if(lastDevice[5]!=device[5])*(volatile u32*)0xa4600014=device[5];
 if(lastDevice[6]!=device[6])*(volatile u32*)0xa460001c=device[6];
 if(lastDevice[7]!=device[7])*(volatile u32*)0xa4600020=device[7]; oldTiming=lastDevice[8];lastDevice=(u8 *)(u32)device[8];if(oldTiming!=(u32)lastDevice){timingReg=(volatile u32*)0xa4600018;goto writeTiming;}
 }else{
 if(lastDevice[5]!=device[5])*(volatile u32*)0xa4600024=device[5];
 if(lastDevice[6]!=device[6])*(volatile u32*)0xa460002c=device[6];
 if(lastDevice[7]!=device[7])*(volatile u32*)0xa4600030=device[7];
 oldTiming=lastDevice[8];lastDevice=(u8 *)(u32)device[8];if(oldTiming!=(u32)lastDevice){timingReg=(volatile u32*)0xa4600028;goto writeTiming;}
 }
 goto done;
 writeTiming:*timingReg=(u32)lastDevice;
 done:gPiActiveDev[domain]=device;
}
*(volatile u32*)0xa4600000=osVirtualToPhysical(dramAddr);
*(volatile u32*)0xa4600004=(*(u32*)(device+12)|cartAddrBits)&0x1fffffff;
{ volatile u32 *lengthReg;
switch(direction){case 0:lengthReg=(volatile u32*)0xa460000c;break;case 1:lengthReg=(volatile u32*)0xa4600008;break;default:return -1;}
*lengthReg=length-1;return 0; }
}
