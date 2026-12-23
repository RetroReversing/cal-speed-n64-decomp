#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u16 pointCount;
    s16 *rawPoints;
    u8 slotCount;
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
void func_800A2504(void);

extern char *D_801410E4;
extern TrackSlot *D_801410D4;
extern TrackHeader gTrackPointCount;
extern u16 gBoundsVertCount;
extern s16 *gBoundsVerts;
extern TrackPath gTrackPathHeaders[4];
extern s16 D_800EC8FC[4];
extern void *D_80141DE0[4];
extern TrackPath D_800EC908[2];
extern s16 D_800F8E00[2];
extern void *D_8012B7A8[2];

void func_800A2A3C(void) {
    char *p;
    s16 i;
    s16 j;
    s16 k;

    p = D_801410E4 + 0x32C;
    memcpy(&gTrackPointCount, p, sizeof(TrackHeader));
    p += sizeof(TrackHeader);
    D_801410D4 = (TrackSlot *) p;
    p += gTrackPointCount.slotCount * sizeof(TrackSlot);
    for (j = 0; j < gTrackPointCount.slotCount; j++) {
    }
    memcpy(&gBoundsVertCount, p, sizeof(gBoundsVertCount));
    p += sizeof(gBoundsVertCount);
    gBoundsVerts = (s16 *) p;
    p += gTrackPointCount.pointCount * 6;
    for (j = 0; j < gBoundsVertCount; j++) {
        for (k = 0; k < 3; k++) {
        }
    }
    gTrackPointCount.rawPoints = gBoundsVerts;
    if (gTrackPointCount.slotCount != 0) {
        gTrackPointCount.slots = D_801410D4;
    } else {
        D_801410D4 = NULL;
        gTrackPointCount.slots = NULL;
    }
    for (j = 0; j < gTrackPointCount.slotCount; j++) {
        D_801410D4[j].verts = (s16 *) p;
        p += D_801410D4[j].count * 6;
    }
    for (i = 0; i < 4; i++) {
        memcpy(&gTrackPathHeaders[i], p, sizeof(TrackPath));
        p += sizeof(TrackPath);
        D_800EC8FC[i] = gTrackPathHeaders[i].count;
        D_80141DE0[i] = p;
        gTrackPathHeaders[i].points = p;
        p += gTrackPathHeaders[i].count * 8;
        for (j = 0; j < gTrackPathHeaders[i].count; j++) {
            for (k = 0; k < 3; k++) {
            }
        }
    }
    for (i = 0; i < 2; i++) {
        memcpy(&D_800EC908[i], p, sizeof(TrackPath));
        p += sizeof(TrackPath);
        D_800F8E00[i] = D_800EC908[i].count;
        D_8012B7A8[i] = p;
        D_800EC908[i].points = p;
        p += D_800EC908[i].count * 6;
        for (j = 0; j < D_800EC908[i].count; j++) {
            for (k = 0; k < 3; k++) {
            }
        }
    }
    buildSegmentLinks(-1);
    updateTrackSlots();
    computeVertexBounds();
    func_800A2504();
}

