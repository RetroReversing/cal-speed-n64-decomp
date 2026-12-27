#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void copyMatrix3x3(f32 *src, f32 *dst);
void multiplyVec3ByMat3(f32 *src, f32 *dst, f32 *mat);
void osStartThread(void *);
void osStopThread(void *);
s32 predictRacerStates(f32);
s32 rotateVectorPair(f32, void *);
s32 rotateMatrixZ(f32, void *);

typedef struct {
    u8 pad0[0x74];
    f32 pts[4][3];
} RacerModel;

typedef struct {
    RacerModel *model;        /* 0x000 */
    u8 pad4[0x30];
    f32 vel[3];               /* 0x034 */
    u8 pad40[0x18];
    f32 offs[4][3];           /* 0x058 */
    u8 pad88[0x41C - 0x88];
    f32 f41C;                 /* 0x41C */
    u8 pad420[0x670 - 0x420];
    u16 kind[4];              /* 0x670 */
    u16 group[4];             /* 0x678 */
    u8 pad680[0x68C - 0x680];
    f32 f68C;                 /* 0x68C */
    u8 pad690[0x6A1 - 0x690];
    s8 b6A1;                  /* 0x6A1 */
    u8 pad6A2[0x7C6 - 0x6A2];
    u16 h7C6;                 /* 0x7C6 */
    u8 pad7C8[0x7F0 - 0x7C8];
    f32 v7F0[3];              /* 0x7F0 */
    f32 v7FC[3];              /* 0x7FC */
    f32 pos[3];               /* 0x808 */
    f32 mtx[9];               /* 0x814 */
    u8 pad838[4];
    s16 active;               /* 0x83C */
    u8 pad83E[4];
    u8 b842;                  /* 0x842 */
    u8 pad843[5];
    s32 flags;                /* 0x848 */
    u8 pad84C[0x10];
    u8 b85C;                  /* 0x85C */
    u8 pad85D[0x86C - 0x85D];
    f32 m86C[9];              /* 0x86C */
    s8 b890;                  /* 0x890 */
    u8 pad891[3];
    f32 f894;                 /* 0x894 */
    u8 pad898[0x8A4 - 0x898];
    f32 f8A4;                 /* 0x8A4 */
    u8 b8A8;                  /* 0x8A8 */
    u8 pad8A9[0x8B4 - 0x8A9];
} RacerState;

typedef struct {
    f32 pos[3];               /* 0x000 */
    f32 v0C[3];               /* 0x00C */
    f32 v18[3];               /* 0x018 */
    f32 mtxA[9];              /* 0x024 */
    f32 mtxB[9];              /* 0x048 */
    f32 pts[4][3];            /* 0x06C */
    f32 v9C[3];               /* 0x09C */
    f32 vA8[3];               /* 0x0A8 */
    f32 vB4[3];               /* 0x0B4 */
    f32 ptsC0[4][3];          /* 0x0C0 */
    f32 fF0;                  /* 0x0F0 */
    f32 fF4;                  /* 0x0F4 */
    u16 hF8;                  /* 0x0F8 */
    u8 padFA[2];
    s32 flags;                /* 0x0FC */
    u8 b100;                  /* 0x100 */
    u8 pad101[0x114 - 0x101];
    f32 m114[9];              /* 0x114 */
    f32 f138;                 /* 0x138 */
    u8 b13C;                  /* 0x13C */
    u8 pad13D[0x2B0 - 0x13D];
    u16 group;                /* 0x2B0 */
    u8 pad2B2[4];
    s8 b2B6;                  /* 0x2B6 */
    u8 pad2B7[0x2C8 - 0x2B7];
} RacerRecord;

extern f32 *D_8007D2DC[];
extern s8 D_8007D2EC[];
extern f32 gRaceTime;
extern RacerState gRacerStates[];
extern u8 gSlotKindTable[][7];
extern RacerRecord gRacerRecords[];
extern char D_8016D768[];

