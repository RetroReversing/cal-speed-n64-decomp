#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gVoiceStates[];
extern f32 gSoundSlotPitch[];
extern s32 gSoundSlotFade[];
extern s32 gSoundSlotSpeed[];
extern f32 gSoundSlotVolume[];
void setVoiceSoundBase(s32 arg0, s16 arg1);

/* Starts a voice's sound slot: recycles a finished voice state, sets pitch (15 bits), clears fade and speed, sets volume unless its low 16 bits are the 0xFFFF sentinel, then sets the voice base. */
void startVoiceSound(s32 reserved, s32 pitch, s32 volume, s16 voice) {
    u16 voiceIdx;
    u16 volumeLow;
    s32 masked;

    voiceIdx = voice;
    volumeLow = volume;
    if (gVoiceStates[voiceIdx] >= 9) {
        gVoiceStates[voiceIdx] = 0;
    }
    gSoundSlotPitch[voiceIdx] = (f32)(pitch & 0x7FFF);
    gSoundSlotFade[voiceIdx] = 0;
    gSoundSlotSpeed[voiceIdx] = 0;
    masked = volume & -(volumeLow != 0xFFFF);
    gSoundSlotVolume[voiceIdx] = (f32)(masked & 0x7FFF);
    setVoiceSoundBase(gVoiceStates[voiceIdx], voice);
}
