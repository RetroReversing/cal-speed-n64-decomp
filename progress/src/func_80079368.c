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

extern f32 D_800E3D40;
extern s32 D_800E3D48;
extern s32 D_800E3D4C;
extern f32 gGameTime;
extern Path D_800EC908[];
extern PathPoint *D_800EC90C;
extern PathPoint *D_800EC914;
extern s32 D_80134368[];
extern s32 D_8013440C;
extern s16 playerCount;
extern u8 gSoundBankBlock[];
extern s32 D_80142718[];
extern s32 gTintPalette[2][21];
extern SkinRecord D_8014B6E8[];
extern Racer gRacerRecords[];
extern s8 D_8016D186;
extern Zone gRacerColorFlags[];

#define CROSS(d, a, b) \
    (d)[0] = (a)[1] * (b)[2] - (a)[2] * (b)[1]; \
    (d)[1] = (a)[2] * (b)[0] - (a)[0] * (b)[2]; \
    (d)[2] = (a)[0] * (b)[1] - (a)[1] * (b)[0];

void func_80079368(f32 arg0) {
    f32 target[3];
    f32 dir[3];
    f32 delta[3];
    f32 basis[3][3];
    f32 offset[3];
    s32 next;
    s32 i;
    s32 slot;
    s32 j;
    s32 k;
    s32 second;
    s32 count;
    s32 crossed;
    f32 distSecond;
    f32 step;
    Racer *racer;
    Racer *other;
    u8 animated;

    if (playerCount >= 2) {
        slot = gRacerRecords[0].place >= gRacerRecords[1].place;
        second = slot == 0;
    } else {
        slot = 0;
        second = 0;
    }
    racer = &gRacerRecords[slot];
    other = &gRacerRecords[second];
    count = 0;
    for (i = 0; i < 4; i++) {
        count += gRacerColorFlags[i].flags & 1;
    }
    if (count < D_8016D186 && !(gGameTime < D_800E3D40) && (other->zone == -1 || racer->zone == -1)
        && (D_800E3D48 < D_800EC908[0].count || D_800E3D4C > 0)) {
        slot = randomFloat(4.0f);
again:
        if (gRacerColorFlags[slot].flags & 1) {
            if (slot == 3) {
                slot = 0;
            } else {
                slot++;
            }
            goto again;
        }
        gRacerColorFlags[slot].nearFirst = 0;
        gRacerColorFlags[slot].nearSecond = 0;
        gRacerColorFlags[slot].kind = randomFloat(2.0f);
        if (gRacerColorFlags[slot].kind == 0) {
            D_8013440C = D_800E3D48;
            for (;;) {
                f32 dist;

                if (D_8013440C >= D_800EC908[0].count) {
                    break;
                }
                target[0] = D_800EC90C[D_8013440C].pos[0] - racer->pos[0];
                target[1] = D_800EC90C[D_8013440C].pos[1] - racer->pos[1];
                target[2] = D_800EC90C[D_8013440C].pos[2] - racer->pos[2];
                dist = target[0] * target[0] + target[2] * target[2];
                if (dist > 40000.0f) {
                    D_8013440C++;
                    if (D_8013440C >= D_800EC908[0].count) {
                        goto update;
                    }
                }
                if (!(dist > 40000.0f)) {
                    break;
                }
            }
            D_8013440C += 0x23;
            if (isColorKeyInRange(D_8013440C, 0) == 0) {
                goto update;
            }
            D_800E3D48 = D_8013440C;
            gRacerColorFlags[slot].key = D_8013440C;
        } else {
            D_8013440C = D_800E3D4C;
            for (;;) {
                f32 dist;

                if (D_8013440C < 0) {
                    break;
                }
                target[0] = D_800EC914[D_8013440C].pos[0] - racer->pos[0];
                target[1] = D_800EC914[D_8013440C].pos[1] - racer->pos[1];
                target[2] = D_800EC914[D_8013440C].pos[2] - racer->pos[2];
                dist = target[0] * target[0] + target[2] * target[2];
                if (dist > 40000.0f) {
                    D_8013440C--;
                    if (D_8013440C <= 0) {
                        goto update;
                    }
                }
                if (!(dist > 40000.0f)) {
                    break;
                }
            }
            D_8013440C -= 0x23;
            if (isColorKeyInRange(D_8013440C, 1) == 0) {
                goto update;
            }
            D_800E3D4C = D_8013440C;
            gRacerColorFlags[slot].key = D_8013440C;
        }
        gRacerColorFlags[slot].flags |= 1;
        memcpy(D_8014B6E8[slot].palette, gSoundBankBlock, 0x200);
        buildChannelCurveTable(D_8014B6E8[slot].palette, gTintPalette[0][(s32) randomFloat(21.0f)],
                               gTintPalette[1][(s32) randomFloat(21.0f)]);
        setSlotRecordWord(gRacerColorFlags[slot].slot, &D_8014B6E8[slot]);
        gRacerColorFlags[slot].from[0] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key].pos[0];
        gRacerColorFlags[slot].from[1] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key].pos[1];
        gRacerColorFlags[slot].from[2] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key].pos[2];
        if (snapToTrackSurface(gRacerColorFlags[slot].from, target, basis[0])) {
            gRacerColorFlags[slot].from[0] = target[0];
            gRacerColorFlags[slot].from[1] = target[1];
            gRacerColorFlags[slot].from[2] = target[2];
            gRacerColorFlags[slot].from[1] += 1.0f;
            gRacerColorFlags[slot].mat[1][0] = basis[1][0];
            gRacerColorFlags[slot].mat[1][1] = basis[1][1];
            gRacerColorFlags[slot].mat[1][2] = basis[1][2];
        } else {
            gRacerColorFlags[slot].mat[1][0] = 0.0f;
            gRacerColorFlags[slot].mat[1][2] = 0.0f;
            gRacerColorFlags[slot].mat[1][1] = 1.0f;
        }
        delta[0] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key + 1].pos[0] - gRacerColorFlags[slot].from[0];
        delta[1] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key + 1].pos[1] - gRacerColorFlags[slot].from[1];
        delta[2] = D_800EC908[gRacerColorFlags[slot].kind].points[gRacerColorFlags[slot].key + 1].pos[2] - gRacerColorFlags[slot].from[2];
        normalizeVec3(delta);
        gRacerColorFlags[slot].mat[2][0] = delta[0];
        gRacerColorFlags[slot].mat[2][1] = delta[1];
        gRacerColorFlags[slot].mat[2][2] = delta[2];
        CROSS(gRacerColorFlags[slot].mat[0], gRacerColorFlags[slot].mat[1], gRacerColorFlags[slot].mat[2])
        CROSS(gRacerColorFlags[slot].mat[2], gRacerColorFlags[slot].mat[0], gRacerColorFlags[slot].mat[1])
        setSlotFlags(gRacerColorFlags[slot].slot, getSlotFlags(gRacerColorFlags[slot].slot) & ~0xF00);
        delta[0] = gRacerColorFlags[slot].from[0] - racer->pos[0];
        delta[1] = gRacerColorFlags[slot].from[1] - racer->pos[1];
        delta[2] = gRacerColorFlags[slot].from[2] - racer->pos[2];
        gRacerColorFlags[slot].distFirst = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
        delta[0] = gRacerColorFlags[slot].from[0] - other->pos[0];
        delta[1] = gRacerColorFlags[slot].from[1] - other->pos[1];
        delta[2] = gRacerColorFlags[slot].from[2] - other->pos[2];
        gRacerColorFlags[slot].distSecond = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
        gRacerColorFlags[slot].speed = 88.0f;
        D_800E3D40 = gGameTime + 3.0f;
    }