/* Copies each active racer's state into its record each frame: positions, matrices, suspension and steering offsets, wheel points, and the group and flags word. */ void syncRacerRecords(void) {
    s16 counts[4];
    f32 sum[3];
    RacerState *racerState;
    RacerRecord *racerRecord;
    f32 *p;
    f32 d;
    s16 racerIndex;
    s16 pointIndex;
    s16 k;
    s16 best;
    s16 n;
    u8 kind;
    s8 t;

    osStopThread(D_8016D768);
    predictRacerStates(gRaceTime);
    for (racerIndex = 0; racerIndex < 8; racerIndex++) {
        racerState = &gRacerStates[racerIndex];
        racerRecord = &gRacerRecords[racerIndex];
        if (racerState->active != 0) {
            racerRecord->pos[0] = racerState->pos[0];
            racerRecord->pos[1] = racerState->pos[1];
            racerRecord->pos[2] = racerState->pos[2];
            racerState->m86C[0] = racerRecord->m114[0];
            racerState->m86C[1] = racerRecord->m114[1];
            racerState->m86C[2] = racerRecord->m114[2];
            racerState->m86C[3] = racerRecord->m114[3];
            racerState->m86C[4] = racerRecord->m114[4];
            racerState->m86C[5] = racerRecord->m114[5];
            racerState->m86C[6] = racerRecord->m114[6];
            racerState->m86C[7] = racerRecord->m114[7];
            racerState->m86C[8] = racerRecord->m114[8];
            if (racerState->f68C > racerState->f8A4) {
                if (racerState->b8A8 != racerRecord->b13C && racerState->b890 == 0) {
                    racerState->b8A8 = racerRecord->b13C;
                }
            }
            racerState->f894 = racerRecord->f138;
            copyMatrix3x3(racerState->mtx, racerRecord->mtxA);
            copyMatrix3x3(racerState->mtx, racerRecord->mtxB);
            sum[0] = racerState->offs[0][0] + racerState->offs[1][0];
            sum[1] = racerState->offs[0][1] + racerState->offs[1][1];
            sum[2] = racerState->offs[0][2] + racerState->offs[1][2];
            sum[0] = racerState->offs[2][0] + sum[0];
            sum[1] = racerState->offs[2][1] + sum[1];
            sum[2] = racerState->offs[2][2] + sum[2];
            sum[0] = racerState->offs[3][0] + sum[0];
            sum[1] = racerState->offs[3][1] + sum[1];
            sum[2] = racerState->offs[3][2] + sum[2];
            p = D_8007D2DC[D_8007D2EC[racerState->b842]];
            d = sum[2] - p[0];
            if (d > 0.0f) {
                f32 m0 = p[2];
                d = d * (m0 / p[1]);
                if (m0 < d) {
                    d = m0;
                }
            } else {
                d = sum[2] - p[3];
                if (d < 0.0f) {
                    f32 m1 = p[5];
                    d = d * (-m1 / p[4]);
                    if (d < m1) {
                        d = m1;
                    }
                } else {
                    d = 0.0f;
                }
            }
            racerRecord->fF0 = racerRecord->fF0 * 0.6f + d * 0.4f;
            rotateVectorPair(racerRecord->fF0, racerRecord->mtxB);
            d = sum[0] - p[6];
            if (d > 0.0f) {
                f32 m2 = p[8];
                d = d * (-m2 / p[7]);
                if (m2 < d) {
                    d = m2;
                }
            } else {
                d = sum[0] + p[6];
                if (d < 0.0f) {
                    f32 m3 = -p[8];
                    d = d * (m3 / p[7]);
                    if (d < m3) {
                        d = m3;
                    }
                } else {
                    d = 0.0f;
                }
            }
            racerRecord->fF4 = racerRecord->fF4 * 0.7f + d * 0.3f;
            rotateMatrixZ(racerRecord->fF4, racerRecord->mtxB);
            for (pointIndex = 0; pointIndex < 4; pointIndex++) {
                racerRecord->ptsC0[pointIndex][0] = racerState->model->pts[pointIndex][0];
                racerRecord->ptsC0[pointIndex][1] = racerState->model->pts[pointIndex][1];
                racerRecord->ptsC0[pointIndex][2] = racerState->model->pts[pointIndex][2];
                multiplyVec3ByMat3(racerState->model->pts[pointIndex], racerRecord->pts[pointIndex], racerRecord->mtxA);
                racerRecord->pts[pointIndex][0] += racerRecord->pos[0];
                racerRecord->pts[pointIndex][1] += racerRecord->pos[1];
                racerRecord->pts[pointIndex][2] += racerRecord->pos[2];
            }
            racerRecord->v0C[0] = racerState->v7FC[0];
            racerRecord->v0C[1] = racerState->v7FC[1];
            racerRecord->v0C[2] = racerState->v7FC[2];
            racerRecord->v18[0] = racerState->v7F0[0];
            racerRecord->v18[1] = racerState->v7F0[1];
            racerRecord->v18[2] = racerState->v7F0[2];
            racerRecord->v9C[0] = racerState->v7FC[0];
            racerRecord->v9C[1] = racerState->v7FC[1];
            racerRecord->v9C[2] = racerState->v7FC[2];
            racerRecord->vA8[0] = racerState->pos[0];
            racerRecord->vA8[1] = racerState->pos[1];
            racerRecord->vA8[2] = racerState->pos[2];
            kind = gSlotKindTable[racerIndex][0];
            if (kind == 0 || kind == 8) {
                for (k = 0; k < 4; k++) {
                    counts[k] = 0;
                }
                for (k = 0; k < 4; k++) {
                    if (racerState->kind[k] != 10 || racerState->group[k] != 0) {
                        for (n = 0; n < 4; n++) {
                            if (racerState->group[k] == racerState->group[n]) {
                                counts[k]++;
                            }
                        }
                    }
                }
                best = 0;
                for (k = 1; k < 4; k++) {
                    if (counts[k] > counts[best]) {
                        best = k;
                    }
                }
                if (counts[best] != 0) {
                    if (racerRecord->group != racerState->group[best]) {
                        racerRecord->group = racerState->group[best];
                    }
                }
                t = (racerRecord->group >> 15) * 2;
                if (racerRecord->group & 0x4000) {
                    racerRecord->b2B6 = t + 1;
                } else {
                    racerRecord->b2B6 = t;
                }
                racerState->flags &= ~0x60;
                if (racerState->f41C != 0.0f) {
                    racerState->flags |= 0x1000;
                } else {
                    racerState->flags &= ~0x1000;
                }
                if (racerState->b6A1 >= 3) {
                    racerState->flags |= 0x800;
                } else if (racerState->b6A1 == 0) {
                    racerState->flags &= ~0x800;
                }
                racerRecord->vB4[0] = racerState->vel[0];
                racerRecord->vB4[1] = racerState->vel[1];
                racerRecord->vB4[2] = racerState->vel[2];
                racerRecord->hF8 = racerState->h7C6;
            }
            racerRecord->flags = racerState->flags;
            racerRecord->b100 = racerState->b85C;
        }
    }
    osStartThread(D_8016D768);
}

