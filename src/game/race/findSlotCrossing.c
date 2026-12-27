#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"

extern u8 gTrackSlotCount;
extern s32 gTrackSlots;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    f32 mC;
    char pad10[0x4];
    f32 m14;
    s32 m18;
    char pad1C[0x34];
} IndexedRow;
extern IndexedRow gTrackSegmentTable[];

/* Scans the points of a track slot for the first point inside the segment's radius whose side of the segment differs from the first inside point's side, returning its index or -1. */ s16 findSlotCrossing(s16 segment, s16 slot) {
    f32 vec[4];
    s16 pointIndex;
    s16 side;
    s16 firstSide;
    u8 isFirst;

    isFirst = 1;
    if (slot >= gTrackSlotCount) {
        return -1;
    }
    vec[2] = gTrackSegmentTable[segment].mC;
    vec[3] = gTrackSegmentTable[segment].m14;
    for (pointIndex = 0; pointIndex < *(u16 *) ((slot << 4) + gTrackSlots + 0xA); pointIndex++) {
        vec[0] = *(s16 *) (*(s32 *) ((slot << 4) + gTrackSlots + 0xC) + pointIndex * 6) - gTrackSegmentTable[segment].m0;
        vec[1] = *(s16 *) (*(s32 *) ((slot << 4) + gTrackSlots + 0xC) + pointIndex * 6 + 4) - gTrackSegmentTable[segment].m8;
        if (vec[0] * vec[0] + vec[1] * vec[1] <= gTrackSegmentTable[segment].m18) {
            side = 1;
            if (vec[0] * vec[2] + vec[1] * vec[3] < 0.0f) {
                side = -1;
            }
            if (isFirst) {
                firstSide = side;
                isFirst = 0;
            } else if (firstSide != side) {
                return pointIndex;
            }
        }
    }
    return -1;
}

