#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void queueMessage40(void);
void probeControllerPaks(void);
void stopAllSounds(void);
void clearRacerReady(void);
void clearSceneSlotHeader(s16);
void startCountdown(f32);
void resetSlotState(void);
s32 updateChoiceBoxes(s32);
s32 updateRacerVisuals(s8);
void updateWobbleTables(f32);
extern f32 gFrameDeltaSec;
extern u8 gPlayerTintFades[][0x30];
extern f32 gGameTime;
extern s8 D_800F85A1;
typedef struct { s16 id; char pad[0x8B2]; } SlotRec;
extern SlotRec gSceneSlots[];
extern s16 playerCount;
extern s32 D_8014B184;
extern f32 gLastResetTime;
extern s8 D_80151C02[][0x2C8];
extern s8 D_80151DB8[][0x2C8];
extern s8 gSceneSlotCount;
extern s32 gPlayMode;

/* Resets race state for a new start or a retry: probes the controller paks on a fresh start, resets the slot state if a player is not ready, clears the scene slots, and on a fresh start starts the countdown and moves to the pak-check mode. */ /* Resets race state: probes the controller paks on a fresh start, falls back to the pak-check mode if a player is not ready, clears the scene slots, and on a fresh start starts the countdown. */ void resetRaceState(s32 isRetry) {
    s16 playerIdx;
    s16 sceneSlotIdx;

    if (!(isRetry & 0xFF)) {
        probeControllerPaks();
    }
    updateWobbleTables(gFrameDeltaSec);
    for (playerIdx = 0; playerIdx < playerCount; playerIdx++) {
        if (D_80151C02[gPlayerTintFades[playerIdx][0]][0] != 1) {
            if (gPlayMode != 0) {
                queueMessage40();
                resetSlotState();
            }
            playMenuSound(0x8061);
            D_8014B184 = 0;
            gLastResetTime = gGameTime;
            break;
        }
    }
    for (sceneSlotIdx = 0; sceneSlotIdx < gSceneSlotCount; sceneSlotIdx++) {
        clearSceneSlotHeader(gSceneSlots[sceneSlotIdx].id);
        updateRacerVisuals(D_80151DB8[sceneSlotIdx][0]);
    }
    clearRacerReady();
    stopAllSounds();
    if (!(isRetry & 0xFF)) {
        updateChoiceBoxes(1);
        startCountdown(4.0f);
        gPlayMode = 5;
    }
    D_800F85A1 = 1;
}

