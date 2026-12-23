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

extern u16 gTrackPointCount[];
extern Vec3s *gRawTrackPoints;
extern u8 trackSlotCount[];
extern TrackSlot *gTrackSlots;

/* Finds the track point nearest to pos among the raw track points and the other track slots, skipping
 * the slot that joins onto ownSlot at the end selected by side. Writes the nearest slot (-1 for the raw
 * points) to outSlot and its index to outIndex. */
void findNearestTrackPoint(s32 ownSlot, u8 side, Vec3s *pos, s32 *outSlot, s32 *outIndex) {
    f32 dx, dy, dz, distSq;
    f32 bestDistSq;
    s32 i, slotIdx;

    *outSlot = -1;
    bestDistSq = 1e20f;
    for (i = 0; i < gTrackPointCount[0]; i++) {
        dx = gRawTrackPoints[i].x - pos->x;
        dy = gRawTrackPoints[i].y - pos->y;
        dz = gRawTrackPoints[i].z - pos->z;
        distSq = dx * dx + dy * dy + dz * dz;
        if (distSq < bestDistSq) {
            bestDistSq = distSq;
            *outIndex = i;
        }
    }
    for (slotIdx = 0; slotIdx < trackSlotCount[0]; slotIdx++) {
        if (slotIdx == ownSlot) {
            continue;
        }
        if (side != 0 && slotIdx < ownSlot && gTrackSlots[slotIdx].slotA == ownSlot && gTrackSlots[slotIdx].indexA == 0) {
            continue;
        }
        if (side == 0 && slotIdx < ownSlot && gTrackSlots[slotIdx].slotB == ownSlot && gTrackSlots[slotIdx].indexB == gTrackSlots[ownSlot].count - 1) {
            continue;
        }
        for (i = 0; i < gTrackSlots[slotIdx].count; i++) {
            dx = gTrackSlots[slotIdx].points[i].x - pos->x;
            dy = gTrackSlots[slotIdx].points[i].y - pos->y;
            dz = gTrackSlots[slotIdx].points[i].z - pos->z;
            distSq = dx * dx + dy * dy + dz * dz;
            if (distSq < bestDistSq) {
                bestDistSq = distSq;
                *outIndex = i;
                *outSlot = slotIdx;
            }
        }
    }
}

