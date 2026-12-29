#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct TriggerBox {
    f32 front;
    f32 back;
    f32 side;
    f32 top;
} TriggerBox;

typedef struct ZonePart {
    f32 mat[3][3];
    f32 pos[3];
} ZonePart;

typedef struct Zone {
    s8 kind;
    u8 nearFirst;
    u8 nearSecond;
    u8 pad3;
    f32 pts[4][3];
    f32 mat[3][3];
    f32 from[3];
    s32 frameId;
    s32 partFrameId;
    u8 pad6C[0x84 - 0x6C];
    f32 distFirst;
    f32 distSecond;
    f32 speed;
    s16 key;
    u8 flags;
    s8 hit;
    s8 state;
    u8 pad95[3];
    ZonePart parts[4];
    s32 slot;
    s32 partSlots[4];
    TriggerBox *box;
    s16 timer;
    u8 pad172[2];
} Zone;

typedef struct Racer {
    u8 pad0[0xA8];
    f32 pos[3];
    u8 padB4[0x101 - 0xB4];
    s8 place;
    u8 pad102[0x10C - 0x102];
    s8 zone;
    u8 pad10D[0x2C8 - 0x10D];
} Racer;

typedef struct PathPoint {
    s16 pos[3];
} PathPoint;

typedef struct Path {
    u16 count;
    PathPoint *points;
} Path;

typedef struct SkinRecord {
    u8 pad0[0x14];
    u8 *palette;
} SkinRecord;

void copyMatrix3x3(f32 *src, f32 *dst);
void multiplyVec3ByMat3(f32 *vec, f32 *out, f32 *mat);
f32 normalizeVec3(f32 *vec);
f32 randomFloat(f32);
void setSlotRecordWord(s16 slot, void *word);
s32 getSlotFlags(s16 slot);
void setSlotFlags(s32 slot, s32 flags);
f32 sqrtf(f32);
void integrateObjectState(void *obj, f32 dt);
s32 isColorKeyInRange(s32 key, s32 useAltTable);
s32 lookupRacerColorValue(s32 racer, s32 *outValue);
s32 snapToTrackSurface(f32 *pos, f32 *out, f32 *mat);
void buildChannelCurveTable(u8 *dst, s32 a, s32 b);
void sampleKeyTrack(f32 *pos, f32 *mat, void *track, f32 t);
void rotateObjectByAngles(f32 *angles, f32 *mat);
void *memcpy(void *, const void *, u32);

extern f32 gNextColorZoneTime;
extern s32 gColorZoneFwdIndex;
extern s32 gColorZoneBackIndex;
extern f32 gGameTime;
extern Path gColorZonePaths[];
extern PathPoint *gColorZoneFwdPoints;
extern PathPoint *gColorZoneBackPoints;
extern s32 D_80134368[];
extern s32 gColorZoneSearchCursor;
extern s16 playerCount;
extern u8 gSoundBankBlock[];
extern s32 D_80142718[];
extern s32 gTintPalette[2][21];
extern SkinRecord gColorZoneSkins[];
extern Racer gRacerRecords[];
extern s8 D_8016D186;
extern Zone gTrackZones[];

#define CROSS(d, a, b) \
    (d)[0] = (a)[1] * (b)[2] - (a)[2] * (b)[1]; \
    (d)[1] = (a)[2] * (b)[0] - (a)[0] * (b)[2]; \
    (d)[2] = (a)[0] * (b)[1] - (a)[1] * (b)[0];

/* Spawns and steers the racer color zones: places a new zone near the racers on the
 * track path when there is room, then moves each active zone along its path and
 * animates the ones that were hit. dt is the frame time step. */
