#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void copyMatrix3x3(void *, void *);
s32 findQuadNode(s32, s32, s32, s16 *, void *);
void splitRunTableByValue(void *, s32, u16 *, u16);
s16 probeTrackSegment(u16 *, void *, s32, f32 *, f32 *, u16 *, f32 *, f32);
void sampleTrackFrame(u16 *, u16, void *, void *, void *);
extern s32 gTrackSegments;
extern s32 gQuadRunTable;

typedef struct {
    char pad0[0x3D8];
    f32 m3D8;
    f32 m3DC;
    f32 m3E0;
    s32 nodes[133];
    u16 m5F8[60];
    s16 m670[4];
    u16 m678[4];
} Obj;

/* Finds the track segment under a probe position for one slot, writes the hit position and frame, and updates the slot's surface type and segment info. */ s32 findTrackSurface(Obj *obj, f32 *probePos, f32 *surfacePos, s32 *outSurfaceType, f32 *outFrame, s32 slot) {
    f32 hitFrame[10];
    f32 hitPos[3];
    u16 runSegs[36];
    s16 nodeIdx;
    f32 segDist;
    u16 segSubIdx;
    u16 bestSubIdx;
    f32 dist;
    f32 bestDist;
    s32 segType;
    s32 nodeOffset;
    u16 segTypeCopy;
    u16 *segPtr;
    u16 *bestSeg;
    u16 nodeRun;
    u32 runIdx;
    u8 *runPtr;
    u16 runCount;

    bestDist = 250.0f;
    bestSeg = NULL;
    nodeOffset = findQuadNode(obj->nodes[slot], (probePos[0] < 0.0f) ? (s16) (probePos[0] - 0.99f) : (s16) probePos[0], (probePos[2] < 0.0f) ? (s16) (probePos[2] - 0.99f) : (s16) probePos[2], &nodeIdx, obj);
    if (nodeOffset != 0) {
        obj->nodes[slot] = nodeOffset;
        nodeRun = ((u16 *) (nodeOffset + 0xC))[nodeIdx];
        if (nodeRun != 0) {
            runPtr = (u8 *) (gQuadRunTable + nodeRun);
            runCount = *runPtr;
            splitRunTableByValue(runPtr + 1, runCount, runSegs, obj->m5F8[slot]);
            for (runIdx = 0; runIdx < runCount; runIdx++) {
                    segPtr = (u16 *) (gTrackSegments + (runSegs[runIdx] * 0x18));
                    segType = *segPtr & 0xF;
                    segTypeCopy = segType;
                    if (segType != 5 && segType != 6) {
                        if ((((segTypeCopy == 7) | (segTypeCopy == 9)) == 0) && (segType != 8)) {
                            segDist = bestDist;
                            if ((probeTrackSegment(segPtr, probePos, 0, hitPos, &segDist, &segSubIdx, hitFrame, -5.0f) != 0) && ((dist = segDist) > -5.0f) && (dist < bestDist)) {
                                bestSubIdx = segSubIdx;
                                surfacePos[0] = hitPos[0];
                                surfacePos[1] = hitPos[1];
                                bestDist = dist;
                                surfacePos[2] = hitPos[2];
                                copyMatrix3x3(hitFrame, outFrame);
                                bestSeg = segPtr;
                                obj->m5F8[slot] = runSegs[runIdx];
                            }
                        }
                    }
            }
            if (bestDist != 250.0f) {
                if (bestSeg[0] & 0x1000) {
                    sampleTrackFrame(bestSeg, bestSubIdx, probePos, surfacePos, outFrame);
                }
                *outSurfaceType = bestSeg[0] & 0xF;
                obj->m670[slot] = (bestSeg[0] & 0xF0) >> 4;
                obj->m678[slot] = bestSeg[1];
                obj->m3D8 = outFrame[3];
                obj->m3DC = outFrame[4];
                obj->m3E0 = outFrame[5];
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

