#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setRacerPriority();
s32 alwaysTrueCheck(s32 arg0);
s32 updateCarFrame();
s32 updateRacerSpeed();
s32 updatePlayerRacers();
s32 saveRacerSnapshot();
extern s32 speedThresholds[];
extern f32 spinThresholds[];
extern s32 gRaceTime;
extern s8 gPriorityBiasEnabled;
extern char gRacerStates[];
extern char gRacerAiRecords[];
extern s32 gPlayMode;

/* Per-frame update for one racer: clamps the frame delta, derives the racer's
 * speed and spin values, and while it is active refreshes its AI or player
 * state and race priority. */
void updateRacerFrame(s32 racerIndex, f32 frameTime) {
    char *thresholdCursor;
    f32 speedScale;
    f32 spin;
    f32 dt;
    char *spinCursor;
    s32 speedRank;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 priority;
    u16 temp_v0_2;
    u16 temp_v1_3;
    void *racer;
    void *aiRecord;

    racer = (racerIndex * 0x8B4) + gRacerStates;
    dt = frameTime - *(f32 *)((char *)racer + 0x6FC);
    aiRecord = *(void **)(gRacerAiRecords + (racerIndex * 0x2C8));
    if (dt > 0.1f) {
        dt = 0.1f;
    }
    if (dt < 0.016f) {
        dt = 0.016f;
    }
    speedScale = *(f32 *)((char *)racer + 0x454) * *(f32 *)((char *)racer + 0x8AC);
    *(f32 *)((char *)racer + 0x6FC) = frameTime;
    *(f32 *)((char *)racer + 0x8B0) = speedScale;
    *(f32 *)((char *)racer + 0x700) = dt * speedScale;
    if (*(u16 *)((char *)racer + 0x704) != 0) {
        if (aiRecord != NULL) {
            updateCarFrame(racer);
            if (racerIndex == 0) {
                updatePlayerRacers(1, 0);
            }
            if (gPlayMode == 3) {
                speedRank = (s32)((fabsf(*(f32 *)((char *)racer + 4)) + fabsf(*(f32 *)((char *)racer + 8)) + fabsf(*(f32 *)((char *)racer + 0xC))) * 0.4f);
                temp_v1 = *(s32 *)((char *)racer + 0x660);
                spin = (fabsf(*(f32 *)((char *)racer + 0x34)) + fabsf(*(f32 *)((char *)racer + 0x38)) + fabsf(*(f32 *)((char *)racer + 0x3C))) * fabsf(*(f32 *)((char *)racer + 0x3F4));
                if (temp_v1 == 0xA) {
                    priority = 0;
                    temp_v0 = *(s32 *)((char *)racer + 0x664);
                    if ((temp_v0 == temp_v1) && (temp_v1_2 = *(s32 *)((char *)racer + 0x668), (temp_v1_2 == temp_v0)) && (*(s32 *)((char *)racer + 0x66C) == temp_v1_2)) {
                        goto block_end;
                    }
                } else {
                    priority = 0;
                }
                {
                    thresholdCursor = (char *)&speedThresholds;
loop_16:
                    if (speedRank >= *(s32 *)thresholdCursor) {
                        priority += 1;
                        thresholdCursor += 4;
                        if (priority < 0x28) {
                            goto loop_16;
                        }
                    }
                    if (*(u16 *)((char *)racer + 0x862) != 0) {
                        priority += 3;
                    } else if (*(s32 *)((char *)racer + 0x864) != 0) {
                        priority += 3;
                    } else if (*(u16 *)((char *)racer + 0x868) != 0) {
                        priority += 3;
                    }
                    if (priority == 0) {
                        spinCursor = (char *)&spinThresholds;
loop_24:
                        if (!(spin < *(f32 *)spinCursor)) {
                            priority += 1;
                            spinCursor += 4;
                            if (priority < 0x28) {
                                goto loop_24;
                            }
                        }
                    }
                    temp_v1_3 = *(u16 *)((char *)racer + 0x670);
                    if (temp_v1_3 == 5) {
                        priority += 2;
                    } else if (temp_v0_2 = *(u16 *)((char *)racer + 0x674), (temp_v0_2 == 5)) {
                        priority += 2;
                    } else if (temp_v1_3 == 8) {
                        priority += 2;
                    } else if (temp_v0_2 == 8) {
                        priority += 2;
                    } else if (temp_v1_3 == 1) {
                        priority += 2;
                    } else if (temp_v0_2 == 1) {
                        priority += 2;
                    }
                    if (gPriorityBiasEnabled == 0) {
                        priority -= 4;
                    }
                }
block_end:
                setRacerPriority(*(u8 *)((char *)aiRecord + 1), priority);
            }
        } else {
            updateRacerSpeed(racer);
            updateCarFrame(racer);
        }
        if (alwaysTrueCheck(racerIndex) & 0xFF) {
            saveRacerSnapshot(racerIndex, gRaceTime);
        }
    }
}
