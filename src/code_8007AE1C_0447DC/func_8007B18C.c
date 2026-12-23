#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Car {
    u8 pad0[0xE8];
    f32 corners[4][3];
    u8 pad118[0x438 - 0x118];
    f32 speed;
    u8 pad43C[0x6B0 - 0x43C];
    f32 radius;
    u8 pad6B4[0x808 - 0x6B4];
    f32 pos[3];
    f32 mat[9];
    u8 pad838[4];
    s16 active;
    u8 pad83E[2];
    s8 player;
    u8 pad841[0x8B4 - 0x841];
} Car;

typedef struct TriggerBox {
    f32 front;
    f32 back;
    f32 side;
    f32 top;
} TriggerBox;

typedef struct Zone {
    s8 kind;
    u8 pad1[3];
    f32 pts[4][3];
    f32 mat[3][3];
    f32 from[3];
    u8 pad64[0x14];
    f32 center[3];
    u8 pad84[8];
    f32 speed;
    u8 pad90[2];
    u8 flags;
    s8 hit;
    s8 state;
    u8 pad95[0x16C - 0x95];
    TriggerBox *box;
    s16 timer;
    u8 pad172[2];
} Zone;

void playMenuSound(s32 soundCmd);
s32 isPointInTriggerBox(s32 index, void *pos);
void applyPushOffset(void *obj, f32 scale, void *from, void *dir);
void mulMat3Vec3(void *vec, void *out, void *mat);
void multiplyVec3ByMat3(void *vec, void *out, void *mat);
extern Zone gRacerColorZones[];

/* Checks a car against the four racer color flag zones. Touching a live zone sets its
 * state and timer, plays the matching sound for player 2, and pushes the car away. */
void func_8007B18C(Car *car) {
    f32 delta[3];
    f32 offset[3];
    f32 localPoint[3];
    f32 dir[3];
    s32 flagIndex;
    s32 corner;
    f32 distSq;
    f32 radius;
    f32 dot;
    f32 scale;

    for (flagIndex = 0; flagIndex < 4; flagIndex++) {
        if (gRacerColorZones[flagIndex].flags & 1) {
            delta[0] = car->pos[0] - gRacerColorZones[flagIndex].center[0];
            delta[1] = car->pos[1] - gRacerColorZones[flagIndex].center[1];
            delta[2] = car->pos[2] - gRacerColorZones[flagIndex].center[2];
            distSq = 0.0f;
            for (corner = 0; corner < 3; corner++) {
                distSq += delta[corner] * delta[corner];
            }
            radius = car->radius + 20.0f;
            if (!(radius * radius < distSq)) {
                for (corner = 0; corner < 4; corner++) {
                    multiplyVec3ByMat3(car->corners[corner], offset, car->mat);
                    offset[0] += car->pos[0];
                    offset[1] += car->pos[1];
                    offset[2] += car->pos[2];
                    offset[0] -= gRacerColorZones[flagIndex].pts[3][0];
                    offset[1] -= gRacerColorZones[flagIndex].pts[3][1];
                    offset[2] -= gRacerColorZones[flagIndex].pts[3][2];
                    mulMat3Vec3(offset, localPoint, gRacerColorZones[flagIndex].mat);
                    if ((u8) isPointInTriggerBox(flagIndex, localPoint)) {
                        offset[0] = gRacerColorZones[flagIndex].center[0] - car->pos[0];
                        offset[1] = gRacerColorZones[flagIndex].center[1] - car->pos[1];
                        offset[2] = gRacerColorZones[flagIndex].center[2] - car->pos[2];
                        dot = gRacerColorZones[flagIndex].mat[2][2] * offset[2] + gRacerColorZones[flagIndex].mat[2][0] * offset[0];
                        if (gRacerColorZones[flagIndex].kind == 1) {
                            if (gRacerColorZones[flagIndex].hit == 0) {
                                gRacerColorZones[flagIndex].state = 1;
                                gRacerColorZones[flagIndex].timer = 100;
                                if (car->player == 2) {
                                    playMenuSound(0xD);
                                }
                            }
                            scale = 15000.0f;
                            if (car->player == 2) {
                                scale = 20000.0f;
                            }
                            applyPushOffset(car, scale, gRacerColorZones[flagIndex].pts[3], gRacerColorZones[flagIndex].mat[2]);
                        } else if (dot < gRacerColorZones[flagIndex].box->back * 0.75f) {
                            if (gRacerColorZones[flagIndex].hit == 0) {
                                gRacerColorZones[flagIndex].state = 0;
                                gRacerColorZones[flagIndex].timer = 70;
                                if (car->player == 2) {
                                    playMenuSound(7);
                                    gRacerColorZones[flagIndex].speed = car->speed * 0.5f;
                                }
                            }
                        } else {
                            if (gRacerColorZones[flagIndex].hit == 0) {
                                gRacerColorZones[flagIndex].state = 2;
                                gRacerColorZones[flagIndex].timer = 0x88;
                                gRacerColorZones[flagIndex].speed = car->speed * 0.87f;
                                if (car->player == 2) {
                                    playMenuSound(4);
                                }
                            }
                            dir[0] = -gRacerColorZones[flagIndex].mat[2][0];
                            dir[1] = -gRacerColorZones[flagIndex].mat[2][1];
                            dir[2] = -gRacerColorZones[flagIndex].mat[2][2];
                            applyPushOffset(car, 6000.0f, gRacerColorZones[flagIndex].from, dir);
                        }
                        gRacerColorZones[flagIndex].hit = 1;
                        return;
                    }
                }
            }
        }
    }
}
