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
extern KindRow gRacerModes[];
extern s8 D_8013482D;
extern s16 playerCount;
extern RacerRec D_80151C44[];
extern s8 gRaceDifficulty;

void updateSlotScales(void) {
    s16 i;
    s16 best;
    f32 lead;
    f32 diff;
    f32 scale;
    f32 boost;

    if ((playerCount == 1 && gRaceDifficulty < 3) || D_8013482D == 0) {
        resetSlotScales();
        return;
    }
    best = -1;
    boost = 0.32f;
    for (i = 0; i < 8; i++) {
        if (gActorSlots[i].m0 != 0 && (gRacerModes[i].mode == 2 || gRaceDifficulty >= 3)) {
            if (best == -1 || D_80151C44[i].dist > D_80151C44[best].dist) {
                best = i;
            }
        }
    }
    lead = D_80151C44[best].dist;
    for (i = 0; i < 8; i++) {
        if (gActorSlots[i].m0 != 0 && (gRacerModes[i].mode == 2 || gRaceDifficulty >= 3)) {
            diff = lead - D_80151C44[i].dist;
            if (diff > 500.0f) {
                scale = boost + 1.0f;
            } else {
                scale = diff * boost / 500.0f + 1.0f;
            }
            if (D_8013482D == 1) {
                scale = (1.0f - scale) * 0.5f + 1.0f;
            }
            gSlotData[i].scale = gSlotData[i].scale * 0.97f + scale * 0.03f;
        }
    }
}

