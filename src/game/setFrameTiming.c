#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 osSetIntMask(s32);
extern s32 osTvType;
extern volatile f32 gGameTimeShadow;
typedef struct { u8 pad[0x40]; volatile f32 frame; } Q; extern Q gLoadDoneMesgQueue;
extern volatile f32 gGameTime;

/* Sets the per-frame time step: 1/25 s on PAL (osTvType 0), 1/30 s otherwise, stored as the game time, with a copy taken with interrupts masked. */ void setFrameTiming(void) {
    f32 frameSeconds;
    s32 savedIntMask;

    frameSeconds = 0.04f;
    if (osTvType != 0) {
        frameSeconds = 0.033333335f;
    }
    gGameTime = gLoadDoneMesgQueue.frame = frameSeconds;
    savedIntMask = osSetIntMask(1);
    gGameTimeShadow = gGameTime;
    osSetIntMask(savedIntMask);
}

