#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct {
    char pad0[0xC];
    Vec3s *points;
} TrackSlot;
typedef struct {
    s16 x, y, z;
    u8 speed;
    u8 pad7;
} PathPoint;
typedef struct {
    PathPoint *points;
    s32 pad4;
} PathTable;
typedef struct {
    f32 radius;
    u8 pad4[0x48 - 0x4];
    f32 speed;
    u8 pad4C[0x5C - 0x4C];
} Wheel;
typedef struct {
    u8 pad0[0x3C];
    f32 speed;                 /* 0x03C */
    u8 pad40[0x90 - 0x40];
    Vec3f wheelVel[4];         /* 0x090 */
    u8 padC0[0x488 - 0xC0];
    Wheel wheels[4];           /* 0x488 */
    u8 pad5F8[0x6BC - 0x5F8];
    s16 model;                 /* 0x6BC */
    u8 pad6BE[0x6C0 - 0x6BE];
    Vec3f base;                /* 0x6C0 */
    f32 srcMtx[9];             /* 0x6CC */
    Vec3f center;              /* 0x6F0 */
    u8 pad6FC[0x838 - 0x6FC];
    s16 timerSlot;             /* 0x838 */
    s16 pathSlot;              /* 0x83A */
    u8 pad83C[0x84E - 0x83C];
    s16 unk84E;                /* 0x84E */
    s16 unk850;                /* 0x850 */
} Racer;
typedef struct {
    u8 pad0[0x10C];
    s8 slot;                   /* 0x10C */
    s8 slot2;                  /* 0x10D */
    u16 index;                 /* 0x10E */
    u16 index2;                /* 0x110 */
    u8 flag112;                /* 0x112 */
    u8 pad113[0x140 - 0x113];
    u8 flag140;                /* 0x140 */
    u8 pad141[0x2A8 - 0x141];
    s16 path;                  /* 0x2A8 */
    u8 pad2AA[0x2C8 - 0x2AA];
} RacerRecord;
void updateCarState(Racer *car);
void copyRacerLookupValue(s16 racer);
void setRacerTargetFromPoint(Racer *racer, s16 slotIdx, s16 pointIdx);
void setRacerRowFlags(s16 racer);
s32 getNextTrackSegment(s16 segment);
void buildTrackPointMatrix(s32 segment, s32 pointIndex, f32 *matrix);
extern Vec3f gCarCenterOffsets[];
extern f32 gColorCenterOffsets[];
extern f32 gRacerTimerValues[];
extern volatile f32 gGameTime;
extern s8 gColorIndex;
typedef struct { Vec3s *points; } RawPointsRef;
extern RawPointsRef gRawTrackPoints;
typedef struct { TrackSlot *slots; } TrackSlotsRef;
extern TrackSlotsRef gTrackSlots;
extern s16 gLatchedSlotId;
extern u8 gSplitTimingOff;
extern u8 gSlotKindTable[][7];
extern RacerRecord gRacerRecords[];
extern PathTable gTrackPaths[];
extern s16 gTrackSegmentCount;
extern s16 gTrackStartTable[][0x28];
extern s16 gPathIndexTable[];
extern s32 gPlayMode;

/* Puts a car back on the track: at the latched split point when split timing is
 * off, at the start line when resetToStart is set, or at its current track
 * point otherwise. Then sets the car's speed and wheel speeds and refreshes
 * its centre and state. */
void resetCarToTrackStart(Racer *racer, u8 resetToStart) {
    Vec3f center;
    s16 slotIdx;
    RacerRecord *record;
    f32 timer;
    s32 segIdx;
    s32 wheelIdx;
    f32 wheelSpeed;
    s16 *pathIndexTbl;
    s32 rowOffset;
    s32 pathIdx;
    PathTable *pathTable;
    u16 startPoint;

    slotIdx = racer->pathSlot;
    record = &gRacerRecords[slotIdx];
    if ((gSlotKindTable[slotIdx][0] ^ 8) == 0) {
        timer = gRacerTimerValues[racer->timerSlot];
        if (timer + 8.0f < gGameTime || gGameTime < timer) {
            gRacerTimerValues[racer->timerSlot] = gGameTime;
        }
    }
    if (gSplitTimingOff != 0) {
        racer->base.x = gRawTrackPoints.points[gLatchedSlotId].x;
        racer->base.y = gRawTrackPoints.points[gLatchedSlotId].y;
        racer->base.z = gRawTrackPoints.points[gLatchedSlotId].z;
        buildTrackPointMatrix(-1, gLatchedSlotId, racer->srcMtx);
        for (segIdx = gTrackSegmentCount - 1; segIdx >= 0; segIdx--) {
            if (gLatchedSlotId >= gTrackStartTable[segIdx][0]) {
                racer->unk84E = segIdx;
                racer->unk850 = getNextTrackSegment(segIdx);
                break;
            }
        }
        setRacerTargetFromPoint(racer, -1, gLatchedSlotId);

        pathIdx = record->path;
        pathTable = &gTrackPaths[pathIdx];
        rowOffset = racer->unk84E * 0x50;
        pathIndexTbl = gPathIndexTable;

        racer->speed = pathTable->points[*(s16 *) ((u8 *) (pathIndexTbl + pathIdx) + rowOffset)].speed * 1.4666667f;
        for (wheelIdx = 0; wheelIdx < 4; wheelIdx++) {
            racer->wheelVel[wheelIdx].x = racer->speed;
            wheelSpeed = racer->wheelVel[wheelIdx].x;
            if (gPlayMode != 0) {
                wheelSpeed /= racer->wheels[wheelIdx].radius;
            }
            racer->wheels[wheelIdx].speed = wheelSpeed;
        }
    } else {
        if (resetToStart) {
            racer->base.x = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].x;
            racer->base.y = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].y;
            racer->base.z = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].z;
            buildTrackPointMatrix(-1, gTrackStartTable[racer->unk84E][0], racer->srcMtx);
            startPoint = gTrackStartTable[racer->unk84E][0];
            record->slot = -1;
            record->slot2 = -1;
            record->flag112 = 0;
            record->flag140 = 0;
            record->index = startPoint + 1;
            record->index2 = startPoint;
        } else {
            if (record->slot < 0) {
                racer->base.x = gRawTrackPoints.points[record->index].x;
                racer->base.y = gRawTrackPoints.points[record->index].y;
                racer->base.z = gRawTrackPoints.points[record->index].z;
            } else {
                racer->base.x = gTrackSlots.slots[record->slot].points[record->index].x;
                racer->base.y = gTrackSlots.slots[record->slot].points[record->index].y;
                racer->base.z = gTrackSlots.slots[record->slot].points[record->index].z;
            }
            buildTrackPointMatrix(record->slot, record->index, racer->srcMtx);
        }
        copyRacerLookupValue(racer->pathSlot);
    }
    center.x = gCarCenterOffsets[racer->model].x + gColorCenterOffsets[gColorIndex];
    center.y = gCarCenterOffsets[racer->model].y;
    center.z = gCarCenterOffsets[racer->model].z;
    racer->center.x = center.x;
    racer->center.y = center.y;
    racer->center.z = center.z;
    updateCarState(racer);
    setRacerRowFlags(slotIdx);
}

