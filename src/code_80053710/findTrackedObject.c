#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 strcmp(u8 *, u8 *);
extern s32 *D_800E1AA8[];
extern s32 gTrackedSlotCount;

/* Searches every tracked slot's name list for targetName and returns the matching stored name, or NULL if none match. */ u8 *findTrackedObject(u8 *targetName) {
    s32 *slotList;
    s32 *entry;
    u8 *entryName;
    s32 j;
    s32 i;

    for (i = 0; i < gTrackedSlotCount; i++) {
        slotList = D_800E1AA8[i];
        entry = slotList + 1;
        for (j = 0; j < *slotList; j++) {
            entryName = (u8 *) *entry++;
            if (strcmp(targetName, entryName) == 0) {
                return entryName;
            }
        }
    }
    return NULL;
}

