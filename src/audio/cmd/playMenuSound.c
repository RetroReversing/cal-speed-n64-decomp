#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void queueSoundCommand(s32); /* matched callee */
void sendSoundStopCommand(s32); /* matched callee */
/* Plays a sound from a command word; bit 0x4000 requests a stop of the sound in the low 14 bits. */ void playMenuSound(s32 soundCmd) {
    if (soundCmd & 0x4000) {
        sendSoundStopCommand(soundCmd & 0x3FFF);
        return;
    }
    queueSoundCommand(soundCmd & 0xFFFF);
}

