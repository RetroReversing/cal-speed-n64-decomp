#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    f32 angles[3];          /* 0x40 */
    u8 pad4C[0x23C - 0x4C];
    f32 vel[3];             /* 0x23C */
    f32 pos[3];             /* 0x248 */
    u8 pad254[0x324 - 0x254];
    f32 mtx[9];             /* 0x324 */
    u8 pad348[0x620 - 0x348];
    f32 a620[4];
    u8 pad630[0x640 - 0x630];
    f32 a640[4];
    f32 a650[4];
    u8 pad660[0x6FC - 0x660];
    f32 time6FC;
    u8 pad700[0x724 - 0x700];
    f32 time724;
    f32 scale728;
    u8 pad72C[0x780 - 0x72C];
    f32 a780[4];
    f32 a790[4];
    u8 pad7A0[0x7CC - 0x7A0];
    f32 a7CC[4];
    f32 a7DC[4];
    u8 pad7EC[0x7FC - 0x7EC];
    f32 prevVel[3];         /* 0x7FC */
    f32 outPos[3];          /* 0x808 */
    f32 outMtx[9];          /* 0x814 */
    u8 pad838[0x83C - 0x838];
    s16 active;             /* 0x83C */
    u8 pad83E[0x8B0 - 0x83E];
    f32 scale8B0;
} Racer;

void copyMatrix3x3(f32 *src, f32 *dst);
void rotateObjectByAngles(f32 *angles, void *obj);
s32 setRacerOutputState(void *, f32);
extern Racer gRacerStates[];
extern u8 gSlotKindTable[][7];

/* Predicts each active racer's position, orientation and blend values at time now from its stored velocity, angles and start times, writing the results to its output fields. Ballistic slot kinds (0 and 8) extrapolate linearly; the others call setRacerOutputState for their blend. */ void predictRacerStates(f32 now) {
    f32 delta[3];
    f32 elapsed;
    s32 racerIdx;
    s32 blendIdx;
    Racer *racer;
    u8 slotKind;

    for (racerIdx = 0; racerIdx < 8; racerIdx++) {
        racer = &gRacerStates[racerIdx];
        if (racer->active != 0) {
            slotKind = gSlotKindTable[racerIdx][0];
            if ((slotKind == 0) | (slotKind == 8)) {
                elapsed = (now - racer->time6FC) * racer->scale8B0;
                racer->prevVel[0] = racer->vel[0];
                racer->prevVel[1] = racer->vel[1];
                racer->prevVel[2] = racer->vel[2];
                delta[0] = racer->vel[0] * elapsed;
                delta[1] = racer->vel[1] * elapsed;
                delta[2] = racer->vel[2] * elapsed;
                racer->outPos[0] = racer->pos[0] + delta[0];
                racer->outPos[1] = racer->pos[1] + delta[1];
                racer->outPos[2] = racer->pos[2] + delta[2];
                copyMatrix3x3(racer->mtx, racer->outMtx);
                delta[0] = racer->angles[0] * elapsed;
                delta[1] = racer->angles[1] * elapsed;
                delta[2] = racer->angles[2] * elapsed;
                rotateObjectByAngles(delta, racer->outMtx);
                for (blendIdx = 0; blendIdx < 4; blendIdx++) {
                    racer->a7CC[blendIdx] = racer->a620[blendIdx];
                    racer->a7DC[blendIdx] = racer->a640[blendIdx] + racer->a650[blendIdx] * elapsed;
                }
            } else {
                elapsed = (now - racer->time724) * racer->scale728;
                setRacerOutputState(racer, elapsed);
                for (blendIdx = 0; blendIdx < 4; blendIdx++) {
                    racer->a7DC[blendIdx] = racer->a780[blendIdx] + racer->a790[blendIdx] * elapsed;
                }
            }
        }
    }
}

