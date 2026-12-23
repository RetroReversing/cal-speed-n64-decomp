#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gRacerRecords[];

typedef struct {
    f32 v[3];
} V3;

typedef struct {
    char pad0[0x6C];
    V3 pts[4];
    char pad9C[0x2C8 - 0x9C];
} Rec;

typedef struct {
    f32 *node;
    f32 a[3];
    f32 b[3];
    f32 dist;
    f32 dir[3];
} Seg;

f32 sqrtf(f32);
f32 vec3Length(f32 *v);
void initRacerTrail(Seg *arg0, s16 arg1, s32 arg2, s32 arg3);
void finishMidpointNode(Seg *s);
void updateRacerEdgeMarker(Seg *arg0, s16 arg1, s32 arg2, s32 arg3);

/* Tracks one racer edge against the racer's point: keeps the edge while the racer stays on it, resets it when the racer has left, and re-aims it when the racer is far enough away. */
void trackRacerEdge(Seg *edge, s16 racerIndex, s32 pointIndex, s32 edgeKind) {
    f32 offset[3];
    f32 along[3];
    f32 distSq;
    f32 perpDistSq;
    f32 length;
    f32 invLength;
    s32 i;
    Rec *rec;

    rec = &((Rec *)gRacerRecords)[racerIndex];
    updateRacerEdgeMarker(edge, racerIndex, pointIndex, edgeKind);
    offset[0] = rec->pts[pointIndex].v[0] - edge->a[0];
    offset[1] = rec->pts[pointIndex].v[1] - edge->a[1];
    offset[2] = rec->pts[pointIndex].v[2] - edge->a[2];
    distSq = 0.0f;
    for (i = 0; i < 3; i++) {
        distSq += offset[i] * offset[i];
    }
    if (edge->dist > 0.0f) {
        length = vec3Length(offset);
        along[0] = edge->dir[0] * length;
        along[1] = edge->dir[1] * length;
        along[2] = edge->dir[2] * length;
        offset[0] = edge->b[0] - along[0];
        offset[1] = edge->b[1] - along[1];
        offset[2] = edge->b[2] - along[2];
        perpDistSq = 0.0f;
        for (i = 0; i < 3; i++) {
            perpDistSq += offset[i] * offset[i];
        }
        if (perpDistSq > 1.0f || distSq < edge->dist) {
            finishMidpointNode(edge);
            initRacerTrail(edge, racerIndex, pointIndex, edgeKind);
        }
    } else if (distSq > 0.1f) {
        invLength = 1.0f / sqrtf(distSq);
        for (i = 0; i < 3; i++) {
            edge->dir[i] = offset[i] * invLength;
        }
        edge->dist = distSq;
    }
}

