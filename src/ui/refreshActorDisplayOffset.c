#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 updateActorDisplayState(void *);
void refreshActorDisplay(void *);
extern f32 gSfxVolumeSlider;
extern f32 gMusicVolumeSlider;
/* Updates the actor's state, sets its +0xE display offset from a flag-selected base plus a fixed bias, then refreshes its display entry. */ s32 refreshActorDisplayOffset(void *actor) {
    f32 baseOffset;
    f32 bias;
    updateActorDisplayState(actor);
    if (!(*(s32 *)((u8 *)actor + 0x2C) & 0xF)) { baseOffset = gSfxVolumeSlider; bias = 117.0f; } else { baseOffset = gMusicVolumeSlider; bias = 117.0f; }
    do { *(s16 *)((u8 *)actor + 0xE) = (s16)(s32)(baseOffset + bias); } while (0);
    refreshActorDisplay(actor);
    return 1;
}
