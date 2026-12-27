#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    s8 *type;
    u8 pad1[4];
    s16 nextIdx;
    u8 pad2[6];
    s16 mask;
} EntryNode;

typedef struct {
    u8 pad0[8];
    EntryNode *next;
    s32 flags;
    f32 progress;
    f32 speed;
} Entry;

s32 freeEntryChain(void *entry);
s32 updateAnimObject(s32 arg0, void *node, void *entry);
extern u8 gChainEntryPool[];
extern f32 gLastEntryProgressStep;

/* Advances an entry by dt scaled by its speed and returns its new progress. Entries with both 0x40001000 flags set, or a negative dt, are freed and return 0. Type-4 nodes in the chain are updated, and flag 0x1000 is set when any node has bit 0x1000 in its mask. */
f32 advanceEntry(Entry *entryIn, f32 dt) {
    Entry *entry;
    EntryNode *node;
    s32 mask = -1;
    s16 nextIdx;

    entry = entryIn;
    node = entry->next;
    if (((entry->flags & 0x40001000) == 0x40001000) || (dt < 0.0f)) {
        freeEntryChain(entry);
        return 0.0f;
    }
    dt *= entry->speed;
    gLastEntryProgressStep = dt;
    entry->progress += dt;
    if (node != NULL) {
        do {
            if (*node->type == 4) {
                updateAnimObject(0, node, entry);
            }
            nextIdx = node->nextIdx;
            mask &= node->mask;
            if (nextIdx == 0) {
                break;
            }
            node = (EntryNode *)(gChainEntryPool + nextIdx * 0x18);
        } while (node != NULL);
    }
    if (mask & 0x1000) {
        entry->flags |= 0x1000;
    }
    return entry->progress;
}

