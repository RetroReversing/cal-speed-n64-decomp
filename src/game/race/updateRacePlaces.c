#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 id; char pad[0x8B2]; } SlotRec;
extern SlotRec gSceneSlots[];
typedef struct { s8 m0; char pad1[0x8B3]; } KindRow;
extern KindRow gRacerStatusRecords[];
extern s16 playerCount;
extern f32 gCountdownTotal;
extern s8 gTurboActive;
extern s8 D_80151C01[][0x2C8];
extern s8 D_80151C02[][0x2C8];
extern f32 D_80151C04[][0xB2];
extern s8 gSceneSlotCount;

/* Records a racer's finish time, collects the finished racers, sorts them by time into place order, and stores each racer's place; starts the countdown once every racer has finished. */ void updateRacePlaces(s32 racerIdx, f32 finishTime) {
    s16 placeIds[8];
    f32 placeTimes[8];
    s16 i;
    s16 j;
    s16 lastPlaceIdx;
    s16 finishedCount;
    s16 otherIdx;
    s16 tmpId;
    f32 tmpTime;

    finishedCount = 0;
    D_80151C02[racerIdx][0] = 1;
    D_80151C04[racerIdx][0] = finishTime;
    for (i = 0, lastPlaceIdx = -1; i < gSceneSlotCount; i++) {
        otherIdx = gSceneSlots[i].id;
        if (D_80151C02[otherIdx][0] == 1) {
            lastPlaceIdx++;
            placeIds[lastPlaceIdx] = otherIdx;
            placeTimes[lastPlaceIdx] = D_80151C04[otherIdx][0];
            if (gRacerStatusRecords[otherIdx].m0 == 2) {
                finishedCount++;
            }
        }
    }
    if (gRacerStatusRecords[racerIdx].m0 == 2 && playerCount == finishedCount && gTurboActive == 0) {
        gTurboActive = 1;
        gCountdownTotal = 1.0f;
    }
    for (i = 0; i < lastPlaceIdx; i++) {
        for (j = 0; j < lastPlaceIdx - i; j++) {
            if (placeTimes[j] >= placeTimes[j + 1]) {
                if (placeTimes[j] == placeTimes[j + 1] && D_80151C01[placeIds[j]][0] < D_80151C01[placeIds[j + 1]][0]) {
                    continue;
                }
                {
                    tmpId = placeIds[j];
                    placeIds[j] = placeIds[j + 1];
                    placeIds[j + 1] = tmpId;
                    tmpTime = placeTimes[j];
                    placeTimes[j] = placeTimes[j + 1];
                    placeTimes[j + 1] = tmpTime;
                }
            }
        }
    }
    for (i = 0; i < lastPlaceIdx + 1; i++) {
        D_80151C01[placeIds[i]][0] = i;
    }
}

