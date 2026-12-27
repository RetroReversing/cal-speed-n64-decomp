#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Car {
    u8 pad0[0xE8];
    f32 corners[4][3];
    u8 pad118[0x6B0 - 0x118];
    f32 radius;
    u8 pad6B4[0x808 - 0x6B4];
    f32 pos[3];
    f32 mat[9];
    u8 pad838[4];
    s16 active;
    u8 pad83E[0x8B4 - 0x83E];
} Car;

s32 isPointInBounds(void *, void *, f32);
void mulMat3Vec3(void *, void *, void *);
void multiplyVec3ByMat3(void *, void *, void *);
void checkCarColorFlags(void *);
void repelCarFromZone(void *);
void resolveCarCollision(void *, void *, void *, f32 *, f32 *, f32);
extern Car D_8012FD80[];
extern s32 gRacerSelectMode;
extern u8 gColorZonesActive;

/* Repels a car from zones, then for each active car after it whose bounding spheres overlap, tests each corner of one car against the other's box and resolves any hit. */ void checkCarCollisions(Car *car) {
    f32 delta[3];
    f32 offset[3];
    f32 localPoint[3];
    Car *otherCar;
    s32 idx;
    f32 distSq;
    f32 radiusSum;

    if (gRacerSelectMode != 3) {
        repelCarFromZone(car);
        if (gColorZonesActive != 0) {
            checkCarColorFlags(car);
        }
        for (otherCar = car + 1; otherCar < D_8012FD80; otherCar++) {
            if (otherCar->active != 0) {
                delta[0] = car->pos[0] - otherCar->pos[0];
                delta[1] = car->pos[1] - otherCar->pos[1];
                delta[2] = car->pos[2] - otherCar->pos[2];
                distSq = 0.0f;
                for (idx = 0; idx < 3; idx++) {
                    distSq += delta[idx] * delta[idx];
                }
                radiusSum = car->radius + otherCar->radius;
                if (!(radiusSum * radiusSum < distSq)) {
                    for (idx = 0; idx < 4; idx++) {
                        multiplyVec3ByMat3(car->corners[idx], offset, car->mat);
                        offset[0] += car->pos[0];
                        offset[1] += car->pos[1];
                        offset[2] += car->pos[2];
                        offset[0] -= otherCar->pos[0];
                        offset[1] -= otherCar->pos[1];
                        offset[2] -= otherCar->pos[2];
                        mulMat3Vec3(offset, localPoint, otherCar->mat);
                        if ((u8) isPointInBounds(otherCar, localPoint, 5.0f)) {
                            resolveCarCollision(car, car, otherCar, delta, localPoint, 5.0f);
                        }
                    }
                    for (idx = 0; idx < 4; idx++) {
                        multiplyVec3ByMat3(otherCar->corners[idx], offset, otherCar->mat);
                        offset[0] += otherCar->pos[0];
                        offset[1] += otherCar->pos[1];
                        offset[2] += otherCar->pos[2];
                        offset[0] -= car->pos[0];
                        offset[1] -= car->pos[1];
                        offset[2] -= car->pos[2];
                        mulMat3Vec3(offset, localPoint, car->mat);
                        if ((u8) isPointInBounds(car, localPoint, 5.0f)) {
                            resolveCarCollision(car, otherCar, car, delta, localPoint, 5.0f);
                        }
                    }
                }
            }
        }
    }
}

