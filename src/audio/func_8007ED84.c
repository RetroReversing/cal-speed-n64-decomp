#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    u16 c;
    u8 d;
} SoundSlot;

typedef struct {
    u8 pad0[0x50];
    f32 x50;
    f32 x54;
    u8 pad58[4];
} Wheel; /* 0x5C */

typedef struct {
    u8 pad0[0x488];
    Wheel wheels[4];
    u8 pad5F8[0x670 - 0x5F8];
    u16 mode0;
    u16 pad672;
    u16 mode1;
    u8 pad676[0x7C6 - 0x676];
    s16 x7C6;
    u8 pad7C8[0x848 - 0x7C8];
    s32 flags;
    u8 pad84C[0x8B4 - 0x84C];
} RacerState;

typedef struct {
    s32 speed[5];
    s32 b1;
    s32 b0;
    s32 a1;
    s32 a0;
    s16 lim0;
    s16 lim1;
} SpeedCurve;

extern void clearPlayerSoundSlots(s16);
extern s32 updateChannelLevels(s16, s16, s16, s16);
extern f32 D_8007D498;
extern u8 gPlayerTintFades[];
extern u8 D_800F93D3;
extern RacerState gRacerStates[];
extern SoundSlot gPlayerSoundSlots[][4];
extern SpeedCurve gSpeedSoundCurves[];
extern const s32 gSoundFlagsHigh[];
extern const s32 gSoundFlagsLow[];
extern s16 playerCount;
extern u8 gSplitTimingOff;
extern s8 gSpeedLockActive;

/* Sets the sound slot levels for one racer from its wheel speeds. Skid, airborne, stop
 * and wreck states silence all slots. Otherwise each slot's level is interpolated on its
 * speed curve, the lead player's channels are updated, and racer flags are set or cleared. */
void func_8007ED84(s16 player) {
    RacerState *racer;
    SoundSlot *soundSlots;
    Wheel *wheels;
    SpeedCurve *curve;
    u8 skidding, airborne, stopped, wrecked;
    u8 inPit;
    u8 isLeadPlayer;
    s16 channel;
    s16 slot;
    s16 seg;
    u16 wheelSpeed;
    f32 absA;
    f32 absB;
    s32 stepSize;
    s32 volLo;
    s32 volHi;
    s32 span;
    s32 limit;
    s32 ampLo;
    s32 ampHi;
    s32 volLevel;
    s32 ampLevel;

    soundSlots = gPlayerSoundSlots[player];
    racer = &gRacerStates[player];
    skidding = 0;
    if (racer->mode0 == 5 || racer->mode1 == 5 || racer->mode0 == 8 || racer->mode1 == 8) {
        skidding = 1;
    }
    airborne = 0;
    if (racer->mode0 == 9 || racer->mode1 == 9 || racer->mode0 == 3 || racer->mode1 == 3) {
        airborne = 1;
    }
    stopped = 0;
    if (racer->mode0 == 1 || racer->mode1 == 1) {
        stopped = 1;
    }
    wrecked = 0;
    if (racer->mode0 == 10 || racer->mode1 == 10) {
        wrecked = 1;
    }
    inPit = 0;
    if (racer->mode0 == 2 || racer->mode1 == 2) {
        inPit = 1;
    }
    isLeadPlayer = 0;
    if (player == gPlayerTintFades[0] || (playerCount == 2 && player == gPlayerTintFades[0x30])) {
        if (gSplitTimingOff == 0 || D_800F93D3 == 1) {
            isLeadPlayer = 1;
        }
    }
    if (isLeadPlayer) {
        channel = player != gPlayerTintFades[0];
    }
    if ((skidding | airborne | stopped | inPit) && racer->x7C6 >= 0x29) {
        racer->flags |= 0xF0000;
    } else {
        racer->flags &= 0xFFF0F9F9;
    }
    if (skidding || airborne || stopped || wrecked || inPit || gSpeedLockActive) {
        clearPlayerSoundSlots(player);
        return;
    }
    wheels = racer->wheels;
    for (slot = 0; slot < 4; slot++) {
        curve = &gSpeedSoundCurves[slot];
        switch (slot) {
        case 0:
            absA = fabsf(wheels[1].x50);
            absB = fabsf(wheels[3].x50);
            if (absB < absA) {
                wheelSpeed = (u32) absA;
            } else {
                wheelSpeed = (u32) absB;
            }
            break;
        case 1:
            absA = fabsf(wheels[0].x50);
            absB = fabsf(wheels[2].x50);
            if (absB < absA) {
                wheelSpeed = (u32) absA;
            } else {
                wheelSpeed = (u32) absB;
            }
            break;
        case 2:
            absA = fabsf(wheels[0].x54);
            absB = fabsf(wheels[1].x54);
            if (absB < absA) {
                wheelSpeed = (u32) absA;
            } else {
                wheelSpeed = (u32) absB;
            }
            break;
        case 3:
            wheelSpeed = (u32) (fabsf(wheels[2].x54) + fabsf(wheels[3].x54));
            break;
        }
        if (D_8007D498 * curve->speed[0] <= wheelSpeed) {
            soundSlots[slot].d = 1;
            if (curve->speed[4] < wheelSpeed) {
                wheelSpeed = curve->speed[4];
            }
            for (seg = 0; seg < 4; seg++) {
                if (curve->speed[seg + 1] >= wheelSpeed) {
                    break;
                }
            }
            stepSize = (curve->b1 - curve->b0) >> 2;
            volLo = curve->b0 + stepSize * seg;
            volHi = volLo + stepSize;
            stepSize = (curve->a1 - curve->a0) >> 2;
            ampLo = curve->a0 + stepSize * seg;
            ampHi = ampLo + stepSize;
            span = curve->speed[seg + 1] - curve->speed[seg];
            volLevel = (volHi - volLo) * wheelSpeed / span - (volHi - volLo) * curve->speed[seg] / span + volLo;
            ampLevel = (ampHi - ampLo) * wheelSpeed / span - (ampHi - ampLo) * curve->speed[seg] / span + ampLo;
            soundSlots[slot].b = volLevel;
            soundSlots[slot].a = ampLevel;
            if (isLeadPlayer) {
                updateChannelLevels(slot, soundSlots[slot].b, soundSlots[slot].a, channel);
            }
            limit = curve->lim0;
            if (limit < soundSlots[slot].a) {
                gRacerStates[player].flags |= gSoundFlagsHigh[slot];
            }
            limit = curve->lim1;
            if (limit < soundSlots[slot].a) {
                gRacerStates[player].flags |= gSoundFlagsLow[slot];
            }
        } else {
            if (soundSlots[slot].d != 0) {
                limit = curve->lim0;
                if (limit < soundSlots[slot].a) {
                    gRacerStates[player].flags |= gSoundFlagsHigh[slot];
                }
                limit = curve->lim1;
                if (limit < soundSlots[slot].a) {
                    gRacerStates[player].flags |= gSoundFlagsLow[slot];
                }
                if ((soundSlots[slot].a -= 0x20) <= 0) {
                    soundSlots[slot].a = 0;
                    soundSlots[slot].d = 0;
                    gRacerStates[player].flags &= ~(gSoundFlagsHigh[slot] | gSoundFlagsLow[slot]);
                }
                if (isLeadPlayer) {
                    updateChannelLevels(slot, soundSlots[slot].b, soundSlots[slot].a, channel);
                }
            } else if (isLeadPlayer) {
                updateChannelLevels(slot, 0, 0, channel);
            }
        }
    }
}
