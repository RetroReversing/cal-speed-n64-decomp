#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void vec3Normalize(f32 *v, f32 *out);
s32 setSlotObjEntries();
extern f32 gGameTime;
extern char gRacerStates[];
extern char gRacerRecords[];

typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} BitColor;

typedef struct {
    f32 v[3];
} V3;

typedef struct {
    char pad0[0x6C];
    V3 pts[4];
    char pad9C[0x2C8 - 0x9C];
} Rec;

typedef struct {
    char pad0[0x7CC];
    f32 h[4];
    char pad7DC[0x8B4 - 0x7DC];
} St;

typedef struct {
    void *s4;
    char pad4[0xC];
    f32 pos[3];
    char pad1C[0x10];
    char x2C[0x18];
    f32 lo[3];
    f32 hi[3];
} Obj;

/* Places a marker at the midpoint of one racer edge, with normal-offset bounds, and draws it in the colour for colorKind. */
void updateRacerEdgeMarker(Obj *marker, s16 racerIndex, s32 edge, s32 colorKind) {
    f32 edgeDir[3];
    f32 edgeNormal[3];
    BitColor color;
    Rec *racerRec;
    St *racerState;
    char *drawEntry;
    s32 ptA;
    s16 ptB;
    f32 *ptCoords;
    s16 axis;

    racerRec = &((Rec *)gRacerRecords)[racerIndex];
    ptA = edge | 1;
    ptB = edge & 2;
    drawEntry = marker->s4;
    edgeDir[0] = racerRec->pts[ptA].v[0] - racerRec->pts[ptB].v[0];
    edgeDir[1] = racerRec->pts[ptA].v[1] - racerRec->pts[ptB].v[1];
    racerState = &((St *)gRacerStates)[racerIndex];
    edgeDir[2] = racerRec->pts[ptA].v[2] - racerRec->pts[ptB].v[2];
    edgeDir[1] += racerState->h[ptA] - racerState->h[ptB];
    vec3Normalize(edgeDir, edgeNormal);
    for (axis = 0; axis < 3; axis++) {
        f32 halfExtent = edgeNormal[axis] * 0.5f;
        f32 coord;
        ptCoords = (f32 *)((s32)(edge * 12) + (s32)racerRec + 0x6C);
        coord = ptCoords[axis];
        marker->pos[axis] = coord;
        marker->lo[axis] = coord - halfExtent;
        marker->hi[axis] = marker->pos[axis] + halfExtent;
    }
    marker->lo[1] += 0.8f;
    marker->hi[1] += 0.8f;
    *(f32 *)(drawEntry + 8) = gGameTime;
    color.r = (colorKind != 0) ? ((colorKind == 1) ? 0x80 : 0x3A) : 0;
    color.g = (colorKind != 0) ? ((colorKind == 1) ? 0x76 : 0x63) : 0;
    color.b = (colorKind != 0) ? ((colorKind == 1) ? 0x4C : 0x32) : 0;
    color.a = 0xC0;
    *(u8 *)(drawEntry + 0x1C) = 0xC0;
    setSlotObjEntries(*(s32 *)(drawEntry + 0xC), 4, marker->x2C, -2, &color, 0);
}
