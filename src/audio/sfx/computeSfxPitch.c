#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 sSfxBaseRates;
extern s32 sSfxSlotIds;
extern f32 gLastSfxPitch;
extern s32 gSoundSlotPitch;

/* Computes the playback pitch for sfxIndex on voice into *pitch: 1.0 for sound id 0x23, otherwise the voice's pitch divided by the base rate, capped at 2.0. Also stores the result in gLastSfxPitch. */ void computeSfxPitch(f32 *pitch, s32 sfxIndex, s32 voice) {
    f32 ratio;
    s32 byteOffset;

    byteOffset = sfxIndex * 4;
    if (*((s32 *)((s8 *)&sSfxSlotIds + byteOffset)) == 0x23) {
        *pitch = 1.0f;
    } else {
        ratio = *((f32 *)((s8 *)&gSoundSlotPitch + ((s32) (voice << 0x10) >> 0xE))) / *((f32 *)((s8 *)&sSfxBaseRates + byteOffset));
        *pitch = ratio;
        if (ratio > 2.0) {
            *pitch = 2.0f;
        }
    }
    gLastSfxPitch = *pitch;
}

