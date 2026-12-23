#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 *model;                 /* 0x000 */
    u8 pad004[0xE8 - 0x4];
    Vec3f offsets[4];          /* 0x0E8 */
    u8 pad118[0x248 - 0x118];
    Vec3f pos;                 /* 0x248 */
    Vec3f wheel[4];            /* 0x254 */
    Vec3f point[4];            /* 0x284 */
    Vec3f prevPoint[4];        /* 0x2B4 */
    u8 pad2E4[0x324 - 0x2E4];
    f32 mtx[9];                /* 0x324 */
    u8 pad348[0x3D8 - 0x348];
    Vec3f up;                  /* 0x3D8 */
    u8 pad3E4[0x620 - 0x3E4];
    s32 a620[4];               /* 0x620 */
    s32 a630[4];               /* 0x630 */
    u8 pad640[0x660 - 0x640];
    s32 a660[4];               /* 0x660 */
    s16 a670[4];               /* 0x670 */
    s16 a678[4];               /* 0x678 */
    u8 pad680[0x6C0 - 0x680];
    Vec3f base;                /* 0x6C0 */
    f32 srcMtx[9];             /* 0x6CC */
    Vec3f center;              /* 0x6F0 */
    u8 pad6FC[0x744 - 0x6FC];
    Vec3f pos2;                /* 0x744 */
} Racer;

void copyMatrix3x3(f32 *, f32 *);
void multiplyVec3ByMat3(void *, void *, void *);

/* Places a racer's body and its four wheel and contact points from its base position and rotation matrix: copies the matrix, sets the up vector and body position, offsets each wheel and contact point from the body, and resets the per-wheel counters. */ void placeRacerPoints(Racer *racer) {
    Vec3f offset;
    s32 wheelIdx;

    copyMatrix3x3(racer->srcMtx, racer->mtx);
    racer->up.x = racer->mtx[3];
    racer->up.y = racer->mtx[4];
    racer->up.z = racer->mtx[5];
    multiplyVec3ByMat3(&racer->center, &offset, racer->mtx);
    racer->pos.x = racer->base.x + offset.x;
    racer->pos.y = racer->base.y + offset.y;
    racer->pos.z = racer->base.z + offset.z;
    racer->pos2.x = racer->pos.x;
    racer->pos2.y = racer->pos.y;
    racer->pos2.z = racer->pos.z;
    for (wheelIdx = 0; wheelIdx < 4; wheelIdx++) {
        multiplyVec3ByMat3(racer->model + 0x74 + wheelIdx * 12, &racer->wheel[wheelIdx], racer->mtx);
        racer->wheel[wheelIdx].x += racer->pos.x;
        racer->wheel[wheelIdx].y += racer->pos.y;
        racer->wheel[wheelIdx].z += racer->pos.z;
        racer->a620[wheelIdx] = 0;
        racer->a630[wheelIdx] = 0;
        racer->a670[wheelIdx] = 10;
        racer->a660[wheelIdx] = 10;
        racer->a678[wheelIdx] = 0;
        multiplyVec3ByMat3(&racer->offsets[wheelIdx], &racer->point[wheelIdx], racer->mtx);
        racer->point[wheelIdx].x += racer->pos.x;
        racer->point[wheelIdx].y += racer->pos.y;
        racer->point[wheelIdx].z += racer->pos.z;
        racer->prevPoint[wheelIdx].x = racer->point[wheelIdx].x;
        racer->prevPoint[wheelIdx].y = racer->point[wheelIdx].y;
        racer->prevPoint[wheelIdx].z = racer->point[wheelIdx].z;
    }
}

