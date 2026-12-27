#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *actor);
void rotateMatrixZ(f32 angle, void *matrix);
extern f64 D_800D2D90;
extern f32 gSpinElapsed;
extern u32 gSpinLastTime;
extern s32 gSpinnerObjIds[];
extern volatile f32 gGameTime;
typedef struct { u8 *obj; u8 pad[52]; } Entry56;
extern Entry56 gObjectEntries[];

/* Per frame: when first called for an actor, arms its 60-frame timer; then spins the four spinner objects around Z by the elapsed time and sets their height from the total spin. */ s32 updateSpinnerActor(u8 *spinner) {
    f32 dt;
    f32 spinAngle;
    u32 now;
    s16 i;

    if ((u32)spinner > 100) {
        now = gGameTime;
        *(s16 *)(spinner + 0x12) = 60;
        gSpinLastTime = now;
        gSpinElapsed = 0.0f;
        *(s8 *)(spinner + 0x1A) = 1;
        *(s32 *)(spinner + 0x28) = 0;
        refreshActorDisplay(spinner);
    }
    dt = gGameTime - gSpinLastTime;
    gSpinLastTime = gGameTime;
    gSpinElapsed += dt;
    spinAngle = dt * 10.0f;
    for (i = 0; i < 4; i++) {
        rotateMatrixZ(spinAngle, gObjectEntries[gSpinnerObjIds[i]].obj);
        *(f32 *)(gObjectEntries[gSpinnerObjIds[i]].obj + 0x2C) = 75.0f - gSpinElapsed * 30.0f;
    }
    return 1;
}

