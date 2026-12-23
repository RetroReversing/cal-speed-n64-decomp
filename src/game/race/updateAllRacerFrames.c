#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateRacerFrame(u8, f32);
extern volatile u16 gKind2SlotCount;
typedef struct { u8 b; u8 pad[0x2F]; } Rec;
extern Rec func_800954D0[];

/* Advances every active racer's frame state by frameTime, one racer at a time. */ void updateAllRacerFrames(f32 frameTime) {
    s32 racerIndex;
    for (racerIndex = 0; racerIndex < (s16) gKind2SlotCount; racerIndex++) {
        updateRacerFrame(func_800954D0[racerIndex].b, frameTime);
    }
}

