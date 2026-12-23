#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

s32 getNextSegmentIndex(s16, s16);
extern s32 gTrackPaths;

/* Blends the speed limits of the current and next track segments by progress, scales it down for turns, and floors it at 28.0. */ void updateTargetSpeed(void *racer) {
    f32 progress;
    f32 t;
    f32 curSpeed;
    f32 nextSpeed;
    f32 turnAbs;
    f32 turnScale;
    f32 scaledSpeed;
    s32 nextIndex;
    s32 speedTable;

    nextIndex = getNextSegmentIndex(M2C_FIELD(racer, s16 *, 0x24), M2C_FIELD(racer, s16 *, 0x28));
    progress = M2C_FIELD(racer, f32 *, 0) / M2C_FIELD(racer, f32 *, 0xC);
    if (progress < 0.0f) {
        t = 0.0f;
    } else if (progress > 1.0f) {
        t = 1.0f;
    } else {
        t = progress;
    }
    speedTable = *(s32 *) ((s8 *) &gTrackPaths + (M2C_FIELD(racer, s16 *, 0x28) * 8));
    curSpeed = (f32) M2C_FIELD((M2C_FIELD(racer, s16 *, 0x24) * 8) + speedTable, u8 *, 6) * 1.4666667f;
    nextSpeed = (f32) M2C_FIELD((((s32) (nextIndex << 0x10) >> 0xD) + speedTable), u8 *, 6) * 1.4666667f;
    M2C_FIELD(racer, f32 *, 0x10) = curSpeed + (t * (nextSpeed - curSpeed));
    turnAbs = M2C_FIELD(racer, f32 *, 4);
    if (!(turnAbs > 0.0f)) {
        turnAbs = -turnAbs;
    }
    if (turnAbs < 0.1f) {
        turnScale = 1.0f;
    } else {
        turnScale = (turnAbs > 80.0f) ? 0.2f : 1.0f - (turnAbs * turnAbs * 0.00003125f);
    }
    scaledSpeed = M2C_FIELD(racer, f32 *, 0x10) * turnScale;
    M2C_FIELD(racer, f32 *, 0x10) = scaledSpeed;
    if (scaledSpeed < 28.0f) {
        M2C_FIELD(racer, f32 *, 0x10) = 28.0f;
    }
}

