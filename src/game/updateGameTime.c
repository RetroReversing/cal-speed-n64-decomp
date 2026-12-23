#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 osTvType;
extern char gScheduler[];
extern char D_80020078[];
extern char gLoadDoneQueue[];
extern f32 gGameTime;

/* Advances gGameTime by the scheduler's tick count at 60 Hz (NTSC) or 50 Hz (PAL), and stores the tick value and nominal frame delta. */
void updateGameTime(void) {
    f32 prevTime;
    f32 newTime;
    f32 frameDelta;

    prevTime = gGameTime;
    if (osTvType != 0) {
        newTime = prevTime + (f32) *(u32 *) (gScheduler + 0x294) / 60.0f;
    } else {
        newTime = prevTime + (f32) *(u32 *) (gScheduler + 0x294) / 50.0f;
    }
    gGameTime = newTime;
    *(s32 *) (D_80020078 + 0x30) = *(s32 *) (gScheduler + 0x27C);
    frameDelta = 0.04f;
    if (osTvType != 0) {
        frameDelta = 0.033333335f;
    }
    *(f32 *) (gLoadDoneQueue + 0x40) = frameDelta;
}
