#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *allocTrailNode(s32 a1);
void updateRacerEdgeMarker(void *a0, s16 a1, s32 a2, s32 a3);
s32 setSlotObjEntries(s32 a0, s32 a1, void *a2, s32 a3, s32 a4, s32 a5);

/* Starts a racer's trail: allocates a trail node, copies its start values, then links the node into the slot object list. */ /* Starts a racer's trail: allocates a trail node, copies its start values, then links the node into the slot object list. */ void initRacerTrail(void *trail, s16 racerId, s32 edgeIndex, s32 poolId) {
    void *node;
    f32 copyA;
    f32 copyB;

    node = allocTrailNode(poolId);
    if (node != NULL) {
        *(void **)((u8 *)trail + 0) = node;
        *(s32 *)((u8 *)trail + 0x1C) = 0;
        updateRacerEdgeMarker(trail, racerId, edgeIndex, poolId);
        *(f32 *)((u8 *)trail + 0x4) = *(f32 *)((u8 *)trail + 0x10);
        *(f32 *)((u8 *)trail + 0x8) = *(f32 *)((u8 *)trail + 0x14);
        *(f32 *)((u8 *)trail + 0xC) = *(f32 *)((u8 *)trail + 0x18);
        *(f32 *)((u8 *)trail + 0x2C) = *(f32 *)((u8 *)trail + 0x50);
        *(f32 *)((u8 *)trail + 0x30) = *(f32 *)((u8 *)trail + 0x54);
        *(f32 *)((u8 *)trail + 0x34) = *(f32 *)((u8 *)trail + 0x58);
        copyA = *(f32 *)((u8 *)trail + 0x44);
        *(f32 *)((u8 *)trail + 0x38) = copyA;
        copyB = *(f32 *)((u8 *)trail + 0x48);
        *(f32 *)((u8 *)trail + 0x3C) = copyB;
        *(f32 *)((u8 *)trail + 0x40) = *(f32 *)((u8 *)trail + 0x4C);
        setSlotObjEntries(*(s32 *)((u8 *)node + 0xC), 4, (u8 *)trail + 0x2C, -2, 0, 0);
    }
}

