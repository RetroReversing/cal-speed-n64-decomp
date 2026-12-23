#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 max;
    f32 vec[3];
    f32 time;
    u8 hit;
    char pad15[0x3];
} Sensor;

typedef struct {
    Sensor s[2];
} SensorRow;

typedef struct {
    u8 racer;
    char pad1[0x2F];
} LeadSlot;

typedef struct {
    char pad0[0xB8];
    f32 pos[4][3];
    char padE8[0x438 - 0xE8];
    f32 f438;
    char pad43C[0x6A1 - 0x43C];
    s8 s6A1;
    s8 s6A2;
    char pad6A3[0x862 - 0x6A3];
    u16 surface[4];
    char pad86A[0x8B4 - 0x86A];
} RacerState;

extern LeadSlot gPlayerTintFades[];
extern RacerState gRacerStates[];
extern SensorRow gRacerSubEntries[];
extern volatile f32 gGameTime;
extern s32 gPlayMode;
extern s16 playerCount;
extern s16 gRacerSlideState[];
extern f32 gRacerSlideStartTime[];
extern f32 gRacerHitSoundTime[];
extern f32 gRacerSurfaceSoundTime[];
f32 randomFloat(f32);
f32 fabsf(f32);
void playMenuSound(s32);
void queueSoundEffect(s32, f32);
void resetRacerSlot(s16);
void stopRacerSlotSounds(s16);

/* Plays the racer sound effects from the impact sensors and surface checks each frame.
 * Hit sensors pick a random sound pair per racer, slide states are tracked on the wall
 * surfaces, and when the racer is inactive the racer's slot is reset instead. */
