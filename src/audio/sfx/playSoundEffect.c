#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int gSfxMuted;
s32 setSndpStopVoice();
s32 func_80008180();
s32 alSndpSetVol();
s32 startSfxVoice();
extern char gMainThread[];
extern s32 gSndPlayer;
extern s16 gSfxVolumeOverride;
extern u8 gAllSfxStopped;
extern char gSfxSlots[];
extern s32 gSfxVoiceIds;

/* Plays a sound effect unless sound is off: if the sound already occupies a slot it only updates its volume, otherwise it starts it with the given volume. */ void playSoundEffect(s32 soundId, s16 volume) {
    s32 *slot;
    s32 status;
s32 __repair_phase_var_s1;
    s32 isPlaying;
    
    s16 slotSoundId;

    if ((gSfxMuted == 0) && (isPlaying = 0, (gAllSfxStopped == 0))) {
        __repair_phase_var_s1 = 0;
        slot = gSfxSlots;
        do {
            __repair_phase_var_s1 += 1;
            slotSoundId = (*(s16 *)((s8 *)slot + 2));
            if (slotSoundId == soundId) {
                setSndpStopVoice(gSndPlayer, *(s16 *)(((*(s16 *)((s8 *)slot + 0)) * 2) + gSfxVoiceIds));
                isPlaying = 1;
            }
            (s8 *)slot += 8;
        } while (__repair_phase_var_s1 < 0x10);
        if (isPlaying == 0) { status = 0; } else { status = func_80008180(gSndPlayer); }
        if (status == 0) {
            gSfxVolumeOverride = volume;
            startSfxVoice(soundId, 0);
            gSfxVolumeOverride = -1;
            return;
        }
        if (status == 1) {
            alSndpSetVol(gSndPlayer, volume);
        }
    }
}

