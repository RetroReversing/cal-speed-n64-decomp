#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
extern u8 gRacerStates[];
extern u8 gRacerAiRecords[];

/* For each of the eight racers with a zero AI record word and a zero state flag at +0x83E, stores the length of its velocity vector (+0x7FC..+0x804) in the speed field at +0x438. */
void updateRacerSpeeds(void) {
    s32 racerIdx;
    s32 recordOff;

    racerIdx = 0;
    recordOff = 0;
    do {
        u8 *racer = gRacerStates + racerIdx * 0x8B4;
        if (*(s32 *)(gRacerAiRecords + recordOff) == 0 && *(s16 *)(racer + 0x83E) == 0) {
            *(f32 *)(racer + 0x438) = sqrtf(*(f32 *)(racer + 0x7FC) * *(f32 *)(racer + 0x7FC) + *(f32 *)(racer + 0x800) * *(f32 *)(racer + 0x800) + *(f32 *)(racer + 0x804) * *(f32 *)(racer + 0x804));
        }
        recordOff += 0x2C8;
        racerIdx += 1;
    } while (racerIdx < 8);
}
