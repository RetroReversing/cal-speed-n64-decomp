#include "common.h"

extern f32 gMsgSignal;
extern s8 gMusicVolumeLevel;

/* Scales the music volume level (0 to 40) to a 0 to 32760 volume value, then by gMsgSignal. */
s32 getMusicVolume(void) {
    f32 scaled;
    f32 result;

    scaled = 40.0f;
    scaled = (f32) gMusicVolumeLevel / scaled;
    result = 32760.0f;
    scaled = scaled * result;
    result = scaled * gMsgSignal;
    return result;
}
