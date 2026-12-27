#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void computeSfxPitch(f32 *arg0, s32 arg1, s32 arg2);
void sfxLookupLevels(s32 *levelA, s32 *levelB, s32 index);
s32 computeSfxVolume(s32 arg0, s32 arg1, s32 arg2);
void startSfxVoice(s32 arg0, s32 arg1);
extern f32 gSfxPitchOverride;
extern s16 gSfxVolumeOverride;
extern s32 gSfxLayerVoices[];
extern s32 gVoiceSoundBase[];
extern s32 gSfxGroupActive[];

/* Starts the two sfx layers for sound event index: each layer gets its own pitch and volume override and a voice from gSfxLayerVoices; then clears the overrides and marks the event as started. */
void startSfxEvent(s16 index) {
    s32 levelA;
    s32 levelB;
    s32 *base;
    s32 layer;
    s32 voiceId;
    s32 idx;
    s32 volume;
    s32 *slot;

    sfxLookupLevels(&levelA, &levelB, index);
    layer = 0;
    idx = index;
    base = gVoiceSoundBase;
    slot = &base[idx];
    for (; layer < 2; layer++) {
        computeSfxPitch(&gSfxPitchOverride, layer + (*slot - 1) * 2, idx);
        volume = computeSfxVolume(layer, levelB, levelA);
        voiceId = gSfxLayerVoices[*slot * 2 + layer];
        gSfxVolumeOverride = volume;
        if (voiceId != -1) {
            startSfxVoice(voiceId, 0);
        }
    }
    gSfxVolumeOverride = -1;
    gSfxPitchOverride = -1.0f;
    gSfxGroupActive[index] = 1;
}

