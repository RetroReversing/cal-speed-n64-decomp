#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 createSlotAndNotify(s32, s32, s16, s32);
s32 spawnSlot(s32, s32, s16, s16, s32);
void *lookupObjectName(void *, s32 *, s32 *);
s32 findAssetIndexByName(void *, s32, s8, s32);
s32 invokeSlotCallback(s32);
s32 emitBoxCorners(void *, void *, s16);
extern u8 gRacerPaletteDisabled;
extern s16 gFirstObjectHitIndex;
extern void *gSurfaceStatePtr;
extern u8 gAssetBankCount;
extern s32 D_8014155C;
extern s16 playerCount;
extern s32 gObjectPool;
typedef struct { void *f0; u8 pad[52]; } Slot_8015B484;
extern Slot_8015B484 gObjectEntries[];
typedef struct { u8 pad0[0x24]; f32 x, y, z; } Anchor;
typedef struct {
    u8 pad0[0x10];
    u8 f10[0x24];
    f32 x, y, z;      /* 0x34 */
    s32 f40;
    s16 next;         /* 0x44 */
    s16 child;        /* 0x46 */
    u8 pad48[4];
    f32 a[3];         /* 0x4C */
    f32 b[3];         /* 0x58 */
} Obj;
/* Spawns a slot for each object in a sibling list (rebasing positions onto the parent anchor for types 1-3), then recurses into each object's children, passing the first spawned slot down as the parent. */ void spawnObjectTree(Obj *head, s16 parentSlot) {
    s32 objType;
    s32 subIndex;
    s16 firstSlot;
    Obj *cur;
    void *altPtr;
    Anchor *anchor;
    s32 slot;
    s32 slotId;
    void *refPtr;

    firstSlot = -1;
    cur = head;
    while (cur != NULL) {
        gSurfaceStatePtr = cur;
        altPtr = lookupObjectName(cur, &objType, &subIndex);
        ((f32 *) &D_8014155C)[0] = cur->x;
        ((f32 *) &D_8014155C)[1] = cur->y;
        ((f32 *) &D_8014155C)[2] = cur->z;
        if (objType == 4 || objType == 5) {
            invokeSlotCallback(subIndex);
        }
        if (objType == 1 || objType == 2 || objType == 3) {
            if (parentSlot >= 0) {
                anchor = gObjectEntries[parentSlot].f0;
                cur->x -= anchor->x;
                cur->y -= anchor->y;
                cur->z -= anchor->z;
            }
        }
        if (objType != 4 && objType != 5 && (playerCount < 2 || objType != 1)) {
            refPtr = altPtr;
            if (refPtr == NULL) {
                refPtr = cur;
            }
            slotId = findAssetIndexByName(refPtr, 0, gAssetBankCount - 1, 1);
            if (gRacerPaletteDisabled != 0) {
                slot = spawnSlot(slotId, (s32) cur->f10, 1, parentSlot, cur->f40);
            } else {
                slot = createSlotAndNotify(slotId, (s32) cur->f10, parentSlot, cur->f40);
            }
            if ((cur->a[0] != cur->b[0] || cur->a[1] != cur->b[1]) && parentSlot == -1) {
                emitBoxCorners(cur->a, cur->b, slot);
            }
            if (gFirstObjectHitIndex == -1) {
                gFirstObjectHitIndex = slot;
            }
            if (firstSlot == -1) {
                firstSlot = slot;
            }
        }
        cur = (cur->next >= 0) ? (Obj *) (gObjectPool + cur->next * 0x64) : NULL;
    }
    cur = head;
    while (cur != NULL) {
        if (cur->child >= 0) {
            spawnObjectTree((Obj *) (gObjectPool + cur->child * 0x64), firstSlot);
        }
        firstSlot++;
        cur = (cur->next >= 0) ? (Obj *) (gObjectPool + cur->next * 0x64) : NULL;
    }
}

