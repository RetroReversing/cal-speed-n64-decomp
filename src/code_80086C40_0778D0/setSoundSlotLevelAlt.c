#include "common.h"

void setSoundSlotParams(s32, s16, s16);
void stopSoundInSlots(s32);

/* Sets an alternate-bank sound slot's volume from a level (stopping the slot at zero); the flag selects the 0x23B or 0x3B command code. */ void setSoundSlotLevelAlt(s16 slot, s16 level, s32 flag) {
    s16 volume;
    s32 cmdId;

    cmdId = (-((flag << 0x10) != 0) & 0x23B) | 0x3B;
    volume = level * 0x2C;
    if (volume == 0) {
        stopSoundInSlots(cmdId);
        return;
    }
    setSoundSlotParams(cmdId, slot, volume);
}
