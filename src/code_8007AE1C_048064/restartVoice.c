#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startVoiceSound();
extern f32 D_800F7798;
extern char gVoiceStates[];
extern u8 gSplitTimingOff;
extern f32 D_8016E150;

/* Restarts a voice: when the sound flag gSplitTimingOff is clear, starts its current state with volume 0xFA and pan 0x64, then resets two float defaults (0.8 and 0.3). */ void restartVoice(s16 voice) {
  s32 stateOffset;
    if (gSplitTimingOff == 0) {
        startVoiceSound(*(u16 *)(gVoiceStates + (stateOffset = (s32) (voice << 0x10) >> 0xF)), 0xFA, 0x64, (u16) (voice & 0xFFFF));
    }
    D_800F7798 = 0.8f;
    D_8016E150 = 0.3f;
}

