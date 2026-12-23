#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 updateSlotGroups(s32);
s32 relocateLoadSlot(s32);
s32 findSlotById(void);
s32 beginLoadSlot(s32, void *);
extern s32 D_800D72EC;
extern s32 D_800D72F4;
extern s32 D_800D72FC;
extern s32 D_800E4584;
extern s32 gTrackDataDefaults;
extern s32 D_801426E0;
extern s32 D_80150AC0;

/* Returns the slot index for id: reuses a live slot when flags allow, otherwise loads the id into a slot for its category. */ s32 acquireSlot(s32 id, s32 flags) {
    s32 slot;

    if ((flags & 0xFF) == 0) {
        slot = findSlotById();
        if (slot >= 0) {
            updateSlotGroups(slot);
            return slot;
        }
    }
    if ((u32)(id - 0x7E) < 2U) {
        slot = beginLoadSlot(id, &D_800D72EC) & 0xFF;
        D_801426E0 = *(s32 *)((s8 *)&D_800E4584 + slot * 12);
        return slot;
    }
    if ((u32)(id - 0x5E) < 0x10U) {
        slot = beginLoadSlot(id, &D_800D72F4) & 0xFF;
        D_80150AC0 = *(s32 *)((s8 *)&D_800E4584 + slot * 12);
        return slot;
    }
    if ((u32)(id - 0x6E) < 0x10U) {
        slot = beginLoadSlot(id, &D_800D72FC) & 0xFF;
        gTrackDataDefaults = *(s32 *)((s8 *)&D_800E4584 + slot * 12);
        return slot;
    }
    slot = beginLoadSlot(id, 0) & 0xFF;
    relocateLoadSlot(slot);
    return slot;
}

