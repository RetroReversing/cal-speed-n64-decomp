#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 lo;
} PackedVtx;

void unpackS16Matrix(void *, void *);
void mulMat3Vec3(void *, void *, void *);
s32 unpackRunTable(u8 *, s32, u16 *);
extern u8 *gVtxRunData;
extern PackedVtx *gPackedVerts;

#define VTX_X(v) (((v)->x << 5) + (((v)->lo & 0x7C00) >> 10))
#define VTX_Y(v) (((v)->y << 5) + (((v)->lo & 0x3E0) >> 5))
#define VTX_Z(v) (((v)->z << 5) + ((v)->lo & 0x1F))

s32 probeTrackSegment(u16 *seg, f32 *probePos, f32 *probePos2, f32 *local, f32 *dist, u16 *subIdx, f32 *frame, f32 minDist) {
    f32 delta[3];
    f32 pos[3];
    u16 runSegs[16];
    PackedVtx *v;
    u32 count;
    u32 i;
    f32 prevZ;
    f32 prevX;
    s32 type;
    u16 typeU;

    count = seg[1] & 0xF;
    *subIdx = unpackRunTable(gVtxRunData + seg[0xB], count, runSegs);
    v = &gPackedVerts[runSegs[0]];
    pos[0] = VTX_X(v) * 0.03125;
    pos[1] = VTX_Y(v) * 0.03125;
    pos[2] = VTX_Z(v) * 0.03125;
    delta[0] = probePos[0] - pos[0];
    delta[1] = probePos[1] - pos[1];
    delta[2] = probePos[2] - pos[2];
    unpackS16Matrix(seg + 2, frame);
    mulMat3Vec3(delta, local, frame);
    if (local[1] <= minDist) {
        return 0;
    }
    if (*dist < local[1]) {
        return 0;
    }
    v = &gPackedVerts[runSegs[count - 1]];
    pos[0] = VTX_X(v) * 0.03125;
    pos[1] = VTX_Y(v) * 0.03125;
    pos[2] = VTX_Z(v) * 0.03125;
    if (local[2] * pos[0] - local[0] * pos[2] > 0.0f) {
        return 0;
    }
    v = &gPackedVerts[runSegs[1]];
    pos[0] = VTX_X(v) * 0.03125;
    pos[1] = VTX_Y(v) * 0.03125;
    pos[2] = VTX_Z(v) * 0.03125;
    prevX = pos[0];
    prevZ = pos[2];
    if (local[2] * prevX - local[0] * prevZ < 0.0f) {
        return 0;
    }
    for (i = 2; i < count; i++) {
        v = &gPackedVerts[runSegs[i]];
        pos[0] = VTX_X(v) * 0.03125;
        pos[1] = VTX_Y(v) * 0.03125;
        pos[2] = VTX_Z(v) * 0.03125;
        if ((local[2] - prevZ) * (pos[0] - prevX) - (local[0] - prevX) * (pos[2] - prevZ) < 0.0f) {
            return 0;
        }
        prevZ = pos[2];
        prevX = pos[0];
    }
    *dist = local[1];
    if (probePos2 == NULL) {
        return 1;
    }
    type = seg[0] & 0xF;
    typeU = type;
    if (type == 5 || type == 6 || ((typeU == 7) | (typeU == 9)) || type == 8) {
        v = &gPackedVerts[runSegs[0]];
        pos[0] = VTX_X(v) * 0.03125;
        pos[1] = VTX_Y(v) * 0.03125;
        pos[2] = VTX_Z(v) * 0.03125;
        delta[0] = probePos2[0] - pos[0];
        delta[1] = probePos2[1] - pos[1];
        delta[2] = probePos2[2] - pos[2];
        mulMat3Vec3(delta, pos, frame);
        if (pos[1] <= *dist || pos[1] < 0.0f) {
            return 0;
        }
    }
    return 1;
}

