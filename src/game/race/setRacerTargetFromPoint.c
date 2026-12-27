#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x83A];
    s16 pathSlot;
    char pad83C[0x84E - 0x83C];
    s16 unk84E;
    s16 unk850;
} Racer;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    char pad0[0xC];
    Vec3s *points;
} TrackSlot;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} PathPoint;

typedef struct {
    u16 count;
    s16 pad;
    PathPoint *points;
} PathList;

void setRacerTarget(const void *racer, s16 targetIndex);
extern TrackSlot *gTrackSlots;
extern Vec3s *gRawTrackPoints;
extern char gPathRecords[];
extern PathList gTrackPathHeaders[];
extern s16 gPathIndexTable[];
extern s32 gPlayMode;

/* Finds the point on the racer's path closest to a given track point, then targets it; in play mode 6 the target is pushed two points ahead. */
void setRacerTargetFromPoint(Racer *racer, s16 slotIdx, s16 pointIdx) {
    char *pathRec;
    PathList *pathList;
    f32 bestDistSq;
    f32 px, py, pz;
    f32 dx, dy, dz, distSq;
    s32 ptIdx;
    s32 endIdx;
    s16 nearestIdx;
    s16 *col;
    s16 *tbl;
    s16 *tbl2;
    s32 rowOff;
    s32 rowOff2;
    s16 *col2;

    bestDistSq = 1e20f;
    if (slotIdx >= 0) {
        px = gTrackSlots[slotIdx].points[pointIdx].x;
        py = gTrackSlots[slotIdx].points[pointIdx].y;
        pz = gTrackSlots[slotIdx].points[pointIdx].z;
    } else {
        px = gRawTrackPoints[pointIdx].x;
        py = gRawTrackPoints[pointIdx].y;
        pz = gRawTrackPoints[pointIdx].z;
    }
    pathRec = gPathRecords + racer->pathSlot * 0x2C8;
    if (racer->unk850 < racer->unk84E) {
        endIdx = gTrackPathHeaders[*(s16 *) (pathRec + 0x28)].count;
    } else {
        rowOff = racer->unk850 * 0x50;
        tbl = gPathIndexTable;
        col = tbl + *(s16 *) (pathRec + 0x28);
        endIdx = *(s16 *) ((u8 *) col + rowOff);
    }
    rowOff2 = racer->unk84E * 0x50;
    tbl2 = gPathIndexTable;
    col2 = tbl2 + *(s16 *) (pathRec + 0x28);
    ptIdx = *(s16 *) ((u8 *) col2 + rowOff2);
    nearestIdx = 0;
    if (ptIdx < endIdx) {
        pathList = &gTrackPathHeaders[*(s16 *) (pathRec + 0x28)];
        do {
            dx = (f32) pathList->points[ptIdx].x - px;
            dy = (f32) pathList->points[ptIdx].y - py;
            dz = (f32) pathList->points[ptIdx].z - pz;
            distSq = dx * dx + dy * dy + dz * dz;
            if (distSq < bestDistSq) {
                bestDistSq = distSq;
                nearestIdx = ptIdx;
            }
            ptIdx++;
        } while (ptIdx < endIdx);
    }
    if ((gPlayMode ^ 6) == 0) {
        nearestIdx += 2;
    }
    setRacerTarget(racer, nearestIdx);
}
