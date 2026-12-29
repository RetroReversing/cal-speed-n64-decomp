#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void resetSlotScales(void);

typedef struct {
    s16 m0;
    char pad2[0x8B2];
} IndexedRow;
typedef struct {
    s8 mode;
    char pad1[0x8B3];
} KindRow;
typedef struct {
    f32 dist;
    char pad4[0x2C4];
} RacerRec;
typedef struct {
    f32 scale;
    char pad4[0x8B0];
} SlotRec;

extern SlotRec gSlotData[];
extern IndexedRow gActorSlots[];
extern KindRow gRacerStatusRecords[];
extern s8 D_8013482D;
extern s16 playerCount;
extern RacerRec D_80151C44[];
extern s8 gRaceDifficulty;

/* Eases each active racer's slot scale toward a value based on how far it trails
 * the race leader, so trailing racers get a larger scale. Resets all scales when
 * the mode doesn't use them. */
void updateSlotScales(void) {
    s16 racerIdx;
    s16 leadIdx;
    f32 leadDist;
    f32 gap;
    f32 targetScale;
    f32 catchUpGain;

    if ((playerCount == 1 && gRaceDifficulty < 3) || D_8013482D == 0) {
        resetSlotScales();
        return;
    }
    leadIdx = -1;
    catchUpGain = 0.32f;
    for (racerIdx = 0; racerIdx < 8; racerIdx++) {
        if (gActorSlots[racerIdx].m0 != 0 && (gRacerStatusRecords[racerIdx].mode == 2 || gRaceDifficulty >= 3)) {
            if (leadIdx == -1 || D_80151C44[racerIdx].dist > D_80151C44[leadIdx].dist) {
                leadIdx = racerIdx;
            }
        }
    }
    leadDist = D_80151C44[leadIdx].dist;
    for (racerIdx = 0; racerIdx < 8; racerIdx++) {
        if (gActorSlots[racerIdx].m0 != 0 && (gRacerStatusRecords[racerIdx].mode == 2 || gRaceDifficulty >= 3)) {
            gap = leadDist - D_80151C44[racerIdx].dist;
            if (gap > 500.0f) {
                targetScale = catchUpGain + 1.0f;
            } else {
                targetScale = gap * catchUpGain / 500.0f + 1.0f;
            }
            if (D_8013482D == 1) {
                targetScale = (1.0f - targetScale) * 0.5f + 1.0f;
            }
            gSlotData[racerIdx].scale = gSlotData[racerIdx].scale * 0.97f + targetScale * 0.03f;
        }
    }
}