void updateRacerColorZones(f32 dt) {
    f32 target[3];
    f32 dir[3];
    f32 delta[3];
    f32 basis[3][3];
    f32 offset[3];
    s32 nextPoint;
    s32 i;
    s32 zoneSlot;
    s32 j;
    s32 k;
    s32 trailIdx;
    s32 activeZones;
    s32 crossed;
    f32 distSecond;
    f32 step;
    Racer *leader;
    Racer *trailer;
    u8 animated;

    if (playerCount >= 2) {
        zoneSlot = gRacerRecords[0].place >= gRacerRecords[1].place;
        trailIdx = zoneSlot == 0;
    } else {
        zoneSlot = 0;
        trailIdx = 0;
    }
    leader = &gRacerRecords[zoneSlot];
    trailer = &gRacerRecords[trailIdx];
    activeZones = 0;
    for (i = 0; i < 4; i++) {
        activeZones += gTrackZones[i].flags & 1;
    }
    if (activeZones < D_8016D186 && !(gGameTime < gNextColorZoneTime) && (trailer->zone == -1 || leader->zone == -1)
        && (gColorZoneFwdIndex < gColorZonePaths[0].count || gColorZoneBackIndex > 0)) {
        zoneSlot = randomFloat(4.0f);
again:
        if (gTrackZones[zoneSlot].flags & 1) {
            if (zoneSlot == 3) {
                zoneSlot = 0;
            } else {
                zoneSlot++;
            }
            goto again;
        }
        gTrackZones[zoneSlot].nearFirst = 0;
        gTrackZones[zoneSlot].nearSecond = 0;
        gTrackZones[zoneSlot].kind = randomFloat(2.0f);
        if (gTrackZones[zoneSlot].kind == 0) {
            gColorZoneSearchCursor = gColorZoneFwdIndex;
            for (;;) {
                f32 dist;

                if (gColorZoneSearchCursor >= gColorZonePaths[0].count) {
                    break;
                }
                target[0] = gColorZoneFwdPoints[gColorZoneSearchCursor].pos[0] - leader->pos[0];
                target[1] = gColorZoneFwdPoints[gColorZoneSearchCursor].pos[1] - leader->pos[1];
                target[2] = gColorZoneFwdPoints[gColorZoneSearchCursor].pos[2] - leader->pos[2];
                dist = target[0] * target[0] + target[2] * target[2];
                if (dist > 40000.0f) {
                    gColorZoneSearchCursor++;
                    if (gColorZoneSearchCursor >= gColorZonePaths[0].count) {
                        goto update;
                    }
                }
                if (!(dist > 40000.0f)) {
                    break;
                }
            }
            gColorZoneSearchCursor += 0x23;
            if (isColorKeyInRange(gColorZoneSearchCursor, 0) == 0) {
                goto update;
            }
            gColorZoneFwdIndex = gColorZoneSearchCursor;
            gTrackZones[zoneSlot].key = gColorZoneSearchCursor;
        } else {
            gColorZoneSearchCursor = gColorZoneBackIndex;
            for (;;) {
                f32 dist;

                if (gColorZoneSearchCursor < 0) {
                    break;
                }
                target[0] = gColorZoneBackPoints[gColorZoneSearchCursor].pos[0] - leader->pos[0];
                target[1] = gColorZoneBackPoints[gColorZoneSearchCursor].pos[1] - leader->pos[1];
                target[2] = gColorZoneBackPoints[gColorZoneSearchCursor].pos[2] - leader->pos[2];
                dist = target[0] * target[0] + target[2] * target[2];
                if (dist > 40000.0f) {
                    gColorZoneSearchCursor--;
                    if (gColorZoneSearchCursor <= 0) {
                        goto update;
                    }
                }
                if (!(dist > 40000.0f)) {
                    break;
                }
            }
            gColorZoneSearchCursor -= 0x23;
            if (isColorKeyInRange(gColorZoneSearchCursor, 1) == 0) {
                goto update;
            }
            gColorZoneBackIndex = gColorZoneSearchCursor;
            gTrackZones[zoneSlot].key = gColorZoneSearchCursor;
        }
        gTrackZones[zoneSlot].flags |= 1;
        memcpy(gColorZoneSkins[zoneSlot].palette, gSoundBankBlock, 0x200);
        buildChannelCurveTable(gColorZoneSkins[zoneSlot].palette, gTintPalette[0][(s32) randomFloat(21.0f)],
                               gTintPalette[1][(s32) randomFloat(21.0f)]);
        setSlotRecordWord(gTrackZones[zoneSlot].slot, &gColorZoneSkins[zoneSlot]);
        gTrackZones[zoneSlot].from[0] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key].pos[0];
        gTrackZones[zoneSlot].from[1] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key].pos[1];
        gTrackZones[zoneSlot].from[2] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key].pos[2];
        if (snapToTrackSurface(gTrackZones[zoneSlot].from, target, basis[0])) {
            gTrackZones[zoneSlot].from[0] = target[0];
            gTrackZones[zoneSlot].from[1] = target[1];
            gTrackZones[zoneSlot].from[2] = target[2];
            gTrackZones[zoneSlot].from[1] += 1.0f;
            gTrackZones[zoneSlot].mat[1][0] = basis[1][0];
            gTrackZones[zoneSlot].mat[1][1] = basis[1][1];
            gTrackZones[zoneSlot].mat[1][2] = basis[1][2];
        } else {
            gTrackZones[zoneSlot].mat[1][0] = 0.0f;
            gTrackZones[zoneSlot].mat[1][2] = 0.0f;
            gTrackZones[zoneSlot].mat[1][1] = 1.0f;
        }
        delta[0] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key + 1].pos[0] - gTrackZones[zoneSlot].from[0];
        delta[1] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key + 1].pos[1] - gTrackZones[zoneSlot].from[1];
        delta[2] = gColorZonePaths[gTrackZones[zoneSlot].kind].points[gTrackZones[zoneSlot].key + 1].pos[2] - gTrackZones[zoneSlot].from[2];
        normalizeVec3(delta);
        gTrackZones[zoneSlot].mat[2][0] = delta[0];
        gTrackZones[zoneSlot].mat[2][1] = delta[1];
        gTrackZones[zoneSlot].mat[2][2] = delta[2];
        CROSS(gTrackZones[zoneSlot].mat[0], gTrackZones[zoneSlot].mat[1], gTrackZones[zoneSlot].mat[2])
        CROSS(gTrackZones[zoneSlot].mat[2], gTrackZones[zoneSlot].mat[0], gTrackZones[zoneSlot].mat[1])
        setSlotFlags(gTrackZones[zoneSlot].slot, getSlotFlags(gTrackZones[zoneSlot].slot) & ~0xF00);
        delta[0] = gTrackZones[zoneSlot].from[0] - leader->pos[0];
        delta[1] = gTrackZones[zoneSlot].from[1] - leader->pos[1];
        delta[2] = gTrackZones[zoneSlot].from[2] - leader->pos[2];
        gTrackZones[zoneSlot].distFirst = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
        delta[0] = gTrackZones[zoneSlot].from[0] - trailer->pos[0];
        delta[1] = gTrackZones[zoneSlot].from[1] - trailer->pos[1];
        delta[2] = gTrackZones[zoneSlot].from[2] - trailer->pos[2];
        gTrackZones[zoneSlot].distSecond = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
        gTrackZones[zoneSlot].speed = 88.0f;
        gNextColorZoneTime = gGameTime + 3.0f;
    }