update:
    for (i = 0; i < 4; i++) {
        if (gRacerColorFlags[i].flags & 1) {
            delta[0] = gRacerColorFlags[i].from[0] - racer->pos[0];
            delta[1] = gRacerColorFlags[i].from[1] - racer->pos[1];
            delta[2] = gRacerColorFlags[i].from[2] - racer->pos[2];
            step = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
            gRacerColorFlags[i].distFirst = step;
            delta[0] = gRacerColorFlags[i].from[0] - other->pos[0];
            delta[1] = gRacerColorFlags[i].from[1] - other->pos[1];
            delta[2] = gRacerColorFlags[i].from[2] - other->pos[2];
            distSecond = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
            gRacerColorFlags[i].distSecond = step;
            animated = 0;
            if (step < 120000.0f) {
                gRacerColorFlags[i].nearFirst = 1;
            }
            if (distSecond < 120000.0f) {
                gRacerColorFlags[i].nearSecond = 1;
            }
            if ((step > 150000.0f && gRacerColorFlags[i].nearSecond)
                || (step > 950000.0f && step > gRacerColorFlags[i].distFirst)
                || (gRacerColorFlags[i].nearFirst && distSecond > 950000.0f && step > 950000.0f)) {
                if (step > 100000.0f && distSecond > 100000.0f) {
                    setSlotFlags(gRacerColorFlags[i].slot, getSlotFlags(gRacerColorFlags[i].slot) | 0x400);
                    gRacerColorFlags[i].nearFirst = 0;
                    gRacerColorFlags[i].nearSecond = 0;
                    gRacerColorFlags[i].flags = 0;
                    continue;
                }
            }
            if (gRacerColorFlags[i].hit == 0 || gRacerColorFlags[i].state == 2
                || (gRacerColorFlags[i].state == 0 && gRacerColorFlags[i].speed > 0.0f)) {
                step = arg0 * gRacerColorFlags[i].speed;
                crossed = lookupRacerColorValue(i, &next);
                if (crossed) {
                    if (gRacerColorFlags[i].kind != 0) {
                        target[0] = D_800EC908[0].points[next].pos[0];
                        target[1] = D_800EC908[0].points[next].pos[1];
                        target[2] = D_800EC908[0].points[next].pos[2];
                    } else {
                        target[0] = D_800EC908[1].points[next].pos[0];
                        target[1] = D_800EC908[1].points[next].pos[1];
                        target[2] = D_800EC908[1].points[next].pos[2];
                    }
                } else {
                    target[0] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[0];
                    target[1] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[1];
                    target[2] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[2];
                }
                dir[0] = target[0] - gRacerColorFlags[i].from[0];
                dir[1] = target[1] - gRacerColorFlags[i].from[1];
                dir[2] = target[2] - gRacerColorFlags[i].from[2];
                dir[1] = 0.0f;
                if (sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]) < step) {
                    if (crossed) {
                        if (gRacerColorFlags[i].kind != 0) {
                            gRacerColorFlags[i].kind = 0;
                        } else {
                            gRacerColorFlags[i].kind = 1;
                        }
                    }
                    gRacerColorFlags[i].key = next;
                    if (lookupRacerColorValue(i, &next)) {
                        if (gRacerColorFlags[i].kind != 0) {
                            target[0] = D_800EC908[0].points[next].pos[0];
                            target[1] = D_800EC908[0].points[next].pos[1];
                            target[2] = D_800EC908[0].points[next].pos[2];
                        } else {
                            target[0] = D_800EC908[1].points[next].pos[0];
                            target[1] = D_800EC908[1].points[next].pos[1];
                            target[2] = D_800EC908[1].points[next].pos[2];
                        }
                    } else {
                        target[0] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[0];
                        target[1] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[1];
                        target[2] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[2];
                    }
                    dir[0] = target[0] - gRacerColorFlags[i].from[0];
                    dir[1] = target[1] - gRacerColorFlags[i].from[1];
                    dir[2] = target[2] - gRacerColorFlags[i].from[2];
                    normalizeVec3(dir);
                    gRacerColorFlags[i].mat[2][0] = dir[0];
                    gRacerColorFlags[i].mat[2][1] = dir[1];
                    gRacerColorFlags[i].mat[2][2] = dir[2];
                } else {
                    if (crossed) {
                        if (gRacerColorFlags[i].kind != 0) {
                            target[0] = D_800EC908[0].points[next].pos[0] - gRacerColorFlags[i].from[0];
                            target[1] = D_800EC908[0].points[next].pos[1] - gRacerColorFlags[i].from[1];
                            target[2] = D_800EC908[0].points[next].pos[2] - gRacerColorFlags[i].from[2];
                        } else {
                            target[0] = D_800EC908[1].points[next].pos[0] - gRacerColorFlags[i].from[0];
                            target[1] = D_800EC908[1].points[next].pos[1] - gRacerColorFlags[i].from[1];
                            target[2] = D_800EC908[1].points[next].pos[2] - gRacerColorFlags[i].from[2];
                        }
                        normalizeVec3(target);
                        gRacerColorFlags[i].mat[2][0] = target[0];
                        gRacerColorFlags[i].mat[2][1] = target[1];
                        gRacerColorFlags[i].mat[2][2] = target[2];
                    } else {
                        target[0] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[0] - gRacerColorFlags[i].from[0];
                        target[1] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[1] - gRacerColorFlags[i].from[1];
                        target[2] = D_800EC908[gRacerColorFlags[i].kind].points[next].pos[2] - gRacerColorFlags[i].from[2];
                        normalizeVec3(target);
                        gRacerColorFlags[i].mat[2][0] = target[0];
                        gRacerColorFlags[i].mat[2][1] = target[1];
                        gRacerColorFlags[i].mat[2][2] = target[2];
                    }
                }
                gRacerColorFlags[i].from[0] += step * gRacerColorFlags[i].mat[2][0];
                gRacerColorFlags[i].from[1] += step * gRacerColorFlags[i].mat[2][1];
                gRacerColorFlags[i].from[2] += step * gRacerColorFlags[i].mat[2][2];
                if (snapToTrackSurface(gRacerColorFlags[i].from, target, basis[0])) {
                    gRacerColorFlags[i].from[1] = target[1] + 1.0f;
                    gRacerColorFlags[i].mat[1][0] = basis[1][0];
                    gRacerColorFlags[i].mat[1][1] = basis[1][1];
                    gRacerColorFlags[i].mat[1][2] = basis[1][2];
                } else {
                    gRacerColorFlags[i].mat[1][0] = 0.0f;
                    gRacerColorFlags[i].mat[1][2] = 0.0f;
                    gRacerColorFlags[i].mat[1][1] = 1.0f;
                }
                CROSS(gRacerColorFlags[i].mat[0], gRacerColorFlags[i].mat[1], gRacerColorFlags[i].mat[2])
                CROSS(gRacerColorFlags[i].mat[2], gRacerColorFlags[i].mat[0], gRacerColorFlags[i].mat[1])
                normalizeVec3(gRacerColorFlags[i].mat[0]);
                normalizeVec3(gRacerColorFlags[i].mat[2]);
                integrateObjectState(&gRacerColorFlags[i], step);
            }
            if (gRacerColorFlags[i].hit != 0) {
                if (gRacerColorFlags[i].timer <= 0) {
                    gRacerColorFlags[i].hit = 0;
                    gRacerColorFlags[i].speed = 88.0f;
                    continue;
                }
                switch (gRacerColorFlags[i].state) {
                case 0: {
                    f32 angles[3];

                    angles[1] = 0.0f;
                    angles[2] = 0.0f;
                    if (gRacerColorFlags[i].timer > 60) {
                        angles[0] = -0.0034906585f;
                        gRacerColorFlags[i].speed -= 4.0f;
                        if (gRacerColorFlags[i].speed < 0.0f) {
                            gRacerColorFlags[i].speed = 0.0f;
                        }
                        rotateObjectByAngles(angles, gRacerColorFlags[i].mat[0]);
                    } else if (gRacerColorFlags[i].timer > 50) {
                        angles[0] = 0.0034906585f;
                        rotateObjectByAngles(angles, gRacerColorFlags[i].mat[0]);
                    }
                    break;
                }
                case 2:
                    animated = 1;
                    sampleKeyTrack(offset, basis[0], D_80134368, (0x88 - gRacerColorFlags[i].timer) / 40.0f);
                    multiplyVec3ByMat3(offset, gRacerColorFlags[i].pts[3], gRacerColorFlags[i].mat[0]);
                    break;
                case 1:
                    animated = 1;
                    sampleKeyTrack(offset, basis[0], D_80142718, (100 - gRacerColorFlags[i].timer) / 30.0f);
                    multiplyVec3ByMat3(offset, gRacerColorFlags[i].pts[3], gRacerColorFlags[i].mat[0]);
                    break;
                }
                gRacerColorFlags[i].timer--;
            }
            if (animated) {
                for (j = 0; j < 3; j++) {
                    for (k = 0; k < 3; k++) {
                        gRacerColorFlags[i].pts[j][k] = basis[j][0] * gRacerColorFlags[i].mat[0][k]
                            + basis[j][1] * gRacerColorFlags[i].mat[1][k] + basis[j][2] * gRacerColorFlags[i].mat[2][k];
                    }
                }
                gRacerColorFlags[i].pts[3][0] = gRacerColorFlags[i].from[0] + gRacerColorFlags[i].pts[3][0];
                gRacerColorFlags[i].pts[3][1] = gRacerColorFlags[i].from[1] + gRacerColorFlags[i].pts[3][1];
                gRacerColorFlags[i].pts[3][2] = gRacerColorFlags[i].from[2] + gRacerColorFlags[i].pts[3][2];
            } else {
                copyMatrix3x3(gRacerColorFlags[i].mat[0], gRacerColorFlags[i].pts[0]);
                gRacerColorFlags[i].pts[3][0] = gRacerColorFlags[i].from[0];
                gRacerColorFlags[i].pts[3][1] = gRacerColorFlags[i].from[1];
                gRacerColorFlags[i].pts[3][2] = gRacerColorFlags[i].from[2];
            }
        }
    }
}
