#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
extern u16 gSoundCmdQueue[];
extern u16 gSoundCmdReadIdx;
extern volatile u16 gSoundCmdWriteIdx;

/* Appends a sound command to the 64-entry ring buffer read by the audio thread; drops it when the buffer is full. */
void pushSoundCommand(s32 command) {
    if (((gSoundCmdWriteIdx + 1) & 0x3F) != gSoundCmdReadIdx) {
        *(u16 *)((u8 *)gSoundCmdQueue + (gSoundCmdWriteIdx << 1)) = command;
        gSoundCmdWriteIdx = (gSoundCmdWriteIdx + 1) & 0x3F;
    }
}

