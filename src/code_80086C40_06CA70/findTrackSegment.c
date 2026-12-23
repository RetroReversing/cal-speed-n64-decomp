#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 addPathSlot(s32, s32);
extern s32 gTrackSlots;
typedef struct { s16 a; s8 pad2[8]; s16 arr[0x23]; } Row;
typedef struct { s16 count; s8 pad2[0x24]; Row rows[1]; } Track;
extern Track gTrackSegmentCount;

/* Finds the track segment for a node at a given progress and writes its index to *outIndex. A node with a negative value takes the last row whose start is not past progress. Otherwise it takes the best row in the node's column, and if there is none it retries from the node's parent slot with depth + 1. Returns 1 on success. */
s32 findTrackSegment(s32 node, s32 progress, s32 *outIndex, s32 depth) {
    s32 i;
    s32 best;
    s16 *p;
    s16 *col;
    s16 *row;

    if (!(addPathSlot(node, depth) & 0xFF)) {
        return 0;
    }
    best = -1;
    if (node < 0) {
        for (i = 1; i < gTrackSegmentCount.count; i++) {
            if (progress < gTrackSegmentCount.rows[i].a) break;
        }
        *outIndex = i - 1;
        return 1;
    }
    for (i = 0; i < gTrackSegmentCount.count; i++) {
        row = gTrackSegmentCount.rows[0].arr;
        col = row + node;
        if (col[i * 40] >= 0 && (best < 0 || best < col[i * 40]) && progress >= col[i * 40]) {
            *outIndex = i;
            best = col[i * 40];
        }
    }
    if (best >= 0) {
        return 1;
    }
    p = (s16 *)((node << 4) + gTrackSlots);
    return findTrackSegment(*(s8 *)p, *(u16 *)((s8 *)p + 2), outIndex, depth + 1) & 0xFF;
}