update:
    for (i = 0; i < 4; i++) {
        if (gTrackZones[i].flags & 1) {
            delta[0] = gTrackZones[i].from[0] - leader->pos[0];
            delta[1] = gTrackZones[i].from[1] - leader->pos[1];
            delta[2] = gTrackZones[i].from[2] - leader->pos[2];
            step = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
            gTrackZones[i].distFirst = step;
            delta[0] = gTrackZones[i].from[0] - trailer->pos[0];
            delta[1] = gTrackZones[i].from[1] - trailer->pos[1];
            delta[2] = gTrackZones[i].from[2] - trailer->pos[2];
            distSecond = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
            gTrackZones[i].distSecond = step;
            animated = 0;
            if (step < 120000.0f) {
                gTrackZones[i].nearFirst = 1;
            }
            if (distSecond < 120000.0f) {
                gTrackZones[i].nearSecond = 1;
            }
            if ((step > 150000.0f && gTrackZones[i].nearSecond)
                || (step > 950000.0f && step > gTrackZones[i].distFirst)
                || (gTrackZones[i].nearFirst && distSecond > 950000.0f && step > 950000.0f)) {
                if (step > 100000.0f && distSecond > 100000.0f) {
                    setSlotFlags(gTrackZones[i].slot, getSlotFlags(gTrackZones[i].slot) | 0x400);
                    gTrackZones[i].nearFirst = 0;
                    gTrackZones[i].nearSecond = 0;
                    gTrackZones[i].flags = 0;
                    continue;
                }
            }
            if (gTrackZones[i].hit == 0 || gTrackZones[i].state == 2
                || (gTrackZones[i].state == 0 && gTrackZones[i].speed > 0.0f)) {
                step = dt * gTrackZones[i].speed;
                crossed = lookupRacerColorValue(i, &nextPoint);
                if (crossed) {
                    if (gTrackZones[i].kind != 0) {
                        target[0] = gColorZonePaths[0].points[nextPoint].pos[0];
                        target[1] = gColorZonePaths[0].points[nextPoint].pos[1];
                        target[2] = gColorZonePaths[0].points[nextPoint].pos[2];
                    } else {
                        target[0] = gColorZonePaths[1].points[nextPoint].pos[0];
                        target[1] = gColorZonePaths[1].points[nextPoint].pos[1];
                        target[2] = gColorZonePaths[1].points[nextPoint].pos[2];
                    }
                } else {
                    target[0] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[0];
                    target[1] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[1];
                    target[2] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[2];
                }
                dir[0] = target[0] - gTrackZones[i].from[0];
                dir[1] = target[1] - gTrackZones[i].from[1];
                dir[2] = target[2] - gTrackZones[i].from[2];
                dir[1] = 0.0f;
                if (sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]) < step) {
                    if (crossed) {
                        if (gTrackZones[i].kind != 0) {
                            gTrackZones[i].kind = 0;
                        } else {
                            gTrackZones[i].kind = 1;
                        }
                    }
                    gTrackZones[i].key = nextPoint;
                    if (lookupRacerColorValue(i, &nextPoint)) {
                        if (gTrackZones[i].kind != 0) {
                            target[0] = gColorZonePaths[0].points[nextPoint].pos[0];
                            target[1] = gColorZonePaths[0].points[nextPoint].pos[1];
                            target[2] = gColorZonePaths[0].points[nextPoint].pos[2];
                        } else {
                            target[0] = gColorZonePaths[1].points[nextPoint].pos[0];
                            target[1] = gColorZonePaths[1].points[nextPoint].pos[1];
                            target[2] = gColorZonePaths[1].points[nextPoint].pos[2];
                        }
                    } else {
                        target[0] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[0];
                        target[1] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[1];
                        target[2] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[2];
                    }
                    dir[0] = target[0] - gTrackZones[i].from[0];
                    dir[1] = target[1] - gTrackZones[i].from[1];
                    dir[2] = target[2] - gTrackZones[i].from[2];
                    normalizeVec3(dir);
                    gTrackZones[i].mat[2][0] = dir[0];
                    gTrackZones[i].mat[2][1] = dir[1];
                    gTrackZones[i].mat[2][2] = dir[2];
                } else {
                    if (crossed) {
                        if (gTrackZones[i].kind != 0) {
                            target[0] = gColorZonePaths[0].points[nextPoint].pos[0] - gTrackZones[i].from[0];
                            target[1] = gColorZonePaths[0].points[nextPoint].pos[1] - gTrackZones[i].from[1];
                            target[2] = gColorZonePaths[0].points[nextPoint].pos[2] - gTrackZones[i].from[2];
                        } else {
                            target[0] = gColorZonePaths[1].points[nextPoint].pos[0] - gTrackZones[i].from[0];
                            target[1] = gColorZonePaths[1].points[nextPoint].pos[1] - gTrackZones[i].from[1];
                            target[2] = gColorZonePaths[1].points[nextPoint].pos[2] - gTrackZones[i].from[2];
                        }
                        normalizeVec3(target);
                        gTrackZones[i].mat[2][0] = target[0];
                        gTrackZones[i].mat[2][1] = target[1];
                        gTrackZones[i].mat[2][2] = target[2];
                    } else {
                        target[0] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[0] - gTrackZones[i].from[0];
                        target[1] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[1] - gTrackZones[i].from[1];
                        target[2] = gColorZonePaths[gTrackZones[i].kind].points[nextPoint].pos[2] - gTrackZones[i].from[2];
                        normalizeVec3(target);
                        gTrackZones[i].mat[2][0] = target[0];
                        gTrackZones[i].mat[2][1] = target[1];
                        gTrackZones[i].mat[2][2] = target[2];
                    }
                }
                gTrackZones[i].from[0] += step * gTrackZones[i].mat[2][0];
                gTrackZones[i].from[1] += step * gTrackZones[i].mat[2][1];
                gTrackZones[i].from[2] += step * gTrackZones[i].mat[2][2];
                if (snapToTrackSurface(gTrackZones[i].from, target, basis[0])) {
                    gTrackZones[i].from[1] = target[1] + 1.0f;
                    gTrackZones[i].mat[1][0] = basis[1][0];
                    gTrackZones[i].mat[1][1] = basis[1][1];
                    gTrackZones[i].mat[1][2] = basis[1][2];
                } else {
                    gTrackZones[i].mat[1][0] = 0.0f;
                    gTrackZones[i].mat[1][2] = 0.0f;
                    gTrackZones[i].mat[1][1] = 1.0f;
                }
                CROSS(gTrackZones[i].mat[0], gTrackZones[i].mat[1], gTrackZones[i].mat[2])
                CROSS(gTrackZones[i].mat[2], gTrackZones[i].mat[0], gTrackZones[i].mat[1])
                normalizeVec3(gTrackZones[i].mat[0]);
                normalizeVec3(gTrackZones[i].mat[2]);
                integrateObjectState(&gTrackZones[i], step);
            }
            if (gTrackZones[i].hit != 0) {
                if (gTrackZones[i].timer <= 0) {
                    gTrackZones[i].hit = 0;
                    gTrackZones[i].speed = 88.0f;
                    continue;
                }
                switch (gTrackZones[i].state) {
                case 0: {
                    f32 angles[3];

                    angles[1] = 0.0f;
                    angles[2] = 0.0f;
                    if (gTrackZones[i].timer > 60) {
                        angles[0] = -0.0034906585f;
                        gTrackZones[i].speed -= 4.0f;
                        if (gTrackZones[i].speed < 0.0f) {
                            gTrackZones[i].speed = 0.0f;
                        }
                        rotateObjectByAngles(angles, gTrackZones[i].mat[0]);
                    } else if (gTrackZones[i].timer > 50) {
                        angles[0] = 0.0034906585f;
                        rotateObjectByAngles(angles, gTrackZones[i].mat[0]);
                    }
                    break;
                }
                case 2:
                    animated = 1;
                    sampleKeyTrack(offset, basis[0], D_80134368, (0x88 - gTrackZones[i].timer) / 40.0f);
                    multiplyVec3ByMat3(offset, gTrackZones[i].pts[3], gTrackZones[i].mat[0]);
                    break;
                case 1:
                    animated = 1;
                    sampleKeyTrack(offset, basis[0], D_80142718, (100 - gTrackZones[i].timer) / 30.0f);
                    multiplyVec3ByMat3(offset, gTrackZones[i].pts[3], gTrackZones[i].mat[0]);
                    break;
                }
                gTrackZones[i].timer--;
            }
            if (animated) {
                for (j = 0; j < 3; j++) {
                    for (k = 0; k < 3; k++) {
                        gTrackZones[i].pts[j][k] = basis[j][0] * gTrackZones[i].mat[0][k]
                            + basis[j][1] * gTrackZones[i].mat[1][k] + basis[j][2] * gTrackZones[i].mat[2][k];
                    }
                }
                gTrackZones[i].pts[3][0] = gTrackZones[i].from[0] + gTrackZones[i].pts[3][0];
                gTrackZones[i].pts[3][1] = gTrackZones[i].from[1] + gTrackZones[i].pts[3][1];
                gTrackZones[i].pts[3][2] = gTrackZones[i].from[2] + gTrackZones[i].pts[3][2];
            } else {
                copyMatrix3x3(gTrackZones[i].mat[0], gTrackZones[i].pts[0]);
                gTrackZones[i].pts[3][0] = gTrackZones[i].from[0];
                gTrackZones[i].pts[3][1] = gTrackZones[i].from[1];
                gTrackZones[i].pts[3][2] = gTrackZones[i].from[2];
            }
        }
    }
}

