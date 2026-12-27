#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[6];
    u8 limit;
    s8 kind;
} PathSeg;

typedef struct {
    PathSeg *segs;
    s32 pad4;
} TrackPath;

typedef struct {
    u8 pad0[0x10];
    f32 speed;
    f32 dir[3];
    u8 pad20[4];
    s16 seg;
    u8 pad26[2];
    s16 path;
    u8 pad2A[0x2C8 - 0x2A];
} PathRec;

typedef struct {
    u8 pad0[0xE4];
    f32 pos[3];
    f32 rot[9];
} Body;

typedef struct {
    u8 pad0[0x438];
    f32 f438;
    u8 pad43C[0x694 - 0x43C];
    f32 f694;
    f32 f698;
    u8 pad69C[0x724 - 0x69C];
    Body body;
    s16 slot;
    u8 pad83A[0x840 - 0x83A];
    s8 kind;
    u8 pad841[0x85D - 0x841];
    u8 clear;
    u8 pad85E[0x8B4 - 0x85E];
} RacerState;

f32 vec3Length(f32 *v);
void mulMat3Vec3(f32 *vec, f32 *out, f32 *mat);
void updateProximityScale(RacerState *viewer, f32 *scaleOut);

extern RacerState gRacerStates[];
extern PathRec gPathRecords[];
extern TrackPath gTrackPaths[];
extern f32 gAiPrevVel[][3];
extern f32 gAiPrevBaseVel[][3];
extern u8 gColorZonesActive;
extern s8 gSceneSlotCount;

