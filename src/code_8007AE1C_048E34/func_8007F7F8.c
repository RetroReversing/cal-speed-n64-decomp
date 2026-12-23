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
extern u8 gPlayerTintFades;
extern f32 D_800E3DA4;
extern u8 D_800E3DA8;
extern volatile f32 gGameTime;
extern u8 D_800F93D3;
extern Racer gRacerStates[];
extern volatile u16 gKind2SlotCount;
extern volatile u16 gPadButtons[];
extern TrackHeader gTrackPointCount;
extern u8 gSplitTimingOff;
extern u8 gSlotKindTable[][7];
extern RacerRecord gRacerRecords[];
extern s16 gTrackFirstSegment[];
extern TrackSegment gTrackSegmentTable[];
extern volatile u16 gRacerSlotCount;
extern u8 gSceneSlotCount;

void func_8007F7F8(void) {
    f32 d[3];
    s16 listA[8];
    s16 listB[8];
    s32 key[8];
    f32 base[2];
    f32 delta[2];
    TrackSegment *segs;
    Racer *st;
    RacerRecord *rec;
    s32 dir;
    s16 i;
    s16 j;
    s16 nActive;
    s16 nA;
    s16 nB;
    s32 bi;
    s32 best;
    s32 tmp;
    s32 last;
    s32 nx;
    s16 next;
    f32 sumA;
    f32 sumB;
    s16 place;
    u8 kind;

    updateRacerTrackProgress();
    segs = gTrackSegmentTable;
    for (i = 0; i < (s16) gRacerSlotCount; i++) {
        st = &gRacerStates[i];
        rec = &gRacerRecords[i];
        kind = gSlotKindTable[i][0];
        if (kind == 0 || kind == 8) {
            d[0] = rec->pos[0] - segs[st->seg].pos[0];
            d[1] = rec->pos[1] - segs[st->seg].pos[1];
            d[2] = rec->pos[2] - segs[st->seg].pos[2];
            dir = 1;
            if (d[0] * segs[st->seg].normal[0] + d[1] * segs[st->seg].normal[1] + d[2] * segs[st->seg].normal[2] < 0.0f) {
                dir = -1;
            }
            if (dir != st->dir) {
                st->dir = dir;
                if (d[0] * d[0] + d[2] * d[2] < (f32) segs[st->seg].radiusSq) {
                    updateRacerCheckpoint(st);
                }
            }
        }
    }

    nActive = 0;
    nA = 0;
    nB = 0;
    for (i = 0; i < (s8) gSceneSlotCount; i++) {
        if (gRacerRecords[i].unk102 != 1) {
            nActive++;
            if (gRacerRecords[i].slot == -1) {
                listA[nA++] = i;
            } else {
                listB[nB++] = i;
            }
        }
    }

    if (nA != 0) {
        for (i = 0; i < nA; i++) {
            if (gRacerRecords[listA[i]].index == 0 && gRacerRecords[listA[i]].index2 != 0
                && gRacerStates[listA[i]].seg == gTrackFirstSegment[0]) {
                key[i] = (gRacerStates[listA[i]].lap + 1) * gTrackPointCount.pointCount;
            } else {
                key[i] = gRacerRecords[listA[i]].index + gRacerStates[listA[i]].lap * gTrackPointCount.pointCount;
            }
        }

        for (i = 0; i < nA; i++) {
            best = key[i];
            bi = i;
            for (j = i + 1; j < nA; j++) {
                if (best < key[j]) {
                    best = key[j];
                    bi = j;
                }
            }
            if (bi != i) {
                key[bi] = key[i];
                tmp = listA[bi];
                listA[bi] = listA[i];
                key[i] = best;
                listA[i] = tmp;
            }
        }

        for (i = 0; i < nB; i++) {
            best = gRacerRecords[listB[i]].place;
            bi = i;
            for (j = i + 1; j < nB; j++) {
                if (best < gRacerRecords[listB[j]].place) {
                    best = gRacerRecords[listB[j]].place;
                    bi = j;
                }
                if (bi != i) {
                    tmp = listB[i];
                    listB[bi] = listB[i];
                    listB[i] = tmp;
                }
            }
        }

        if (gPadButtons[0] & 0x2000) {
            for (i = 0; i < nA; i++) {
            }
        }

        i = 0;
        last = -10;
        while (i < nA - 1) {
            nx = i + 1;
            if (key[nx] == key[i]) {
                if (last != key[nx]) {
                    last = key[nx];
                    if (last < gTrackPointCount.pointCount - 1) {
                        next = last + 1;
                    } else {
                        next = last;
                        last--;
                    }
                    for (j = 0; j < 2; j++) {
                        base[j] = gTrackPointCount.points[last].v[j * 2];
                        delta[j] = gTrackPointCount.points[next].v[j * 2] - base[j];
                    }
                }
                sumA = sumB = 0.0f;
                for (j = 0; j < 2; j++) {
                    sumA += (gRacerRecords[listA[i]].pos2[j * 2] - base[j]) * delta[j];
                    sumB += (gRacerRecords[listA[nx]].pos2[j * 2] - base[j]) * delta[j];
                }
                if (sumA < sumB) {
                    tmp = listA[i];
                    listA[i] = listA[i + 1];
                    listA[i + 1] = tmp;
                }
            }
            i++;
        }

        j = 0;
        place = (s8) gSceneSlotCount - nActive;
        for (i = 0; i < nA; i++) {
            while (j < nB && gRacerRecords[listB[j]].place == place) {
                j++;
                place++;
            }
            gRacerRecords[listA[i]].place = place++;
        }
    }

    if (D_800E3DA4 != 0.0f && gGameTime - D_800E3DA4 > 3.0f) {
        D_800E3DA4 = 0.0f;
    }
    if ((s16) gKind2SlotCount == 1 && gRacerRecords[gPlayerTintFades].place == 0
        && (gSplitTimingOff == 0 || D_800F93D3 != 0)) {
        if (D_800E3DA8 == 0 && D_800E3DA4 == 0.0f) {
            D_800E3DA8 = 1;
            D_800E3DA4 = gGameTime;
        }
    } else {
        D_800E3DA8 = 0;
    }
}

