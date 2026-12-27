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
    u8 saveSlotListCount;              /* 0x8 */
    TrackSlot *slots;          /* 0xC */
} TrackHeader;
typedef struct {
    u8 pad0[0x248];
    Vec3f pos;                 /* 0x248 */
    u8 pad254[0x838 - 0x254];
    s16 timerSlot;             /* 0x838 */
    u8 pad83A[0x8B4 - 0x83A];
} Racer;
typedef struct {
    u8 pad0[0x10C];
    s8 slot;                   /* 0x10C */
    s8 slot2;                  /* 0x10D */
    u16 index;                 /* 0x10E */
    u16 index2;                /* 0x110 */
    u8 flag112;                /* 0x112 */
    s8 unk113;                 /* 0x113 */
    f32 left[3];               /* 0x114 */
    f32 right[3];              /* 0x120 */
    f32 dir[3];                /* 0x12C */
    f32 distance;              /* 0x138 */
    s8 side;                   /* 0x13C */
    s8 unk13D;                 /* 0x13D */
    u16 unk13E;                /* 0x13E */
    u8 flag140;                /* 0x140 */
    s8 unk141;                 /* 0x141 */
    u16 unk142;                /* 0x142 */
    u8 pad144[0x2C8 - 0x144];
} RacerRecord;

f32 sqrtf(f32 x);
void rotateVec3AroundY(void *src, f32 angle, void *dst);
extern Racer gRacerStates[];
extern RacerRecord gRacerRecords[];
extern TrackHeader gTrackHeader;

