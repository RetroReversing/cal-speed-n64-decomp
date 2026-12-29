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
extern f32 gRacerExtents[][4];
extern f32 D_800F802C;

/* Sets up one racer's model, per-class tuning values, collision extents and
 * wheel/suspension state at the start of a race. */
void initRacerPhysics(Racer *racer) {
    RacerModel *model;
    RacerWheel *wheel;
    f32 *extents;
    f32 maxHalfExtent;
    s32 stage;
    s32 wheelIndex;
    s32 row;

    stage = 0;
    if (racer->unk840 == 2) {
        stage = racer->unk838 + 1;
    }
    model = gRacerModelTables[gRacerModelIds[racer->unk842]];
    racer->model = model;
    racer->unk614 = getSetupTableValue(stage, racer->unk842);
    racer->unk618 = D_8007D0DC[racer->unk842] + (D_8007D188[racer->unk842] - D_8007D188[racer->unk842]) * 1000.0f;
    racer->unk610 = racer->unk614 * D_800F802C;
    racer->unk600 = D_8007D2C4[racer->unk842] & 1;
    racer->unk601 = D_8007D2C4[racer->unk842] & 1;
    racer->unk460 = D_8007D29C[D_8007D2AC[racer->unk842]];
    racer->unk464 = &D_800D5000;
    racer->unk602 = D_8007D3BC[stage][racer->unk842];
    racer->unk60C = getCarClassFactor(stage, racer->unk842);
    racer->unk608 = getCarSetupValue(stage, racer->unk842);
    racer->unk604 = getCarClassValue(stage, racer->unk842);
    racer->unk61C = model->v[0][0] - model->v[2][0];
    extents = gRacerExtents[racer->unk842];
    racer->arr2E4[0][2] = racer->arr2E4[1][2] = racer->arr2E4[2][2] = racer->arr2E4[3][2] = racer->arr2E4[0][0] = racer->arr2E4[2][0] = racer->arr2E4[1][0] = racer->arr2E4[3][0] = 0.0f;
    racer->basis[0][0] = racer->basis[2][0] = extents[2];
    racer->basis[1][0] = racer->basis[3][0] = -extents[2];
    racer->basis[0][1] = racer->basis[1][1] = extents[3];
    racer->basis[2][1] = racer->basis[3][1] = extents[3];
    racer->basis[0][2] = racer->basis[1][2] = extents[0];
    racer->basis[2][2] = racer->basis[3][2] = -extents[1];
    maxHalfExtent = (extents[0] > extents[1]) ? extents[0] : extents[1];
    racer->unk6B0 = sqrtf(maxHalfExtent * maxHalfExtent + extents[2] * extents[2] + extents[3] * extents[3]);
    for (wheelIndex = 0; wheelIndex < 4; wheelIndex++) {
        copyVec3Pair(model->parts[wheelIndex], wheel = &racer->wheels[wheelIndex]);
        if (wheelIndex < 2) {
            computeMotionCoeffs(racer, wheel, -model->v[wheelIndex + 2][0]);
        } else {
            computeMotionCoeffs(racer, wheel, model->v[wheelIndex - 2][0]);
        }
        racer->wheels[wheelIndex].f48 = racer->f3C / racer->wheels[wheelIndex].f0;
        racer->arr200[wheelIndex][0] = 0;
        racer->arr200[wheelIndex][1] = 0;
        racer->arr200[wheelIndex][2] = 0;
        racer->arr2E4[wheelIndex][1] = -(racer->unk610 * 0.25);
        racer->arr314[wheelIndex] = 0.25f;
        racer->arr620[wheelIndex] = 0;
        racer->arr88[wheelIndex][0] = 0;
        racer->arr88[wheelIndex][1] = 0;
        racer->arr88[wheelIndex][2] = 0;
    }
    racer->arr424[0] = racer->unk610 * racer->wheels[0].f10 * D_8007D034[racer->unk842];
    racer->arr424[1] = racer->unk610 * racer->wheels[1].f10 * D_8007D034[racer->unk842];
    racer->arr424[2] = racer->unk610 * racer->wheels[2].f10 * D_8007D034[racer->unk842];
    racer->arr424[3] = racer->unk610 * racer->wheels[3].f10 * D_8007D034[racer->unk842];
    racer->unk46C = racer->wheels[2].f14 / 2.0f;
    updateTurnRate(racer);
    racer->unk720 = 0;
    racer->unk698 = 0;
    racer->unk700 = 0;
    racer->arr4C[0] = 0;
    racer->arr4C[1] = 0;
    racer->arr4C[2] = 0;
    racer->arr134[0] = 0;
    racer->arr134[1] = 0;
    racer->arr134[2] = 0;
    racer->unk444 = racer->unk720;
    for (row = 0; row < 4; row++) {
        racer->arr58[row][0] = 0;
        racer->arr58[row][1] = 0;
        racer->arr58[row][2] = 0;
    }
    racer->unk41C = 0;
    racer->unk458 = 0;
    racer->arr478[0] = 0;
    racer->arr478[1] = 0;
    racer->arr478[2] = 0;
    racer->arr478[3] = 0;
    racer->unk468 = 0;
    racer->unk470 = 0;
    racer->unk474 = 0;
    racer->unk43E = 0;
    racer->unk440 = 0;
    racer->arr448[0] = 0;
    racer->arr448[1] = 0;
    racer->arr448[2] = 0;
}
