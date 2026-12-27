#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getSlotChild(s32);
s32 getSlotSibling(s32);
s32 getSlotFlags(s32);
void setSlotFlags(s32, s32);

/* Clears the flagGroup bits on a slot, and on its children or siblings as mode selects (0 this slot, 1 this slot and its first child, 2 the whole chain). */ void clearSlotTreeFlags(s32 slot, s32 mode, s32 flagGroup) {
    s32 child;

    if (mode == 1) {
        setSlotFlags(slot, getSlotFlags((s16)slot) & ~(flagGroup * 0x500));
        child = getSlotChild(slot);
        if (child != -1) {
            clearSlotTreeFlags(child, 2, flagGroup);
        }
        return;
    }
    if (mode == 0) {
        setSlotFlags(slot, getSlotFlags((s16)slot) & ~(flagGroup * 0x500));
        return;
    }
    if (mode == 2) {
        do {
            setSlotFlags(slot, getSlotFlags((s16)slot) & ~(flagGroup * 0x500));
            child = getSlotChild(slot);
            if (child != -1) {
                clearSlotTreeFlags(child, 2, flagGroup);
            }
            slot = getSlotSibling(slot);
        } while (slot != -1);
    }
}
