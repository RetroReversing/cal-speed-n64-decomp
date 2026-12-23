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
extern TrackHeader gTrackPointCount;

void func_8009B1A4(s16 arg0) {
    f32 cross[3];
    f32 dir[3];
    f32 p1[3];
    f32 p0[3];
    f32 a[3];
    f32 b[3];
    s16 racer;
    RacerRecord *rec;
    f32 len;

    racer = gRacerStates[arg0].timerSlot;
    rec = &gRacerRecords[racer];
    if (rec->flag112) {
        if (rec->unk13D == -1) {
            p0[0] = gTrackPointCount.points[rec->unk13E].x;
            p0[1] = gTrackPointCount.points[rec->unk13E].y;
            p0[2] = gTrackPointCount.points[rec->unk13E].z;
            p1[0] = gTrackPointCount.points[rec->unk13E + 1].x * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].x * 0.5;
            p1[1] = gTrackPointCount.points[rec->unk13E + 1].y * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].y * 0.5;
            p1[2] = gTrackPointCount.points[rec->unk13E + 1].z * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].z * 0.5;
            b[0] = gTrackPointCount.points[rec->unk13E + 1].x - p0[0];
            b[1] = gTrackPointCount.points[rec->unk13E + 1].y - p0[1];
            b[2] = gTrackPointCount.points[rec->unk13E + 1].z - p0[2];
        } else {
            p0[0] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E].x;
            p0[1] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E].y;
            p0[2] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E].z;
            p1[0] = gTrackPointCount.slots[rec->unk13D].points[rec->unk13E + 1].x * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].x * 0.5;
            p1[1] = gTrackPointCount.slots[rec->unk13D].points[rec->unk13E + 1].y * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].y * 0.5;
            p1[2] = gTrackPointCount.slots[rec->unk13D].points[rec->unk13E + 1].z * 0.5 + gTrackPointCount.slots[rec->unk113].points[0].z * 0.5;
            b[0] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E + 1].x - p0[0];
            b[1] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E + 1].y - p0[1];
            b[2] = gTrackPointCount.slots[rec->unk113].points[rec->unk13E + 1].z - p0[2];
        }
        a[0] = gTrackPointCount.slots[rec->unk113].points[0].x - p0[0];
        a[1] = gTrackPointCount.slots[rec->unk113].points[0].y - p0[1];
        a[2] = gTrackPointCount.slots[rec->unk113].points[0].z - p0[2];
        dir[0] = p1[0] - p0[0];
        dir[1] = p1[1] - p0[1];
        dir[2] = p1[2] - p0[2];
        rec->dir[0] = dir[0];
        rec->dir[1] = dir[1];
        rec->dir[2] = dir[2];
        cross[0] = a[1] * b[2] - a[2] * b[1];
        cross[1] = a[2] * b[0] - a[0] * b[2];
        cross[2] = a[0] * b[1] - a[1] * b[0];
        if (cross[1] > 0.0f) {
            rotateVec3AroundY(a, -0.26f, rec->left);
            len = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
            rec->left[0] /= len;
            rec->left[1] /= len;
            rec->left[2] /= len;
            rotateVec3AroundY(b, 0.96f, rec->right);
    len = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= len;
    rec->right[1] /= len;
    rec->right[2] /= len;
        } else {
            rotateVec3AroundY(b, -0.96f, rec->left);
            len = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
            rec->left[0] /= len;
            rec->left[1] /= len;
            rec->left[2] /= len;
            rotateVec3AroundY(a, 0.26f, rec->right);
    len = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= len;
    rec->right[1] /= len;
    rec->right[2] /= len;
        }
    } else {
        if (rec->slot == -1) {
            p1[0] = gTrackPointCount.points[rec->index].x;
            p1[1] = gTrackPointCount.points[rec->index].y;
            p1[2] = gTrackPointCount.points[rec->index].z;
        } else {
            p1[0] = gTrackPointCount.slots[rec->slot].points[rec->index].x;
            p1[1] = gTrackPointCount.slots[rec->slot].points[rec->index].y;
            p1[2] = gTrackPointCount.slots[rec->slot].points[rec->index].z;
        }
        if (rec->slot2 == -1) {
            p0[0] = gTrackPointCount.points[rec->index2].x;
            p0[1] = gTrackPointCount.points[rec->index2].y;
            p0[2] = gTrackPointCount.points[rec->index2].z;
        } else {
            p0[0] = gTrackPointCount.slots[rec->slot2].points[rec->index2].x;
            p0[1] = gTrackPointCount.slots[rec->slot2].points[rec->index2].y;
            p0[2] = gTrackPointCount.slots[rec->slot2].points[rec->index2].z;
        }
        dir[0] = p1[0] - p0[0];
        dir[1] = p1[1] - p0[1];
        dir[2] = p1[2] - p0[2];
        rec->dir[0] = dir[0];
        rec->dir[1] = dir[1];
        rec->dir[2] = dir[2];
        if (rec->flag140) {
            if (rec->unk141 == -1) {
                dir[0] = gTrackPointCount.points[rec->unk142].x - gTrackPointCount.points[rec->unk142 - 1].x;
                dir[1] = gTrackPointCount.points[rec->unk142].y - gTrackPointCount.points[rec->unk142 - 1].y;
                dir[2] = gTrackPointCount.points[rec->unk142].z - gTrackPointCount.points[rec->unk142 - 1].z;
            } else {
                dir[0] = gTrackPointCount.slots[rec->unk141].points[rec->unk142].x - gTrackPointCount.slots[rec->unk141].points[rec->unk142 - 1].x;
                dir[1] = gTrackPointCount.slots[rec->unk141].points[rec->unk142].y - gTrackPointCount.slots[rec->unk141].points[rec->unk142 - 1].y;
                dir[2] = gTrackPointCount.slots[rec->unk141].points[rec->unk142].z - gTrackPointCount.slots[rec->unk141].points[rec->unk142 - 1].z;
            }
        }
        rotateVec3AroundY(dir, -0.96f, rec->left);
        len = sqrtf(rec->left[0] * rec->left[0] + rec->left[1] * rec->left[1] + rec->left[2] * rec->left[2]);
        rec->left[0] /= len;
        rec->left[1] /= len;
        rec->left[2] /= len;
        rotateVec3AroundY(dir, 0.96f, rec->right);
    len = sqrtf(rec->right[0] * rec->right[0] + rec->right[1] * rec->right[1] + rec->right[2] * rec->right[2]);
    rec->right[0] /= len;
    rec->right[1] /= len;
    rec->right[2] /= len;
    }
    cross[0] = gRacerStates[racer].pos.x;
    cross[1] = gRacerStates[racer].pos.y;
    cross[2] = gRacerStates[racer].pos.z;
    p1[0] = cross[0] - p0[0];
    p1[1] = cross[1] - p0[1];
    p1[2] = cross[2] - p0[2];
    cross[0] = p1[1] * rec->dir[2] - p1[2] * rec->dir[1];
    cross[1] = p1[2] * rec->dir[0] - p1[0] * rec->dir[2];
    cross[2] = p1[0] * rec->dir[1] - p1[1] * rec->dir[0];
    rec->distance = sqrtf(cross[0] * cross[0] + cross[1] * cross[1] + cross[2] * cross[2]) / sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
    if (cross[1] <= 0.0f) {
        rec->side = 0;
    } else {
        rec->side = 1;
    }
}
