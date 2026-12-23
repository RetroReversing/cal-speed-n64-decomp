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

void func_800A2504(void) {
    f32 v[3];
    u8 done;
    s32 path;
    s32 j;
    s32 seg;
    s32 next;
    s32 i;
    s32 end;
    TS *ts;
    s16 *startRow;
    s16 p16;
    s32 rowOffset;
    f32 t;

    ts = (TS *) &gTrackData.slotIndex;
    startRow = ts->start[0];
    for (path = 0; path < 4; path++) {
        for (j = 0; j < 2; j++) {
            done = (gTrackData.slotIndex == 0) | (j != 0);
            seg = (j == 0) ? gTrackData.slotIndex : gTrackData.markerSegment;
            p16 = path;
            for (;;) {
                next = getNextTrackSegment(seg);
                if (next < seg) {
                    end = gTrackPathHeaders[path].count - 1;
                } else {
                    rowOffset = next * 80;
                    end = *(s16 *) ((u8 *) (startRow + path) + rowOffset) - 1;
                }
                rowOffset = seg * 80;
                t = 0.0f;
                for (i = *(s16 *) ((u8 *) (startRow + path) + rowOffset); i < end; i++) {
                    v[0] = gTrackPathHeaders[path].points[i + 1].x - gTrackPathHeaders[path].points[i].x;
                    v[1] = gTrackPathHeaders[path].points[i + 1].y - gTrackPathHeaders[path].points[i].y;
                    v[2] = gTrackPathHeaders[path].points[i + 1].z - gTrackPathHeaders[path].points[i].z;
                    t += sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]) / (gTrackPathHeaders[path].points[i].speed * 1.4666667f);
                }
                v[0] = gTrackPathHeaders[path].points[getNextSegmentIndex(i, p16)].x - gTrackPathHeaders[path].points[i].x;
                v[1] = gTrackPathHeaders[path].points[getNextSegmentIndex(i, p16)].y - gTrackPathHeaders[path].points[i].y;
                v[2] = gTrackPathHeaders[path].points[getNextSegmentIndex(i, p16)].z - gTrackPathHeaders[path].points[i].z;
                t += sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]) / (gTrackPathHeaders[path].points[i].speed * 1.4666667f);
                if (path == 0 || t < gTrackData.slots[seg].time[j]) {
                    gTrackData.slots[seg].time[j] = t;
                }
                seg = next;
                if (seg == gTrackData.markerSegment) {
                    if (done) {
                        break;
                    }
                    done = 1;
                }
            }
        }
    }
    t = 0.0f;
    gTrackData.unk0 = gTrackData.slots[0].time[0] + 10;
    do {
        t += gTrackData.slots[seg].time[1];
        seg = getNextTrackSegment(seg);
    } while (seg != gTrackData.markerSegment);
    gTrackData.slots[gTrackData.markerSegment].time[1] += t / 30.0f;
}

