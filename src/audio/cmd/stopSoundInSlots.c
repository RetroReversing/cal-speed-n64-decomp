#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void sendSoundStopCommand(s32); /* matched callee */
typedef struct { s16 id; s16 active; s16 pad; } SoundSlot;
extern SoundSlot gSoundSlots[];

/* Stops every active sound slot that holds soundId and frees the slot. */ void stopSoundInSlots(s32 soundId) {
    s32 slot;

    slot = 0;
    do {
        if ((soundId == gSoundSlots[slot].id) && (gSoundSlots[slot].active != 0)) {
            sendSoundStopCommand(soundId);
            gSoundSlots[slot].active = 0;
            gSoundSlots[slot].id = -1;
        }
        slot += 1;
    } while (slot < 0xC);
}

