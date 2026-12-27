#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int gSfxMuted;
s32 setSndpStopVoice();
s32 func_80008180();
s32 alSndpSetPitch();
s32 alSndpSetVol();
s32 alSndpSetFXMix();
s32 computeSfxPitch();
s32 sfxLookupLevels();
s16 computeSfxVolume();
extern char gMainThread[];
extern s32 gSndPlayer;
extern char gSfxLayerVoices[];
extern u8 gAllSfxStopped;
extern char gSoundSlotFade[];
extern char gSfxSlots[];
extern s32 gSfxVoiceIds;
extern s32 gVoiceSoundBase;
extern char gSfxGroupActive[];

/* Refreshes volume, pitch and FX mix on every playing sound effect voice while sound effects are not muted or stopped, for each of the eight voices and their two channels. */ void updateSfxVoiceMix(void) {
    s32 vol;
    s32 pan;
    s32 pitch;
    s32 *sp24;
    s32 *sp2C;
    char *fxMixRow;
    char *var_s0;
    s16 volume;
    char *voiceBase;
    s32 soundId;
    s32 slot;
    s32 found;
    s32 voiceNum;
    s32 chan;
    s32 var_s5;
    s32 voiceIdx;

    if (gSfxMuted == 0) {
        do { var_s5 = 0; } while (0);
        if (gAllSfxStopped == 0) {
            fxMixRow = gSoundSlotFade;
            voiceBase = &gVoiceSoundBase;
            do { voiceIdx = 0; } while (0);
            do {
                if (*(s32 *)voiceBase != 0) {
                    if (*(s32 *)(gSfxGroupActive + voiceIdx) != 0) {
                        sfxLookupLevels(&vol, &pan, var_s5 >> 0x10);
                        do { chan = 0; } while (0);
                        sp24 = voiceBase;
                        sp2C = fxMixRow;
                        for (; chan < 2; chan++) {
                            voiceNum = *sp24;
                            soundId = *(s32 *)((((voiceNum * 2) + chan) * 4) + gSfxLayerVoices);
                            if (soundId == -1) {
                                continue;
                            }
                            computeSfxPitch(&pitch, chan + ((voiceNum - 1) * 2), var_s5 >> 0x10);
                            found = 0;
                            do { slot = 0; } while (0);
                            var_s0 = gSfxSlots;
                            do {
                                if (((*(s16 *)((s8 *)var_s0 + 2)) == soundId) & (found == 0)) {
                                    setSndpStopVoice(gSndPlayer, *(s16 *)(((*(s16 *)((s8 *)var_s0 + 0)) * 2) + gSfxVoiceIds));
                                    if (func_80008180(gSndPlayer) == 1) {
                                        found = 1;
                                    }
                                }
                                do { slot += 1; } while (0);
                                do { var_s0 += 8; } while (0);
                            } while (slot < 0x10);
                            if (found == 0) {
                                continue;
                            }
                            if (soundId == 0x23) { volume = 0; } else { volume = computeSfxVolume(chan, pan, vol); }
                            alSndpSetVol(gSndPlayer, volume);
                            alSndpSetPitch(gSndPlayer, pitch);
                            alSndpSetFXMix(gSndPlayer, (*(u8 *)((s8 *)sp2C + 3)));
                        }
                    }
                }
                do { var_s5 += 0x10000; } while (0);
                do { fxMixRow += 4; } while (0);
                do { voiceIdx += 4; } while (0);
                do { voiceBase += 4; } while (0);
            } while (voiceIdx < 8);
        }
    }
}

