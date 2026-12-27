#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *prev;
    struct Node *next;
    s32 m8;
    void *mC;
    f32 pos[3];
} Node;

typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} Color;

void recycleListNode(Node *);
void *allocSlotObj(s32, char *, s16, Color *, s32);
extern char D_800BF3F8[];
extern Node *gFreeNodeList;
extern Node *gActiveNodeList;
extern s16 D_800E8772;
extern f32 racerBodies[3];

/* Takes a node from the free list for a trail effect tinted by kind (0 none, 1 red, other values another colour), recycling the active node farthest from the racer when the pool is empty; returns NULL if the effect cannot be created. */ Node *allocTrailNode(s32 kind) {
    Node *node;
    Node *farthest;
    f32 maxDistSq;
    f32 distSq;
    f32 delta;
    s32 axis;
    Color tint;
    s16 *p;

    if (gFreeNodeList == NULL) {
        if (gActiveNodeList == NULL) {
            return NULL;
        }
        node = gActiveNodeList;
        maxDistSq = -1.0f;
        farthest = node;
        while (node->next != NULL) {
            distSq = 0.0f;
            for (axis = 0; axis < 3; axis++) {
                delta = node->pos[axis] - racerBodies[axis];
                distSq += delta * delta;
            }
            if (maxDistSq < distSq) {
                maxDistSq = distSq;
                farthest = node;
            }
            node = node->next;
        }
        recycleListNode(farthest);
    }
    node = gFreeNodeList;
    gFreeNodeList = node->next;
    if (gFreeNodeList != NULL) {
        gFreeNodeList->prev = NULL;
    }
    node->prev = NULL;
    node->next = NULL;
    tint.r = kind == 0 ? 0 : kind == 1 ? 0x80 : 0x3A;
    tint.g = kind == 0 ? 0 : kind == 1 ? 0x76 : 0x63;
    tint.b = kind == 0 ? 0 : kind == 1 ? 0x4C : 0x32;
    tint.a = 0xC0;
    node->mC = allocSlotObj(4, D_800BF3F8, D_800E8772, &tint, 0x603);
    if (node->mC == NULL) {
        recycleListNode(node);
        return NULL;
    }
    *(s16 *)((u8 *)node->mC + 0x14) = 0x5F0;
    *(s16 *)((u8 *)node->mC + 0x16) = 0x3F0;
    *(s16 *)((u8 *)node->mC + 0x28) = 0x1F0;
    *(s16 *)((u8 *)node->mC + 0x2A) = 0x3F0;
    *(s16 *)((u8 *)node->mC + 0x3C) = 0x1F0;
    *(s16 *)((u8 *)node->mC + 0x3E) = 0x1F0;
    *(s16 *)((u8 *)node->mC + 0x50) = 0x5F0;
    *(s16 *)((u8 *)node->mC + 0x52) = 0x1F0;
    return node;
}

