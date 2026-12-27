#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 updatePlayerPresets(s32);                     /* extern */
extern s32 osTvType;
extern s32 gMenuPage;
extern s8 D_800EC510;
extern s8 D_800EC928;
extern s8 gDlPatchMode;
extern s8 D_800F6100;
extern s8 D_800F6106;
extern s8 D_800F8020;
extern s8 D_800F8030;
extern s8 D_800F8251;
extern s8 gAnimPaused;
extern s8 D_800F93E4;
extern s8 gPriorityBiasEnabled;
extern s8 D_8012FD80;
extern s8 D_8012FDA8;
extern s16 D_80134350;
extern s8 gAnimEnabled;
extern s8 gSquashScaleIndex;
extern s8 D_80141110;
extern s8 D_8014156E;
extern s8 D_8014156F;
extern s8 D_80141B5D;
extern s8 D_80141DD0;
extern s8 gMirrorMode;
extern s16 gLapCount;
extern s8 D_8014B180;
extern s8 D_8014FE0C;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B22;
extern s8 D_80150B23;
extern s8 D_80150B24;
extern s8 D_80150B25;
extern s8 D_80150B26;
extern s8 D_80150B27;
extern s8 D_80150B28;
extern s8 D_80150B29;
extern s8 D_80150B2A;
extern s8 D_80150B2B;
extern s8 D_80150B2C;
extern s8 D_80150B2D;
extern s8 D_80150B2E;
extern s8 D_80150B2F;
extern s8 gMusicVolumeLevel;
extern s8 gSfxMasterVolume;
extern s8 D_80150B32;
extern s8 gSavedMenuPage;
extern s8 D_80150B35;
extern s8 gRaceDifficulty;
extern s8 D_8016D760;

/* Sets the default values of about 60 game state flags; the individual meanings are not yet known. */ void resetGameFlags(void) {
    s8 temp_a0;

    updatePlayerPresets(1);
    D_80150B20 = 3;
    gLapCount = 3;
    D_80150B21 = 7;
    D_80134350 = 7;
    D_80150B22 = 1;
    D_80150B29 = 2;
    gRaceDifficulty = 2;
    D_80150B2A = 2;
    D_8012FD80 = 2;
    D_800F8251 = 1;
    D_80150B23 = 1;
    gAnimEnabled = 1;
    D_80150B24 = 1;
    D_80141110 = 1;
    D_80150B25 = 1;
    D_800EC928 = 1;
    D_80150B26 = 1;
    D_800F8020 = 1;
    D_80150B27 = 1;
    D_8014B180 = 1;
    D_80150B28 = 1;
    gAnimPaused = 1;
    D_80150B2B = 0;
    gMirrorMode = 0;
    D_80150B2C = 1;
    D_8014FE0C = 1;
    D_80150B2D = 0;
    D_8014156F = 0;
    D_80150B2F = 1;
    gPriorityBiasEnabled = 1;
    temp_a0 = osTvType == 0;
    D_80150B2E = temp_a0;
    D_800F6100 = temp_a0;
    gMusicVolumeLevel = 0x23;
    gSfxMasterVolume = 0x23;
    D_80150B32 = 1;
    gSavedMenuPage = 0;
    gMenuPage = 0;
    D_80150B35 = 1;
    D_800F8030 = 1;
    D_80141B5D = 1;
    D_8014156E = 0;
    gDlPatchMode = 0;
    D_800F93E4 = 0;
    D_8016D760 = 0;
    D_80141DD0 = 0;
    D_800F6106 = 0;
    D_800EC510 = 0;
    gSquashScaleIndex = 0;
    D_8012FDA8 = 0;
}

