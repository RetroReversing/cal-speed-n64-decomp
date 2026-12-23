#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x72C];
    f32 vel[3];             /* 0x72C */
    f32 angVel[3];          /* 0x738 */
    f32 pos[3];             /* 0x744 */
    u8 pad750[0x7A0 - 0x750];
    f32 quat[4];            /* 0x7A0 */
    f32 quatVel[4];         /* 0x7B0 */
    s16 timer;              /* 0x7C0 */
    u8 pad7C2[0x7F0 - 0x7C2];
    f32 outVel[3];          /* 0x7F0 */
    f32 prevVel[3];         /* 0x7FC */
    f32 outPos[3];          /* 0x808 */
    f32 outMtx[9];          /* 0x814 */
} RacerQ;

void quatToRotMatrix(void *quat, void *rot);

/* Sets the racer's output velocity, position and rotation for this step; after a long step it extrapolates from the angular velocity and resets the spin timer. */ void setRacerOutputState(RacerQ *racer, f32 timeStep) {
    f32 extrapolation[3];
    s16 i;

    if (timeStep > 2.0f) {
        racer->outVel[0] = racer->outVel[1] = racer->outVel[2] = racer->prevVel[0] = racer->prevVel[1] = racer->prevVel[2] = 0.0f;
        extrapolation[0] = racer->angVel[0] * 2.0f;
        extrapolation[1] = racer->angVel[1] * 2.0f;
        extrapolation[2] = racer->angVel[2] * 2.0f;
        racer->outPos[0] = racer->pos[0] + extrapolation[0];
        racer->outPos[1] = racer->pos[1] + extrapolation[1];
        racer->outPos[2] = racer->pos[2] + extrapolation[2];
        racer->outPos[1] = -200.0f;
        racer->timer = 0;
        for (i = 0; i < 4; i++) {
            racer->quatVel[i] = 0.0f;
        }
    } else {
        racer->outVel[0] = racer->vel[0];
        racer->outVel[1] = racer->vel[1];
        racer->outVel[2] = racer->vel[2];
        racer->prevVel[0] = racer->angVel[0];
        racer->prevVel[1] = racer->angVel[1];
        racer->prevVel[2] = racer->angVel[2];
        racer->outPos[0] = racer->pos[0];
        racer->outPos[1] = racer->pos[1];
        racer->outPos[2] = racer->pos[2];
        if (racer->timer <= 0) {
            return;
        }
        racer->timer--;
        for (i = 0; i < 4; i++) {
            racer->quat[i] += racer->quatVel[i];
        }
    }
    quatToRotMatrix(racer->quat, racer->outMtx);
}

