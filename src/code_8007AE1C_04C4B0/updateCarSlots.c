#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void acquireSlot(s32, s32);
void releaseLoadSlotsOfType(s32);
extern s32 gCarSlot3Loaded;
extern volatile s32 gCarSlot10Loaded;
extern s32 gCarSlot6Loaded;

/* When loadSlots is set, acquires car slots 3, 10 and 6 that are not loaded yet. Otherwise, for events -1 and 2, releases slots 6 and 3 if they are loaded (event 2 also clears the slot 10 flag). */ void updateCarSlots(s32 loadSlots, s32 event) {
    if (loadSlots != 0) {
        if (gCarSlot3Loaded == 0) {
            acquireSlot(3, 0);
            gCarSlot3Loaded = 1;
        }
        if (gCarSlot10Loaded == 0) {
            acquireSlot(0xA, 0);
            gCarSlot10Loaded = 1;
        }
        if (gCarSlot6Loaded == 0) {
            acquireSlot(6, 0);
            gCarSlot6Loaded = 1;
        }
    } else {
        if (event < 2) {
            if (event < 0) {
                if (event != -1) {
                    return;
                }
            } else {
                return;
            }
        } else {
            if (event != 2) {
                return;
            }
            gCarSlot10Loaded = 0;
        }
        if (gCarSlot6Loaded != 0) {
            releaseLoadSlotsOfType(6);
            gCarSlot6Loaded = 0;
        }
        if (gCarSlot3Loaded != 0) {
            releaseLoadSlotsOfType(3);
            gCarSlot3Loaded = 0;
        }
    }
}
