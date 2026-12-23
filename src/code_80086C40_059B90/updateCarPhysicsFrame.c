#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x74];
    f32 wheel[4][3];
} CarModel;

typedef struct {
    CarModel *model;
    u8 pad4[0x18];
    f32 v1C[3];
    u8 pad28[0xC];
    f32 v34[3];
    f32 rot[3];
    u8 pad4C[0x9C];
    f32 wheelBase[4][3];
    u8 pad118[0x118];
    f32 v230[3];
    f32 vel[3];
    f32 pos[3];
    f32 wheelPos[4][3];
    f32 wheelPos2[4][3];
    u8 pad2B4[0x70];
    f32 mat[3][3];
    u8 pad348[0x90];
    f32 up[3];
    u8 pad3E4[0x24C];
    f32 susp[4];
    f32 ground[4];
    u8 pad650[0x24];
    s32 state;
    u8 pad678[0x14];
    f32 time;
    u8 pad690[4];
    f32 dt;
    u8 pad698[0x1A0];
    s16 slot;
    u8 pad83A[0x32];
    f32 w86C[3];
    f32 w878[3];
    u8 pad884[0xC];
    s8 mode;
    u8 pad891[0x17];
    u8 dir;
    u8 active;
} Car;

void normalizeVec3(f32 *);
void multiplyVec3ByMat3(f32 *, f32 *, f32 (*)[3]);
void mulMat3Vec3(f32 *, f32 *, f32 (*)[3]);
f32 vec3InvLength(f32 *);
f32 fabsf(f32);
void rotateObjectByAngles(f32 *, f32 (*)[3]);
void correctCarGroundContact(Car *);
extern u16 gFrameCount;
extern s8 gTurboActive;
extern s32 gPlayMode;

