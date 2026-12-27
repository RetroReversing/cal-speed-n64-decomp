#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
extern f32 gRacerSlideStartTime[];
extern s16 gRacerSlideState[];

void stopRacerSlotSounds(s16 slot) {
    s32 soundCmd;

    /* Stops the two sound layers for a racer slot: plays the stop command for
       each layer if the slot has a sound, then clears the slot's sound state. */
    soundCmd = (slot != 0 ? 0x4200 : 0) | 0x4000;
    if (gRacerSlideState[slot] != 0 || gRacerSlideStartTime[slot] != 0.0f) {
        playMenuSound(soundCmd);
    }
    soundCmd = (slot != 0 ? 0x4201 : 0) | 0x4001;
    if (gRacerSlideState[slot] != 0 || gRacerSlideStartTime[slot] != 0.0f) {
        playMenuSound(soundCmd);
    }
    gRacerSlideState[slot] = 0;
    gRacerSlideStartTime[slot] = 0.0f;
}
