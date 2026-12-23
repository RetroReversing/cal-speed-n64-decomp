#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void findKeyframeSegment(f32 *keys, s32 keyCount, f32 t, s32 *outIndex, f32 *outWeight0, f32 *outWeight1);
void quatToRotMatrix(void *quat, void *rot);
void quatSlerp(f32 *from, f32 *to, f32 *out, f32 t);

typedef struct {
    f32 *rotKeys;
    f32 *rotVals;
    u8 rotCount;
    f32 *posKeys;
    f32 *posVals;
    u8 posCount;
} KeyTrack;

/* Samples an animation track at time keyTime: lerps the position keys into outPos and slerps the rotation keys into outRot as a rotation matrix. */
void sampleKeyTrack(f32 *outPos, void *outRot, KeyTrack *track, f32 keyTime) {
    f32 rotQuat[4];
    s32 segment;
    f32 weight0;
    f32 weight1;
    f32 *posFrom;
    f32 posWeight0;
    f32 posWeight1;
    f32 *posTo;
    s32 axis;

    findKeyframeSegment(track->posKeys, track->posCount, keyTime, &segment, &weight0, &weight1);
    /*__repair_loop_weight*/do {do {do { axis = 0; } while (0);} while (0);} while (0);
    posWeight0 = weight0;
    posWeight1 = weight1;
    posTo = track->posVals + (segment + 1) * 3;
    posFrom = track->posVals + segment * 3;
    for (; axis < 3; axis++) {
        *outPos++ = posWeight0 * *posFrom++ + posWeight1 * *posTo++;
    }
    findKeyframeSegment(track->rotKeys, track->rotCount, keyTime, &segment, &weight0, &weight1);
    quatSlerp(track->rotVals + segment * 4, track->rotVals + (segment + 1) * 4, rotQuat, weight1);
    quatToRotMatrix(rotQuat, outRot);
}
