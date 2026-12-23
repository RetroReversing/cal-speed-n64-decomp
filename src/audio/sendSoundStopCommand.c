#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void queueSoundCommand(s32); /* matched callee */
/* Queues a sound command with the 0x8000 stop flag set, so the sound thread stops this sound. */ void sendSoundStopCommand(s32 soundId) {
    queueSoundCommand((soundId | 0x8000) & 0xFFFF);
}

