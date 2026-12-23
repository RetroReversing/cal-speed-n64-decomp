#include "common.h"

void setSoundSlotParams(s32, s16, s16);
void stopSoundInSlots(s32);

/* Sets a sound slot's volume from a 0-based level (stopping the slot at zero); the flag selects the 0x232 or 0x32 command code. */ void setSoundSlotLevel(s16 slot, s16 level, s32 flag) {
    s16 volume;
    s32 cmdId;

    cmdId = (-((flag << 0x10) != 0) & 0x232) | 0x32;
    volume = level * 0x8A;
    if (volume == 0) {
        stopSoundInSlots(cmdId);
        return;
    }
    setSoundSlotParams(cmdId, slot, volume);
}
