#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } VtxPos;
extern VtxPos gVertexFrames[][28];
extern s32 gVertexBlockIndices[25][3];
extern f32 gVertexFrameTime;
extern VtxPos gVertexAnimOffset;
extern f32 gVertexAnimStartTime;
extern volatile f32 gGameTime;
void resetFrameTiming(void);
void copyVertexBlocks(void *src);

/* Blends the vertex animation between its two current frames, offsets it, and passes the 25 blocks of three vertices on. */
void updateVertexBlocks(void) {
    VtxPos blockVerts[25][3];
    f32 animTime;
    f32 frameFrac;
    s32 frame;
    s32 i;
    s32 j;

    if (gVertexAnimStartTime > gGameTime) {
        gVertexAnimStartTime = gGameTime;
    }
    animTime = gGameTime - gVertexAnimStartTime;
    if (animTime > 3.0f) {
        resetFrameTiming();
        animTime -= 3.0f;
        gVertexAnimStartTime = gGameTime;
    }
    frame = animTime / gVertexFrameTime;
    frameFrac = (animTime - gVertexFrameTime * frame) / gVertexFrameTime;
    if ((u32) frame >= 10) {
        resetFrameTiming();
        gVertexAnimStartTime = gGameTime;
        return;
    }
    for (i = 0; i < 25; i++) {
        for (j = 0; j < 3; j++) {
            blockVerts[i][j].x = gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].x + (gVertexFrames[(frame != 9) ? frame + 1 : 0][gVertexBlockIndices[i][2 - j]].x - gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].x) * frameFrac + gVertexAnimOffset.x;
            blockVerts[i][j].y = gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].y + (gVertexFrames[(frame != 9) ? frame + 1 : 0][gVertexBlockIndices[i][2 - j]].y - gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].y) * frameFrac + gVertexAnimOffset.y;
            blockVerts[i][j].z = gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].z + (gVertexFrames[(frame != 9) ? frame + 1 : 0][gVertexBlockIndices[i][2 - j]].z - gVertexFrames[frame][gVertexBlockIndices[i][2 - j]].z) * frameFrac + gVertexAnimOffset.z;
        }
    }
    copyVertexBlocks(blockVerts);
}

