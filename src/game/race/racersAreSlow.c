#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 gSceneSlotCount;

typedef struct {
    s16 m0;
    char pad2[0x8B2];
} IndexedRow;
extern IndexedRow gSceneSlots[];

typedef struct {
    s8 m0;
    char pad1[0x8B3];
} KindRow;
extern KindRow gRacerStatusRecords[];

typedef struct {
    f32 m0;
    char pad4[0x8B0];
} SpeedRow;
extern SpeedRow gRacerSpeeds[];

/* Returns 1 if no scene slot holds a racer in mode 2 that is moving faster than 5.0, otherwise 0. */ s32 racersAreSlow(void) {
    s16 racer;
    s16 slotIndex;
    s32 result;

    result = 1;
    for (slotIndex = 0; slotIndex < gSceneSlotCount; slotIndex++) {
        racer = gSceneSlots[slotIndex].m0;
        if (gRacerStatusRecords[racer].m0 == 2 && gRacerSpeeds[racer].m0 > 5.0f) {
            result = 0;
            break;
        }
    }
    return result;
}

