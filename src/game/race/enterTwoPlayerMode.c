#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 stepLevelFromInput();
s32 updateFadeWeight();
s32 updateSteerAxes();
s32 updateSteeringAngle();
s32 setSlotValue();
extern u8 secondPlayerSlot;
extern u8 screenMode;
extern u16 gButtonsPressed2;
extern u16 D_80095504;
extern u16 D_80095506;
extern u8 D_80095508;
extern u8 D_80095509;
extern u8 D_8009550A;
extern u8 D_8009550B;
extern u16 D_800E3DBE;
extern char gRacerStates[];
extern u16 D_80134836;
extern u16 D_80134842;
extern s16 playerCount;
extern u8 D_8014158C;
extern u8 D_8014158D;
extern u8 D_8014194C;
extern volatile u8 D_8014194D;

/* On screen mode 5 with the 0x1000 button held, saves the input snapshot, switches to mode 1, steps the second player's racer input and sets the player count to 2. */ void enterTwoPlayerMode(void) {
    u8 *slotPtr = &secondPlayerSlot;
    char *racerState;

    if ((screenMode == 5) && (D_80134836 & 0x1000)) {
        racerState = gRacerStates + *slotPtr * 0x8B4;
        gButtonsPressed2 = D_80134836;
        screenMode = 1;
D_80095506 = D_800E3DBE;
D_80095504 = *(volatile u16 *)&D_80134842;
D_80095508 = *(volatile u8 *)&D_8014194C;
D_80095509 = D_8014194D;
D_8009550A = *(volatile u8 *)&D_8014158C;
D_8009550B = D_8014158D;
        stepLevelFromInput(racerState, slotPtr);
        updateSteerAxes(racerState, slotPtr);
        updateFadeWeight(racerState, slotPtr);
        updateSteeringAngle(racerState, slotPtr);
        playerCount = 2;
        setSlotValue(1, 1);
    }
}

