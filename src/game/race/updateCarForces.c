#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    f32 m[3][3];
} M3;

typedef struct {
    u8 pad0[0x18];
    f32 f18[4];
    f32 f28;
    u8 pad2C[4];
    f32 f30[4];
    f32 f40[4];
    u8 pad50[4];
    f32 f54;
    f32 f58;
    u8 pad5C[0x18];
    V3 wheel[4];
} CarParams;

typedef struct {
    CarParams *params;
    u8 pad4[0x30];
    V3 pos;
    V3 v40;
    V3 force;
    V3 v58[4];
    V3 v88[4];
    u8 padB8[0xB8];
    M3 m170[4];
    u8 pad200[0x124];
    M3 rot;
    M3 m348[4];
    u8 pad3D8[0x1C];
    f32 angle;
    f32 f3F8[4];
    u8 pad408[0x10];
    f32 f418;
    u8 pad41C[0x6C];
    u8 out[4][0x5C];
    u8 pad5F8[0x14];
    f32 f60C;
    u8 pad610[0x10];
    f32 f620[4];
    u8 pad630[0x30];
    s32 state[4];
    u8 pad670[0x1C];
    f32 f68C;
    f32 f690;
    f32 f694;
} CarState;

void computeWheelFrame(V3 *pos, V3 *a, V3 *b, f32 angle, M3 *rot, M3 *src, M3 *m, V3 *out);
void computeTyreForce(CarState *car, V3 *a, M3 *m, void *out, f32 f, V3 *v, f32 g0, f32 g1, f32 p0, f32 p1, f32 p2, f32 p3, f32 scale);
extern f32 D_800D7350;
extern f32 D_800D7354;
extern f32 D_800D7358;
extern s8 D_8014156F;

/* Per-frame force pass for one car: clears the force and wheel accumulators when the car is idle, computes each
 * wheel's frame and tyre force, then adds the body's vertical spring and damper force. */
void updateCarForces(CarState *car) {
    s32 i;
    f32 tyreDamp;
    f32 inputScale;
    V3 probe;
    f32 stiffness;
    f32 scratch;
    CarParams *params;

    if (car->f68C <= car->f694) {
        car->force.x = 0.0f;
        car->force.y = 0.0f;
        car->force.z = 0.0f;
        for (i = 0; i < 4; i++) {
            car->v58[i].x = 0.0f;
            car->v58[i].y = 0.0f;
            car->v58[i].z = 0.0f;
            car->f620[i] = 0.0f;
        }
    }
    if (car->state[0] != 10 && car->state[1] != 10 && car->state[2] != 10 && car->state[3] != 10) {
        car->f690 = car->f68C;
    }
    computeWheelFrame(&car->pos, &car->v40, &car->params->wheel[0], car->angle, &car->rot, &car->m348[0], &car->m170[0], &car->v88[0]);
    computeWheelFrame(&car->pos, &car->v40, &car->params->wheel[1], car->angle, &car->rot, &car->m348[1], &car->m170[1], &car->v88[1]);
    computeWheelFrame(&car->pos, &car->v40, &car->params->wheel[2], 0.0f, &car->rot, &car->m348[2], &car->m170[2], &car->v88[2]);
    computeWheelFrame(&car->pos, &car->v40, &car->params->wheel[3], 0.0f, &car->rot, &car->m348[3], &car->m170[3], &car->v88[3]);
    scratch = 1.0f;
    computeTyreForce(car, &car->v88[0], &car->m170[0], car->out[0], car->f3F8[0], &car->v58[0], car->f620[0], car->f620[1],
                     car->params->f18[0], car->params->f28, car->params->f30[0], car->params->f40[0], scratch);
    computeTyreForce(car, &car->v88[1], &car->m170[1], car->out[1], car->f3F8[1], &car->v58[1], car->f620[1], car->f620[0],
                     car->params->f18[1], car->params->f28, car->params->f30[1], car->params->f40[1], scratch);
    tyreDamp = scratch - car->f418;
    if (car->v58[0].z < 0.0f) {
        car->v58[0].z *= tyreDamp;
    }
    if (car->v58[1].z < 0.0f) {
        car->v58[1].z *= tyreDamp;
    }
    computeTyreForce(car, &car->v88[2], &car->m170[2], car->out[2], car->f3F8[2], &car->v58[2], car->f620[2], car->f620[3],
                     car->params->f18[2], car->params->f28, car->params->f30[2], car->params->f40[2], scratch);
    computeTyreForce(car, &car->v88[3], &car->m170[3], car->out[3], car->f3F8[3], &car->v58[3], car->f620[3], car->f620[2],
                     car->params->f18[3], car->params->f28, car->params->f30[3], car->params->f40[3], scratch);
    if (car->state[0] == 10 && car->state[1] == car->state[0] && car->state[2] == car->state[1] && car->state[3] == car->state[2]) {
        inputScale = D_8014156F;
        car->force.x = car->rot.m[0][0] * inputScale * inputScale * 80.0f;
        car->force.y = car->rot.m[1][0] * inputScale * inputScale * 80.0f;
    } else {
        car->force.x = 0.0f;
        car->force.y = 0.0f;
    }
    probe.z = car->pos.z - car->rot.m[2][0] * D_8014156F * 20.0f;
    params = car->params;
    scratch = 30.0f;
    stiffness = params->f54;
    if (probe.z > 0.0f) {
        car->force.z = -(params->f58 + scratch + stiffness * probe.z * probe.z);
    } else {
        car->force.z = params->f58 + scratch + stiffness * probe.z * probe.z;
    }
    if (car->state[3] == 1 && car->state[2] == car->state[3]) {
        car->force.z += D_800D7350 * (1.0f - car->f60C) * probe.z;
    } else if (car->state[3] == 2 && car->state[2] == car->state[3]) {
        car->force.z += D_800D7354 * (1.0f - car->f60C) * probe.z;
    } else {
        car->force.z += D_800D7358 * car->f60C * probe.z;
    }
}
