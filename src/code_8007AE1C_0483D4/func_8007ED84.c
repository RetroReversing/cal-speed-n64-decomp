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
extern u8 leadPlayerSlot[];
extern u8 D_800F93D3;
extern RacerState gRacerStates[];
extern SoundSlot gPlayerSoundSlots[][4];
extern SpeedCurve D_800D6530[];
extern const s32 D_800D6500[];
extern const s32 D_800D64F0[];
extern s16 playerCount;
extern u8 gSplitTimingOff;
extern s8 gSpeedLockActive;

void func_8007ED84(s16 player) {
    RacerState *state;
    SoundSlot *slots;
    Wheel *wheels;
    SpeedCurve *curve;
    u8 skid, air, stop, wreck;
    u8 pit;
    u8 isLead;
    s16 channel;
    s16 j;
    s16 i;
    u16 speed;
    f32 fa;
    f32 fb;
    s32 step;
    s32 lo;
    s32 hi;
    s32 den;
    s32 limit;
    s32 lo2;
    s32 hi2;
    s32 vb;
    s32 va;

    slots = gPlayerSoundSlots[player];
    state = &gRacerStates[player];
    skid = 0;
    if (state->mode0 == 5 || state->mode1 == 5 || state->mode0 == 8 || state->mode1 == 8) {
        skid = 1;
    }
    air = 0;
    if (state->mode0 == 9 || state->mode1 == 9 || state->mode0 == 3 || state->mode1 == 3) {
        air = 1;
    }
    stop = 0;
    if (state->mode0 == 1 || state->mode1 == 1) {
        stop = 1;
    }
    wreck = 0;
    if (state->mode0 == 10 || state->mode1 == 10) {
        wreck = 1;
    }
    pit = 0;
    if (state->mode0 == 2 || state->mode1 == 2) {
        pit = 1;
    }
    isLead = 0;
    if (player == leadPlayerSlot[0] || (playerCount == 2 && player == leadPlayerSlot[0x30])) {
        if (gSplitTimingOff == 0 || D_800F93D3 == 1) {
            isLead = 1;
        }
    }
    if (isLead) {
        channel = player != leadPlayerSlot[0];
    }
    if ((skid | air | stop | pit) && state->x7C6 >= 0x29) {
        state->flags |= 0xF0000;
    } else {
        state->flags &= 0xFFF0F9F9;
    }
    if (skid || air || stop || wreck || pit || gSpeedLockActive) {
        clearPlayerSoundSlots(player);
        return;
    }
    wheels = state->wheels;
    for (j = 0; j < 4; j++) {
        curve = &D_800D6530[j];
        switch (j) {
        case 0:
            fa = fabsf(wheels[1].x50);
            fb = fabsf(wheels[3].x50);
            if (fb < fa) {
                speed = (u32) fa;
            } else {
                speed = (u32) fb;
            }
            break;
        case 1:
            fa = fabsf(wheels[0].x50);
            fb = fabsf(wheels[2].x50);
            if (fb < fa) {
                speed = (u32) fa;
            } else {
                speed = (u32) fb;
            }
            break;
        case 2:
            fa = fabsf(wheels[0].x54);
            fb = fabsf(wheels[1].x54);
            if (fb < fa) {
                speed = (u32) fa;
            } else {
                speed = (u32) fb;
            }
            break;
        case 3:
            speed = (u32) (fabsf(wheels[2].x54) + fabsf(wheels[3].x54));
            break;
        }
        if (D_8007D498 * curve->speed[0] <= speed) {
            slots[j].d = 1;
            if (curve->speed[4] < speed) {
                speed = curve->speed[4];
            }
            for (i = 0; i < 4; i++) {
                if (curve->speed[i + 1] >= speed) {
                    break;
                }
            }
            step = (curve->b1 - curve->b0) >> 2;
            lo = curve->b0 + step * i;
            hi = lo + step;
            step = (curve->a1 - curve->a0) >> 2;
            lo2 = curve->a0 + step * i;
            hi2 = lo2 + step;
            den = curve->speed[i + 1] - curve->speed[i];
            vb = (hi - lo) * speed / den - (hi - lo) * curve->speed[i] / den + lo;
            va = (hi2 - lo2) * speed / den - (hi2 - lo2) * curve->speed[i] / den + lo2;
            slots[j].b = vb;
            slots[j].a = va;
            if (isLead) {
                updateChannelLevels(j, slots[j].b, slots[j].a, channel);
            }
            limit = curve->lim0;
            if (limit < slots[j].a) {
                gRacerStates[player].flags |= D_800D6500[j];
            }
            limit = curve->lim1;
            if (limit < slots[j].a) {
                gRacerStates[player].flags |= D_800D64F0[j];
            }
        } else {
            if (slots[j].d != 0) {
                limit = curve->lim0;
                if (limit < slots[j].a) {
                    gRacerStates[player].flags |= D_800D6500[j];
                }
                limit = curve->lim1;
                if (limit < slots[j].a) {
                    gRacerStates[player].flags |= D_800D64F0[j];
                }
                if ((slots[j].a -= 0x20) <= 0) {
                    slots[j].a = 0;
                    slots[j].d = 0;
                    gRacerStates[player].flags &= ~(D_800D6500[j] | D_800D64F0[j]);
                }
                if (isLead) {
                    updateChannelLevels(j, slots[j].b, slots[j].a, channel);
                }
            } else if (isLead) {
                updateChannelLevels(j, 0, 0, channel);
            }
        }
    }
}

