#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f32 gRacerSoundSpeed;
extern s32 gSoundSlotFade[];
extern f32 gSoundSlotVolume[];
extern f32 gSoundSlotSpeed[];
extern f32 gSoundSlotPitch[];

/* Stores a sound slot's pitch, speed and volume, and steps its fade level by 2 toward 0x40 while the racer's engaged byte is set, otherwise toward 0. */ void updateSoundSlot(s32 pitch, s32 volume, s16 slot) {
    u8 frame[8];

    gSoundSlotPitch[slot] = (f32)(pitch & 0x7FFF);
    gSoundSlotSpeed[slot] = gRacerSoundSpeed;
    if (((s8 (*)[712])((u8 *)gSoundSlotPitch + (0x80151DB6 - 0x80168F68)))[slot][0] != 0) {
        if (gSoundSlotFade[slot] < 0x40) {
            gSoundSlotFade[slot] += 2;
        }
    } else {
        if (gSoundSlotFade[slot] != 0) {
            gSoundSlotFade[slot] -= 2;
        }
    }
    gSoundSlotVolume[slot] = (f32)(volume & 0x7FFF);
}

