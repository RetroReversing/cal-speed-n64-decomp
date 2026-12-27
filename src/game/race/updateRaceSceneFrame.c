#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern float gFrameDeltaSec;
void updateRacePlacements(void);
void updateSlots(void);
void spawnSceneActors(void);
void resetSlotFlags(void);
void runZoneObjectCallbacks(s16 racerIdx);
void updateColorAnimations(s32);
void updateRacerVisuals(s16);
void updatePlayerTint(u8);
void emitWheelSpray(s32 playerIdx);
void updateBankEntryMotion(f32);
void updateWobbleTables(f32 speed);
extern s8 gColorIndex;
typedef struct { s16 f0; u8 pad[2226]; } Slot_8012C018;
extern Slot_8012C018 gSceneSlots[];
extern s16 playerCount;
extern u8 gSlotKindTable[][7];
extern s8 gSceneSlotCount;
extern s32 gPlayMode;

/* Per-frame race update: refreshes slot flags and visuals, emits wheel spray and effects for each player, runs zone callbacks for slots of kind 0 or 8, then updates wobble and bank motion. */ void updateRaceSceneFrame(void) {
    s32 idx;
    s32 slotIdx;
    u8 slotKind;

    resetSlotFlags();
    updateSlots();
    updateRacePlacements();
    for (idx = 0; idx < playerCount; idx++) {
        emitWheelSpray(idx);
        updatePlayerTint(idx);
    }
    for (idx = 0; idx < gSceneSlotCount; idx++) {
        slotIdx = gSceneSlots[idx].f0;
        updateRacerVisuals(slotIdx);
        slotKind = gSlotKindTable[slotIdx][0];
        if (slotKind == 0 || slotKind == 8) {
            runZoneObjectCallbacks(slotIdx);
        }
    }
    updateWobbleTables(gFrameDeltaSec);
    if (gColorIndex == 0xB) {
        updateBankEntryMotion(gFrameDeltaSec);
    }
    updateColorAnimations(1);
    if (gPlayMode != 2) {
        spawnSceneActors();
    }
}

