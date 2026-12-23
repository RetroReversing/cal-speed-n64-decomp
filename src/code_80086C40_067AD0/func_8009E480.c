#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 walkTrackSlotChain(s32 slot, s32 segLength, s32 *outLastLength, s32 *outTotalLength, s32 depth);
s32 walkTrackSlots(u32 slot, s32 offset, u32 *outSlot, s32 *outOffset, s32 *accum, u8 flag, s32 depth);
void findTrackDistance(s32 segment, s32 position, s32 refPosition, s32 *outSegment, s32 *outDistance);
extern s32 gTrackVisitedSlots[];
extern u16 gTrackPointCount;
extern s32 gTrackSlots;
extern s16 gTrackFirstSegment;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern IndexedRow gTrackStartTable[];

/* Resolves a track slot and offset by following slot links (wrapping round the
 * track loop). When the slot is not a link, it measures the distance to the
 * nearest chain end and returns the slot and offset found there. Returns 1 on success. */
s32 func_8009E480(s32 slot, s32 offset, s32 *outSlot, s32 *outOffset, u8 flag, s32 depth) {
    s32 lastLength;
    s32 totalLength;
    s32 endSlot;
    s32 endOffset;
    s32 accumDist;
    s32 endLastLength;
    s32 endTotalLength;
    s32 i;
    s32 gapA;
    s32 gapB;
    s32 wrapOffset;
    s8 *entry;
    s32 nextSlot;
    s32 segLen;
    u8 flagByte;
    int flagSet;
    u16 segStart;
    u16 segEnd;
    s16 *firstSeg;
    u16 *pointCount;

    if (depth == 0) {
        *outSlot = slot;
        *outOffset = offset;
    }
    gTrackVisitedSlots[depth] = slot;
    for (i = 0; i < depth; i++) {
        if (gTrackVisitedSlots[i] == slot) {
            return 0;
        }
    }
    entry = (s8 *) (slot * 0x10) + gTrackSlots;
    if (entry[0] == entry[4]) {
        segEnd = M2C_FIELD(entry, u16 *, 6);
        segStart = M2C_FIELD(entry, u16 *, 2);
        if (segEnd > segStart) {
            segLen = segEnd - segStart;
            *outOffset = segStart + (offset * (segLen + 1)) / M2C_FIELD(entry, u16 *, 0xA);
        } else {
            if (entry[0] != -1) {
                return 0;
            }
            firstSeg = &gTrackFirstSegment;
            pointCount = &gTrackPointCount;
            i = (*pointCount - segStart) + (segEnd - gTrackStartTable[*firstSeg].m0);
            wrapOffset = segStart + (offset * (i + 1)) / M2C_FIELD(entry, u16 *, 0xA);
            *outOffset = wrapOffset;
            if (wrapOffset >= *pointCount) {
                *outOffset = (wrapOffset - *pointCount) + gTrackStartTable[*firstSeg].m0;
            }
        }
        nextSlot = *((s8 *) (slot * 0x10) + gTrackSlots);
        *outSlot = nextSlot;
        flagByte = flag;
        if ((((u32) nextSlot >> 0x1F) | (flagSet = (flagByte != 0))) != 0) {
            return 1;
        }
        return func_8009E480(*outSlot, *outOffset, outSlot, outOffset, flagByte, depth + 1) & 0xFF;
    }
    if (!(walkTrackSlotChain(slot, offset, &lastLength, &totalLength, 0) & 0xFF)) {
        return 0;
    }
    if (!(walkTrackSlots(slot, offset, (u32 *) &endSlot, &endOffset, &accumDist, flag, 0) & 0xFF)) {
        return 0;
    }
    if (!(walkTrackSlotChain(endSlot, endOffset, &endLastLength, &endTotalLength, 0) & 0xFF)) {
        return 0;
    }
    if (lastLength > endLastLength) {
        gapA = lastLength - endLastLength;
        gapB = endLastLength + (gTrackPointCount - lastLength);
        if (gapA < gapB) {
            lastLength = endLastLength;
            totalLength += gapA;
        } else {
            endTotalLength += gapB;
        }
    } else {
        gapA = endLastLength - lastLength;
        gapB = lastLength + (gTrackPointCount - endLastLength);
        if (gapB < gapA) {
            lastLength = endLastLength;
            totalLength += gapB;
        } else {
            endTotalLength += gapA;
        }
    }
    accumDist += totalLength;
    findTrackDistance(endSlot, endOffset, endTotalLength - (totalLength * endTotalLength) / accumDist, outSlot, outOffset);
    return 1;
}

