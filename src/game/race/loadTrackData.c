#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u16 pointCount;
    s16 *rawPoints;
    u8 saveSlotListCount;
    void *slots;
} TrackHeader;

typedef struct {
    u8 pad0[0xA];
    u16 count;
    s16 *verts;
} TrackSlot;

typedef struct {
    u16 count;
    void *points;
} TrackPath;

void *memcpy(void *, const void *, u32);
void buildSegmentLinks(s16 mode);
void updateTrackSlots(void);
void computeVertexBounds(void);
void computeTrackSegmentTimes(void);

extern char *gTrackDataDefaults;
extern TrackSlot *gTrackSlotTable;
extern TrackHeader gTrackHeader;
extern u16 gBoundsVertCount;
extern s16 *gBoundsVerts;
extern TrackPath gTrackPathHeaders[4];
extern s16 gTrackPathPointCounts[4];
extern void *gTrackPathPoints[4];
extern TrackPath gColorZonePaths[2];
extern s16 D_800F8E00[2];
extern void *D_8012B7A8[2];

/* Walks the track data block, copying the track header, slot table, bounds vertices and path tables out of it and then linking and timing the segments. */ void loadTrackData(void) {
    char *cursor;
    s16 pathIndex;
    s16 entry;
    s16 component;

    cursor = gTrackDataDefaults + 0x32C;
    memcpy(&gTrackHeader, cursor, sizeof(TrackHeader));
    cursor += sizeof(TrackHeader);
    gTrackSlotTable = (TrackSlot *) cursor;
    cursor += gTrackHeader.saveSlotListCount * sizeof(TrackSlot);
    for (entry = 0; entry < gTrackHeader.saveSlotListCount; entry++) {
    }
    memcpy(&gBoundsVertCount, cursor, sizeof(gBoundsVertCount));
    cursor += sizeof(gBoundsVertCount);
    gBoundsVerts = (s16 *) cursor;
    cursor += gTrackHeader.pointCount * 6;
    for (entry = 0; entry < gBoundsVertCount; entry++) {
        for (component = 0; component < 3; component++) {
        }
    }
    gTrackHeader.rawPoints = gBoundsVerts;
    if (gTrackHeader.saveSlotListCount != 0) {
        gTrackHeader.slots = gTrackSlotTable;
    } else {
        gTrackSlotTable = NULL;
        gTrackHeader.slots = NULL;
    }
    for (entry = 0; entry < gTrackHeader.saveSlotListCount; entry++) {
        gTrackSlotTable[entry].verts = (s16 *) cursor;
        cursor += gTrackSlotTable[entry].count * 6;
    }
    for (pathIndex = 0; pathIndex < 4; pathIndex++) {
        memcpy(&gTrackPathHeaders[pathIndex], cursor, sizeof(TrackPath));
        cursor += sizeof(TrackPath);
        gTrackPathPointCounts[pathIndex] = gTrackPathHeaders[pathIndex].count;
        gTrackPathPoints[pathIndex] = cursor;
        gTrackPathHeaders[pathIndex].points = cursor;
        cursor += gTrackPathHeaders[pathIndex].count * 8;
        for (entry = 0; entry < gTrackPathHeaders[pathIndex].count; entry++) {
            for (component = 0; component < 3; component++) {
            }
        }
    }
    for (pathIndex = 0; pathIndex < 2; pathIndex++) {
        memcpy(&gColorZonePaths[pathIndex], cursor, sizeof(TrackPath));
        cursor += sizeof(TrackPath);
        D_800F8E00[pathIndex] = gColorZonePaths[pathIndex].count;
        D_8012B7A8[pathIndex] = cursor;
        gColorZonePaths[pathIndex].points = cursor;
        cursor += gColorZonePaths[pathIndex].count * 6;
        for (entry = 0; entry < gColorZonePaths[pathIndex].count; entry++) {
            for (component = 0; component < 3; component++) {
            }
        }
    }
    buildSegmentLinks(-1);
    updateTrackSlots();
    computeVertexBounds();
    computeTrackSegmentTimes();
}

