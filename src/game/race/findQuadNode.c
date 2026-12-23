#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct QuadNode {
    s16 parent;
    s16 pad2;
    s16 minX;
    s16 maxX;
    s16 minZ;
    s16 maxZ;
} QuadNode;

void resetCarToTrackStart(s32, s32);
void *quadtreeDescend(void *node, s16 x, s16 z, s16 *quadrantOut);
extern struct { void *block; } gQuadNodePool;

/* Finds the quad-tree node containing (x, z), walking up from node (or the pool root) until it covers the point, then descends. Returns NULL if the point is off the whole track. */ void *findQuadNode(QuadNode *node, s16 x, s16 z, s16 *quadrantOut, s32 arg4) {
    s16 outside;

    if (node == NULL) {
        node = gQuadNodePool.block;
    }
loop:
    outside = x >= node->maxX || x < node->minX || z >= node->maxZ || z < node->minZ;
    if (outside) {
        if (node->parent == -1) {
            if (arg4 != 0) {
                resetCarToTrackStart(arg4, 1);
            }
            return NULL;
        }
        node = (QuadNode *) ((u8 *) gQuadNodePool.block + node->parent * 0x14);
        goto loop;
    }
    return quadtreeDescend(node, x, z, quadrantOut);
}

