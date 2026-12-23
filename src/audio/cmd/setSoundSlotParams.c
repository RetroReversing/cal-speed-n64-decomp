#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void acquireSoundCmdLock();
void wakeSoundThread();
s32 pushSoundCommand();
typedef struct { s16 id; s16 a; s16 b; } SoundSlot;
extern SoundSlot gSoundSlots[];

/* Finds or claims a slot in the 12-entry gSoundSlots table for soundId; if its stored params differ, sends them to the sound thread as a command and records them. Returns the slot index, or 0 when no slot is free. */
s32 setSoundSlotParams(s32 soundId, s32 paramB, s32 paramA) {
    s32 slot = -1;
    s32 freeIdx = -1;
    s32 i;

    for (i = 0; i < 12; i++) {
        if (soundId == gSoundSlots[i].id) {
            slot = i;
        }
        if (gSoundSlots[i].id == -1) {
            freeIdx = i;
        }
    }
    if (slot == -1) {
        slot = freeIdx;
        gSoundSlots[slot].id = soundId;
        gSoundSlots[slot].a = -1;
        gSoundSlots[slot].b = -1;
        if (slot == -1) {
            return 0;
        }
    }
    if (gSoundSlots[slot].a == (s16)paramA && gSoundSlots[slot].b == (s16)paramB) {
        return slot;
    }
    acquireSoundCmdLock();
    pushSoundCommand((soundId | 0x4000) & 0xFFFF);
    pushSoundCommand(paramB & 0xFFFF);
    pushSoundCommand(paramA & 0xFFFF);
    wakeSoundThread();
    gSoundSlots[slot].a = paramA;
    gSoundSlots[slot].b = paramB;
    return slot;
}
