#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateCarSubsystems(s32);
void updateCarSpeedFields(void *);
void updateCarDriveInputs(void);
void updateAxleDriveSplit(s32);
void updateSkidState(s32);
int abs(int);

typedef struct {
    u8 pad0[0xB8];
    f32 wheelPos[4][3];     /* 0xB8 */
    u8 padE8[0x11C - 0xE8];
    f32 moveDelta[3];       /* 0x11C */
    f32 lastMoveDelta[3];   /* 0x128 */
    u8 pad134[0x140 - 0x134];
    f32 wheelMax[3];        /* 0x140 */
    f32 wheelMin[3];        /* 0x14C */
    f32 bodyMax[3];         /* 0x158 */
    f32 bodyMin[3];         /* 0x164 */
    u8 pad170[0x418 - 0x170];
    f32 f418;               /* 0x418 */
    u8 pad41C[0x43C - 0x41C];
    s16 s43C;               /* 0x43C */
    u8 pad43E[0x6B8 - 0x43E];
    s16 s6B8;               /* 0x6B8 */
    u8 pad6BA[0x840 - 0x6BA];
    s8 b840;                /* 0x840 */
    u8 pad841[0x846 - 0x841];
    s16 s846;               /* 0x846 */
} CarState;

/* Per-frame car update: runs drive input, skid and subsystem updates, tracks the
 * car's bounding boxes while b840 is 2, and moves moveDelta into lastMoveDelta. */
void updateCarFrame(s32 arg0) {
    CarState *car = (CarState *) arg0;
    s32 i;
    s32 j;
    f32 a, b, c;

    updateCarDriveInputs();
    updateSkidState(arg0);
    updateAxleDriveSplit(arg0);
    updateCarSubsystems(arg0);
    updateCarSpeedFields(car);
    if ((car->s43C == 0) && (car->f418 > 0.5f) && (abs(car->s846) < 600)) {
        if (car->s6B8 == 0) {
            car->s6B8 = 1;
        }
    } else if (car->s6B8 != 0) {
        car->s6B8 = 3;
    }
    if (car->b840 == 2) {
        for (i = 0; i < 3; i++) {
            if (car->moveDelta[i] > car->bodyMax[i]) {
                car->bodyMax[i] = car->moveDelta[i];
            }
            if (car->moveDelta[i] < car->bodyMin[i]) {
                car->bodyMin[i] = car->moveDelta[i];
            }
            for (j = 0; j < 4; j++) {
                if (car->wheelPos[j][i] > car->wheelMax[i]) {
                    car->wheelMax[i] = car->wheelPos[j][i];
                }
                if (car->wheelPos[j][i] < car->wheelMin[i]) {
                    car->wheelMin[i] = car->wheelPos[j][i];
                }
            }
        }
    }
    a = car->moveDelta[0];
    b = car->moveDelta[1];
    c = car->moveDelta[2];
    car->moveDelta[0] = 0;
    car->moveDelta[1] = 0;
    car->moveDelta[2] = 0;
    car->lastMoveDelta[0] = a;
    car->lastMoveDelta[1] = b;
    car->lastMoveDelta[2] = c;
}
