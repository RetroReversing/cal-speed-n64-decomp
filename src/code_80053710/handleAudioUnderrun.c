#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 osAiGetLength();                                /* extern */
extern s32 gAudioUnderrunFlag;

/* Clears gAudioUnderrunFlag when the audio DMA queue is empty (AI length >> 2 is zero). */ void handleAudioUnderrun(void) {
    if (((osAiGetLength() >> 2) == 0) && (gAudioUnderrunFlag == 0)) {
        gAudioUnderrunFlag = 0;
    }
}

