#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 pos[3];                /* 0x0 */
    u8 padC[0xA8 - 0xC];
    f32 pos2[3];               /* 0xA8 */
    u8 padB4[0x101 - 0xB4];
    s8 place;                  /* 0x101 */
    s8 unk102;                 /* 0x102 */
    u8 pad103[0x10C - 0x103];
    s8 slot;                   /* 0x10C */
    s8 slot2;                  /* 0x10D */
    u16 index;                 /* 0x10E */
    u16 index2;                /* 0x110 */
    u8 pad112[0x2C8 - 0x112];
} RacerRecord;
typedef struct {
    u8 pad0[0x84D];
    s8 lap;                    /* 0x84D */
    s16 unk84E;                /* 0x84E */
    s16 seg;                   /* 0x850 */
    s8 dir;                    /* 0x852 */
    u8 pad853[0x8B4 - 0x853];
} Racer;
typedef struct {
    f32 pos[3];                /* 0x0 */
    f32 normal[3];             /* 0xC */
    s32 radiusSq;              /* 0x18 */
    u8 pad1C[0x50 - 0x1C];
} TrackSegment;
typedef struct {
    s16 v[3];
} TrackPoint;
typedef struct {
    u16 pointCount;            /* 0x0 */
    TrackPoint *points;        /* 0x4 */
} TrackHeader;

void updateRacerCheckpoint(void *racer);
void updateRacerTrackProgress(void);
extern u8 gPlayerInputs;
extern f32 D_800E3DA4;
extern u8 D_800E3DA8;
extern volatile f32 gGameTime;
extern u8 D_800F93D3;
extern Racer gRacerStates[];
extern volatile u16 gKind2SlotCount;
extern volatile u16 gPadButtons[];
extern TrackHeader gTrackHeader;
extern u8 gSplitTimingOff;
extern u8 gSlotKindTable[][7];
extern RacerRecord gRacerRecords[];
extern s16 gTrackFirstSegment[];
extern TrackSegment gTrackSegmentTable[];
extern volatile u16 gRacerSlotCount;
extern u8 gSceneSlotCount;

