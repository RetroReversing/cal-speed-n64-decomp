#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getPoolFreeBytes(void);
s32 allocPoolBlock(s32, s32);
typedef struct { u8 b0, b1, b2, b3, b4, b5, b6; } Rec7;
extern Rec7 gRacerSlotEntries[];

typedef struct {
    u8 m0;
    u8 pad1[0xF];
    u8 m10;
    u8 m11;
    u16 m12;
    s32 m14;
} IndexedRow;
extern IndexedRow gLoadBlocks[];

/* Gives load entry id its block: a preset block if one is passed, otherwise a block shared with an earlier entry of the same kind when the pool is low, or a new 0x200-byte block. */
void assignLoadBlock(s32 id, s32 kind, s32 presetBlock) {
    s32 index;

    gLoadBlocks[id].m11 = 0xFF;
    gLoadBlocks[id].m0 = 0;
    gLoadBlocks[id].m10 = 0;
    gLoadBlocks[id].m12 = 0x8000;
    if (presetBlock != 0) {
        gLoadBlocks[id].m14 = presetBlock;
        return;
    }
    if (getPoolFreeBytes() < 0x200U) {
        for (index = 0; index < id; index++) {
            if (gRacerSlotEntries[index].b1 == kind) {
                gLoadBlocks[id].m14 = gLoadBlocks[index].m14;
                gRacerSlotEntries[id].b2 = gRacerSlotEntries[index].b2;
                gRacerSlotEntries[id].b3 = gRacerSlotEntries[index].b3;
                return;
            }
        }
    } else {
        gLoadBlocks[id].m14 = allocPoolBlock(0x200, 0);
    }
}

