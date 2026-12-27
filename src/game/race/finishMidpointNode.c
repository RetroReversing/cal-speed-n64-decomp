#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void pushActiveNode(void *);
typedef struct {
    f32 *node;
    f32 a[3];
    f32 b[3];
} MidpointSet;

/* Writes the midpoint of the two stored vectors into the node's last three floats, queues the node as active, and detaches it. */ void finishMidpointNode(MidpointSet *midpoint) {
    s32 axis;
    f32 *p;

    p = midpoint->node;
    for (axis = 0; axis < 3; axis++) {
        p[4 + axis] = (midpoint->a[axis] + midpoint->b[axis]) * 0.5f;
    }
    pushActiveNode(midpoint->node);
    midpoint->node = NULL;
}

