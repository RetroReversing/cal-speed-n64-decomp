#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 gSfxMasterVolume;
extern f32 gSfxVolumeParams;
extern f32 gSfxDistanceCurve[3][13];
extern f32 gSfxCategoryWeights[16][11];

/* Returns a sound effect's playback volume: the master volume, scaled by its distance falloff and category weight. */
s32 computeSfxVolume(s32 voiceClass, s32 distStep, s32 weightStep) {
    f32 masterScale, weight, paramTerm;
    masterScale = gSfxMasterVolume;
    masterScale /= 40.0f;
    weight = gSfxDistanceCurve[voiceClass][distStep] * gSfxCategoryWeights[voiceClass][weightStep];
    paramTerm = gSfxVolumeParams * weight;
    return (s32) (masterScale * (f32) (s32) ((f32) (*(s32 *)((char *)&gSfxVolumeParams + 4) * 0xCC6) + paramTerm));
}