/* AI steering: turns a racer toward its path target, slows it for racers ahead and updates its speed and direction. */ void updateAiSteering(s16 racerIdx) {
    f32 localDir[3];
    f32 offset[3];
    f32 pathTarget[3];
    f32 pos[3];
    f32 velocity[3];
    f32 baseVel[3];
    f32 scale;
    PathRec *pathRec;
    RacerState *self;
    f32 speed;
    f32 slowFactor;
    f32 speedScale;
    s16 i;
    s16 slot;
    s8 clear;
    s8 kind;

    pathRec = &gPathRecords[racerIdx];
    self = &gRacerStates[racerIdx];
    pathTarget[0] = pathRec->dir[0];
    pathTarget[1] = pathRec->dir[1];
    pathTarget[2] = pathRec->dir[2];
    offset[0] = pathTarget[0] - self->body.pos[0];
    offset[1] = pathTarget[1] - self->body.pos[1];
    offset[2] = pathTarget[2] - self->body.pos[2];
    mulMat3Vec3(offset, localDir, self->body.rot);
    if ((self->f698 == 0.0f) || ((speed = self->f438) < 0.1f)) {
        gRacerStates[racerIdx].clear = 0;
        localDir[0] = 0.0f;
        pathRec->speed = 100.0f;
        pathRec->dir[0] = localDir[0];
        pathRec->dir[1] = localDir[1];
        pathRec->dir[2] = localDir[2];
        for (i = 0; i < 3; i++) {
            gAiPrevVel[racerIdx][i] = 0.0f;
        }
        return;
    }
    if (speed < gTrackPaths[pathRec->path].segs[pathRec->seg].limit * 1.4666667f * 0.5f) {
        localDir[0] *= 0.2f;
        pathRec->speed = gTrackPaths[pathRec->path].segs[pathRec->seg].limit * 1.4666667f * 1.5f;
        pathRec->dir[0] = localDir[0];
        pathRec->dir[1] = localDir[1];
        pathRec->dir[2] = localDir[2];
        for (i = 0; i < 3; i++) {
            gAiPrevVel[racerIdx][i] = 0.0f;
        }
        gRacerStates[racerIdx].clear = 0;
        return;
    }
    if (localDir[2] < fabsf(2.0f * localDir[0])) {
        pathRec->dir[0] = localDir[0];
        pathRec->dir[1] = localDir[1];
        pathRec->dir[2] = localDir[2];
        for (i = 0; i < 3; i++) {
            gAiPrevVel[racerIdx][i] = 0.0f;
        }
        gRacerStates[racerIdx].clear = 0;
        return;
    }
    speedScale = (self->f438 * self->f694) / vec3Length(localDir);
    velocity[0] = localDir[0] * speedScale;
    velocity[1] = localDir[1] * speedScale;
    velocity[2] = localDir[2] * speedScale;
    baseVel[0] = velocity[0];
    baseVel[1] = velocity[1];
    baseVel[2] = velocity[2];
    pos[0] = gRacerStates[racerIdx].body.pos[0];
    pos[1] = gRacerStates[racerIdx].body.pos[1];
    pos[2] = gRacerStates[racerIdx].body.pos[2];
    clear = 1;
    scale = 1.0f;
    for (i = 0; i < gSceneSlotCount; i++) {
        slot = gRacerStates[i].slot;
        if (slot == racerIdx) {
            continue;
        }
        self = &gRacerStates[slot];
        offset[0] = self->body.pos[0] - pos[0];
        offset[1] = self->body.pos[1] - pos[1];
        offset[2] = self->body.pos[2] - pos[2];
        mulMat3Vec3(offset, localDir, (&gRacerStates[racerIdx].body)->rot);
        if ((localDir[0] * localDir[0]) + (localDir[2] * localDir[2]) > 90000.0f) {
            continue;
        }
        if ((self->kind == 2) && (fabsf(localDir[0]) < 60.0f) && (fabsf(localDir[2]) < 200.0f)) {
            clear = 0;
        }
        if (localDir[2] < 0.0f) {
            continue;
        }
        if (fabsf(localDir[0]) > 8.0f) {
            continue;
        }
        slowFactor = 1.0f;
        if (localDir[2] < 20.0f) {
            slowFactor = 0.9f;
        } else if (localDir[2] < 100.0f) {
            slowFactor = 1.0 - (100.0f - localDir[2]) * 0.0012500002861023604;
        }
        if (slowFactor < scale) {
            scale = slowFactor;
        }
    }
    if (gColorZonesActive != 0) {
        updateProximityScale(&gRacerStates[racerIdx], &scale);
    }
    if (fabsf(velocity[0]) * 4.0f < fabsf(velocity[2])) {
        if (velocity[0] < 0.0f) {
            velocity[0] += (1.0f - scale) * 8.0f;
        } else {
            velocity[0] -= (1.0f - scale) * 8.0f;
        }
    } else if (scale < 0.9f) {
        if (velocity[0] < 0.0f) {
            velocity[0] = (1.0f - scale) * 4.0f;
        } else {
            velocity[0] = -(1.0f - scale) * 4.0f;
        }
    }
    kind = gTrackPaths[pathRec->path].segs[pathRec->seg].kind;
    if ((gAiPrevVel[racerIdx][0] == 0.0f) && (gAiPrevVel[racerIdx][2] == 0.0f)) {
        velocity[0] = 0.0f;
        pathRec->speed *= 1.0f - (1.0f - scale) * 0.3f;
    } else if (kind == 5) {
        velocity[0] *= 0.4f;
    } else if ((kind == 2) || ((gAiPrevVel[racerIdx][0] == 0.0f) && (gAiPrevVel[racerIdx][2] == 0.0f))) {
        velocity[0] = baseVel[0];
        velocity[1] = baseVel[1];
        velocity[2] = baseVel[2];
        pathRec->speed *= 1.0f - (1.0f - scale) * 0.3f;
    } else if (kind == 1) {
        if ((gAiPrevVel[racerIdx][0] == 0.0f) && (gAiPrevVel[racerIdx][2] == 0.0f)) {
            velocity[0] = baseVel[0];
            velocity[1] = baseVel[1];
            velocity[2] = baseVel[2];
        } else {
            velocity[0] = baseVel[0] * 0.15f + gAiPrevVel[racerIdx][0] * 0.85f;
        }
        pathRec->speed *= 1.0f - (1.0f - scale) * 0.1f;
    } else if (kind == 3) {
        velocity[0] = baseVel[0] - gAiPrevBaseVel[racerIdx][0];
        baseVel[0] = gAiPrevBaseVel[racerIdx][0];
        baseVel[1] = gAiPrevBaseVel[racerIdx][1];
        baseVel[2] = gAiPrevBaseVel[racerIdx][2];
    } else if (kind == 4) {
        velocity[0] = baseVel[0] - gAiPrevBaseVel[racerIdx][0];
    } else {
        velocity[0] = velocity[0] * 0.5f + gAiPrevVel[racerIdx][0] * 0.5f;
    }
    gRacerStates[racerIdx].clear = clear;
    pathRec->dir[0] = velocity[0];
    pathRec->dir[1] = velocity[1];
    pathRec->dir[2] = velocity[2];
    gAiPrevVel[racerIdx][0] = velocity[0];
    gAiPrevVel[racerIdx][1] = velocity[1];
    gAiPrevVel[racerIdx][2] = velocity[2];
    gAiPrevBaseVel[racerIdx][0] = baseVel[0];
    gAiPrevBaseVel[racerIdx][1] = baseVel[1];
    gAiPrevBaseVel[racerIdx][2] = baseVel[2];
}