/* Per-frame car physics: lifts the car onto ground contact, moves it by its velocity, applies rotation and turbo/mode steering, and places the four wheels and their suspension points. */ void updateCarPhysicsFrame(Car *car) {
    f32 scratch[3];
    f32 scratch2[3];
    f32 lowestGround;
    f32 invScale;
    f32 tiltY;
    f32 leanAmount;
    f32 wheelX;
    f32 leanDelta;
    f32 *srcVec;
    f32 *dstVec;
    f32 *offsetVec;
    s32 wheelIndex;
    s32 groundIndex;

    if (car->state == 0x60006) {
        lowestGround = 5000.0f;
        for (groundIndex = 0; groundIndex < 4; groundIndex++) {
            if (car->ground[groundIndex] < lowestGround) {
                lowestGround = car->ground[groundIndex];
            }
        }
        if (lowestGround > 0.0f) {
            car->pos[1] -= lowestGround;
        }
        normalizeVec3(car->mat[0]);
        car->mat[2][0] = car->mat[0][1] * car->up[2] - car->mat[0][2] * car->up[1];
        car->mat[2][1] = car->mat[0][2] * car->up[0] - car->mat[0][0] * car->up[2];
        car->mat[2][2] = car->mat[0][0] * car->up[1] - car->mat[0][1] * car->up[0];
        car->mat[1][0] = car->up[0];
        car->mat[1][1] = car->up[1];
        car->mat[1][2] = car->up[2];
        car->mat[0][0] = car->mat[1][1] * car->mat[2][2] - car->mat[1][2] * car->mat[2][1];
        car->mat[0][1] = car->mat[1][2] * car->mat[2][0] - car->mat[1][0] * car->mat[2][2];
        car->mat[0][2] = car->mat[1][0] * car->mat[2][1] - car->mat[1][1] * car->mat[2][0];
    }
    multiplyVec3ByMat3(car->v1C, car->v230, car->mat);
    multiplyVec3ByMat3(car->v34, car->vel, car->mat);
    scratch[0] = car->vel[0] * car->dt;
    scratch[1] = car->vel[1] * car->dt;
    scratch[2] = car->vel[2] * car->dt;
    car->pos[0] = scratch[0] + car->pos[0];
    car->pos[1] = scratch[1] + car->pos[1];
    car->pos[2] = scratch[2] + car->pos[2];
    if (car->mode == 0 && gPlayMode != 6) {
        scratch[0] = car->mat[2][1] * car->w86C[2] - car->mat[2][2] * car->w86C[1];
        scratch[1] = car->mat[2][2] * car->w86C[0] - car->mat[2][0] * car->w86C[2];
        scratch[2] = car->mat[2][0] * car->w86C[1] - car->mat[2][1] * car->w86C[0];
        scratch2[0] = car->mat[2][1] * car->w878[2] - car->mat[2][2] * car->w878[1];
        scratch2[1] = car->mat[2][2] * car->w878[0] - car->mat[2][0] * car->w878[2];
        scratch2[2] = car->mat[2][0] * car->w878[1] - car->mat[2][1] * car->w878[0];
        if ((scratch[1] > 0.0f && car->rot[1] > 0.0f) || (scratch2[1] < 0.0f && car->rot[1] < 0.0f)) {
            car->rot[1] = 0.0f;
        }
    }
    if (car->mode == 1 && car->active) {
        car->rot[1] = car->dir ? -5.0f : 5.0f;
    } else if (car->mode == 2 && car->active) {
        car->rot[1] = car->dir ? 6.7f : -6.7f;
    }
    scratch[0] = car->rot[0] * car->dt;
    scratch[1] = car->rot[1] * car->dt;
    scratch[2] = car->rot[2] * car->dt;
    car->rot[0] = car->rot[2] = 0.0f;
    rotateObjectByAngles(scratch, car->mat);
    if ((gFrameCount & 0x3FF) == (car->slot << 6)) {
        invScale = vec3InvLength(car->mat[0]);
        car->mat[0][0] *= invScale;
        car->mat[0][1] *= invScale;
        car->mat[0][2] *= invScale;
        invScale = vec3InvLength(car->mat[1]);
        car->mat[1][0] *= invScale;
        car->mat[1][1] *= invScale;
        car->mat[1][2] *= invScale;
        invScale = vec3InvLength(car->mat[2]);
        car->mat[2][0] *= invScale;
        car->mat[2][1] *= invScale;
        car->mat[2][2] *= invScale;
    }
    mulMat3Vec3(car->vel, car->v34, car->mat);
    if (gTurboActive == 0) {
        correctCarGroundContact(car);
    }
    for (wheelIndex = 0; wheelIndex < 4; wheelIndex++) {
        dstVec = car->wheelPos[wheelIndex];
        srcVec = car->model->wheel[wheelIndex];
        scratch[0] = srcVec[0];
        scratch[1] = srcVec[1] + car->susp[wheelIndex];
        scratch[2] = srcVec[2];
        multiplyVec3ByMat3(scratch, dstVec, car->mat);
        dstVec[0] += car->pos[0];
        dstVec[1] += car->pos[1];
        dstVec[2] += car->pos[2];
    }
    tiltY = car->mat[0][1];
    leanAmount = fabsf(tiltY);
    if (leanAmount > 0.3f) {
        if (tiltY > 0.0f) {
            leanDelta = leanAmount - 0.3f;
        } else {
            leanDelta = 0.3f - leanAmount;
        }
        leanAmount = leanDelta * 3.0f;
    } else {
        leanAmount = 0.0f;
    }
    for (wheelIndex = 0; wheelIndex < 4; wheelIndex++) {
        srcVec = car->wheelBase[wheelIndex];
        dstVec = car->wheelPos2[wheelIndex];
        if (leanAmount != 0.0f) {
            wheelX = srcVec[0];
            scratch[0] = wheelX;
            scratch[1] = srcVec[1];
            scratch[2] = srcVec[2];
            if (leanAmount * wheelX > 0.0f) {
                scratch[0] = wheelX + leanAmount;
            }
            offsetVec = scratch;
        } else {
            offsetVec = srcVec;
        }
        multiplyVec3ByMat3(offsetVec, dstVec, car->mat);
        dstVec[0] += car->pos[0];
        dstVec[1] += car->pos[1];
        dstVec[2] += car->pos[2];
    }
    car->time += car->dt;
}

