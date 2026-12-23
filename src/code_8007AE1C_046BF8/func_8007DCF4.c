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

extern LeadSlot leadPlayerSlot[];
extern RacerState gRacerStates[];
extern SensorRow gRacerSubEntries[];
extern volatile f32 gGameTime;
extern s32 gPlayMode;
extern s16 playerCount;
extern s16 D_801347E8[];
extern f32 D_80168F40[];
extern f32 D_8014B18C[];
extern f32 D_80141DC8[];
f32 randomFloat(f32);
f32 fabsf(f32);
void playMenuSound(s32);
void queueSoundEffect(s32, f32);
void resetRacerSlot(s16);
void stopRacerSlotSounds(s16);

void func_8007DCF4(s16 arg0) {
    RacerState *racer;
    s16 i;
    s16 j;
    s16 r;
    s16 odd;
    s16 quarter;
    s32 sndA;
    s32 sndB;
    s32 sndC;
    s32 sndD;
    s16 hits;
    s16 flag;
    s16 state;
    f32 max;
    f32 v;
    f32 thr;

    for (i = 0; i < playerCount; i++) {
        racer = &gRacerStates[leadPlayerSlot[i].racer];
        r = randomFloat(12.0f);
        sndD = (i != 0 ? 0x200 : 0);
        odd = r % 2;
        sndD += (odd != 0);
        sndA = (odd == 0) ? 13 : 6;
        sndB = (r % 3) ? 8 : 5;
        do { } while (0);
        quarter = r % 4;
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
        if (arg0 == 0) {
            resetRacerSlot(i);
            continue;
        }
        hits = 0;
        max = 0.0f;
        if (D_8014B18C[i] != 0.0f) {
            if (gGameTime - D_8014B18C[i] > 1.0f || gGameTime < D_8014B18C[i]) {
                D_8014B18C[i] = 0.0f;
            }
        }
        for (j = 0; j < 4; j++) {
            if (gRacerSubEntries[j].s[i].hit != 0) {
                if (max < gRacerSubEntries[j].s[i].max) {
                    max = gRacerSubEntries[j].s[i].max;
                }
            }
        }
        thr = max * 0.01f;
        if (thr < 0.0f) {
            j = 1;
        }
        for (j = 0; j < 4; j++) {
            if (gRacerSubEntries[j].s[i].hit != 0) {
                thr = max * 0.5f;
                if (thr < gRacerSubEntries[j].s[i].max) {
                    hits |= 1 << j;
                }
                gRacerSubEntries[j].s[i].max = 0;
                gRacerSubEntries[j].s[i].hit = 0;
            }
        }
        j = (u32)thr;
        if (hits != 0) {
            if (D_8014B18C[i] == 0.0f) {
                playMenuSound(sndB);
                playMenuSound(3);
                D_8014B18C[i] = gGameTime;
            } else {
                playMenuSound(sndA);
                playMenuSound(3);
                D_8014B18C[i] = 0.0f;
            }
        } else {
            hits = 0;
            if (gRacerSubEntries[4].s[i].hit != 0) {
                max = 0.0f;
                for (j = 0; j < 3; j++) {
                    v = fabsf(gRacerSubEntries[4].s[i].vec[j]);
                    if (max < v) {
                        max = v;
                    }
                }
                thr = max * 0.001f;
                if (max > 0.0f) {
                    if (thr < 0.0f) {
                        j = 1;
                    }
                }
                if (max * 0.5f < fabsf(gRacerSubEntries[4].s[i].vec[0])) {
                    if (gRacerSubEntries[4].s[i].vec[0] < 0.0f) {
                        hits |= 1;
                    } else {
                        hits |= 2;
                    }
                }
                if (max * 0.5f < fabsf(gRacerSubEntries[4].s[i].vec[1])) {
                    if (gRacerSubEntries[4].s[i].vec[1] < 0.0f) {
                        hits |= 4;
                    } else {
                        hits |= 8;
                    }
                }
                if (max * 0.5f < fabsf(gRacerSubEntries[4].s[i].vec[2])) {
                    hits |= 1;
                }
                gRacerSubEntries[4].s[i].max = 0;
                gRacerSubEntries[4].s[i].hit = 0;
            }
            if (hits != 0) {
                playMenuSound(sndA);
                playMenuSound(3);
            }
        }
        if (hits == 0 && racer->f438 > 20.0f) {
            flag = 0;
            if ((racer->surface[0] == 5 && racer->pos[0][0] < -3500.0f)
                || (racer->surface[2] == 5 && racer->pos[2][0] < -3500.0f)
                || (racer->surface[1] == 5 && racer->pos[1][0] > 3500.0f)
                || (racer->surface[3] == 5 && racer->pos[3][0] > 3500.0f)) {
                flag |= 1;
            }
            state = 0;
            switch (D_801347E8[i]) {
            case 0:
                state = flag;
                D_801347E8[i] = state;
                D_80168F40[i] = gGameTime;
                break;
            case 1:
            case 2:
            case 3:
                if (flag) {
                    if (gGameTime - D_80168F40[i] > 0.1f || gGameTime < D_80168F40[i]) {
                        D_801347E8[i] += 3;
                        state = D_801347E8[i];
                    }
                } else {
                    stopRacerSlotSounds(i);
                }
                break;
            case 4:
            case 5:
            case 6:
                if (!flag) {
                    stopRacerSlotSounds(i);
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
            stopRacerSlotSounds(i);
        }
        if (D_80141DC8[i] != 0.0f) {
            if (gGameTime - D_80141DC8[i] > 0.16666667f || gGameTime < D_80141DC8[i]) {
                D_80141DC8[i] = 0.0f;
            }
        }
        if (racer->s6A1 < racer->s6A2) {
            racer->s6A2 = racer->s6A1;
        }
        if (racer->s6A2 != racer->s6A1) {
            racer->s6A2 = racer->s6A1;
            if (D_80141DC8[i] == 0.0f) {
                D_80141DC8[i] = gGameTime;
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

