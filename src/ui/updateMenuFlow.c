#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 handleStartMenuInput(void);
void initSaveSystem(void);
u8 isCountdownNearEnd(void);
void sendSceneMessage(s32, s32);
void setupMenuView(s32);
void startCountdown(f32);
void updateRacerInputState(void);
extern s8 gMenuFrameHold;
extern s32 gSaveInitPending;
extern s16 gActiveMenuScreen;
extern s8 D_800E2BBA;
extern u16 D_80134834;
extern s8 D_80141B5C;
extern s32 D_8014B184;
extern f32 gLastResetTime;
extern s32 gPlayMode;
extern u8 gSavePadStartMask;
extern u8 gSplitTimingOff;
extern u32 nextMenuState;
void runMenuScreen(s16 arg0, u8 arg1);

/* Advances the start-menu flow (nextMenuState) one frame: handles the save-init request, the countdown start, and the transitions between menu screens. */ void updateMenuFlow(void) {
    u8 resetRequested;

    gMenuFrameHold = 0;
    resetRequested = gSplitTimingOff == 2;
    if (gSaveInitPending != 0) {
        initSaveSystem();
        if (gSavePadStartMask != 0) {
            nextMenuState = 0xE;
        }
        gSaveInitPending = 0;
    }
    if (nextMenuState >= 0xF && nextMenuState == gActiveMenuScreen) {
        if (isCountdownNearEnd() || handleStartMenuInput()) {
            switch (nextMenuState) {
            case 0xF:
                nextMenuState = 0x12;
                break;
            case 0x12:
                startCountdown(10.0f);
                nextMenuState = 0x11;
                break;
            case 0x11:
                if (handleStartMenuInput()) {
                    sendSceneMessage(0, -1);
                    nextMenuState = 0;
                }
                break;
            }
        }
    }
    if (nextMenuState == 0x11 && isCountdownNearEnd()) {
        nextMenuState = 0x13;
    }
    if (nextMenuState == 0x13 && (D_80134834 & 0xD000)) {
        nextMenuState = 0x11;
    }
    if (resetRequested) {
        D_80141B5C = 1;
        runMenuScreen(gActiveMenuScreen, 0);
        gActiveMenuScreen = -1;
        gSplitTimingOff = 0;
        D_800E2BBA = 0;
        gLastResetTime = 0;
        D_8014B184 = 0;
        gPlayMode = 1;
    } else if (gActiveMenuScreen != nextMenuState) {
        runMenuScreen(gActiveMenuScreen, 0);
        if (gActiveMenuScreen == 0x11) {
            setupMenuView(1);
        }
        if (nextMenuState == 0x11) {
            startCountdown(10.0f);
        }
        gActiveMenuScreen = -1;
        updateRacerInputState();
        runMenuScreen(nextMenuState, 1);
        gMenuFrameHold = nextMenuState == 0x13;
    } else {
        runMenuScreen(gActiveMenuScreen, 1);
    }
}

