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

M2C_UNK updateRacerColorZones(f32);                         /* extern */
M2C_UNK updateAllRacerFrames(f32);                         /* extern */
M2C_UNK updateEmptySlotBatch(f32);                         /* extern */
M2C_UNK updateRacerSpeeds();                            /* extern */
M2C_UNK updatePlayerRacers(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK updateRacerEffects(f32);                         /* extern */
extern M2C_UNK gRacerReadyBlock;
extern f32 gRaceTime;
extern u8 D_800F93D3;
extern u16 gFrameCount;
extern u8 gSplitTimingOff;
extern u8 gColorZonesActive;
extern s32 gPlayMode;

/* Per-frame race update: advances the frame count and race time, then, in race play modes once a racer is ready, updates effects and the player racers. */ void updateRaceFrame(f32 frameTime) {
    M2C_UNK skipPrimary;

    gFrameCount += 1;
    gRaceTime += frameTime;
    if (((gPlayMode == 3) || (gSplitTimingOff != 0) || (gPlayMode == 0xA)) && (M2C_FIELD(&gRacerReadyBlock, u16 *, 8) != 0)) {
        updateRacerSpeeds();
        updateRacerEffects(gRaceTime);
        if (gColorZonesActive != 0) {
            updateRacerColorZones(frameTime);
        }
        updateAllRacerFrames(gRaceTime);
        updateEmptySlotBatch(gRaceTime);
        skipPrimary = 0;
        if ((gSplitTimingOff == 0) || (D_800F93D3 == 0)) {
            skipPrimary = 1;
        }
        updatePlayerRacers(1, skipPrimary);
    }
}

