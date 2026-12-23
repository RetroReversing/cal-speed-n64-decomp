#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *prev;
    struct Node *next;
    s32 m8;
    s32 pad[4];
    u8 m1C;
    u8 pad2[3];
} Node;

void *memset(void *, s32, u32);
void recycleListNode(Node *);
extern Node *gFreeNodeList;
extern Node *gActiveNodeList;
extern u8 D_800E6470[];
extern Node gNodePool[100];

/* Returns every active node to the free list, clears the 0xB80-byte block at D_800E6470 and relinks the 100-node pool as one free list. */
void resetNodePool(void) {
    Node *n;
    Node *next;
    s32 i;

    n = gActiveNodeList;
    while (n != NULL) {
        next = n->next;
        recycleListNode(n);
        n = next;
    }
    memset(D_800E6470, 0, 0xB80);
    n = gNodePool;
    for (i = 0; i < 100; i++, n++) {
        n->prev = n - 1;
        n->next = n + 1;
        n->m8 = 0;
        n->m1C = 0;
    }
    gNodePool[0].prev = NULL;
    gNodePool[99].next = NULL;
    gFreeNodeList = gNodePool;
    gActiveNodeList = NULL;
}
