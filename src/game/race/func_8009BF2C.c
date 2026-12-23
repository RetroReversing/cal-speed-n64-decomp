#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct {
    s8 slot;          /* 0x0 */
    u8 pad1;
    u16 index;        /* 0x2 */
    s8 nextSlot;      /* 0x4 */
    u8 pad5;
    u16 nextIndex;    /* 0x6 */
    u16 pad8;
    u16 count;        /* 0xA */
    Vec3s *points;    /* 0xC */
} TrackSlot;
typedef struct {
    u16 pointCount;            /* 0x0 */
    Vec3s *points;             /* 0x4 */
    u8 slotCount;              /* 0x8 */
    TrackSlot *slots;          /* 0xC */
} TrackHeader;
typedef struct {
    u8 pad0[0x248];
    Vec3f pos;                 /* 0x248 */
    u8 pad254[0x838 - 0x254];
    s16 timerSlot;             /* 0x838 */
    u8 pad83A[0x84D - 0x83A];
    s8 lap;                    /* 0x84D */
    s16 unk84E;                /* 0x84E */
    s16 unk850;                /* 0x850 */
    u8 pad852[0x8B4 - 0x852];
} Racer;
typedef struct {
    u8 pad0[0x102];
    s8 unk102;                 /* 0x102 */
    u8 pad103[0x10C - 0x103];
    s8 slot;                   /* 0x10C */
    s8 slot2;                  /* 0x10D */
    u16 index;                 /* 0x10E */
    u16 index2;                /* 0x110 */
    u8 flag112;                /* 0x112 */
    s8 unk113;                 /* 0x113 */
    u8 pad114[0x13D - 0x114];
    s8 unk13D;                 /* 0x13D */
    u16 unk13E;                /* 0x13E */
    u8 flag140;                /* 0x140 */
    s8 unk141;                 /* 0x141 */
    u16 unk142;                /* 0x142 */
    f32 unk144;                /* 0x144 */
    u8 pad148[0x2C8 - 0x148];
} RacerRecord;
typedef struct {
    u8 pad0[0x22];
    s16 start;                 /* 0x22 */
    u8 pad24[0x4C - 0x24];
    f32 length;                /* 0x4C */
} TrackSegment;
typedef struct {
    s16 marker;                /* 0x0 */
    s16 pad2;
    u16 count;                 /* 0x4 */
    s16 pad6;
    TrackSegment segs[1];      /* 0x8 */
} TrackSegments;
extern TrackSegments gTrackMarkerSegment;

f32 normalizeVec3Dir(f32 *v);
f32 getTrackDistance(s32 fromPt, s32 toPt);
void getNextTrackEntry(s32 slot, s32 index, s32 *outSlot, s32 *outIndex);
s32 resolveTrackPosition(s32 slot, s32 offset, s32 *outSlot, s32 *outOffset, u8 skipWalk);
void func_8009B1A4(s16 racer);
extern Racer gRacerStates[];
extern RacerRecord gRacerRecords[];
extern s8 gSceneSlotCount;
extern TrackHeader gTrackPointCount;
extern s16 gTrackFirstSegment;
extern f32 gTrackLengthBeforeMarker;
extern f32 gTrackLengthTail;

