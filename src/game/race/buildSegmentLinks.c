#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 findRawTrackLink(s16 segment);
s16 findSlotTrackLink(s16 segment, s16 slot);
s16 findSlotCrossing(s16 segment, s16 slot);
void updateTrackDistances(void);
extern u8 gTrackSlotCount[];
extern s16 gTrackSegmentCount;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    char padC[0x16];
    s16 links[20];
    char pad4A[6];
} Segment;
extern Segment gTrackSegmentTable[];

typedef struct { s16 count; } TrackHead;
/* Rebuilds the link table of every track segment: mode < 0 fills all 20 links, mode 0 fills the first link and the slot crossings, and modes 1-4 fill the single link at that index. Then updates the track distances. */
void buildSegmentLinks(s16 mode) {
    s16 pos[3];
    s32 segment;
    s32 link;

    for (segment = 0; segment < ((TrackHead *)&gTrackSegmentCount)->count; segment++) {
        s16 (*segmentLinks)[40] = (s16 (*)[40])(&gTrackSegmentCount + 0x13);

        pos[0] = gTrackSegmentTable[segment].x;
        pos[1] = gTrackSegmentTable[segment].y;
        pos[2] = gTrackSegmentTable[segment].z;
        if (mode < 0) {
            for (link = 0; link < 20; link++) {
                if (link == 0) {
                    segmentLinks[segment][0] = findRawTrackLink(segment);
                } else if (link >= 5) {
                    segmentLinks[segment][link] = findSlotCrossing(segment, link - 5);
                } else {
                    segmentLinks[segment][link] = findSlotTrackLink(segment, link - 1);
                }
            }
        } else if (mode == 0) {
            segmentLinks[segment][0] = findRawTrackLink(segment);
            for (link = 0; link < gTrackSlotCount[0]; link++) {
                gTrackSegmentTable[segment].links[link + 5] = findSlotCrossing(segment, link);
            }
        } else if (mode < 5) {
            segmentLinks[segment][mode] = findSlotTrackLink(segment, mode - 1);
        }
    }
    updateTrackDistances();
}

