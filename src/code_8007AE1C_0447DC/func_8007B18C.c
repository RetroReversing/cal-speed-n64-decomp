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
extern Zone gRacerColorFlags[];

void func_8007B18C(Car *car) {
    f32 delta[3];
    f32 offset[3];
    f32 localPoint[3];
    f32 dir[3];
    s32 i;
    s32 j;
    f32 distSq;
    f32 radius;
    f32 dot;
    f32 scale;

    for (i = 0; i < 4; i++) {
        if (gRacerColorFlags[i].flags & 1) {
            delta[0] = car->pos[0] - gRacerColorFlags[i].center[0];
            delta[1] = car->pos[1] - gRacerColorFlags[i].center[1];
            delta[2] = car->pos[2] - gRacerColorFlags[i].center[2];
            distSq = 0.0f;
            for (j = 0; j < 3; j++) {
                distSq += delta[j] * delta[j];
            }
            radius = car->radius + 20.0f;
            if (!(radius * radius < distSq)) {
                for (j = 0; j < 4; j++) {
                    multiplyVec3ByMat3(car->corners[j], offset, car->mat);
                    offset[0] += car->pos[0];
                    offset[1] += car->pos[1];
                    offset[2] += car->pos[2];
                    offset[0] -= gRacerColorFlags[i].pts[3][0];
                    offset[1] -= gRacerColorFlags[i].pts[3][1];
                    offset[2] -= gRacerColorFlags[i].pts[3][2];
                    mulMat3Vec3(offset, localPoint, gRacerColorFlags[i].mat);
                    if ((u8) isPointInTriggerBox(i, localPoint)) {
                        offset[0] = gRacerColorFlags[i].center[0] - car->pos[0];
                        offset[1] = gRacerColorFlags[i].center[1] - car->pos[1];
                        offset[2] = gRacerColorFlags[i].center[2] - car->pos[2];
                        dot = gRacerColorFlags[i].mat[2][2] * offset[2] + gRacerColorFlags[i].mat[2][0] * offset[0];
                        if (gRacerColorFlags[i].kind == 1) {
                            if (gRacerColorFlags[i].hit == 0) {
                                gRacerColorFlags[i].state = 1;
                                gRacerColorFlags[i].timer = 100;
                                if (car->player == 2) {
                                    playMenuSound(0xD);
                                }
                            }
                            scale = 15000.0f;
                            if (car->player == 2) {
                                scale = 20000.0f;
                            }
                            applyPushOffset(car, scale, gRacerColorFlags[i].pts[3], gRacerColorFlags[i].mat[2]);
                        } else if (dot < gRacerColorFlags[i].box->back * 0.75f) {
                            if (gRacerColorFlags[i].hit == 0) {
                                gRacerColorFlags[i].state = 0;
                                gRacerColorFlags[i].timer = 70;
                                if (car->player == 2) {
                                    playMenuSound(7);
                                    gRacerColorFlags[i].speed = car->speed * 0.5f;
                                }
                            }
                        } else {
                            if (gRacerColorFlags[i].hit == 0) {
                                gRacerColorFlags[i].state = 2;
                                gRacerColorFlags[i].timer = 0x88;
                                gRacerColorFlags[i].speed = car->speed * 0.87f;
                                if (car->player == 2) {
                                    playMenuSound(4);
                                }
                            }
                            dir[0] = -gRacerColorFlags[i].mat[2][0];
                            dir[1] = -gRacerColorFlags[i].mat[2][1];
                            dir[2] = -gRacerColorFlags[i].mat[2][2];
                            applyPushOffset(car, 6000.0f, gRacerColorFlags[i].from, dir);
                        }
                        gRacerColorFlags[i].hit = 1;
                        return;
                    }
                }
            }
        }
    }
}

