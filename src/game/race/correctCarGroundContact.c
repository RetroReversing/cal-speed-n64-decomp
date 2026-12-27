#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 sqrtf(f32);
void multiplyVec3ByMat3(void *, void *, void *);
extern M2C_UNK gRacerAiRecords;

/* Corrects the car's pitch when its front and rear wheels are unevenly compressed, then lifts the body along its up axis by the mean compression. */
void correctCarGroundContact(void *car) {
    f32 wheelDelta[4];
    f32 liftLocal[3];
    f32 liftWorld[3];
    f32 fa0, pitchStep, deltaSum, frontSum, rearSum, c, t0_2, t1_2;
    f32 imbalance, pitchLimit;
    s32 i;
    s32 flag, flag2;
    f32 sum;

    i = 0;
    deltaSum = frontSum = rearSum = 0.0f;
    for (i = 0; i < 4; i++) {
        wheelDelta[i] = M2C_FIELD(car, f32 *, 0x630 + i * 4) - 0.35f;
        deltaSum += wheelDelta[i];
        if (i < 2) {
            frontSum += wheelDelta[i];
        } else {
            rearSum += wheelDelta[i];
        }
    }

    if (*(M2C_UNK32 *)((s8 *)&gRacerAiRecords + M2C_FIELD(car, s16 *, 0x838) * 0x2C8) != 0) {
        frontSum = frontSum * 0.5f;
        rearSum = rearSum * 0.5f;
        imbalance = 0.0f;
        pitchLimit = M2C_FIELD(car, f32 *, 0x694) * 0.15f;
        if ((frontSum > 0.0f) & (rearSum < frontSum)) {
            imbalance = frontSum - rearSum;
            pitchStep = frontSum / M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0), f32 *, 0x7C);
        } else if ((rearSum > 0.0f) & (frontSum < rearSum)) {
            imbalance = rearSum - frontSum;
            pitchStep = -rearSum / M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0), f32 *, 0x94);
        }
        if (imbalance != 0.0f) {
            if (pitchLimit < pitchStep) {
                pitchStep = pitchLimit;
            } else {
                void *carModel = M2C_FIELD(car, M2C_UNK **, 0);
                f32 ratio = imbalance / (M2C_FIELD(carModel, f32 *, 0x7C) - M2C_FIELD(carModel, f32 *, 0x94));
                if (ratio < pitchStep) {
                    pitchStep = ratio;
                }
            }
            if (rearSum < frontSum) {
                pitchStep = -pitchStep;
            }
            frontSum = pitchStep * M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0), f32 *, 0x7C);
            wheelDelta[0] += frontSum;
            wheelDelta[1] += frontSum;
            rearSum = pitchStep * M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0), f32 *, 0x94);
            wheelDelta[2] += rearSum;
            wheelDelta[3] += rearSum;
            deltaSum += (2.0f * frontSum) + rearSum + rearSum;
            c = sqrtf(1.0f - (pitchStep * pitchStep));
            for (i = 0; i < 3; i++) {
                f32 oldUp = M2C_FIELD(car, f32 *, 0x330 + i * 4);
                f32 oldFwd = M2C_FIELD(car, f32 *, 0x33C + i * 4);
                M2C_FIELD(car, f32 *, 0x330 + i * 4) = (c * oldUp) + (pitchStep * oldFwd);
                M2C_FIELD(car, f32 *, 0x33C + i * 4) = (c * oldFwd) - (pitchStep * oldUp);
            }
        }
    }

    if (deltaSum > 0.0f) {
        deltaSum *= 0.25f;
        for (i = 0; i < 4; i++) {
            M2C_FIELD(car, f32 *, 0x630 + i * 4) -= deltaSum;
        }
        liftLocal[0] = liftLocal[2] = 0.0f;
        liftLocal[1] = deltaSum;

        multiplyVec3ByMat3(liftLocal, liftWorld, (s8 *)car + 0x324);
        M2C_FIELD(car, f32 *, 0x248) = liftWorld[0] + M2C_FIELD(car, f32 *, 0x248);
        M2C_FIELD(car, f32 *, 0x24C) = liftWorld[1] + M2C_FIELD(car, f32 *, 0x24C);
        M2C_FIELD(car, f32 *, 0x250) = liftWorld[2] + M2C_FIELD(car, f32 *, 0x250);
    }
}
