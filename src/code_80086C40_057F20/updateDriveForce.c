#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 v[12]; } Row;

typedef struct {
    u8 *params;             /* 0x000: per-gear force multipliers, read at 0xB0..0xBC */
    u8 pad004[0x414];
    f32 throttle;           /* 0x418 */
    u8 pad41C[0x1C];
    f32 speed;              /* 0x438 */
    s16 limitActive;        /* 0x43C */
    s16 speedIdx;           /* 0x43E */
    s16 speedIdx2;          /* 0x440 */
    s16 driveMode;          /* 0x442 */
    u8 pad444[0x14];
    f32 driveForce;         /* 0x458 */
    f32 wheelSpin;          /* 0x45C */
    Row *forceTableLo;      /* 0x460 */
    Row *forceTableHi;      /* 0x464 */
    u8 pad468[0x200];
    s32 modeA;              /* 0x668 */
    s32 modeB;              /* 0x66C */
} DriveState;

s16 lookupDriveForce(void *car, s16 speed, s16 throttle, s16 speedIdx, s16 speedIdx2, Row *table);

/* Scales the drive force for the car's current gear and mode, then applies the limiter reduction. */
void updateDriveForce(DriveState *car) {
    if (((car->modeA == 1 && car->modeB == 1) || (car->modeA == 2 && car->modeB == 2)) && car->speed > 40.0f) {
        car->driveForce = *(f32 *)(car->params + 0xBC) * lookupDriveForce(car, car->wheelSpin * 9.549296f, car->throttle * 128.0f, car->speedIdx, car->speedIdx2, car->forceTableHi);
    } else if (car->driveMode == 1) {
        car->driveForce = *(f32 *)(car->params + 0xB0) * lookupDriveForce(car, car->wheelSpin * 9.549296f, car->throttle * 128.0f, car->speedIdx, car->speedIdx2, car->forceTableLo);
    } else if (car->driveMode == 2) {
        car->driveForce = *(f32 *)(car->params + 0xB4) * lookupDriveForce(car, car->wheelSpin * 9.549296f, car->throttle * 128.0f, car->speedIdx, car->speedIdx2, car->forceTableLo);
    } else {
        car->driveForce = *(f32 *)(car->params + 0xB8) * lookupDriveForce(car, car->wheelSpin * 9.549296f, car->throttle * 128.0f, car->speedIdx, car->speedIdx2, car->forceTableLo);
    }
    if (car->limitActive != 0 && car->driveMode != *(s16 *)(car->params + 0xD4)) {
        car->driveForce *= 0.925f;
    }
}
