#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 v; } __attribute__((packed)) U32U;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Mtx43;
typedef struct { f32 x, y, z; s16 w, h; s32 value; } SlotEnt;
typedef struct { s16 count; u16 flags; s16 id; s16 pad6; SlotEnt e[1]; } SlotObjX;

void multiplyVec3ByMat3(void *, void *, void *);
SlotObjX *allocSlotObj(s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 flags);
extern f32 kSlotBaseX;
extern f32 kSlotBaseYSingle;
extern f32 kSlotBaseYMulti;
extern Vec3f kSlotOffsets[];
extern s8 kSlotOrder[];
extern char D_800D84A8[];
extern SlotObjX *gSceneSlotObjs[];
extern s16 gAnimGroupCount;
extern s8 gMirrorMode;
extern Mtx43 gTransformMatrix[];

/* Allocates one character slot object per animation group and fills each entry with its offset position, transformed by the group's matrix and lifted along its up axis. */ void spawnCharacterSlotObjs(void) {
    s32 group;
    s32 entry;
    s32 valueWord;
    s32 valueId;
    s32 offsetIdx;
    f32 localPos[3];
    f32 worldPos[3];
    f32 baseY;
    SlotObjX *slotObj;

    *(U32U *)&valueWord = *(U32U *)D_800D84A8;
    valueId = valueWord;
    for (group = 0; group < gAnimGroupCount; group++) {
        slotObj = gSceneSlotObjs[group] = allocSlotObj(4, 0, -1, &valueId, 0x8000);
        for (entry = 0; entry < slotObj->count; entry++) {
            offsetIdx = kSlotOrder[entry];
            if (gMirrorMode == 0) {
                localPos[0] = kSlotOffsets[offsetIdx].x + kSlotBaseX;
                if (gAnimGroupCount >= 2) {
                    baseY = kSlotBaseYMulti;
                } else {
                    baseY = kSlotBaseYSingle;
                }
                localPos[1] = kSlotOffsets[offsetIdx].y + baseY;
                localPos[2] = kSlotOffsets[offsetIdx].z;
            } else {
                localPos[0] = -kSlotOffsets[offsetIdx].x + kSlotBaseX;
                if (gAnimGroupCount >= 2) {
                    baseY = kSlotBaseYMulti;
                } else {
                    baseY = kSlotBaseYSingle;
                }
                localPos[1] = -kSlotOffsets[offsetIdx].y + baseY;
                localPos[2] = kSlotOffsets[offsetIdx].z;
            }
            multiplyVec3ByMat3(localPos, worldPos, &gTransformMatrix[group]);
            slotObj->e[entry].x = worldPos[0] + gTransformMatrix[group].m[2][0] * 3200.0f;
            slotObj->e[entry].y = worldPos[1] + gTransformMatrix[group].m[2][1] * 3200.0f;
            slotObj->e[entry].z = worldPos[2] + gTransformMatrix[group].m[2][2] * 3200.0f;
        }
    }
}

