#include "common.h"

extern s8 gSfxMasterVolume;

/* Converts the SFX master level (0-40) to a volume on the 0-32760 scale. */ s32 getSfxVolume(void) {
    f32 level;
    f32 volume;

    level = 40.0f;
    level = (f32) gSfxMasterVolume / level;
    volume = 32760.0f;
    volume = level * volume;
    if (volume < 0.0f) {
        return volume;
    }
    return volume;
}