/* Updates racer racerId's track geometry: the direction of its current track segment, the left and right edge directions, and its signed lateral distance from the segment and side of the track. */ void updateRacerTrackLateral(s16 racerId) {
    f32 cross[3];
    f32 dir[3];
    f32 segEnd[3];
    f32 segStart[3];
    f32 toBranchStart[3];
    f32 toNextPoint[3];
    s16 recordIndex;
    RacerRecord *rec;
    f32 vecLength;

    recordIndex = gRacerStates[racerId].timerSlot;
    rec = &gRacerRecords[recordIndex];
    if (rec->flag112) {
        if (rec->unk13D == -1) {
            segStart[0] = gTrackHeader.points[rec->unk13E].x;
            segStart[1] = gTrackHeader.points[rec->unk13E].y;
            segStart[2] = gTrackHeader.points[rec->unk13E].z;
            segEnd[0] = gTrackHeader.points[rec->unk13E + 1].x * 0.5 + gTrackHeader.slots[rec->unk113].points[0].x * 0.5;
            segEnd[1] = gTrackHeader.points[rec->unk13E + 1].y * 0.5 + gTrackHeader.slots[rec->unk113].points[0].y * 0.5;
            segEnd[2] = gTrackHeader.points[rec->unk13E + 1].z * 0.5 + gTrackHeader.slots[rec->unk113].points[0].z * 0.5;
            toNextPoint[0] = gTrackHeader.points[rec->unk13E + 1].x - segStart[0];
            toNextPoint[1] = gTrackHeader.points[rec->unk13E + 1].y - segStart[1];
            toNextPoint[2] = gTrackHeader.points[rec->unk13E + 1].z - segStart[2];
        } else {
            segStart[0] = gTrackHeader.slots[rec->unk113].points[rec->unk13E].x;
            segStart[1] = gTrackHeader.slots[rec->unk113].points[rec->unk13E].y;
            segStart[2] = gTrackHeader.slots[rec->unk113].points[rec->unk13E].z;
            segEnd[0] = gTrackHeader.slots[rec->unk13D].points[rec->unk13E + 1].x * 0.5 + gTrackHeader.slots[rec->unk113].points[0].x * 0.5;
            segEnd[1] = gTrackHeader.slots[rec->unk13D].points[rec->unk13E + 1].y * 0.5 + gTrackHeader.slots[rec->unk113].points[0].y * 0.5;
            segEnd[2] = gTrackHeader.slots[rec->unk13D].points[rec->unk13E + 1].z * 0.5 + gTrackHeader.slots[rec->unk113].points[0].z * 0.5;
            toNextPoint[0] = gTrackHeader.slots[rec->unk113].points[rec->unk13E + 1].x - segStart[0];
            toNextPoint[1] = gTrackHeader.slots[rec->unk113].points[rec->unk13E + 1].y - segStart[1];
            toNextPoint[2] = gTrackHeader.slots[rec->unk113].points[rec->unk13E + 1].z - segStart[2];
        }
        toBranchStart[0] = gTrackHeader.slots[rec->unk113].points[0].x - segStart[0];
        toBranchStart[1] = gTrackHeader.slots[rec->unk113].points[0].y - segStart[1];
        toBranchStart[2] = gTrackHeader.slots[rec->unk113].points[0].z - segStart[2];
        dir[0] = segEnd[0] - segStart[0];
        dir[1] = segEnd[1] - segStart[1];
        dir[2] = segEnd[2] - segStart[2];
        rec->dir[0] = dir[0];
        rec->dir[1] = dir[1];
        rec->dir[2] = dir[2];
        cross[0] = toBranchStart[1] * toNextPoint[2] - toBranchStart[2] * toNextPoint[1];
        cross[1] = toBranchStart[2] * toNextPoint[0] - toBranchStart[0] * toNextPoint[2];
        cross[2] = toBranchStart[0] * toNextPoint[1] - toBranchStart[1] * toNextPoint[0];
        if (cross[1] > 0.0f) {
            rotateVec3AroundY(toBranchStart, -0.26f, rec->left);
            vecLength = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
            rec->left[0] /= vecLength;
            rec->left[1] /= vecLength;
            rec->left[2] /= vecLength;
            rotateVec3AroundY(toNextPoint, 0.96f, rec->right);
    vecLength = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= vecLength;
    rec->right[1] /= vecLength;
    rec->right[2] /= vecLength;
        } else {
            rotateVec3AroundY(toNextPoint, -0.96f, rec->left);
            vecLength = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
            rec->left[0] /= vecLength;
            rec->left[1] /= vecLength;
            rec->left[2] /= vecLength;
            rotateVec3AroundY(toBranchStart, 0.26f, rec->right);
    vecLength = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= vecLength;
    rec->right[1] /= vecLength;
    rec->right[2] /= vecLength;
        }
    } else {
        if (rec->slot == -1) {
            segEnd[0] = gTrackHeader.points[rec->index].x;
            segEnd[1] = gTrackHeader.points[rec->index].y;
            segEnd[2] = gTrackHeader.points[rec->index].z;
        } else {
            segEnd[0] = gTrackHeader.slots[rec->slot].points[rec->index].x;
            segEnd[1] = gTrackHeader.slots[rec->slot].points[rec->index].y;
            segEnd[2] = gTrackHeader.slots[rec->slot].points[rec->index].z;
        }
        if (rec->slot2 == -1) {
            segStart[0] = gTrackHeader.points[rec->index2].x;
            segStart[1] = gTrackHeader.points[rec->index2].y;
            segStart[2] = gTrackHeader.points[rec->index2].z;
        } else {
            segStart[0] = gTrackHeader.slots[rec->slot2].points[rec->index2].x;
            segStart[1] = gTrackHeader.slots[rec->slot2].points[rec->index2].y;
            segStart[2] = gTrackHeader.slots[rec->slot2].points[rec->index2].z;
        }
        dir[0] = segEnd[0] - segStart[0];
        dir[1] = segEnd[1] - segStart[1];
        dir[2] = segEnd[2] - segStart[2];
        rec->dir[0] = dir[0];
        rec->dir[1] = dir[1];
        rec->dir[2] = dir[2];
        if (rec->flag140) {
            if (rec->unk141 == -1) {
                dir[0] = gTrackHeader.points[rec->unk142].x - gTrackHeader.points[rec->unk142 - 1].x;
                dir[1] = gTrackHeader.points[rec->unk142].y - gTrackHeader.points[rec->unk142 - 1].y;
                dir[2] = gTrackHeader.points[rec->unk142].z - gTrackHeader.points[rec->unk142 - 1].z;
            } else {
                dir[0] = gTrackHeader.slots[rec->unk141].points[rec->unk142].x - gTrackHeader.slots[rec->unk141].points[rec->unk142 - 1].x;
                dir[1] = gTrackHeader.slots[rec->unk141].points[rec->unk142].y - gTrackHeader.slots[rec->unk141].points[rec->unk142 - 1].y;
                dir[2] = gTrackHeader.slots[rec->unk141].points[rec->unk142].z - gTrackHeader.slots[rec->unk141].points[rec->unk142 - 1].z;
            }
        }
        rotateVec3AroundY(dir, -0.96f, rec->left);
        vecLength = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
        rec->left[0] /= vecLength;
        rec->left[1] /= vecLength;
        rec->left[2] /= vecLength;
        rotateVec3AroundY(dir, 0.96f, rec->right);
    vecLength = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= vecLength;
    rec->right[1] /= vecLength;
    rec->right[2] /= vecLength;
    }
    cross[0] = gRacerStates[recordIndex].pos.x;
    cross[1] = gRacerStates[recordIndex].pos.y;
    cross[2] = gRacerStates[recordIndex].pos.z;
    segEnd[0] = cross[0] - segStart[0];
    segEnd[1] = cross[1] - segStart[1];
    segEnd[2] = cross[2] - segStart[2];
    cross[0] = segEnd[1] * rec->dir[2] - segEnd[2] * rec->dir[1];
    cross[1] = segEnd[2] * rec->dir[0] - segEnd[0] * rec->dir[2];
    cross[2] = segEnd[0] * rec->dir[1] - segEnd[1] * rec->dir[0];
    rec->distance = sqrtf(cross[0] * cross[0] + cross[1] * cross[1] + cross[2] * cross[2]) / sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
    if (cross[1] <= 0.0f) {
        rec->side = 0;
    } else {
        rec->side = 1;
    }
}

