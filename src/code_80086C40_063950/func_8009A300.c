#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct RacerModel {
    u8 pad0[0x5C];
    void *parts[4];
    u8 pad6C[0x10];
    f32 v[4][3];
} RacerModel;

typedef struct RacerWheel {
    f32 f0;
    u8 pad4[0xC];
    f32 f10;
    f32 f14;
    u8 pad18[0x30];
    f32 f48;
    u8 pad4C[0x10];
} RacerWheel;

typedef struct Racer {
    RacerModel *model;
    u8 pad4[0x38];
    f32 f3C;
    u8 pad40[0xC];
    s32 arr4C[3];
    s32 arr58[4][3];
    s32 arr88[4][3];
    u8 padB8[0x30];
    f32 basis[4][3];
    u8 pad118[0x1C];
    s32 arr134[3];
    u8 pad140[0xC0];
    s32 arr200[4][3];
    u8 pad230[0xB4];
    f32 arr2E4[4][3];
    f32 arr314[4];
    u8 pad324[0xF8];
    s32 unk41C;
    u8 pad420[4];
    f32 arr424[4];
    u8 pad434[0xA];
    s16 unk43E;
    s16 unk440;
    u8 pad442[2];
    u16 unk444;
    u8 pad446[2];
    s32 arr448[3];
    u8 pad454[4];
    s32 unk458;
    u8 pad45C[4];
    s32 unk460;
    void *unk464;
    s32 unk468;
    f32 unk46C;
    s32 unk470;
    s32 unk474;
    s32 arr478[4];
    RacerWheel wheels[4];
    u8 pad5F8[8];
    u8 unk600;
    u8 unk601;
    u8 unk602;
    u8 pad603;
    f32 unk604;
    f32 unk608;
    f32 unk60C;
    f32 unk610;
    f32 unk614;
    f32 unk618;
    f32 unk61C;
    s32 arr620[4];
    u8 pad630[0x68];
    s32 unk698;
    u8 pad69C[0x14];
    f32 unk6B0;
    u8 pad6B4[0x4C];
    s32 unk700;
    u8 pad704[0x1C];
    u16 unk720;
    u8 pad722[0x116];
    s16 unk838;
    u8 pad83A[6];
    s8 unk840;
    u8 pad841;
    u8 unk842;
} Racer;

void copyVec3Pair(void *, void *);
f32 getCarClassValue(s32, s32);
void computeMotionCoeffs(void *, void *, f32);
f32 getCarClassFactor(s32, s32);
f32 getCarSetupValue(s32, s32);
f32 getSetupTableValue(s32, s32);
f32 sqrtf(f32);
void updateTurnRate(void *);

extern s8 gRacerModelIds[];
extern RacerModel *gRacerModelTables[];
extern f32 D_8007D034[];
extern f32 D_8007D0DC[];
extern f32 D_8007D188[];
extern s32 D_8007D29C[];
extern s8 D_8007D2AC[];
extern u8 D_8007D2C4[];
extern u8 D_8007D3BC[][21];
extern s32 D_800D5000;
extern f32 D_800D60E0[][4];
extern f32 D_800F802C;

void func_8009A300(Racer *p) {
    RacerModel *model;
    RacerWheel *w;
    f32 *box;
    f32 len;
    s32 stage;
    s32 i;
    s32 j;

    stage = 0;
    if (p->unk840 == 2) {
        stage = p->unk838 + 1;
    }
    model = gRacerModelTables[gRacerModelIds[p->unk842]];
    p->model = model;
    p->unk614 = getSetupTableValue(stage, p->unk842);
    p->unk618 = D_8007D0DC[p->unk842] + (D_8007D188[p->unk842] - D_8007D188[p->unk842]) * 1000.0f;
    p->unk610 = p->unk614 * D_800F802C;
    p->unk600 = D_8007D2C4[p->unk842] & 1;
    p->unk601 = D_8007D2C4[p->unk842] & 1;
    p->unk460 = D_8007D29C[D_8007D2AC[p->unk842]];
    p->unk464 = &D_800D5000;
    p->unk602 = D_8007D3BC[stage][p->unk842];
    p->unk60C = getCarClassFactor(stage, p->unk842);
    p->unk608 = getCarSetupValue(stage, p->unk842);
    p->unk604 = getCarClassValue(stage, p->unk842);
    p->unk61C = model->v[0][0] - model->v[2][0];
    box = D_800D60E0[p->unk842];
    p->arr2E4[0][2] = p->arr2E4[1][2] = p->arr2E4[2][2] = p->arr2E4[3][2] = p->arr2E4[0][0] = p->arr2E4[2][0] = p->arr2E4[1][0] = p->arr2E4[3][0] = 0.0f;
    p->basis[0][0] = p->basis[2][0] = box[2];
    p->basis[1][0] = p->basis[3][0] = -box[2];
    p->basis[0][1] = p->basis[1][1] = box[3];
    p->basis[2][1] = p->basis[3][1] = box[3];
    p->basis[0][2] = p->basis[1][2] = box[0];
    p->basis[2][2] = p->basis[3][2] = -box[1];
    len = (box[0] > box[1]) ? box[0] : box[1];
    p->unk6B0 = sqrtf(len * len + box[2] * box[2] + box[3] * box[3]);
    for (i = 0; i < 4; i++) {
        copyVec3Pair(model->parts[i], w = &p->wheels[i]);
        if (i < 2) {
            computeMotionCoeffs(p, w, -model->v[i + 2][0]);
        } else {
            computeMotionCoeffs(p, w, model->v[i - 2][0]);
        }
        p->wheels[i].f48 = p->f3C / p->wheels[i].f0;
        p->arr200[i][0] = 0;
        p->arr200[i][1] = 0;
        p->arr200[i][2] = 0;
        p->arr2E4[i][1] = -(p->unk610 * 0.25);
        p->arr314[i] = 0.25f;
        p->arr620[i] = 0;
        p->arr88[i][0] = 0;
        p->arr88[i][1] = 0;
        p->arr88[i][2] = 0;
    }
    p->arr424[0] = p->unk610 * p->wheels[0].f10 * D_8007D034[p->unk842];
    p->arr424[1] = p->unk610 * p->wheels[1].f10 * D_8007D034[p->unk842];
    p->arr424[2] = p->unk610 * p->wheels[2].f10 * D_8007D034[p->unk842];
    p->arr424[3] = p->unk610 * p->wheels[3].f10 * D_8007D034[p->unk842];
    p->unk46C = p->wheels[2].f14 / 2.0f;
    updateTurnRate(p);
    p->unk720 = 0;
    p->unk698 = 0;
    p->unk700 = 0;
    p->arr4C[0] = 0;
    p->arr4C[1] = 0;
    p->arr4C[2] = 0;
    p->arr134[0] = 0;
    p->arr134[1] = 0;
    p->arr134[2] = 0;
    p->unk444 = p->unk720;
    for (j = 0; j < 4; j++) {
        p->arr58[j][0] = 0;
        p->arr58[j][1] = 0;
        p->arr58[j][2] = 0;
    }
    p->unk41C = 0;
    p->unk458 = 0;
    p->arr478[0] = 0;
    p->arr478[1] = 0;
    p->arr478[2] = 0;
    p->arr478[3] = 0;
    p->unk468 = 0;
    p->unk470 = 0;
    p->unk474 = 0;
    p->unk43E = 0;
    p->unk440 = 0;
    p->arr448[0] = 0;
    p->arr448[1] = 0;
    p->arr448[2] = 0;
}