void func_8007DCF4(s16 active) {
    RacerState *racer;
    s16 player;
    s16 sensor;
    s16 roll;
    s16 oddRoll;
    s16 quarter;
    s32 sndA;
    s32 sndB;
    s32 sndC;
    s32 sndD;
    s16 hitMask;
    s16 flag;
    s16 state;
    f32 maxHit;
    f32 vecMag;
    f32 threshold;

    for (player = 0; player < playerCount; player++) {
        racer = &gRacerStates[gPlayerTintFades[player].racer];
        roll = randomFloat(12.0f);
        sndD = (player != 0 ? 0x200 : 0);
        oddRoll = roll % 2;
        sndD += (oddRoll != 0);
        sndA = (oddRoll == 0) ? 13 : 6;
        sndB = (roll % 3) ? 8 : 5;
        do { } while (0);
        quarter = roll % 4;
        if (quarter == 0) {
            sndC = 0x13;
        } else if (quarter != 1) {
            if (quarter == 2) {
                sndC = 0x16;
            } else {
                sndC = 0x18;
            }
        } else {
            sndC = 0x15;
        }
        if (active == 0) {
            resetRacerSlot(player);
            continue;
        }
        hitMask = 0;
        maxHit = 0.0f;
        if (gRacerHitSoundTime[player] != 0.0f) {
            if (gGameTime - gRacerHitSoundTime[player] > 1.0f || gGameTime < gRacerHitSoundTime[player]) {
                gRacerHitSoundTime[player] = 0.0f;
            }
        }
        for (sensor = 0; sensor < 4; sensor++) {
            if (gRacerSubEntries[sensor].s[player].hit != 0) {
                if (maxHit < gRacerSubEntries[sensor].s[player].max) {
                    maxHit = gRacerSubEntries[sensor].s[player].max;
                }
            }
        }
        threshold = maxHit * 0.01f;
        if (threshold < 0.0f) {
            sensor = 1;
        }
        for (sensor = 0; sensor < 4; sensor++) {
            if (gRacerSubEntries[sensor].s[player].hit != 0) {
                threshold = maxHit * 0.5f;
                if (threshold < gRacerSubEntries[sensor].s[player].max) {
                    hitMask |= 1 << sensor;
                }
                gRacerSubEntries[sensor].s[player].max = 0;
                gRacerSubEntries[sensor].s[player].hit = 0;
            }
        }
        sensor = (u32)threshold;
        if (hitMask != 0) {
            if (gRacerHitSoundTime[player] == 0.0f) {
                playMenuSound(sndB);
                playMenuSound(3);
                gRacerHitSoundTime[player] = gGameTime;
            } else {
                playMenuSound(sndA);
                playMenuSound(3);
                gRacerHitSoundTime[player] = 0.0f;
            }
        } else {
            hitMask = 0;
            if (gRacerSubEntries[4].s[player].hit != 0) {
                maxHit = 0.0f;
                for (sensor = 0; sensor < 3; sensor++) {
                    vecMag = fabsf(gRacerSubEntries[4].s[player].vec[sensor]);
                    if (maxHit < vecMag) {
                        maxHit = vecMag;
                    }
                }
                threshold = maxHit * 0.001f;
                if (maxHit > 0.0f) {
                    if (threshold < 0.0f) {
                        sensor = 1;
                    }
                }
                if (maxHit * 0.5f < fabsf(gRacerSubEntries[4].s[player].vec[0])) {
                    if (gRacerSubEntries[4].s[player].vec[0] < 0.0f) {
                        hitMask |= 1;
                    } else {
                        hitMask |= 2;
                    }
                }
                if (maxHit * 0.5f < fabsf(gRacerSubEntries[4].s[player].vec[1])) {
                    if (gRacerSubEntries[4].s[player].vec[1] < 0.0f) {
                        hitMask |= 4;
                    } else {
                        hitMask |= 8;
                    }
                }
                if (maxHit * 0.5f < fabsf(gRacerSubEntries[4].s[player].vec[2])) {
                    hitMask |= 1;
                }
                gRacerSubEntries[4].s[player].max = 0;
                gRacerSubEntries[4].s[player].hit = 0;
            }
            if (hitMask != 0) {
                playMenuSound(sndA);
                playMenuSound(3);
            }
        }
        if (hitMask == 0 && racer->f438 > 20.0f) {
            flag = 0;
            if ((racer->surface[0] == 5 && racer->pos[0][0] < -3500.0f)
                || (racer->surface[2] == 5 && racer->pos[2][0] < -3500.0f)
                || (racer->surface[1] == 5 && racer->pos[1][0] > 3500.0f)
                || (racer->surface[3] == 5 && racer->pos[3][0] > 3500.0f)) {
                flag |= 1;
            }
            state = 0;
            switch (gRacerSlideState[player]) {
            case 0:
                state = flag;
                gRacerSlideState[player] = state;
                gRacerSlideStartTime[player] = gGameTime;
                break;
            case 1:
            case 2:
            case 3:
                if (flag) {
                    if (gGameTime - gRacerSlideStartTime[player] > 0.1f || gGameTime < gRacerSlideStartTime[player]) {
                        gRacerSlideState[player] += 3;
                        state = gRacerSlideState[player];
                    }
                } else {
                    stopRacerSlotSounds(player);
                }
                break;
            case 4:
            case 5:
            case 6:
                if (!flag) {
                    stopRacerSlotSounds(player);
                }
                break;
            }
            switch (state) {
            case 1:
                queueSoundEffect(sndC, 0.5f);
                playMenuSound(3);
                break;
            case 2:
            case 3:
                queueSoundEffect(sndC, 0.5f);
                playMenuSound(3);
                break;
            case 4:
            case 5:
            case 6:
                queueSoundEffect(sndD, 0.5f);
                break;
            }
        } else {
            stopRacerSlotSounds(player);
        }
        if (gRacerSurfaceSoundTime[player] != 0.0f) {
            if (gGameTime - gRacerSurfaceSoundTime[player] > 0.16666667f || gGameTime < gRacerSurfaceSoundTime[player]) {
                gRacerSurfaceSoundTime[player] = 0.0f;
            }
        }
        if (racer->s6A1 < racer->s6A2) {
            racer->s6A2 = racer->s6A1;
        }
        if (racer->s6A2 != racer->s6A1) {
            racer->s6A2 = racer->s6A1;
            if (gRacerSurfaceSoundTime[player] == 0.0f) {
                gRacerSurfaceSoundTime[player] = gGameTime;
                if (gPlayMode != 10) {
                    switch (racer->s6A2) {
                    case 1:
                        playMenuSound(0xE);
                        break;
                    case 2:
                        playMenuSound(0x1A);
                        break;
                    case 3:
                        playMenuSound(0x1A);
                        break;
                    }
                }
            }
        }
    }
}
