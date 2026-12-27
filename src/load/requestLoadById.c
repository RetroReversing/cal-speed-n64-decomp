#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 slot;
    u8 pad[3];
    s32 arg;
    s16 id;
    u8 flag;
    u8 pad2;
} LoadEntry;

typedef struct {
    s8 kind;
    u8 value;
    s8 state;
    u8 pad[9];
} LoadSlot;

extern LoadEntry gLoadEntries[];
extern LoadSlot gLoadSlots[];
extern s16 gSlotAssetBanks[];
extern s16 playerCount;
void requestLoad(s32 requestId, s8 flag, s8 *statusOut, s8 *resultOut);
void assignLoadBlock(s16 arg0, s16 arg1, s32 arg2);

/* Starts loading the asset with the given id: reuses its entry if already loaded (setting statusOut to 1),
 * otherwise claims a free entry, sets the load slot kind and value, and requests the load. */
s32 requestLoadById(s16 id, s16 kind, s8 *statusOut) {
    s32 entryCount = playerCount * 4;
    s32 index;
    LoadSlot *loadSlot;

    for (index = 0; index < entryCount; index++) {
        if (gLoadEntries[index].id == id && gLoadEntries[index].flag != 0) {
            *statusOut = 1;
            return 1;
        }
    }
    for (index = 0; index < entryCount; index++) {
        if (gLoadEntries[index].id == id) {
            break;
        }
    }
    if (index == entryCount) {
        for (index = 0; index < entryCount; index++) {
            if (gLoadEntries[index].id < 0) {
                break;
            }
        }
        if (index == entryCount) {
            return 0;
        }
        gLoadEntries[index].id = id;
    }
    loadSlot = &gLoadSlots[gLoadEntries[index].slot];
    loadSlot->kind = kind + 0x29;
    gSlotAssetBanks[id] = loadSlot->value;
    loadSlot->state = 0;
    requestLoad(gLoadEntries[index].slot, 1, (s8 *)&gLoadEntries[index].flag, statusOut);
    assignLoadBlock(id, kind, gLoadEntries[index].arg);
    return 1;
}
