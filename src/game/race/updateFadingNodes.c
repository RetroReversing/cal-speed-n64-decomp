#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    u8 r;
    u8 g;
    u8 b;
} FadeObj;

typedef struct Node {
    struct Node *prev;
    struct Node *next;
    f32 time;
    FadeObj *obj;
    u8 pad10[0xC];
    u8 shade;
} Node;

typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} Color;

void recycleListNode(Node *node);
void setSlotObjEntries(FadeObj *obj, s32 arg1, f32 *arg2, s16 arg3, Color *color, u16 arg5);
extern Node *gFreeNodeList;
extern Node *gActiveNodeList;
extern f32 gGameTime;

/* Per frame: scales the fade time by how many nodes are free, draws each active fading node with its colour and alpha, and recycles nodes whose fade has finished. */ void updateFadingNodes(void) {
    Node *node;
    Node *next;
    s32 freeCount;
    f32 fadeScale;
    u32 alpha;
    Color color;

    node = gFreeNodeList;
    freeCount = 0;
    while (node != NULL) {
        node = node->next;
        freeCount++;
    }
    fadeScale = 2.0f * freeCount / 100.0f + 2.0f;
    node = gActiveNodeList;
    while (node != NULL) {
        alpha = (255 - node->shade) + (gGameTime - node->time) / fadeScale * 255.0f;
        if (alpha < 255) {
            color.r = node->obj->r;
            color.g = node->obj->g;
            color.b = node->obj->b;
            color.a = 255 - alpha;
            if (color.a > 0xC0) {
                color.a = 0xC0;
            }
            setSlotObjEntries(node->obj, 4, NULL, -2, &color, 0);
            node = node->next;
        } else {
            next = node->next;
            recycleListNode(node);
            node = next;
        }
    }
}

