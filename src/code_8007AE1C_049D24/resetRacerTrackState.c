#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gQuadNodePool;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8[4][3];
    u8 padE8[0x11C - 0xE8];
    s32 unk11C[3];
    u8 pad128[0x140 - 0x128];
    s32 unk140[3];
    s32 unk14C[3];
    s32 unk158[3];
    s32 unk164[3];
    u8 pad170[0x3E4 - 0x170];
    s32 unk3E4[4];
    u8 pad3F4[0x5F8 - 0x3F4];
    u16 unk5F8[4];
} Racer;

/* Clears the racer's per-segment counters and resets its four track-path slots to the start node of the quad-node pool. */ void resetRacerTrackState(Racer *racer) {
    s32 index;
    s32 component;

    for (index = 0; index < 3; index++) {
        racer->unk11C[index] = 0;
        racer->unk158[index] = 0;
        racer->unk164[index] = 0;
        racer->unk140[index] = 0;
        racer->unk14C[index] = 0;
    }
    for (index = 0; index < 4; index++) {
        racer->unk3E4[index] = gQuadNodePool;
        racer->unk5F8[index] = 0xFFFF;
        for (component = 2; component >= 0; component--) {
            racer->unkB8[index][component] = 0;
        }
    }
}

