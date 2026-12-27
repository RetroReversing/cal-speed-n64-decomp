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

M2C_UNK advanceRacerSegment(void *, void *);                      /* extern */
M2C_UNK updateTargetSpeed(void *);                      /* extern */
M2C_UNK placeRacerOnPath(void *, void *);              /* extern */
M2C_UNK updateSpeedLag(void *, f32);                 /* extern */
M2C_UNK updateRacerSlipFactor(void *, void *);              /* extern */
M2C_UNK updateAiSteering(s16);                         /* extern */
extern f32 D_8009E868[];
extern f32 D_8009E878[];
extern s8 D_80141B5D;
extern u8 gPathRecords[];

/* Refreshes the target speed in this car's racer block, clamps it to the minimum for the current speed class, and feeds it into the speed lag. */
void updateRacerSpeed(void *car) {
    f32 minSpeed;
    f32 speed;
    void *racer;

    racer = (M2C_FIELD(car, s16 *, 0x83A) * 0x2C8) + gPathRecords;
    advanceRacerSegment(car, racer);
    updateTargetSpeed(racer);
    placeRacerOnPath(car, racer);
    updateAiSteering(M2C_FIELD(car, s16 *, 0x83A));
    speed = M2C_FIELD(racer, f32 *, 0x10);
    if (M2C_FIELD(car, f32 *, 0x240) < 0.0f) {
        speed *= D_8009E868[D_80141B5D];
    } else {
        minSpeed = D_8009E878[D_80141B5D];
        if (speed < minSpeed) {
            speed = minSpeed;
        }
    }
    updateSpeedLag(car, speed * M2C_FIELD(car, f32 *, 0x858));
    updateRacerSlipFactor(car, racer + 0x14);
}
