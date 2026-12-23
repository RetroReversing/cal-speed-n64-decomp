#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 walkTrackSlotChain(s32 slot, s32 segLength, s32 *outLastLength, s32 *outTotalLength, s32 depth);
s32 walkTrackSlots(u32 slot, s32 offset, u32 *outSlot, s32 *outOffset, s32 *accum, u8 flag, s32 depth);
void findTrackDistance(s32 segment, s32 position, s32 refPosition, s32 *outSegment, s32 *outDistance);
extern s32 D_800E4DB8[];
extern u16 gTrackPointCount;
extern s32 gTrackSlots;
extern s16 gTrackFirstSegment;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern IndexedRow gTrackStartTable[];

s32 func_8009E480(s32 slot, s32 offset, s32 *outSlot, s32 *outOffset, u8 flag, s32 depth) {
    s32 lastLen;
    s32 total;
    s32 endSlot;
    s32 endOffset;
    s32 accum;
    s32 lastLen2;
    s32 total2;
    s32 i;
    s32 d;
    s32 e;
    s32 v;
    s8 *entry;
    s32 next;
    s32 len;
    u8 flagByte;
    int flagSet;
    u16 start;
    u16 end;
    s16 *firstSeg;
    u16 *pointCount;

    if (depth == 0) {
        *outSlot = slot;
        *outOffset = offset;
    }
    D_800E4DB8[depth] = slot;
    for (i = 0; i < depth; i++) {
        if (D_800E4DB8[i] == slot) {
            return 0;
        }
    }
    entry = (s8 *) (slot * 0x10) + gTrackSlots;
    if (entry[0] == entry[4]) {
        end = M2C_FIELD(entry, u16 *, 6);
        start = M2C_FIELD(entry, u16 *, 2);
        if (end > start) {
            len = end - start;
            *outOffset = start + (offset * (len + 1)) / M2C_FIELD(entry, u16 *, 0xA);
        } else {
            if (entry[0] != -1) {
                return 0;
            }
            firstSeg = &gTrackFirstSegment;
            pointCount = &gTrackPointCount;
            i = (*pointCount - start) + (end - gTrackStartTable[*firstSeg].m0);
            v = start + (offset * (i + 1)) / M2C_FIELD(entry, u16 *, 0xA);
            *outOffset = v;
            if (v >= *pointCount) {
                *outOffset = (v - *pointCount) + gTrackStartTable[*firstSeg].m0;
            }
        }
        next = *((s8 *) (slot * 0x10) + gTrackSlots);
        *outSlot = next;
        flagByte = flag;
        if ((((u32) next >> 0x1F) | (flagSet = (flagByte != 0))) != 0) {
            return 1;
        }
        return func_8009E480(*outSlot, *outOffset, outSlot, outOffset, flagByte, depth + 1) & 0xFF;
    }
    if (!(walkTrackSlotChain(slot, offset, &lastLen, &total, 0) & 0xFF)) {
        return 0;
    }
    if (!(walkTrackSlots(slot, offset, (u32 *) &endSlot, &endOffset, &accum, flag, 0) & 0xFF)) {
        return 0;
    }
    if (!(walkTrackSlotChain(endSlot, endOffset, &lastLen2, &total2, 0) & 0xFF)) {
        return 0;
    }
    if (lastLen > lastLen2) {
        d = lastLen - lastLen2;
        e = lastLen2 + (gTrackPointCount - lastLen);
        if (d < e) {
            lastLen = lastLen2;
            total += d;
        } else {
            total2 += e;
        }
    } else {
        d = lastLen2 - lastLen;
        e = lastLen + (gTrackPointCount - lastLen2);
        if (e < d) {
            lastLen = lastLen2;
            total += e;
        } else {
            total2 += d;
        }
    }
    accum += total;
    findTrackDistance(endSlot, endOffset, total2 - (total * total2) / accum, outSlot, outOffset);
    return 1;
}

