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
    s16 pad;
} PathPoint;

typedef struct {
    u16 count;
    s16 pad;
    PathPoint *points;
} PathList;

void setRacerTarget(const void *racer, s16 targetIndex);
extern char gRacerRecords[];
extern PathList gTrackPathHeaders[];
extern s16 gPathIndexTable[];

/* Picks the path point nearest the origin from the racer's current path window (scanned up to endIndex) and sets it as the racer's target, writing the path and target index to the out pointers. */ void setRacerNearestTarget(Racer *racer, s32 *pathOut, s32 *targetOut) {
    char *record;
    PathList *pathList;
    f32 bestDist;
    f32 x, y, z;
    f32 dx, dy, dz, d;
    s32 i;
    s32 endIndex;
    s32 bestIndex;
    s16 *col;
    s16 *tbl;
    s16 *tbl2;
    s32 rowOff;
    s32 rowOff2;
    s16 *col2;

    record = gRacerRecords + racer->pathSlot * 0x2C8;
    bestDist = 1e20f;
    bestIndex = 0;
    pathList = &gTrackPathHeaders[*(s16 *) (record + 0x2A8)];
    z = x = y = 0.0f;
    if (racer->unk850 < racer->unk84E) {
        endIndex = pathList->count;
    } else {
        rowOff = racer->unk850 * 0x50;
        tbl = gPathIndexTable;
        col = tbl + *(s16 *) (record + 0x2A8);
        endIndex = *(s16 *) ((u8 *) col + rowOff);
    }
    rowOff2 = racer->unk84E * 0x50;
    tbl2 = gPathIndexTable;
    col2 = tbl2 + *(s16 *) (record + 0x2A8);
    i = *(s16 *) ((u8 *) col2 + rowOff2);
    if (i < endIndex) {
        do {
            dx = (f32) pathList->points[i].x - x;
            dy = (f32) pathList->points[i].y - y;
            dz = (f32) pathList->points[i].z - z;
            d = dx * dx + dy * dy + dz * dz;
            if (d < bestDist) {
                bestDist = d;
                bestIndex = i;
            }
            i++;
        } while (i < endIndex);
    }
    *pathOut = *(s16 *) (record + 0x2A8);
    *targetOut = bestIndex;
    setRacerTarget(racer, bestIndex);
}

