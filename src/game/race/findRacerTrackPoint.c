#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
} Vec3s;

typedef struct {
    s8 slotA;
    u16 indexA;
    s8 slotB;
    u16 indexB;
    s8 value;
    u16 count;
    Vec3s *points;
} TrackSlot;

typedef struct {
    char pad0[0x84E];
    s16 unk84E;
    s16 unk850;
} Racer;

s32 resolveTrackPosition(s32 slot, s32 offset, s32 *outSlot, s32 *outOffset, u8 skipWalk);
extern u16 gTrackPointCount[];
extern Vec3s *gRawTrackPoints;
extern u8 trackSlotCount[];
extern TrackSlot *gTrackSlots;
extern s16 gTrackStartTable[][0x28];

/* Finds the track slot and point index nearest the origin for a racer: it checks the global path first, then the track slots, and clamps the result to the racer's current entry range. */ void findRacerTrackPoint(Racer *racer, s32 *outSlot, s32 *outIndex) {
    s32 slot;
    s32 index;
    f32 x, y, z;
    f32 dx, dy, dz, d;
    f32 best;
    s32 i, j;
    s32 start, end;
    s32 slotCol;
    s16 *entryRow;

    best = 1e20f;
    slot = -1;
    index = 0;
    z = x = y = 0.0f;
    for (i = 0; i < gTrackPointCount[0]; i++) {
        dx = gRawTrackPoints[i].x - x;
        dy = gRawTrackPoints[i].y - y;
        dz = gRawTrackPoints[i].z - z;
        d = dx * dx + dy * dy + dz * dz;
        if (d < best) {
            best = d;
            index = i;
        }
    }
    if (best > 1600.0f) {
        for (j = 0; j < trackSlotCount[0]; j++) {
            for (i = 0; i < gTrackSlots[j].count; i++) {
                dx = gTrackSlots[j].points[i].x - x;
                dy = gTrackSlots[j].points[i].y - y;
                dz = gTrackSlots[j].points[i].z - z;
                d = dx * dx + dy * dy + dz * dz;
                if (d < best) {
                    best = d;
                    index = i;
                    slot = j;
                }
            }
        }
    }
    if (slot >= 0) {
        resolveTrackPosition(slot, index, &slot, &index, 1);
        if (slot >= 0) {
            slotCol = slot + 5;
            entryRow = gTrackStartTable[racer->unk84E];
            start = entryRow[slotCol];
            if (start >= 0) {
                end = gTrackStartTable[racer->unk850][slotCol];
                if (end >= 0) {
                    if (index < start || end < index) {
                        best = 1e20f;
                        for (i = start; i <= end; i++) {
                            dx = gTrackSlots[slot].points[i].x - x;
                            dy = gTrackSlots[slot].points[i].y - y;
                            dz = gTrackSlots[slot].points[i].z - z;
                            d = dx * dx + dy * dy + dz * dz;
                            if (d < best) {
                                best = d;
                                index = i;
                            }
                        }
                    }
                } else if (index < start) {
                    index = start;
                }
            } else if (gTrackStartTable[racer->unk850][slotCol] < 0 && gTrackSlots[slot].value != racer->unk84E) {
                slot = -1;
                index = -1;
            }
        }
    }
    if (slot < 0) {
        if (racer->unk850 < racer->unk84E) {
            end = gTrackPointCount[0];
        } else {
            end = gTrackStartTable[racer->unk850][0];
        }
        start = gTrackStartTable[racer->unk84E][0];
        if (index < start || index >= end) {
            best = 1e20f;
            for (i = start; i < end; i++) {
                dx = gRawTrackPoints[i].x - x;
                dy = gRawTrackPoints[i].y - y;
                dz = gRawTrackPoints[i].z - z;
                d = dx * dx + dy * dy + dz * dz;
                if (d < best) {
                    best = d;
                    index = i;
                }
            }
        }
    }
    *outSlot = slot;
    *outIndex = index;
}

