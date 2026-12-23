#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 pad0[3];
    f32 unkC;
    f32 unk10;
    f32 pad14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    s32 unk44;
} Unk8009AB08;

/* Derives the motion coefficients in coeffs from the state's 0x610 and 0x61C values and the frame time dt; the struct's unk fields are not yet named. */ void computeMotionCoeffs(u8 *state, Unk8009AB08 *coeffs, f32 dt) {
    f32 timeStep;
    f32 ratio;
    f32 scale;

    timeStep = *(f32 *)(state + 0x610) * dt / *(f32 *)(state + 0x61C) * 0.5f; coeffs->unk18 = timeStep;
    coeffs->unk1C = coeffs->unk10 * 3.0f * timeStep / coeffs->unkC;
    ratio = coeffs->unkC / coeffs->unk18; coeffs->unk20 = ratio;
    coeffs->unk24 = ratio * ratio / (coeffs->unk10 * 3.0f);
    coeffs->unk28 = coeffs->unk20 * coeffs->unk20 * coeffs->unk20 / (coeffs->unk10 * 27.0f * coeffs->unk10);
    coeffs->unk44 = 0;
    scale = 4.16f / coeffs->unk10; coeffs->unk34 = scale;
    coeffs->unk38 = scale * scale * 0.29411766f;
    coeffs->unk2C = 2.0f * coeffs->unk24;
    coeffs->unk40 = 18181.818f;
    coeffs->unk3C = coeffs->unk34 * coeffs->unk34 * coeffs->unk34 * 0.021598272f;
    coeffs->unk30 = coeffs->unk28 * 3.0f;
}

