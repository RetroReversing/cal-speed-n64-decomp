#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 lo;
} PackedVtx;

void mulMat3Vec3(void *, void *, void *);
s32 unpackRunTable(u8 *, s32, s16 *);
void unpackS16Matrix(void *, void *);
extern u8 *gVtxRunData;
extern PackedVtx *gPackedVerts;

/* Looks for a packed vertex from a run list that lies inside the probe's box in its local space; on a hit it writes the matrix and the distance to the box face and returns 1. */ s32 findVertexInBox(u8 *runHeader, u8 *probe, s32 unusedArg, f32 *outDist, s16 *outCount, void *outMatrix) {
    f32 delta[3];
    f32 vtxPos[3];
    f32 localPos[3];
    u16 runIdx[16];
    u32 runCount;
    u32 i;
    PackedVtx *vtx;

    runCount = *(u16 *)(runHeader + 2) & 0xF;
    *outCount = unpackRunTable(gVtxRunData + *(u16 *)(runHeader + 0x16), runCount, (s16 *)runIdx);
    for (i = 0; i < runCount; i++) {
        vtx = &gPackedVerts[runIdx[i]];
        vtxPos[0] = ((vtx->x << 5) + ((vtx->lo & 0x7C00) >> 10)) * 0.03125;
        vtxPos[1] = ((vtx->y << 5) + ((vtx->lo & 0x3E0) >> 5)) * 0.03125;
        vtxPos[2] = ((vtx->z << 5) + (vtx->lo & 0x1F)) * 0.03125;
        delta[0] = vtxPos[0] - *(f32 *)(probe + 0x248);
        delta[1] = vtxPos[1] - *(f32 *)(probe + 0x24C);
        delta[2] = vtxPos[2] - *(f32 *)(probe + 0x250);
        mulMat3Vec3(delta, localPos, probe + 0x324);
        if (localPos[2] < *(f32 *)(probe + 0xF0) && -*(f32 *)(probe + 0xF0) < localPos[2]
            && localPos[0] < *(f32 *)(probe + 0xE8) && -*(f32 *)(probe + 0xE8) < localPos[0]) {
            unpackS16Matrix(runHeader + 4, outMatrix);
            *outDist = *(f32 *)(probe + 0xF0) - localPos[2];
            return 1;
        }
    }
    return 0;
}

