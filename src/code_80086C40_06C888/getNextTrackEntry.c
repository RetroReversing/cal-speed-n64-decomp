#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gTrackPointCount;
extern s32 gTrackSlots;
extern s16 gTrackFirstSegment;
typedef struct { s16 f0; u8 pad[78]; } Slot_8016A166;
extern Slot_8016A166 gTrackStartTable[];

/* Gets the entry after (slot, index) in track order. With slot >= 0, the last entry of a slot links to the slot named in its record, and other entries step to index + 1. With slot < 0 it runs on the main track, wrapping to the start entry at the end; outSlot (when given) is set to -1. */ /* Gets the entry that follows (slot, index) in the track order. With slot >= 0 it stays in that slot and wraps to the slot's next record. With slot < 0 it runs on the main track and wraps to the start entry; outSlot (when given) is set to -1. */ void getNextTrackEntry(s32 slot, s32 index, s32 *outSlot, s32 *outIndex) {

    
    if (slot >= 0) {
        if (index == *(u16 *)((s8 *)gTrackSlots + (slot * 0x10) + 0xA) - 1) {
            *outIndex = *(u16 *)((s8 *)gTrackSlots + (slot * 0x10) + 6);
            *outSlot = *(s8 *)((s8 *)gTrackSlots + (slot * 0x10) + 4);
            return;
        }
        *outIndex = index + 1;
        *outSlot = slot;
        return;
    }
    if (index != gTrackPointCount - 1) {
        *outIndex = index + 1;
    } else {
        *outIndex = gTrackStartTable[gTrackFirstSegment].f0;
    }
    if (outSlot != NULL) {
        *outSlot = -1;
    }
}

