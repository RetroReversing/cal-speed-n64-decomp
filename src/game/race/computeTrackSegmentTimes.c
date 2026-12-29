#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; u8 speed; u8 pad7; } PathPoint;
typedef struct { u16 count; s16 pad2; PathPoint *points; } TrackPath;
typedef struct { u16 flags; s16 time[2]; s16 unk6; s16 start[4]; u8 pad10[0x50 - 0x10]; } TrackSlot;
typedef struct {
    s16 unk0;
    s16 firstSegment;
    s16 markerSegment;
    s16 slotIndex;
    s16 segmentCount;
    u8 padA[0x28 - 0xA];
    TrackSlot slots[9];
} TrackData;

extern TrackPath gTrackPathHeaders[];
extern TrackData gTrackData;
typedef struct { s16 unk0; u8 pad2[0x28]; s16 start[9][40]; } TS;

f32 sqrtf(f32);
int getNextTrackSegment(s32 segment);
s16 getNextSegmentIndex(s16 segment, s16 path);

/* Measures the travel time along each track path between the start and marker
 * segments, stores the per-segment times, and adds the marker-to-start lap total. */
void computeTrackSegmentTimes(void) {
    f32 delta[3];
    u8 wrapped;
    s32 pathIndex;
    s32 timeSlot;
    s32 segment;
    s32 nextSegment;
    s32 pointIndex;
    s32 endPoint;
    TS *track;
    s16 *startRow;
    s16 pathS16;
    s32 offset;
    f32 travelTime;

    track = (TS *) &gTrackData.slotIndex;
    startRow = track->start[0];
    for (pathIndex = 0; pathIndex < 4; pathIndex++) {
        for (timeSlot = 0; timeSlot < 2; timeSlot++) {
            wrapped = (gTrackData.slotIndex == 0) | (timeSlot != 0);
            segment = (timeSlot == 0) ? gTrackData.slotIndex : gTrackData.markerSegment;
            pathS16 = pathIndex;
            for (;;) {
                nextSegment = getNextTrackSegment(segment);
                if (nextSegment < segment) {
                    endPoint = gTrackPathHeaders[pathIndex].count - 1;
                } else {
                    offset = nextSegment * 80;
                    endPoint = *(s16 *) ((u8 *) (startRow + pathIndex) + offset) - 1;
                }
                offset = segment * 80;
                travelTime = 0.0f;
                for (pointIndex = *(s16 *) ((u8 *) (startRow + pathIndex) + offset); pointIndex < endPoint; pointIndex++) {
                    delta[0] = gTrackPathHeaders[pathIndex].points[pointIndex + 1].x - gTrackPathHeaders[pathIndex].points[pointIndex].x;
                    delta[1] = gTrackPathHeaders[pathIndex].points[pointIndex + 1].y - gTrackPathHeaders[pathIndex].points[pointIndex].y;
                    delta[2] = gTrackPathHeaders[pathIndex].points[pointIndex + 1].z - gTrackPathHeaders[pathIndex].points[pointIndex].z;
                    travelTime += sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]) / (gTrackPathHeaders[pathIndex].points[pointIndex].speed * 1.4666667f);
                }
                delta[0] = gTrackPathHeaders[pathIndex].points[getNextSegmentIndex(pointIndex, pathS16)].x - gTrackPathHeaders[pathIndex].points[pointIndex].x;
                delta[1] = gTrackPathHeaders[pathIndex].points[getNextSegmentIndex(pointIndex, pathS16)].y - gTrackPathHeaders[pathIndex].points[pointIndex].y;
                delta[2] = gTrackPathHeaders[pathIndex].points[getNextSegmentIndex(pointIndex, pathS16)].z - gTrackPathHeaders[pathIndex].points[pointIndex].z;
                travelTime += sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]) / (gTrackPathHeaders[pathIndex].points[pointIndex].speed * 1.4666667f);
                if (pathIndex == 0 || travelTime < gTrackData.slots[segment].time[timeSlot]) {
                    gTrackData.slots[segment].time[timeSlot] = travelTime;
                }
                segment = nextSegment;
                if (segment == gTrackData.markerSegment) {
                    if (wrapped) {
                        break;
                    }
                    wrapped = 1;
                }
            }
        }
    }
    travelTime = 0.0f;
    gTrackData.unk0 = gTrackData.slots[0].time[0] + 10;
    do {
        travelTime += gTrackData.slots[segment].time[1];
        segment = getNextTrackSegment(segment);
    } while (segment != gTrackData.markerSegment);
    gTrackData.slots[gTrackData.markerSegment].time[1] += travelTime / 30.0f;
}
