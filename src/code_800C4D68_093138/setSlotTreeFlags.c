#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getSlotFlags(s16 slotIndex);
void setSlotFlags(s32 slotIndex, s32 flags);
s32 getSlotChild(s32 slotIndex);
s32 getSlotSibling(s32 slotIndex);

/* Ors flags into a slot's flag word, shifted by 8 or 10 bits depending on mode. Mode 2 also applies to children, mode 3 walks the sibling list and applies to each slot's children. */ void setSlotTreeFlags(s32 slot, s32 mode, s32 flags) {
    s32 child;

    if (mode == 2) {
        setSlotFlags(slot, getSlotFlags(slot) | (flags << 8));
        child = getSlotChild(slot);
        if (child != -1) {
            setSlotTreeFlags(child, 3, flags);
        }
    } else if (mode == 0) {
        setSlotFlags(slot, getSlotFlags(slot) | (flags << 10));
    } else if (mode == 1) {
        setSlotFlags(slot, getSlotFlags(slot) | (flags << 8));
    } else if (mode == 3) {
        do {
            setSlotFlags(slot, getSlotFlags(slot) | (flags << 8));
            child = getSlotChild(slot);
            if (child != -1) {
                setSlotTreeFlags(child, 3, flags);
            }
            slot = getSlotSibling(slot);
        } while (slot != -1);
    }
}

