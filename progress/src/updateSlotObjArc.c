typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Mtx43;
typedef struct { f32 x, y, z; s16 w, h; s32 value; } SlotEnt;
typedef struct { s16 count; u16 flags; s16 id; s16 pad6; SlotEnt e[1]; } SlotObjX;
typedef struct { s16 v; u8 pad[0x8B2]; } SpeedRec;

float cosineF(float);
float sinf(float);
void multiplyVec3ByMat3(void *, void *, void *);
void setSlotObjEntries(SlotObjX *obj, s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 setFlags);
extern f32 D_8009A228;
extern f32 D_8009A22C;
extern f32 D_8009A230;
extern Vec3f D_8009A234[];
extern s8 D_8009A264[];
extern SlotObjX *D_800E4C50[];
extern s16 gAnimGroupCount;
extern u8 D_800EC928;
extern SpeedRec D_8012C026[];
extern s8 gMirrorMode;
extern Mtx43 gTransformMatrix[];
extern s32 gPlayMode;

/* Places each slot object's entries on an arc that spins with the group's speed, mirrored when the view is flipped; hides the objects when the play mode is not a race-style mode. */ void updateSlotObjArc(void) {
    s32 mode;
    s32 group;
    s32 entry;
    f32 localPos[3];
    f32 worldPos[3];
    f32 spinSpeed;
    f32 spinAngle;
    f32 cosA;
    f32 sinA;
    f32 yBase;
    SlotObjX *slotObj;

    if ((gPlayMode != 9 && gPlayMode != 10 && gPlayMode != 3 && gPlayMode != 0) || D_800EC928 == 0) {
        mode = -999;
    } else {
        mode = 0;
    }
    for (group = 0; group < gAnimGroupCount; group++) {
        slotObj = D_800E4C50[group];
        if (slotObj == NULL) continue;
        if (mode == -999) {
            setSlotObjEntries(slotObj, 0, 0, -2, 0, 0x8000);
            continue;
        }
        if (slotObj->flags & 0x8000) setSlotObjEntries(slotObj, 0, 0, -2, 0, (1 << group) | 0x40);
        spinSpeed = D_8012C026[group].v * 1.15f * 0.001f;
        if (spinSpeed < 0.0f) spinSpeed = -spinSpeed;
        if (spinSpeed > 10.0f) spinSpeed = 10.0f;
        spinAngle = (0.0f - spinSpeed * 9.0f) * 0.017453292f;
        if (gMirrorMode == 0) spinAngle = -spinAngle;
        cosA = cosineF(spinAngle);
        sinA = sinf(spinAngle);
        for (entry = 0; entry < slotObj->count; entry++) {
            mode = D_8009A264[entry];
            if (gMirrorMode == 0) {
                localPos[0] = (D_8009A234[mode].x * cosA - D_8009A234[mode].y * sinA) + D_8009A228;
                if (gAnimGroupCount >= 2) {
                    yBase = D_8009A230;
                } else {
                    yBase = D_8009A22C;
                }
                localPos[1] = (D_8009A234[mode].x * sinA + D_8009A234[mode].y * cosA) + yBase;
                localPos[2] = D_8009A234[mode].z;
            } else {
                localPos[0] = (-D_8009A234[mode].x * cosA + D_8009A234[mode].y * sinA) - D_8009A228;
                if (gAnimGroupCount >= 2) {
                    yBase = D_8009A230;
                } else {
                    yBase = D_8009A22C;
                }
                localPos[1] = (-D_8009A234[mode].x * sinA - D_8009A234[mode].y * cosA) + yBase;
                localPos[2] = D_8009A234[mode].z;
            }
            multiplyVec3ByMat3(localPos, worldPos, &gTransformMatrix[group]);
            slotObj->e[entry].x = worldPos[0] + gTransformMatrix[group].m[2][0] * 3200.0f;
            slotObj->e[entry].y = worldPos[1] + gTransformMatrix[group].m[2][1] * 3200.0f;
            slotObj->e[entry].z = worldPos[2] + gTransformMatrix[group].m[2][2] * 3200.0f;
        }
    }
}
