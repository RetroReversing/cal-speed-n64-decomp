#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern int gSfxMuted;
void setSndpStopVoice();
s32 func_80008180();
s32 alSndpSetPitch(void *, f32);
s32 alSndpSetVol();
s32 startSfxVoice();
extern char gMainThread[];
extern char gSfxPitches[];
extern void *gSndPlayer;
extern f32 gSfxPitchOverride;
extern s16 gSfxVolumeOverride;
extern u8 gAllSfxStopped;
extern char gSfxSlots[];
extern s32 gSfxVoiceIds;
extern s8 gSfxMasterVolume;

/* Plays sound effect sfxId at a pitch code (512 is normal) and volume: an effect already playing is retuned in place, otherwise it starts on a free voice; volume is scaled by the master volume. */ void playSfxWithPitch(s32 sfxId, u16 pitchCode, s16 volume) {
    s16 *slot;
    f32 pitch;
    f32 volumeScale;
    s32 soundIndex;
    s32 scaledVolume;
    s32 slotIndex;
    s32 voiceFound;
    s32 voiceResult;

    soundIndex = sfxId & ~0x200;
    if ((gSfxMuted == 0) && (gAllSfxStopped == 0)) {
        voiceFound = 0;
        slotIndex = 0;
        slot = (s16 *) gSfxSlots;
        do {
            slotIndex += 1;
            if (slot[1] == sfxId) {
                setSndpStopVoice(gSndPlayer, *(s16 *)(gSfxVoiceIds + (slot[0] * 2)));
                voiceFound = 1;
            }
            slot += 4;
        } while (slotIndex < 0x10);
        pitch = (f32) (pitchCode & 0xFFFF);
        pitch = ((pitch - 512.0f) * 0.001953125f) + 1.0f;
        volumeScale = (f32) gSfxMasterVolume;
        volumeScale = volumeScale / 40.0f;
        volumeScale *= (f32) (volume & 0xFFFF);
        scaledVolume = (u32) volumeScale; volume = scaledVolume;
        if (voiceFound != 0) {
            voiceResult = func_80008180(gSndPlayer, scaledVolume);
        } else {
            voiceResult = 0;
        }
        if (voiceResult == 0) {
            gSfxPitchOverride = pitch * *(f32 *)(gSfxPitches + (soundIndex * 12));
            gSfxVolumeOverride = volume;
            startSfxVoice(sfxId, 0);
            gSfxVolumeOverride = -1;
            gSfxPitchOverride = -1.0f;
            return;
        }
        if (voiceResult == 1) {
            alSndpSetVol(gSndPlayer, volume);
            pitch = pitch * *(f32 *)(gSfxPitches + (soundIndex * 12));
            alSndpSetPitch(gSndPlayer, pitch);
        }
    }
}

