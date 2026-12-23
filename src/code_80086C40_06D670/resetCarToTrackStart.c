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
extern Vec3f D_800D8630[];
extern f32 D_800D86F0[];
extern f32 D_800E4E80[];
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
void resetCarToTrackStart(Racer *racer, u8 reset) {
    Vec3f center;
    s16 slot;
    RacerRecord *rec;
    f32 t;
    s32 seg;
    s32 i;
    f32 speed;
    s16 *tbl;
    s32 rowOff;
    s32 path;
    PathTable *pt;
    u16 start;
    slot = racer->pathSlot;
    rec = &gRacerRecords[slot];
    if ((gSlotKindTable[slot][0] ^ 8) == 0) {
        t = D_800E4E80[racer->timerSlot];
        if (t + 8.0f < gGameTime || gGameTime < t) {
            D_800E4E80[racer->timerSlot] = gGameTime;
        }
    }
    if (gSplitTimingOff != 0) {
        racer->base.x = gRawTrackPoints.points[gLatchedSlotId].x;
        racer->base.y = gRawTrackPoints.points[gLatchedSlotId].y;
        racer->base.z = gRawTrackPoints.points[gLatchedSlotId].z;
        buildTrackPointMatrix(-1, gLatchedSlotId, racer->srcMtx);
        for (seg = gTrackSegmentCount - 1; seg >= 0; seg--) {
            if (gLatchedSlotId >= gTrackStartTable[seg][0]) {
                racer->unk84E = seg;
                racer->unk850 = getNextTrackSegment(seg);
                break;
            }
        }
        setRacerTargetFromPoint(racer, -1, gLatchedSlotId);

        path = rec->path;
        pt = &gTrackPaths[path];
        rowOff = racer->unk84E * 0x50;
        tbl = gPathIndexTable;

        racer->speed = pt->points[*(s16 *) ((u8 *) (tbl + path) + rowOff)].speed * 1.4666667f;
        for (i = 0; i < 4; i++) {
            racer->wheelVel[i].x = racer->speed;
            speed = racer->wheelVel[i].x;
            if (gPlayMode != 0) {
                speed /= racer->wheels[i].radius;
            }
            racer->wheels[i].speed = speed;
        }
    } else {
        if (reset) {
            racer->base.x = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].x;
            racer->base.y = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].y;
            racer->base.z = gRawTrackPoints.points[gTrackStartTable[racer->unk84E][0]].z;
            buildTrackPointMatrix(-1, gTrackStartTable[racer->unk84E][0], racer->srcMtx);
            start = gTrackStartTable[racer->unk84E][0];
            rec->slot = -1;
            rec->slot2 = -1;
            rec->flag112 = 0;
            rec->flag140 = 0;
            rec->index = start + 1;
            rec->index2 = start;
        } else {
            if (rec->slot < 0) {
                racer->base.x = gRawTrackPoints.points[rec->index].x;
                racer->base.y = gRawTrackPoints.points[rec->index].y;
                racer->base.z = gRawTrackPoints.points[rec->index].z;
            } else {
                racer->base.x = gTrackSlots.slots[rec->slot].points[rec->index].x;
                racer->base.y = gTrackSlots.slots[rec->slot].points[rec->index].y;
                racer->base.z = gTrackSlots.slots[rec->slot].points[rec->index].z;
            }
            buildTrackPointMatrix(rec->slot, rec->index, racer->srcMtx);
        }
        copyRacerLookupValue(racer->pathSlot);
    }
    center.x = D_800D8630[racer->model].x + D_800D86F0[gColorIndex];
    center.y = D_800D8630[racer->model].y;
    center.z = D_800D8630[racer->model].z;
    racer->center.x = center.x;
    racer->center.y = center.y;
    racer->center.z = center.z;
    updateCarState(racer);
    setRacerRowFlags(slot);
}

