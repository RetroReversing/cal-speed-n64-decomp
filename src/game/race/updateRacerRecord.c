#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    f32 a, b, c, d;
} SmoothRow;

typedef struct {
    s32 unk0;
    s32 unk4;
    void *slot;
    s32 index;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} RacerTask;

typedef struct {
    u8 pad0[0x6C];
    Vec3f corners[4];
    u8 pad9C[0x2B9 - 0x9C];
    s8 flags[3];
    u8 pad2BC[0x2C8 - 0x2BC];
} RacerRecord;

typedef struct {
    u8 pad0[0x7DC];
    f32 heights[4];
    u8 pad7EC[0x842 - 0x7EC];
    u8 smoothSel;
    u8 pad843[0x8B4 - 0x843];
} RacerState;

typedef struct {
    f32 pts[4][3];
    f32 h[4];
} CornerBuf;

void setRecordFlagBit15(void *record);
void clearRecordFlagBit15(void *record);
void setRecordFlagBits(void *record, s32 mask);
void clearRecordFlagBits(void *record, s32 mask);
void releaseWheelSprayEffect(void *slot);
void setSlotObjEntries(void *arg0, s32 arg1, f32 *arg2, s16 arg3, s32 *arg4, u16 arg5);
extern s32 gRecordDrawParams[];
extern u8 gRecordAlpha[];
extern RacerState gRacerStates[];
extern RacerRecord gRacerRecords[];
extern SmoothRow gSmoothRows[];

/* Updates a racer's record from its four wheel heights. When a height difference is over 20 the update is
 * skipped and bit 15 is set on the slot. Otherwise it builds four corner points, smooths them with the row
 * picked by smoothSel, sets the alpha from the average height and the flag bits, then hands the slot to
 * setSlotObjEntries. When active is 0 the slot is freed and the task cleared. */
void updateRacerRecord(RacerTask *task, s16 active) {
    CornerBuf cornerBuf;
    RacerRecord *rec;
    RacerState *st;
    f32 heightSum;
    f32 alphaRaw;
    f32 edge;
    f32 slopeZ;
    f32 slopeX;
    f32 smoothA;
    f32 smoothB;
    s16 i;
    s16 j;
    u8 sel;
    s8 bit;
    u8 *alpha;

    rec = &gRacerRecords[task->index];
    st = &gRacerStates[task->index];
    if (active == 0) {
        if (task->slot != NULL) {
            releaseWheelSprayEffect(task->slot);
        }
        task->unk18 = 0;
        task->unk4 = 0;
        task->slot = NULL;
        return;
    }
    heightSum = st->heights[3] - st->heights[1];
    slopeZ = st->heights[2] - st->heights[0];
    slopeX = st->heights[1] - st->heights[0];
    if ((fabsf(heightSum) > 20.0f) || (fabsf(slopeZ) > 20.0f) || (fabsf(slopeX) > 20.0f) || (fabsf(slopeX) > 20.0f)) {
        setRecordFlagBit15(task->slot);
        return;
    }
    heightSum = 0.0f;
    for (i = 0; i < 4; i++) {
        cornerBuf.h[i] = st->heights[i];
        heightSum += cornerBuf.h[i];
    }
    heightSum *= 0.25f;
    for (i = 0; i < 4; i++) {
        j = i;
        if (i >= 2) {
            j = 5 - i;
        }
        if (cornerBuf.h[j] > 10.0f) {
            slopeZ = 2.0f;
        } else {
            slopeZ = cornerBuf.h[j] * 0.1f + 1.0f;
        }
        cornerBuf.pts[i][0] = rec->corners[j].x;
        cornerBuf.pts[i][1] = (rec->corners[j].y - cornerBuf.h[j]) + slopeZ;
        cornerBuf.pts[i][2] = rec->corners[j].z;
    }
    sel = st->smoothSel;
    smoothA = gSmoothRows[sel].a;
    smoothB = gSmoothRows[sel].b;
    for (i = 0; i < 3; i++) {
        edge = cornerBuf.pts[0][i] - cornerBuf.pts[1][i];
        cornerBuf.pts[0][i] += edge * smoothA;
        cornerBuf.pts[1][i] -= edge * smoothA;
        edge = cornerBuf.pts[3][i] - cornerBuf.pts[2][i];
        cornerBuf.pts[3][i] += edge * smoothB;
        cornerBuf.pts[2][i] -= edge * smoothB;
    }
    smoothA = gSmoothRows[sel].c;
    smoothB = gSmoothRows[sel].d;
    for (i = 0; i < 3; i++) {
        edge = cornerBuf.pts[0][i] - cornerBuf.pts[3][i];
        cornerBuf.pts[0][i] += edge * smoothA;
        cornerBuf.pts[3][i] -= edge * smoothB;
        edge = cornerBuf.pts[1][i] - cornerBuf.pts[2][i];
        cornerBuf.pts[1][i] += edge * smoothA;
        cornerBuf.pts[2][i] -= edge * smoothB;
    }
    clearRecordFlagBit15(task->slot);
    alphaRaw = heightSum * 8.0f;
    alpha = gRecordAlpha;
    if (alphaRaw < 20.0f) {
        *alpha = 0xEB;
    } else if (alphaRaw > 255.0f) {
        *alpha = 0;
    } else {
        *alpha = 255.0f - alphaRaw;
    }
    if (gRecordAlpha[0] > 0xC0) {
        gRecordAlpha[0] = 0xC0;
    }
    bit = rec->flags[0];
    if ((bit >= 0) && (*(rec->flags + 1) == 0) && (*(rec->flags + 2) == 0)) {
        clearRecordFlagBits(task->slot, (u16) (1 << bit));
    } else {
        setRecordFlagBits(task->slot, 3);
    }
    setSlotObjEntries(task->slot, 4, (f32 *) &cornerBuf, -2, gRecordDrawParams, 0);
}

