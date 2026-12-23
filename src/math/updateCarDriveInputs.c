#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern f64 gSteerDeadzone;
extern s8 gTurboActive;
extern s8 gSpeedLockActive;
extern char gRacerRecords[];
extern s32 gPlayMode;

/* Derives per-frame drive values (throttle, speed scale, lateral slip) for a car from its speed and input state, then computes the four wheel slip factors. */ void updateCarDriveInputs(void *car) {
    f32 unusedF;
    f32 wheelSlip;
    f32 wheelSlipScale;
    f32 baseSpeed;
    s32 wheelIndex;
    void *racerRecord;
    void *wheel;

    baseSpeed = M2C_FIELD(car, f32 *, 0x700);
    racerRecord = (void *)((M2C_FIELD(car, s16 *, 0x838) * 0x2C8) + (s32)gRacerRecords);
    M2C_FIELD(car, f32 *, 0x694) = baseSpeed;
    M2C_FIELD(car, f32 *, 0x414) = (f32) M2C_FIELD(car, f32 *, 0x714);
    M2C_FIELD(car, f32 *, 0x3F4) = (f32) (M2C_FIELD(car, f32 *, 0x408) * M2C_FIELD(car, f32 *, 0x710));
    M2C_FIELD(car, f32 *, 0x698) = (f32) (1.0f / baseSpeed);
    if (M2C_FIELD(racerRecord, s8 *, 0x102) == 1) {
        M2C_FIELD(car, s32 *, 0x418) = 0;
    } else {
        M2C_FIELD(car, f32 *, 0x418) = M2C_FIELD(car, f32 *, 0x71C);
    }
    if ((gTurboActive != 0) || (M2C_FIELD(racerRecord, s8 *, 0x102) != 0)) {
        M2C_FIELD(car, f32 *, 0x41C) = M2C_FIELD(car, f32 *, 0x614) * 0.009f;
        if (M2C_FIELD(car, f32 *, 0x438) > 120.0f) {
            M2C_FIELD(car, f32 *, 0x41C) *= 7.0f;
        } else {
            M2C_FIELD(car, f32 *, 0x41C) *= 5.0f;
        }
        M2C_FIELD(car, s32 *, 0x418) = 0;
        M2C_FIELD(car, f32 *, 0x414) = 1.0f;
    } else if (gSpeedLockActive != 0) {
        M2C_FIELD(car, s32 *, 0x418) = 0;
        M2C_FIELD(car, f32 *, 0x41C) = 1.0f;
        M2C_FIELD(car, f32 *, 0x414) = 1.0f;
    } else {
        M2C_FIELD(car, f32 *, 0x41C) = (f32) M2C_FIELD(car, f32 *, 0x718);
    }
    if (M2C_FIELD(car, s16 *, 0x43C) == 0) {
        M2C_FIELD(car, u16 *, 0x444) = M2C_FIELD(car, s16 *, 0x442) = M2C_FIELD(car, u16 *, 0x720);
    } else {
        M2C_FIELD(car, u16 *, 0x444) = M2C_FIELD(car, u16 *, 0x720);
    }
    if (gPlayMode == 0xA) {
        M2C_FIELD(car, u16 *, 0x444) = 0U;
        M2C_FIELD(car, s16 *, 0x442) = 0U;
        M2C_FIELD(car, f32 *, 0x414) = 1.0f;
        M2C_FIELD(car, f32 *, 0x41C) = 1.0f;
    }
    if ((s16) M2C_FIELD(car, s16 *, 0x442) < -1) {
        M2C_FIELD(car, s16 *, 0x442) = 0U;
    }
    if ((s16) M2C_FIELD(car, s16 *, 0x442) >= 5) {
        M2C_FIELD(car, s16 *, 0x442) = 0U;
    }
    if (fabs((f64) M2C_FIELD(car, f32 *, 0x334)) < gSteerDeadzone) {
        M2C_FIELD(car, f32 *, 0x41C) = 0.0f;
    }
    wheelIndex = 0;
    wheel = (void *)((s8 *)car + 0x488);
    for (wheelIndex = 0; wheelIndex < 4; wheelIndex++, wheel = (s8 *)wheel + 0x5C) {
        wheelSlip = M2C_FIELD(wheel, f32 *, 0x48);
        if (wheelSlip > 0.0f) {
            if (wheelSlip < 10.0f) {
                wheelSlipScale = 0.0f;
                if (!(wheelSlip < 2.0f)) {
                    wheelSlipScale = wheelSlip;
                    wheelSlipScale *= 0.05f;
                }
            } else {
                wheelSlipScale = 1.0f;
            }
        } else if (wheelSlip > -10.0f) {
            wheelSlipScale = 0.0f;
            if (!(wheelSlip > -2.0f)) {
                wheelSlipScale = wheelSlip * 0.05f;
            }
        } else {
            wheelSlipScale = -1.0f;
        }
        M2C_FIELD(car, f32 *, 0x3F8 + wheelIndex * 4) = (f32) (-M2C_FIELD(car, f32 *, 0x424 + wheelIndex * 4) * M2C_FIELD(car, f32 *, 0x41C) * wheelSlipScale);
    }
}

