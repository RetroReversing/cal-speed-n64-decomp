#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void sendSoundStopCommand(s32);
extern s32 gSfxLayerVoices[];
extern s32 gVoiceSoundBase[2];
extern s32 gSfxGroupActive[2];

/* Stops the sound voices of every active voice group, then clears that group's base and event flag. */ void stopVoiceSlots(void) {
    s32 group;
    s32 layer;
    s32 voiceId;

    for (group = 0; group < 2; group++) {
        if (gVoiceSoundBase[group] != 0) {
            for (layer = 0; layer < 2; layer++) {
                voiceId = gSfxLayerVoices[gVoiceSoundBase[group] * 2 + layer];
                if (voiceId != -1) {
                    sendSoundStopCommand(voiceId);
                }
            }
            gVoiceSoundBase[group] = 0;
            gSfxGroupActive[group] = 0;
        }
    }
}

