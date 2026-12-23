#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 D_800E8858;
extern s32 D_800E885C;
extern s32 D_800E8860;
extern s32 D_800E8864;
extern u8 gRacerSlots[];
extern void updateRacerFirstPart(void);
extern void updateRacerPart1(void);
extern void updateRacerPart2(void);
extern void updateRacerFourthPart(void);

/* Installs the four per-racer callbacks for racer racerIndex, each with its index and a value from a 0xE8-stride table. */ void installRacerCallbacks(s16 racerIndex) {
    s32 tableOffset;
    u8 *racer;

    racer = gRacerSlots + racerIndex * 0x2C8;
    tableOffset = racerIndex * 0xE8;
    *(void (**)(void))(racer + 0x34) = updateRacerFirstPart;
    *(s32 *)(racer + 0x28) = racerIndex;
    *(s32 *)(racer + 0x24) = *(s32 *)((u8 *)&D_800E8858 + tableOffset);
    *(void (**)(void))(racer + 0x50) = updateRacerPart1;
    *(s32 *)(racer + 0x44) = racerIndex;
    *(s32 *)(racer + 0x40) = *(s32 *)((u8 *)&D_800E885C + tableOffset);
    *(void (**)(void))(racer + 0x6C) = updateRacerPart2;
    *(s32 *)(racer + 0x60) = racerIndex;
    *(s32 *)(racer + 0x5C) = *(s32 *)((u8 *)&D_800E8860 + tableOffset);
    *(void (**)(void))(racer + 0x88) = updateRacerFourthPart;
    *(s32 *)(racer + 0x7C) = racerIndex;
    *(s32 *)(racer + 0x78) = *(s32 *)((u8 *)&D_800E8864 + tableOffset);
}

