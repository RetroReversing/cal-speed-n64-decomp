#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[4];
    Vec3 pos;           /* 0x004 */
    u8 pad10[0x3C];
    Vec3 v4C;           /* 0x04C */
    Vec3 v58;           /* 0x058 */
    Vec3 v64;           /* 0x064 */
    Vec3 v70;           /* 0x070 */
    Vec3 v7C;           /* 0x07C */
    u8 pad88[0x30];
    Vec3 vB8;           /* 0x0B8 */
    Vec3 vC4;           /* 0x0C4 */
    Vec3 vD0;           /* 0x0D0 */
    Vec3 vDC;           /* 0x0DC */
    u8 padE8[0x30];
    f32 f118;           /* 0x118 */
    Vec3 v11C;          /* 0x11C */
    u8 pad128[0xD8];
    Vec3 rot[4];        /* 0x200 */
    u8 pad230[0xB4];
    Vec3 force[4];      /* 0x2E4 */
    f32 load[4];        /* 0x314 */
    f32 mat[7];         /* 0x324 */
    f32 f340;           /* 0x340 */
    u8 pad344[0xD4];
    f32 f418;           /* 0x418 */
    u8 pad41C[0x1F4];
    f32 f610;           /* 0x610 */
    u8 pad614[0xC];
    f32 f620[4];        /* 0x620 */
    u8 pad630[0x196];
    u16 h7C6;           /* 0x7C6 */
    u8 pad7C8[0x70];
    s16 h838;           /* 0x838 */
    u8 pad83A[0x28];
    u16 h862;           /* 0x862 */
    u16 h864;           /* 0x864 */
    u8 pad866[0x2A];
    u8 b890;            /* 0x890 */
} Car;

void mulMat3Vec3(void *vec, void *out, void *mat);
extern s8 gTurboActive;
extern s8 D_80151C02[][0x2C8];

/* Moves the car's position by its averaged ride height, the per-wheel suspension forces (rotated into world space while airborne), and the body offsets, plus a fixed lift when the car is at speed and clear of the track. */
void integrateCarPosition(Car *car) {
    s32 wheel;
    u8 anyWheelLifted;
    Vec3 *forceVec;
    f32 avgRideZ;

    car->pos.x = car->v58.x + car->v64.x;
    car->pos.y = car->v58.y + car->v64.y;
    avgRideZ = (car->v70.z + car->v7C.z) * 0.5f;
    car->pos.z = car->v58.z + car->v64.z;
    car->v70.z = avgRideZ;
    car->v7C.z = avgRideZ;
    car->pos.x = car->v70.x + car->pos.x;
    car->pos.y = car->v70.y + car->pos.y;
    car->pos.z = car->v70.z + car->pos.z;
    car->pos.x = car->v7C.x + car->pos.x;
    car->pos.y = car->v7C.y + car->pos.y;
    car->pos.z = car->v7C.z + car->pos.z;

    anyWheelLifted = 0;
    for (wheel = 0; wheel < 4; wheel++) {
        if (car->f620[wheel] < -1.0f) {
            anyWheelLifted = 1;
            break;
        }
    }

    for (wheel = 0; wheel < 4; wheel++) {
        if (gTurboActive != 0 || D_80151C02[car->h838][0] != 0) {
            car->load[wheel] *= 4.0f;
        }
        car->force[wheel].y = -(car->f610 * car->load[wheel]);
        if (anyWheelLifted) {
            mulMat3Vec3(&car->force[wheel], &car->rot[wheel], car->mat);
            forceVec = &car->rot[wheel];
        } else {
            forceVec = &car->force[wheel];
        }
        car->pos.x = forceVec->x + car->pos.x;
        car->pos.y = forceVec->y + car->pos.y;
        car->pos.z = forceVec->z + car->pos.z;
    }

    car->force[0].y = -car->f610;
    mulMat3Vec3(&car->force[0], &car->rot[0], car->mat);
    car->pos.x = car->rot[0].x + car->pos.x;
    car->pos.y = car->rot[0].y + car->pos.y;
    car->pos.z = car->rot[0].z + car->pos.z;
    car->pos.x = car->v4C.x + car->pos.x;
    car->pos.y = car->v4C.y + car->pos.y;
    car->pos.z = car->v4C.z + car->pos.z;
    car->pos.x = car->vB8.x + car->pos.x;
    car->pos.y = car->vB8.y + car->pos.y;
    car->pos.z = car->vB8.z + car->pos.z;
    car->pos.x = car->vC4.x + car->pos.x;
    car->pos.y = car->vC4.y + car->pos.y;
    car->pos.z = car->vC4.z + car->pos.z;
    car->pos.x = car->vD0.x + car->pos.x;
    car->pos.y = car->vD0.y + car->pos.y;
    car->pos.z = car->vD0.z + car->pos.z;
    car->pos.x = car->vDC.x + car->pos.x;
    car->pos.y = car->vDC.y + car->pos.y;
    car->pos.z = car->vDC.z + car->pos.z;
    car->pos.x = car->v11C.x + car->pos.x;
    car->pos.y = car->v11C.y + car->pos.y;
    car->pos.z = car->v11C.z + car->pos.z;
    if (car->f340 > 0.55f && car->f418 != 0.0f && ((s32) (car->h7C6 << 0x10) >> 0x12) < 0x19
        && car->h862 == 0 && car->h864 == 0) {
        car->pos.z += 1200.0f;
    }
    car->b890 = 0;
    car->pos.z += car->f118;
}
