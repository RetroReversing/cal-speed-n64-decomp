#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void copyMatrix3x3(void *, void *);
void scaleMatrix3x3(f32 *, f32 *, f32);
s32 getObjectByIndex(s16);
extern s8 gRacerModelIds[];
extern f32 gRacerFrontScales[];
extern f32 gRacerRearScales[];
extern f32 D_800BF3E4[];
extern f32 gIdentityMatrix3x3;
extern u8 gRacerModelTables[];
extern u8 D_800E8784[];
extern s8 D_800EC510;
extern s8 D_800F6106;
/* Sets the transform of the four parts of one racer from its model data, scaling each part by its per-model front or rear scale, then by an extra factor when the matching flag is set. */ /* Sets the transform of the four parts of one racer from its model data, scaling the front parts and rear parts by their per-model scales and applying the steer/lift scale of the active mode. */ void updateRacerPartTransforms(s16 racerIndex) {
    s16 modelSlot;
    u8 *modelData;
    s16 partIndex;

    modelSlot = racerIndex % 21;
    modelData = *(u8 **)(gRacerModelTables + gRacerModelIds[modelSlot] * 4);
    for (partIndex = 0; partIndex < 4; partIndex++) {
        s16 *partEntry = (s16 *)(D_800E8784 + partIndex * 4 + racerIndex * 0xE8);
        f32 *partObject = (f32 *)getObjectByIndex(partEntry[1]);
        f32 *partData = (f32 *)(modelData + partIndex * 0xC);
        partObject[9] = partData[29];
        partObject[10] = partData[30] + 1.25f;
        partObject[11] = partData[31];
        if (partIndex >= 2) {
            if (gRacerRearScales[modelSlot] != 1.0f) {
                scaleMatrix3x3(&gIdentityMatrix3x3, partObject, gRacerRearScales[modelSlot]);
            } else {
                copyMatrix3x3(&gIdentityMatrix3x3, partObject);
            }
        } else {
            if (gRacerFrontScales[modelSlot] != 1.0f) {
                scaleMatrix3x3(&gIdentityMatrix3x3, partObject, gRacerFrontScales[modelSlot]);
            } else {
                copyMatrix3x3(&gIdentityMatrix3x3, partObject);
            }
        }
        if (D_800F6106 != 0 && partIndex < 2) {
            scaleMatrix3x3(partObject, partObject, D_800BF3E4[D_800F6106]);
        } else if (D_800EC510 != 0 && partIndex >= 2) {
            scaleMatrix3x3(partObject, partObject, D_800BF3E4[D_800EC510]);
        }
    }
}

