#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 resolveTrackSlotOffset(s32, s32, s32, s32, s32, s32);

/* Stores slot and offset directly when skipWalk is set; otherwise walks the track from them and returns the walk result. */ s32 resolveTrackPosition(s32 slot, s32 offset, s32 *outSlot, s32 *outOffset, u8 skipWalk) {
    s32 result;
    if (skipWalk == 0) {
        result = resolveTrackSlotOffset(slot, offset, (s32) outSlot, (s32) outOffset, 0, 0) & 0xFF;
    } else {
        *outSlot = slot;
        *outOffset = offset;
        result = 1;
    }
    return result;
}