/* Updates each racer's travel direction and checkpoints, then assigns race places by sorting racers on track progress. */
void func_8007F7F8(void) {
    f32 offset[3];
    s16 orderA[8];
    s16 orderB[8];
    s32 sortKey[8];
    f32 segBase[2];
    f32 segDelta[2];
    TrackSegment *segments;
    Racer *state;
    RacerRecord *record;
    s32 dirSign;
    s16 i;
    s16 j;
    s16 nActive;
    s16 countA;
    s16 countB;
    s32 bestIdx;
    s32 best;
    s32 swap;
    s32 lastKey;
    s32 nextIdx;
    s16 nextPoint;
    f32 dotA;
    f32 dotB;
    s16 placeNum;
    u8 slotKind;

    updateRacerTrackProgress();
    segments = gTrackSegmentTable;
    for (i = 0; i < (s16) gRacerSlotCount; i++) {
        state = &gRacerStates[i];
        record = &gRacerRecords[i];
        slotKind = gSlotKindTable[i][0];
        if (slotKind == 0 || slotKind == 8) {
            offset[0] = record->pos[0] - segments[state->seg].pos[0];
            offset[1] = record->pos[1] - segments[state->seg].pos[1];
            offset[2] = record->pos[2] - segments[state->seg].pos[2];
            dirSign = 1;
            if (offset[0] * segments[state->seg].normal[0] + offset[1] * segments[state->seg].normal[1] + offset[2] * segments[state->seg].normal[2] < 0.0f) {
                dirSign = -1;
            }
            if (dirSign != state->dir) {
                state->dir = dirSign;
                if (offset[0] * offset[0] + offset[2] * offset[2] < (f32) segments[state->seg].radiusSq) {
                    updateRacerCheckpoint(state);
                }
            }
        }
    }

    nActive = 0;
    countA = 0;
    countB = 0;
    for (i = 0; i < (s8) gSceneSlotCount; i++) {
        if (gRacerRecords[i].unk102 != 1) {
            nActive++;
            if (gRacerRecords[i].slot == -1) {
                orderA[countA++] = i;
            } else {
                orderB[countB++] = i;
            }
        }
    }

    if (countA != 0) {
        for (i = 0; i < countA; i++) {
            if (gRacerRecords[orderA[i]].index == 0 && gRacerRecords[orderA[i]].index2 != 0
                && gRacerStates[orderA[i]].seg == gTrackFirstSegment[0]) {
                sortKey[i] = (gRacerStates[orderA[i]].lap + 1) * gTrackHeader.pointCount;
            } else {
                sortKey[i] = gRacerRecords[orderA[i]].index + gRacerStates[orderA[i]].lap * gTrackHeader.pointCount;
            }
        }

        for (i = 0; i < countA; i++) {
            best = sortKey[i];
            bestIdx = i;
            for (j = i + 1; j < countA; j++) {
                if (best < sortKey[j]) {
                    best = sortKey[j];
                    bestIdx = j;
                }
            }
            if (bestIdx != i) {
                sortKey[bestIdx] = sortKey[i];
                swap = orderA[bestIdx];
                orderA[bestIdx] = orderA[i];
                sortKey[i] = best;
                orderA[i] = swap;
            }
        }

        for (i = 0; i < countB; i++) {
            best = gRacerRecords[orderB[i]].place;
            bestIdx = i;
            for (j = i + 1; j < countB; j++) {
                if (best < gRacerRecords[orderB[j]].place) {
                    best = gRacerRecords[orderB[j]].place;
                    bestIdx = j;
                }
                if (bestIdx != i) {
                    swap = orderB[i];
                    orderB[bestIdx] = orderB[i];
                    orderB[i] = swap;
                }
            }
        }

        if (gPadButtons[0] & 0x2000) {
            for (i = 0; i < countA; i++) {
            }
        }

        i = 0;
        lastKey = -10;
        while (i < countA - 1) {
            nextIdx = i + 1;
            if (sortKey[nextIdx] == sortKey[i]) {
                if (lastKey != sortKey[nextIdx]) {
                    lastKey = sortKey[nextIdx];
                    if (lastKey < gTrackHeader.pointCount - 1) {
                        nextPoint = lastKey + 1;
                    } else {
                        nextPoint = lastKey;
                        lastKey--;
                    }
                    for (j = 0; j < 2; j++) {
                        segBase[j] = gTrackHeader.points[lastKey].v[j * 2];
                        segDelta[j] = gTrackHeader.points[nextPoint].v[j * 2] - segBase[j];
                    }
                }
                dotA = dotB = 0.0f;
                for (j = 0; j < 2; j++) {
                    dotA += (gRacerRecords[orderA[i]].pos2[j * 2] - segBase[j]) * segDelta[j];
                    dotB += (gRacerRecords[orderA[nextIdx]].pos2[j * 2] - segBase[j]) * segDelta[j];
                }
                if (dotA < dotB) {
                    swap = orderA[i];
                    orderA[i] = orderA[i + 1];
                    orderA[i + 1] = swap;
                }
            }
            i++;
        }

        j = 0;
        placeNum = (s8) gSceneSlotCount - nActive;
        for (i = 0; i < countA; i++) {
            while (j < countB && gRacerRecords[orderB[j]].place == placeNum) {
                j++;
                placeNum++;
            }
            gRacerRecords[orderA[i]].place = placeNum++;
        }
    }

    if (D_800E3DA4 != 0.0f && gGameTime - D_800E3DA4 > 3.0f) {
        D_800E3DA4 = 0.0f;
    }
    if ((s16) gKind2SlotCount == 1 && gRacerRecords[gPlayerInputs].place == 0
        && (gSplitTimingOff == 0 || D_800F93D3 != 0)) {
        if (D_800E3DA8 == 0 && D_800E3DA4 == 0.0f) {
            D_800E3DA8 = 1;
            D_800E3DA4 = gGameTime;
        }
    } else {
        D_800E3DA8 = 0;
    }
}
