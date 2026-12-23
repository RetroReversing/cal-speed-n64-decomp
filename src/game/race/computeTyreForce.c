#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6C];
    f32 x6C;
    f32 x70;
} Inner;

typedef struct {
    Inner *inner;
    u8 pad4[0x434];
    f32 x438;
    u8 pad43C[0x1D4];
    f32 x610;
    f32 x614;
    u8 pad618[0x80];
    f32 x698;
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    u8 pad0[0x50];
    f32 x50;
    f32 x54;
} Out;

void multiplyVec3ByMat3(void *, void *, void *);
void solveTyreFriction(Obj *, Vec *, f32, f32, Out *, f32 *, f32 *);

/* Works out one tyre's contact force: a load term from speed and slip, the brush friction solve, then rotation into world space. */
void computeTyreForce(Obj *car, Vec *contactVel, Vec *worldForce, Out *forceOut, f32 timeStep, void *tyreMatrix, f32 forwardSpeed, f32 slipSpeed, f32 driveGain, f32 slipGain, f32 dampingNegY, f32 dampingPosY) {
    f32 localForce[3];
    f32 forceX;
    f32 forceZ;
    f32 baseForce;
    f32 verticalVel;
    f32 damping;
    f32 normalLoad;
    f32 tyreScale;

    if ((forwardSpeed > 0.0f) && (slipSpeed > 0.0f)) {
        baseForce = (forwardSpeed - slipSpeed) * slipGain;
    } else {
        baseForce = 0.0f;
    }
    verticalVel = contactVel->y;
    damping = dampingPosY;
    if (verticalVel < 0.0f) {
        damping = dampingNegY;
    }
    if (forwardSpeed > 10.0f) {
        if (verticalVel < 1.0f) {
            localForce[1] = (-verticalVel + 1.0f) * car->x614 * -0.25f * car->x698;
        } else {
            localForce[1] = (baseForce + forwardSpeed * driveGain) - damping * verticalVel;
        }
    } else if (forwardSpeed > 0.0f) {
        localForce[1] = (baseForce + forwardSpeed * driveGain) - damping * verticalVel;
    } else {
        localForce[1] = baseForce;
    }
    tyreScale = car->x698;
    localForce[1] *= tyreScale * (tyreScale * 0.000047744f - 0.017552f);
    normalLoad = localForce[1];
    if (normalLoad < 0.0f) {
        normalLoad = 0.0f;
        localForce[1] = normalLoad;
    } else if (car->x610 < normalLoad) {
        normalLoad = car->x610;
    }
    solveTyreFriction(car, contactVel, normalLoad, timeStep, forceOut, &forceX, &forceZ);
    if (car->x438 < 3.0f) {
        forceX *= (car->x438 + 1.0f) / 4.0f;
    }
    forceZ *= car->inner->x70;
    forceX *= car->inner->x6C;
    localForce[2] = forceZ;
    localForce[0] = forceX;
    multiplyVec3ByMat3(localForce, tyreMatrix, worldForce);
    forceOut->x50 = forceX;
    forceOut->x54 = forceZ;
}

