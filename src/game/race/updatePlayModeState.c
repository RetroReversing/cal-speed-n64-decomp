#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void playMenuSound();
void sendSceneIndexMessage();
void clearRaceStartFlags();
void updatePakCheckState();
void updateMenuFrame();
s32 updatePakSaveSlots();
s32 updateMenuFlow();
s32 updateChoiceBoxes();
s32 updateAnimGroups();
f32 computeRaceTimeLimit();
s32 updateRacerInputState();
s32 assignRacerSlots();
s32 updateRaceStartState();
s32 updateRaceSceneFrame();
s32 resetRaceState();
s32 activateEnabledRows();
s32 cancelStaleMenuTimer();
s32 applyRacerSettings();
s32 updateRaceResultsRecords();
s32 clearPlayerFlagBytes();
s32 updateSlotObjArc();
s32 resetSlotFlags();
s32 racersAreSlow();
s32 updateAmbientMix();
s32 updateCharSelectScreen();
s32 updateColorSelectScreen();
s32 updateRaceCountdown();
f32 getTimeSinceMark();
s32 startCountdown(f32);
s32 isCountdownNearEnd();
s32 updateColorAnimations();
s32 stopActiveSoundRecords();
s32 updateZoneBlend();
s32 updatePlayerTint();
s32 freeFinishedActors();
f32 randomFloat(f32);
s32 resetFrameTiming();
s32 emitSceneDisplayList();
extern s32 osTvType;
extern u8 gMenuFrameHold;
extern s8 D_8007B87C;
extern u8 gPlayerInputs;
extern u8 secondPlayerSlot;
extern char D_800D7370[];
extern char D_800D7378[];
extern s16 gAnimGroupCount;
extern f32 gGameTime;
extern u8 D_800F8030;
extern s16 gMenuCursorPending;
extern u8 D_8012FD80;
extern u8 D_8013482D;
extern f32 gMenuTimerStart;
extern s8 D_801410D0;
extern s8 D_80141580;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern s8 D_80141DD0;
extern s16 D_80141DD2;
extern s32 nextMenuState;
extern u8 D_80150B32;
extern s8 gSpeedLockActive;
typedef struct { s8 f0; u8 pad[711]; } Slot_80151C02;
extern Slot_80151C02 D_80151C02[];
extern s8 gRaceDifficulty;
extern char racerBodies[];
extern s16 gTrackData;
extern u32 gPlayMode;

/* Per-frame update for the current play mode (gPlayMode): runs the race start and countdown sequence, the per-player setup, and the frame work that follows. */ void updatePlayModeState(void) {
    f32 countdown;
    f32 threshold;
    f32 timer;
    s32 randIndex;
    s32 var_a0;
    s32 playerIdx;
    s32 soundId;

    if (D_801410D0 == 0) {
        playMenuSound(0x8001);
        D_801410D0 = 1;
    }
    switch (gPlayMode) {
    case 0:
        updateMenuFlow();
        break;
    case 1:
        gPlayerInputs = 0;
        updateColorSelectScreen();
        break;
    case 2:
        D_8007B87C = 1;
        updateCharSelectScreen();
        break;
    case 7:
        resetFrameTiming();
        clearPlayerFlagBytes();
        applyRacerSettings();
        assignRacerSlots();
        gPlayMode = 8;
        D_8013482D = D_8012FD80;
        /* fallthrough */
    case 8:
        if (updateRaceStartState(1, 0) & 0xFF) {
            D_80141580 = 1;
            updateAmbientMix(0);
            gPlayMode = 0xA;
            gMenuTimerStart = gGameTime;
            updateRacerInputState();
        case 10:
            updatePakSaveSlots(0);
            activateEnabledRows();
            resetSlotFlags();
            updateColorAnimations(1);
            if (D_80141580 != 0) {
                gMenuCursorPending = -1;
                startCountdown(2.5f);
                D_80141580 = 0;
            }
            playerIdx = 0;
            updateRaceCountdown();
            cancelStaleMenuTimer();
            if (playerIdx < playerCount) {
loop_13:
                soundId = playerIdx & 0xFF;
                updatePlayerTint(soundId);
                playerIdx += 1;
                if (playerIdx < playerCount) {
                    goto loop_13;
                }
            }
        }
        break;
    case 9:
        if (gRandomRacerIds == 2) {
            countdown = 999.0f;
            startCountdown(countdown);
        } else if (D_800F8030 != 0) {
            countdown = (f32) (gTrackData + ((5 - gRaceDifficulty) * 4));
            startCountdown(countdown);
        } else {
            countdown = computeRaceTimeLimit();
            startCountdown(countdown);
        }
        sendSceneIndexMessage((s32) D_80150B32);
        clearRaceStartFlags();
        gPlayMode = 3;
        randIndex = (s32) randomFloat(3.0f);
        soundId = (s32) *(s16 *)(D_800D7370 + ((s32) (randIndex << 0x10) >> 0xF));
        D_80141DD2 = (s16) randIndex;
        playMenuSound(soundId);
        break;
    case 3:
        updateRaceSceneFrame();
        if ((D_80141DD2 != -1) && (getTimeSinceMark() > (timer = 4.0f))) {
            playMenuSound((s32) *(s16 *)(D_800D7378 + (D_80141DD2 * 2)));
            D_80141DD2 = -1;
        }
        cancelStaleMenuTimer();
        if (gSpeedLockActive != 0) {
            if ((racersAreSlow() << 0x10) != 0) {
                gPlayMode = 4;
            }
            if (!(isCountdownNearEnd() & 0xFF)) {
                gSpeedLockActive = 0;
                playMenuSound(0x401F);
            }
        } else if (isCountdownNearEnd() & 0xFF) {
            if ((D_80141DD0 != 0) && ((D_80151C02[gPlayerInputs].f0 == 0) || ((playerCount >= 2) && (D_80151C02[secondPlayerSlot].f0 == 0)))) {
                timer = gGameTime;
                threshold = 0.08f;
                if (osTvType != 0) {
                    threshold = 0.06666667f;
                }
                if (threshold < timer) {
                    break;
                }
            }
            gSpeedLockActive = 1;
            playMenuSound(0x1F);
        }
        if ((D_80151C02[gPlayerInputs].f0 != 0) || ((playerCount >= 2) && (D_80151C02[secondPlayerSlot].f0 != 0))) {
            updateChoiceBoxes(1);
        }
        break;
    case 4:
        resetRaceState(0);
        break;
    case 5:
        updatePakCheckState();
        break;
    case 6:
        updateRaceResultsRecords();
        break;
    }
    if (((gPlayMode == 3) | (gPlayMode == 0xA)) != 0) {
        updateZoneBlend(0, racerBodies);
        if (gAnimGroupCount >= 2) {
            updateZoneBlend(1, racerBodies + 0x30);
        }
    }
    if (gMenuFrameHold == 0) {
        freeFinishedActors();
        stopActiveSoundRecords();
        updateAnimGroups();
        if ((((gPlayMode == 0xA) | (gPlayMode == 3)) != 0) || (gPlayMode == 4) || ((gPlayMode == 0) && (nextMenuState == 0x13))) {
            updateSlotObjArc(gPlayMode);
        }
        emitSceneDisplayList();
        updateMenuFrame();
    }
}

