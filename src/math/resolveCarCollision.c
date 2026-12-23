#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Car {
    u8 pad0[0x34];
    s32 vel[3];
    u8 pad40[0xE8 - 0x40];
    f32 corners[4][3];
    u8 pad118[0x11C - 0x118];
    f32 push[3];
    u8 pad128[0x618 - 0x128];
    f32 mass;
    u8 pad61C[0x738 - 0x61C];
    f32 prevPos[3];
    u8 pad744[0x808 - 0x744];
    f32 pos[3];
    f32 mat[9];
    s16 index;
    u8 pad83A[2];
    s16 active;
    u8 pad83E[0x8B4 - 0x83E];
} Car;

typedef struct {
    u8 pad0[2];
    s8 state;
    u8 pad3[0x2C8 - 3];
} CarSlot;

void mulMat3Vec3(void *, void *, void *);
void multiplyVec3ByMat3(void *, void *, void *);
void separateObjects(void *, void *, void *, f32 *);
extern CarSlot carSlots[];

/* Resolves a contact between selfCar's partner carA and carB: two stopped cars are zeroed, an overlap is separated outright, and otherwise a spring-like push is applied to both along carB's box axes. */
void resolveCarCollision(Car *selfCar, Car *carA, Car *carB, f32 *normal, f32 *dir, f32 margin) {
    f32 impulse[3];
    f32 delta[3];
    f32 localDelta[3];
    f32 boxLocal[3];
    s32 insideZ;
    s32 insideX;
    f32 avgMass;
    f32 massScale;
    f32 zero;

    if (carSlots[carA->index].state == 1 && carSlots[carB->index].state == carSlots[carA->index].state) {
        carB->vel[0] = 0;
        carB->vel[1] = 0;
        carB->vel[2] = 0;
        carA->vel[0] = 0;
        carA->vel[1] = 0;
        carA->vel[2] = 0;
        carA->push[0] = 0.0f;
        carA->push[1] = 0.0f;
        carA->push[2] = 0.0f;
        carB->push[0] = 0.0f;
        carB->push[1] = 0.0f;
        carB->push[2] = 0.0f;
        return;
    }
    delta[0] = carA->pos[0] - carB->pos[0];
    delta[1] = carA->pos[1] - carB->pos[1];
    delta[2] = carA->pos[2] - carB->pos[2];
    mulMat3Vec3(delta, boxLocal, carB->mat);
    insideZ = 0;
    if (boxLocal[2] < carB->corners[0][2] && carB->corners[3][2] < boxLocal[2]) {
        insideZ = 1;
    }
    insideX = 0;
    if (boxLocal[0] < carB->corners[0][0] && carB->corners[3][0] < boxLocal[0]) {
        insideX = 1;
    }
    zero = 0.0f;
    if (insideZ & insideX) {
        separateObjects(selfCar, carA, carB, normal);
        return;
    }
    delta[0] = carA->prevPos[0] - carB->prevPos[0];
    delta[1] = carA->prevPos[1] - carB->prevPos[1];
    delta[2] = carA->prevPos[2] - carB->prevPos[2];
    mulMat3Vec3(delta, localDelta, carB->mat);
    if (insideZ) {
        impulse[2] = zero;
    } else {
        impulse[2] = localDelta[2] * 2000.0f;
        if (dir[2] > zero) {
            if (impulse[2] > -4000.0f) {
                impulse[2] = -4000.0f;
            }
        } else if (dir[2] < zero) {
            if (impulse[2] < 4000.0f) {
                impulse[2] = 4000.0f;
            }
        }
    }
    if (insideX) {
        impulse[0] = 0.0f;
    } else {
        impulse[0] = localDelta[0] * 2000.0f;
        if (dir[0] > 0.0f) {
            if (impulse[0] > -4000.0f) {
                impulse[0] = -4000.0f;
            }
            if (insideZ) {
                delta[0] = dir[0] - carB->corners[2][0];
                delta[0] = delta[0] * (fabsf(delta[0]) * 20000.0f);
                if (delta[0] < impulse[0]) {
                    impulse[0] = delta[0];
                }
            }
        } else if (dir[0] < 0.0f) {
            if (impulse[0] < 4000.0f) {
                impulse[0] = 4000.0f;
            }
            if (insideZ) {
                delta[0] = dir[0] - carB->corners[1][0];
                delta[0] = delta[0] * (fabsf(delta[0]) * 20000.0f);
                if (impulse[0] < delta[0]) {
                    impulse[0] = delta[0];
                }
            }
        }
    }
    impulse[1] = localDelta[1] * 100.0f;
    avgMass = (carA->mass + carB->mass) * 0.5f;
    multiplyVec3ByMat3(impulse, delta, carB->mat);
    mulMat3Vec3(delta, boxLocal, carA->mat);
    massScale = carB->mass / avgMass;
    boxLocal[0] *= massScale;
    boxLocal[1] *= massScale;
    boxLocal[2] *= massScale;
    carA->push[0] -= boxLocal[0];
    carA->push[1] -= boxLocal[1];
    carA->push[2] -= boxLocal[2];
    massScale = carA->mass / avgMass;
    impulse[0] *= massScale;
    impulse[1] *= massScale;
    impulse[2] *= massScale;
    carB->push[0] += impulse[0];
    carB->push[1] += impulse[1];
    carB->push[2] += impulse[2];
}
