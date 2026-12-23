#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad; } PathPoint;
typedef struct { PathPoint *points; s32 pad; } PathTable;
typedef struct {
    f32 dist;       /* 0x00 */
    u8 pad04[8];
    f32 len;        /* 0x0C */
    u8 pad10[4];
    f32 x, y, z;    /* 0x14 */
    u8 pad20[4];
    s16 seg;        /* 0x24 */
    u8 pad26[2];
    s16 track;      /* 0x28 */
} Racer;

f32 sqrtf(f32);
void applyRowValue(s16, s16, s32, void *);
s16 getNextSegmentIndex(s16, s16);
extern u8 gCorruptPathMsg[];
extern PathTable gTrackPaths[];

/* Places the racer 80 units ahead of its distance along the track path, interpolating between the two path points around it. */
void placeRacerOnPath(void *car, Racer *racer) {
    PathPoint *prevPt;
    PathPoint *nextPt;
    s16 segIdx;
    f32 remaining;
    f32 segLen;
    f32 dx, dy, dz;
    f32 frac;

    prevPt = &gTrackPaths[racer->track].points[racer->seg];
    segIdx = getNextSegmentIndex(racer->seg, racer->track);
    segLen = racer->len;
    remaining = racer->dist + 80.0f;
    remaining -= segLen;
    nextPt = &gTrackPaths[racer->track].points[segIdx];
    while (remaining > 0.0f) {
        segIdx = getNextSegmentIndex(segIdx, racer->track);
        prevPt = nextPt;
        nextPt = &gTrackPaths[racer->track].points[segIdx];
        dx = nextPt->x - prevPt->x;
        dy = nextPt->y - prevPt->y;
        dz = nextPt->z - prevPt->z;
        segLen = sqrtf(dx * dx + dy * dy + dz * dz);
        remaining -= segLen;
    }
    if (segLen < 0.00001f) {
        applyRowValue(0x50, 0xA0, 3, gCorruptPathMsg);
        frac = 1.0f;
    } else {
        frac = (segLen + remaining) / segLen;
    }
    frac = (frac < 0.0f) ? 0.0f : (frac > 1.0f) ? 1.0f : frac;
    racer->x = prevPt->x + frac * (nextPt->x - prevPt->x);
    racer->y = prevPt->y + frac * (nextPt->y - prevPt->y);
    racer->z = prevPt->z + frac * (nextPt->z - prevPt->z);
}