/* For each active racer, finds the nearest track point from its recent candidates, updates its track record, and sets its distance along the track from the lap and segment lengths. */ void func_8009BF2C(void) {
    s16 pos[3];
    f32 dir[3];
    f32 off[3];
    s32 slot;
    s32 index;
    s32 bestIndex;
    Racer *st;
    RacerRecord *rec;
    f32 dx, dy, dz;
    f32 d;
    f32 best;
    f32 proj;
    s32 bestSlot;
    s32 j;
    s8 k;
    s16 i;
    s16 idx;
    s16 end;
    s32 seg;

    for (i = 0; i < gSceneSlotCount; i++) {
        idx = gRacerStates[i].timerSlot;
        st = &gRacerStates[idx];
        rec = &gRacerRecords[idx];
        if (rec->unk102 == 1) {
            continue;
        }
        pos[0] = st->pos.x;
        pos[1] = st->pos.y;
        pos[2] = st->pos.z;
        slot = rec->slot;
        best = 1e20f;
        for (j = 0; rec->flag112 ? j < 10 : j < 3; j++) {
            index = rec->index + j;
            if (rec->flag112) {
                if (j < 5) {
                    index = rec->unk13E + j;
                    slot = rec->unk13D;
                    if (slot == -1) {
                        goto wrap;
                    }
                } else {
                    index = j - 4;
                    slot = rec->unk113;
                }
            } else {
                if (slot < 0) {
                    goto wrap;
                }
                if (index + 1 == gTrackPointCount.slots[slot].count) {
                    index = gTrackPointCount.slots[slot].nextIndex;
                    slot = gTrackPointCount.slots[slot].nextSlot;
                    if (slot < 0) {
                        goto wrap;
                    }
                }
            }
            goto slotted;
wrap:
            if (index >= gTrackPointCount.pointCount) {
                index %= gTrackPointCount.pointCount;
            }
            dx = gTrackPointCount.points[index].x - pos[0];
            dy = gTrackPointCount.points[index].y - pos[1];
            dz = gTrackPointCount.points[index].z - pos[2];
            goto measure;
slotted:
            dx = gTrackPointCount.slots[slot].points[index].x - pos[0];
            dy = gTrackPointCount.slots[slot].points[index].y - pos[1];
            dz = gTrackPointCount.slots[slot].points[index].z - pos[2];
measure:
            d = dx * dx + dz * dz + dy * dy;
            if (d < best) {
                bestSlot = slot;
                best = d;
                bestIndex = index;
            }
        }
        if (rec->index != bestIndex) {
            rec->slot2 = rec->slot;
            rec->index2 = rec->index;
            rec->index = bestIndex;
            rec->slot = bestSlot;
        }
        if (rec->flag112) {
            if (rec->slot == rec->slot2) {
                if (rec->slot == -1 && rec->unk13E + 2 < rec->index2) {
                    rec->flag112 = 0;
                }
                if (rec->slot >= 0 && rec->index2 >= 3) {
                    rec->flag112 = 0;
                }
            }
        } else if (rec->flag140) {
            if (rec->unk141 == rec->slot && rec->slot2 == rec->unk141) {
                rec->flag140 = 0;
            }
        } else {
            for (k = 0; k < gTrackPointCount.slotCount; k++) {
                if (gTrackPointCount.slots[k].slot == rec->slot && gTrackPointCount.slots[k].index == rec->index) {
                    rec->flag112 = 1;
                    rec->unk113 = k;
                    rec->unk13D = rec->slot;
                    rec->unk13E = rec->index;
                    break;
                }
                if (gTrackPointCount.slots[k].count == rec->index + 3 && rec->slot == k) {
                    rec->flag140 = 1;
                    rec->unk141 = gTrackPointCount.slots[k].nextSlot;
                    rec->unk142 = gTrackPointCount.slots[k].nextIndex;
                    break;
                }
            }
        }
        func_8009B1A4(i);
        if (d > 40000.0f) {
            continue;
        }
        if (slot >= 0) {
            resolveTrackPosition(slot, index, &slot, &index, 0);
        }
        if (index < gTrackMarkerSegment.segs[st->unk84E].start) {
            continue;
        }
        if (!(st->unk850 < st->unk84E ? index < gTrackPointCount.pointCount : index < gTrackMarkerSegment.segs[st->unk850].start)) {
            continue;
        }
        if (rec->slot >= 0) {
            proj = 0.0f;
        } else {
            getNextTrackEntry(-1, index, NULL, &bestIndex);
            dir[0] = gTrackPointCount.points[bestIndex].x - gTrackPointCount.points[index].x;
            dir[1] = gTrackPointCount.points[bestIndex].y - gTrackPointCount.points[index].y;
            dir[2] = gTrackPointCount.points[bestIndex].z - gTrackPointCount.points[index].z;
            dir[1] = 0.0f;
            normalizeVec3Dir(dir);
            off[0] = st->pos.x - gTrackPointCount.points[index].x;
            off[1] = st->pos.y - gTrackPointCount.points[index].y;
            off[2] = st->pos.z - gTrackPointCount.points[index].z;
            proj = off[0] * dir[0] + off[2] * dir[2];
        }
        rec->unk144 = 0.0f;
        if (st->lap > 0) {
            rec->unk144 = gTrackLengthBeforeMarker + (st->lap - 1) * gTrackLengthTail + rec->unk144;
            if (st->unk84E < gTrackMarkerSegment.marker) {
                end = gTrackMarkerSegment.count;
            } else {
                end = st->unk84E;
            }
            for (seg = gTrackMarkerSegment.marker; seg < end; seg++) {
                rec->unk144 += gTrackMarkerSegment.segs[seg].length;
            }
            if (end != st->unk84E) {
                for (seg = gTrackFirstSegment; seg < st->unk84E; seg++) {
                    rec->unk144 += gTrackMarkerSegment.segs[seg].length;
                }
            }
        } else {
            for (seg = 0; seg < st->unk84E; seg++) {
                rec->unk144 += gTrackMarkerSegment.segs[seg].length;
            }
        }
        rec->unk144 = rec->unk144 + getTrackDistance(gTrackMarkerSegment.segs[st->unk84E].start, index) + proj;
    }
}

