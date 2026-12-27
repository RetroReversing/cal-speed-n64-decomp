#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void copyMatrix3x3(f32 *, f32 *);
f32 normalizeVec3(f32 *);
s32 findQuadNode(s32, s32, s32, s16 *, void *);
void splitRunTableByValue(u8 *, s32, u16 *, s32);
s16 probeTrackSegment(u16 *, f32 *, s32, f32 *, f32 *, u16 *, f32 *, f32);
void sampleTrackFrame(u16 *, u16, f32 *, f32 *, f32 *);
extern s32 gTrackSegments;
extern s32 gQuadRunTable;
extern s32 gQuadNodePool;

/* Finds the track segment nearest below probePos, writes the snapped point to hitPos and its frame to hitFrame, and returns the segment (NULL if none). */ u16 *snapToTrackSurface(f32 *probePos, f32 *hitPos, f32 *hitFrame) {
    f32 candFrame[10];
    f32 candPos[3];
    u16 runSegs[36];
    s16 quadrant;
    f32 candDist;
    u16 candSampleIdx;
    u16 bestSampleIdx;
    f32 candSigned;
    f32 candAbs;
    f32 bestAbs;
    f32 bestSigned;
    s32 segType;
    s32 quadNode;
    u16 segTypeU;
    u16 *seg;
    u16 *bestSeg;
    u16 runOffset;
    u32 i;
    u8 *runData;
    u16 runCount;

    bestSeg = NULL;
    quadNode = findQuadNode(gQuadNodePool, (probePos[0] < 0.0f) ? (s16) (probePos[0] - 0.99f) : (s16) probePos[0], (probePos[2] < 0.0f) ? (s16) (probePos[2] - 0.99f) : (s16) probePos[2], &quadrant, 0);
    if (quadNode != 0) {
        runOffset = ((u16 *) (quadNode + 0xC))[quadrant];
        if (runOffset != 0) {
            runData = (u8 *) (gQuadRunTable + runOffset);
            runCount = *runData;
            splitRunTableByValue(runData + 1, runCount, runSegs, -1);
            bestSigned = 250.0f;
            bestAbs = 250.0f;
            for (i = 0; i < runCount; i++) {
                seg = (u16 *) (gTrackSegments + (runSegs[i] * 0x18));
                segType = *seg & 0xF;
                segTypeU = segType;
                if (segType != 5 && segType != 6) {
                    if ((((segTypeU == 7) | (segTypeU == 9)) == 0) && (segType != 8)) {
                        candDist = bestAbs;
                        if (probeTrackSegment(seg, probePos, 0, candPos, &candDist, &candSampleIdx, candFrame, -20.0f) != 0) {
                            candSigned = candDist;
                            candAbs = fabsf(candSigned);
                            if (candAbs < bestAbs) {
                                bestAbs = candAbs;
                                bestSampleIdx = candSampleIdx;
                                hitPos[0] = candPos[0];
                                bestSigned = candSigned;
                                bestSeg = seg;
                                hitPos[1] = candPos[1];
                                hitPos[2] = candPos[2];
                                copyMatrix3x3(candFrame, hitFrame);
                            }
                        }
                    }
                }
            }
            if (bestAbs != 250.0f) {
                if (bestSeg[0] & 0x1000) {
                    sampleTrackFrame(bestSeg, bestSampleIdx, probePos, hitPos, hitFrame);
                    normalizeVec3(hitFrame);
                    normalizeVec3(hitFrame + 3);
                    normalizeVec3(hitFrame + 6);
                }
                candPos[0] = hitFrame[3] * -bestSigned;
                candPos[1] = hitFrame[4] * -bestSigned;
                candPos[2] = hitFrame[5] * -bestSigned;
                hitPos[0] = probePos[0] + candPos[0];
                hitPos[1] = probePos[1] + candPos[1];
                hitPos[2] = probePos[2] + candPos[2];
                return bestSeg;
            }
            return NULL;
        }
        return NULL;
    }
    return NULL;
}

