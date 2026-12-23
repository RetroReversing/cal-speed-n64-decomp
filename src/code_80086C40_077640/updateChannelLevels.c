#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void stopSoundInSlots(s32);
s32 setSoundSlotParams(s32, s16, s32);
extern s16 gChannelVolumes[];
extern s16 gChannelLevels[];
extern s32 gSfxVolumeParams;

/* Sets (mode 0) or peak-tracks the volume and level for one channel; from mode 3 up it decays both, then sends the channel to the sound slot if the level is nonzero. */ s32 updateChannelLevels(s16 mode, s16 volume, s16 level, s16 channel) {
    u16 soundFlags;
    s16 scaledLevel;

    if (mode == 0) {
        gChannelVolumes[channel] = volume;
        gChannelLevels[channel] = level;
    } else {
        if (gChannelVolumes[channel] < volume) {
            gChannelVolumes[channel] = volume;
        }
        if (gChannelLevels[channel] < level) {
            gChannelLevels[channel] = level;
        }
    }
    if (mode < 3) {
        return 1;
    }
    gChannelVolumes[channel] >>= 1;
    soundFlags = (-(channel != 0) & 0x220) | 0x20;
    scaledLevel = gChannelLevels[channel] *= 0x4E;
    if (scaledLevel == 0) {
        stopSoundInSlots(soundFlags);
        *(s32 *)((char *)&gSfxVolumeParams + 8) = 0;
    } else {
        return setSoundSlotParams(soundFlags, gChannelVolumes[channel], scaledLevel);
    }
}

