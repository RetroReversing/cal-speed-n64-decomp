#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 id;
    s16 idx;
    s16 active;
    s16 empty;
    s8 mode;
    char pad9[0x13];
    s16 target;
    char pad1E[2];
    f32 scale;
    char pad24[0x50];
    f32 limit;
    char pad78[0x83C];
} SceneSlot;

typedef struct {
    f32 pos[3];
    char padC[0xF5];
    s8 place;
    char pad102[0x42];
    f32 dist;
    char pad148[0x16C];
    s16 order;
    char pad2B6[0x12];
} RacerRec;

f32 lerpClamped(f32 x0, f32 x1, f32 y0, f32 y1, f32 x);
f32 getTimeSinceMark(void);

extern SceneSlot gSceneSlots[];
extern RacerRec gRacerRecords[];
extern f32 gEaseMultiplier[];
extern s8 gColorIndex;
extern s32 gRacerSelectMode;
extern u8 gSplitTimingOff;
extern s8 gTurboActive;
extern s8 gSpeedLockActive;
extern s8 gRaceDifficulty;
extern s8 gSceneSlotCount;
extern u8 D_8016D924;

/* Retargets the scene's racer slots each frame: sorts them by place, lets each player racer claim a nearby rival to chase or hold back, and eases every slot's scale and limit toward values based on its gap to the racers ahead and behind. */ void updateSlotTargets(void) {
    s16 marks[8];
    s16 playerSlots[8];
    s16 rivalSlots[8];
    s16 claimCounts[8];
    s16 order[8];
    s16 place[8];
    f32 delta[3];
    f32 dist[8][8];
    RacerRec *racerRec;
    s16 i;
    s16 j;
    s16 k;
    s16 n;
    s16 id;
    s16 pos;
    s16 rivalCount;
    s16 playerTotal;
    s16 otherSlot;
    s16 behindSlot;
    s16 aheadCount;
    s16 behindCount;
    s16 rank;
    f32 frac;
    f32 ease;
    f32 maxLimit;
    f32 minScale;
    f32 baseScale;
    f32 baseLimit;
    f32 gap;
    f32 gap2;
    f32 mid;
    f32 lowA;
    f32 lowB;
    f32 lowC;
    f32 lowD;
    f32 lowE;
    f32 lowF;
    f32 scale;
    f32 limit;
    f32 cur;

    for (i = 0; i < gSceneSlotCount; i++) {
        if (gRacerSelectMode == 1) {
            place[gSceneSlots[i].id] = gRacerRecords[gSceneSlots[i].id].place;
        } else {
            place[gSceneSlots[i].id] = gRacerRecords[gSceneSlots[i].id].place;
        }
    }
    for (i = 0; i < gSceneSlotCount; i++) {
        marks[gSceneSlots[i].id] = 0;
    }
    rivalCount = 0;
    playerTotal = 0;
    for (i = 0; i < gSceneSlotCount; i++) {
        id = 0;
        for (j = 0; j < gSceneSlotCount; j++) {
            id = gSceneSlots[j].id;
            if (place[gSceneSlots[j].id] == i) {
                break;
            }
        }
        order[i] = id;
        if (gSceneSlots[id].mode == 2) {
            playerSlots[playerTotal++] = id;
        } else {
            rivalSlots[rivalCount++] = id;
        }
    }
    for (i = 0; i < rivalCount; i++) {
        gRacerRecords[rivalSlots[i]].order = i;
    }
    if (gSplitTimingOff != 0) {
        for (i = 0; i < gSceneSlotCount; i++) {
            if (gSceneSlots[gSceneSlots[i].id].mode == 1) {
                gSceneSlots[gSceneSlots[i].id].scale = 1.0f;
            }
        }
        return;
    }
    if (rivalCount == 0) {
        return;
    }
    if (getTimeSinceMark() < 5.0f) {
        for (i = 0; i < rivalCount; i++) {
            rank = rivalCount - i - 1;
            gSceneSlots[rivalSlots[i]].limit = rank * 0.02f + 0.98f;
            gSceneSlots[rivalSlots[i]].scale = 1.0f;
        }
        return;
    }
    for (i = 0; i < gSceneSlotCount; i++) {
        id = gSceneSlots[i].id;
        claimCounts[id] = 0;
        racerRec = &gRacerRecords[id];
        for (j = i; j < gSceneSlotCount; j++) {
            otherSlot = gSceneSlots[j].id;
            if (id == otherSlot) {
                dist[id][id] = 1e8f;
            } else {
                for (k = 0; k < 3; k++) {
                    delta[k] = racerRec->pos[k] - gRacerRecords[otherSlot].pos[k];
                }
                gap = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
                dist[otherSlot][id] = gap;
                dist[id][otherSlot] = gap;
            }
        }
    }
    for (i = 0; i < rivalCount; i++) {
        gSceneSlots[rivalSlots[i]].target = rivalSlots[i];
    }
    for (i = 0; i < playerTotal; i++) {
        for (j = i + 1; j < playerTotal; j++) {
            if (dist[playerSlots[i]][playerSlots[j]] < 4900.0f) {
                claimCounts[playerSlots[i]] += 10;
                claimCounts[playerSlots[j]] += 10;
            }
        }
    }
    for (i = 0; i < playerTotal; i++) {
        if (claimCounts[playerSlots[i]] < 10) {
            id = playerSlots[i];
            behindSlot = -1;
            otherSlot = -1;
            pos = place[id];
            if (pos > 0) {
                j = order[pos - 1];
                if (gSceneSlots[j].mode == 1 && claimCounts[j] == 0) {
                    otherSlot = j;
                }
            }
            if (pos < gSceneSlotCount - 1) {
                j = order[pos + 1];
                if (gSceneSlots[j].mode == 1 && claimCounts[j] == 0) {
                    behindSlot = j;
                }
            }
            if (otherSlot != -1 && behindSlot != -1) {
                if (dist[behindSlot][id] < dist[otherSlot][id]) {
                    otherSlot = behindSlot;
                }
            } else if (otherSlot == -1) {
                otherSlot = behindSlot;
            }
            if (otherSlot != -1) {
                claimCounts[id]++;
                claimCounts[otherSlot]++;
                gSceneSlots[otherSlot].target = id;
            }
        }
    }
    for (n = 0; n < gSceneSlotCount; n++) {
        id = gSceneSlots[n].id;
        if (gSceneSlots[id].empty != 0) {
            otherSlot = gSceneSlots[id].target;
            pos = place[id];
            if (gRaceDifficulty == 5) {
                frac = 0.0f;
            } else if (pos == 0) {
                frac = 0.3f / (gSceneSlotCount - 1);
            } else {
                frac = (f32) pos / (gSceneSlotCount - 1);
            }
            ease = (1.0f - gRaceDifficulty / 5.0f) * gEaseMultiplier[gColorIndex];
            lowA = ease * (0.15f - 0.05f) + 0.05f;
            lowB = ease * (1.0f - 1.1f) + 1.1f;
            maxLimit = lowB - frac * lowA;
            lowE = ease * (0.06f - 0.02f) + 0.02f;
            baseLimit = 1.0f - frac * lowE;
            lowC = ease * (0.6f - 0.1f) + 0.1f;
            minScale = 0.9f - frac * lowC;
            lowD = ease * (0.05f - 0.02f) + 0.02f;
            lowF = ease * (0.96f - 1.0f) + 1.0f;
            baseScale = lowF - frac * lowD;
            if (otherSlot != id) {
                gap = gRacerRecords[id].dist - gRacerRecords[otherSlot].dist;
                if (gap < -20.0f) {
                    limit = lerpClamped(-300.0f, -60.0f, maxLimit, baseLimit, gap);
                    scale = baseScale;
                } else if (claimCounts[otherSlot] < 2) {
                    scale = lerpClamped(200.0f, 60.0f, minScale, baseScale, gap);
                    limit = baseLimit;
                } else {
                    scale = baseScale;
                    limit = baseLimit;
                }
            } else {
                pos = place[id];
                if (pos == 0) {
                    gap = gRacerRecords[id].dist - gRacerRecords[order[1]].dist;
                    if (gap < 200.0f) {
                        limit = lerpClamped(200.0f, 0.0f, baseLimit, maxLimit, gap);
                        scale = baseScale;
                    } else {
                        scale = lerpClamped(500.0f, 200.0f, minScale, baseScale, gap);
                        limit = baseLimit;
                    }
                } else if (pos == gSceneSlotCount - 1) {
                    otherSlot = order[gSceneSlotCount - 2];
                    gap = gRacerRecords[id].dist - gRacerRecords[otherSlot].dist;
                    if (gap < -150.0f) {
                        limit = lerpClamped(-150.0f, -300.0f, baseLimit, maxLimit, gap);
                        scale = baseScale;
                    } else {
                        scale = lerpClamped(-150.0f, 0.0f, baseScale, minScale, gap);
                        limit = baseLimit;
                    }
                } else {
                    otherSlot = order[pos - 1];
                    gap = gRacerRecords[id].dist - gRacerRecords[otherSlot].dist;
                    otherSlot = order[pos + 1];
                    gap2 = gRacerRecords[id].dist - gRacerRecords[otherSlot].dist;
                    if (gap > -150.0f && gap2 < 150.0f) {
                        mid = (gap + gap2) / 2.0f;
                        if (mid < 0.0f) {
                            limit = lerpClamped(gap - mid, -200.0f, baseLimit, maxLimit, gap);
                            scale = baseScale;
                        } else {
                            scale = lerpClamped(gap2 - mid, 200.0f, baseScale, minScale, gap2);
                            limit = baseLimit;
                        }
                    } else {
                        for (i = 0, aheadCount = 0; i < pos; i++) {
                            if (gSceneSlots[order[i]].mode == 2) {
                                aheadCount++;
                            }
                        }
                        behindCount = 0;
                        for (i = pos; i < gSceneSlotCount; i++) {
                            if (gSceneSlots[order[i]].mode == 2) {
                                behindCount++;
                            }
                        }
                        if (aheadCount >= behindCount) {
                            if (gap < -150.0f) {
                                limit = lerpClamped(-150.0f, -300.0f, baseLimit, maxLimit, gap);
                                scale = baseScale;
                            } else {
                                scale = lerpClamped(-150.0f, 0.0f, baseScale, minScale, gap);
                                limit = baseLimit;
                            }
                        } else {
                            if (gap2 < 150.0f) {
                                limit = lerpClamped(150.0f, 0.0f, baseLimit, maxLimit, gap2);
                                scale = baseScale;
                            } else {
                                scale = lerpClamped(500.0f, 150.0f, minScale, baseScale, gap2);
                                limit = baseLimit;
                            }
                        }
                    }
                }
            }
            if (gSpeedLockActive != 0 || gTurboActive != 0) {
                limit = baseLimit;
            }
            if (D_8016D924 != 0 && gRacerRecords[playerSlots[playerTotal - 1]].place > place[id]) {
                scale = baseScale;
                limit = baseLimit;
            }
            cur = gSceneSlots[id].scale;
            if (scale < cur) {
                cur -= 0.01f;
                if (cur < scale) {
                    cur = scale;
                }
            } else {
                cur += 0.01f;
                if (cur > scale) {
                    cur = scale;
                }
            }
            gSceneSlots[id].scale = cur;
            cur = gSceneSlots[id].limit;
            if (limit < cur) {
                cur -= 0.01f;
                if (cur < limit) {
                    cur = limit;
                }
            } else {
                cur += 0.01f;
                if (cur > limit) {
                    cur = limit;
                }
            }
            gSceneSlots[id].limit = cur;
        }
    }
}

