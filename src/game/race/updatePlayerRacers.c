#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updatePlayerEngineSounds();
s32 updateRacerSensorSounds();
s32 updateRacerImpactSensors();
s32 updateRacerSound();
s32 updateAmbientMix();
extern u8 secondPlayerSlot;
extern s16 currentRacerIndex;
extern char gRacerStates[];
extern s16 playerCount;
extern u8 sSoundTicks;
extern u8 gSlotReleaseFlag;
extern u8 D_80153228;

/* Per-frame update of the player racer slots: updates the current racer, applies the optional passes, and in two-player mode also updates the second racer. */ void updatePlayerRacers(s8 arg0, s8 arg1) {
    char frame_pad[48];
    s32 temp_s1;
    void *racer;

    racer = (currentRacerIndex * 0x8B4) + gRacerStates;
    updateRacerImpactSensors(racer);
    updateAmbientMix(2);
    if ((D_80153228 != 0) & (arg1 == 0)) {
        updateRacerSensorSounds(arg0);
    }
    if (gSlotReleaseFlag != 0) {
        updatePlayerEngineSounds(arg0, arg1);
    }
    if ((sSoundTicks != 0) & (arg1 == 0)) {
        updateRacerSound(racer, 0);
    }
    if (playerCount >= 2) {
        updateRacerSound((secondPlayerSlot * 0x8B4) + gRacerStates, 1);
    }
    updateAmbientMix(1);
}

