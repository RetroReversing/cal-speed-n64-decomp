#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u16 *data;
    s32 index;
    f32 scale;
} Arg;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[0x284];
    Vec3f p284[4];      /* 0x284 */
    u8 pad2B4[0x3E4 - 0x2B4];
    void *node[4];      /* 0x3E4 */
} Car;

void *findQuadNode(void *node, s16 x, s16 z, s16 *quadrantOut, s32 arg4);
void applyWheelContactForce(Car *car, Arg *arg);
void checkQuadTrackSegments(Car *car, void *node, s16 quadrant, Arg *arg);
extern Arg gEmptyContactArgTemplate;

/* Finds the quad-tree node under each wheel and runs its track segments once per distinct node and quadrant,
 * then applies the wheel contact force if a segment supplied one. */
void updateWheelContacts(Car *car) {
    s32 wheelCell[4][2];
    void *nodes[4];
    s16 quads[4];
    Vec3f *wheelPos[4];
    Arg contactArg;
    s16 quad;
    s32 i;
    s32 j;
    s32 nodeCount;
    u8 isNew;
    void *node;
    s32 *cell;

    nodeCount = 0;
    contactArg = gEmptyContactArgTemplate;
    for (i = 0; i < 4; i++) {
        wheelPos[i] = &car->p284[i];
        wheelCell[i][0] = (wheelPos[i]->x < 0.0f) ? (s32) (wheelPos[i]->x - 0.99f) : (s32) wheelPos[i]->x;
        cell = wheelCell[i];
        cell[1] = (wheelPos[i]->z < 0.0f) ? (s32) (wheelPos[i]->z - 0.99f) : (s32) wheelPos[i]->z;
    }
    for (i = 0; i < 4; i++) {
        node = findQuadNode(car->node[i], wheelCell[i][0], wheelCell[i][1], &quad, (s32) car);
        if (node != NULL) {
            isNew = 1;
            for (j = nodeCount - 1; j >= 0; j--) {
                if (node == nodes[j] && quad == quads[j]) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                quads[nodeCount] = quad;
                nodes[nodeCount] = node;
                nodeCount++;
            }
        }
    }
    for (i = 0; i < nodeCount; i++) {
        checkQuadTrackSegments(car, nodes[i], quads[i], &contactArg);
    }
    if (contactArg.data != NULL) {
        applyWheelContactForce(car, &contactArg);
    }
}

