#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void copyMatrix3x3(f32 *src, f32 *dst);
void wrapRecordToRect(void *rec, void *rect);
extern f64 gSnapshotScaleA;
extern f64 gSnapshotScaleB;
typedef struct {
    char pad0[0x40];
    f32 m40;
    f32 m44;
    f32 m48;
    char pad4C[0x1E4];
    f32 m230;
    f32 m234;
    f32 m238;
    f32 m23C;
    f32 m240;
    f32 m244;
    f32 m248;
    f32 m24C;
    f32 m250;
    char pad254[0xD0];
    f32 m324[9];
    char pad348[0xAC];
    f32 m3F4;
    char pad3F8[0x60];
    f32 m458;
    char pad45C[0xE4];
    f32 m540;
    char pad544[0x44];
    f32 m588;
    char pad58C[0x10];
    f32 m59C;
    char pad5A0[0x44];
    f32 m5E4;
    char pad5E8[0x38];
    f32 m620[4];
    char pad630[0x10];
    f32 m640[4];
    f32 m650[4];
    char pad660[0xC4];
    s32 m724;
    f32 m728;
    f32 m72C;
    f32 m730;
    f32 m734;
    f32 m738;
    f32 m73C;
    f32 m740;
    f32 m744;
    f32 m748;
    f32 m74C;
    f32 m750;
    f32 m754;
    f32 m758;
    f32 m75C[9];
    f32 m780[4];
    f32 m790[4];
    f32 m7A0[4];
    s32 m7B0[4];
    s16 m7C0;
    s16 m7C2;
    u16 m7C4;
    s16 m7C6;
    f32 m7C8;
    f32 m7CC[4];
    char pad7DC[0x10];
    s32 m7EC;
    char pad7F0[0x24];
    f32 m814[9];
    char pad838[0xE];
    u16 m846;
    s32 m848;
    char pad84C[0x64];
    f32 m8B0;
    char pad8B4[0x0];
} Racer;
extern Racer gRacerStates[];

/* Copies the racer's current physics values into its per-frame snapshot fields, including the 3x3 matrices, wheel-state arrays and derived speed term, for use by the next frame. */ void saveRacerSnapshot(s32 racerIndex, s32 mode) {
    Racer *racer;
    f32 *srcMatrix;
    f32 *dstMatrix;
    s32 i;

    racer = &gRacerStates[racerIndex];
    racer->m728 = racer->m8B0;
    racer->m72C = racer->m230;
    racer->m730 = racer->m234;
    racer->m734 = racer->m238;
    racer->m738 = racer->m23C;
    racer->m73C = racer->m240;
    racer->m738 *= racer->m8B0;
    racer->m73C *= racer->m8B0;
    racer->m740 = racer->m244;
    racer->m724 = mode;
    racer->m740 *= racer->m8B0;
    srcMatrix = racer->m324;
    racer->m744 = racer->m248;
    racer->m748 = racer->m24C;
    racer->m74C = racer->m250;
    racer->m750 = racer->m40;
    racer->m754 = racer->m44;
    dstMatrix = racer->m75C;
    racer->m758 = racer->m48;
    copyMatrix3x3(srcMatrix, dstMatrix);
    copyMatrix3x3(srcMatrix, racer->m814);
    wrapRecordToRect(dstMatrix, racer->m7A0);
    for (i = 3; i >= 0; i--) {
        racer->m7B0[i] = 0;
    }
    racer->m7C2 = racer->m458;
    racer->m7C8 = racer->m3F4;
    racer->m7C4 = racer->m846;
    racer->m7C6 = (racer->m588 * racer->m540 + racer->m5E4 * racer->m59C) * gSnapshotScaleA * gSnapshotScaleB;
    for (i = 0; i < 4; i++) {
        racer->m7CC[i] = racer->m620[i];
        racer->m780[i] = racer->m640[i];
        racer->m790[i] = racer->m650[i];
    }
    racer->m7EC = racer->m848;
}

