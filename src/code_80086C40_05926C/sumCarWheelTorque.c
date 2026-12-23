#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;

typedef struct {
    u8 pad0[0x74];
    Vec3f wheelPos[4];
} CarModel;

typedef struct {
    CarModel *model;
    u8 pad4[0xC];
    Vec3f torque;
    u8 pad1C[0x3C];
    Vec3f force[4];
    u8 pad88[0x30];
    Vec3f force2[4];
    u8 padE8[0x4C];
    Vec3f extra;
    u8 pad140[0xC0];
    Vec3f force3[4];
    u8 pad230[0x3F0];
    f32 susp[4];
    u8 pad630[0x30];
    s32 state[4];
    u8 pad670[0x239];
    u8 flag;
} Car;

/* Sums the torque on the car body from each wheel's suspension, drive and brake forces, then adds the car's extra torque. */ void sumCarWheelTorque(Car *car) {
    f32 wheelTorque[3];
    f32 leverArm[3];
    f32 scaledForce[3];
    s32 wheelIdx;
    Vec3f *wheelPtr;
    Vec3f *forcePtr;
    f32 suspScale;

    car->torque.x = 0.0f;
    car->torque.y = 0.0f;
    car->torque.z = 0.0f;
    for (wheelIdx = 0, wheelPtr = car->model->wheelPos, forcePtr = car->force; wheelIdx < 4; wheelIdx++, wheelPtr++, forcePtr++) {
        leverArm[0] = wheelPtr->x;
        leverArm[1] = wheelPtr->y;
        leverArm[2] = wheelPtr->z;
        leverArm[1] += car->susp[wheelIdx];
        wheelTorque[0] = forcePtr->y * leverArm[2] - forcePtr->z * leverArm[1];
        wheelTorque[1] = forcePtr->z * leverArm[0] - forcePtr->x * leverArm[2];
        wheelTorque[2] = forcePtr->x * leverArm[1] - forcePtr->y * leverArm[0];
        car->torque.x += wheelTorque[0];
        car->torque.y += wheelTorque[1];
        car->torque.z += wheelTorque[2];
    }
    for (wheelIdx = 0, wheelPtr = car->model->wheelPos, forcePtr = car->force2; wheelIdx < 4; wheelIdx++, wheelPtr++, forcePtr++) {
        leverArm[0] = wheelPtr->x;
        leverArm[1] = wheelPtr->y;
        leverArm[2] = wheelPtr->z;
        leverArm[1] = 0.0f;
        if (car->flag) {
            forcePtr->y = 0.0f;
        }
        wheelTorque[0] = forcePtr->y * leverArm[2] - forcePtr->z * leverArm[1];
        wheelTorque[1] = forcePtr->z * leverArm[0] - forcePtr->x * leverArm[2];
        wheelTorque[2] = forcePtr->x * leverArm[1] - forcePtr->y * leverArm[0];
        car->torque.x += wheelTorque[0];
        car->torque.y += wheelTorque[1];
        car->torque.z += wheelTorque[2];
    }
    if (car->state[0] != 10 || car->state[2] != car->state[0] || car->state[1] != car->state[2] || car->state[3] != car->state[1]) {
        for (wheelIdx = 0, wheelPtr = car->model->wheelPos, forcePtr = car->force3; wheelIdx < 4; wheelIdx++, wheelPtr++, forcePtr++) {
            if (!(car->susp[wheelIdx] > -0.1f)) {
                leverArm[0] = wheelPtr->x;
                leverArm[1] = wheelPtr->y;
                leverArm[2] = wheelPtr->z;
                leverArm[1] = 0.0f;
                suspScale = (car->susp[wheelIdx] + 0.1f) * -2.0f;
                scaledForce[0] = forcePtr->x;
                scaledForce[1] = forcePtr->y;
                scaledForce[2] = forcePtr->z;
                scaledForce[0] *= suspScale;
                scaledForce[1] *= suspScale;
                scaledForce[2] *= suspScale;
                wheelTorque[0] = scaledForce[1] * leverArm[2] - scaledForce[2] * leverArm[1];
                wheelTorque[1] = scaledForce[2] * leverArm[0] - scaledForce[0] * leverArm[2];
                wheelTorque[2] = scaledForce[0] * leverArm[1] - scaledForce[1] * leverArm[0];
                car->torque.x += wheelTorque[0];
                car->torque.y += wheelTorque[1];
                car->torque.z += wheelTorque[2];
            }
        }
    }
    car->torque.x = car->extra.x + car->torque.x;
    car->torque.y = car->extra.y + car->torque.y;
    car->torque.z = car->extra.z + car->torque.z;
}

