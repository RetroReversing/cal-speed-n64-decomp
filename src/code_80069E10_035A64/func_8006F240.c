#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 handleStartMenuInput(void);
void initSaveSystem(void);
u8 isCountdownNearEnd(void);
void sendSceneMessage(s32, s32);
void setupMenuView(s32);
void startCountdown(f32);
void updateRacerInputState(void);
extern s8 D_8007013C;
extern s32 D_80070144;
extern s16 D_800E2BB8;
extern s8 D_800E2BBA;
extern u16 D_80134834;
extern s8 D_80141B5C;
extern s32 D_8014B184;
extern f32 gLastResetTime;
extern s32 gPlayMode;
extern u8 gSavePadStartMask;
extern u8 gSplitTimingOff;
extern u32 nextMenuState;
void func_8006F0A8(s16 arg0, u8 arg1);

void func_8006F240(void) {
    u8 reset;

    D_8007013C = 0;
    reset = gSplitTimingOff == 2;
    if (D_80070144 != 0) {
        initSaveSystem();
        if (gSavePadStartMask != 0) {
            nextMenuState = 0xE;
        }
        D_80070144 = 0;
    }
    if (nextMenuState >= 0xF && nextMenuState == D_800E2BB8) {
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
    if (reset) {
        D_80141B5C = 1;
        func_8006F0A8(D_800E2BB8, 0);
        D_800E2BB8 = -1;
        gSplitTimingOff = 0;
        D_800E2BBA = 0;
        gLastResetTime = 0;
        D_8014B184 = 0;
        gPlayMode = 1;
    } else if (D_800E2BB8 != nextMenuState) {
        func_8006F0A8(D_800E2BB8, 0);
        if (D_800E2BB8 == 0x11) {
            setupMenuView(1);
        }
        if (nextMenuState == 0x11) {
            startCountdown(10.0f);
        }
        D_800E2BB8 = -1;
        updateRacerInputState();
        func_8006F0A8(nextMenuState, 1);
        D_8007013C = nextMenuState == 0x13;
    } else {
        func_8006F0A8(D_800E2BB8, 1);
    }
}

