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
extern f32 D_800E4CF0[][3];
extern f32 D_800E4D50[][3];
extern u8 gColorZonesActive;
extern s8 gSceneSlotCount;

void func_8009CF00(s16 idx) {
    f32 local[3];
    f32 diff[3];
    f32 target[3];
    f32 pos[3];
    f32 vel[3];
    f32 base[3];
    f32 scale;
    PathRec *rec;
    RacerState *self;
    f32 speed;
    f32 f;
    f32 mag;
    s16 i;
    s16 slot;
    s8 clear;
    s8 kind;

    rec = &gPathRecords[idx];
    self = &gRacerStates[idx];
    target[0] = rec->dir[0];
    target[1] = rec->dir[1];
    target[2] = rec->dir[2];
    diff[0] = target[0] - self->body.pos[0];
    diff[1] = target[1] - self->body.pos[1];
    diff[2] = target[2] - self->body.pos[2];
    mulMat3Vec3(diff, local, self->body.rot);
    if ((self->f698 == 0.0f) || ((speed = self->f438) < 0.1f)) {
        gRacerStates[idx].clear = 0;
        local[0] = 0.0f;
        rec->speed = 100.0f;
        rec->dir[0] = local[0];
        rec->dir[1] = local[1];
        rec->dir[2] = local[2];
        for (i = 0; i < 3; i++) {
            D_800E4CF0[idx][i] = 0.0f;
        }
        return;
    }
    if (speed < gTrackPaths[rec->path].segs[rec->seg].limit * 1.4666667f * 0.5f) {
        local[0] *= 0.2f;
        rec->speed = gTrackPaths[rec->path].segs[rec->seg].limit * 1.4666667f * 1.5f;
        rec->dir[0] = local[0];
        rec->dir[1] = local[1];
        rec->dir[2] = local[2];
        for (i = 0; i < 3; i++) {
            D_800E4CF0[idx][i] = 0.0f;
        }
        gRacerStates[idx].clear = 0;
        return;
    }
    if (local[2] < fabsf(2.0f * local[0])) {
        rec->dir[0] = local[0];
        rec->dir[1] = local[1];
        rec->dir[2] = local[2];
        for (i = 0; i < 3; i++) {
            D_800E4CF0[idx][i] = 0.0f;
        }
        gRacerStates[idx].clear = 0;
        return;
    }
    mag = (self->f438 * self->f694) / vec3Length(local);
    vel[0] = local[0] * mag;
    vel[1] = local[1] * mag;
    vel[2] = local[2] * mag;
    base[0] = vel[0];
    base[1] = vel[1];
    base[2] = vel[2];
    pos[0] = gRacerStates[idx].body.pos[0];
    pos[1] = gRacerStates[idx].body.pos[1];
    pos[2] = gRacerStates[idx].body.pos[2];
    clear = 1;
    scale = 1.0f;
    for (i = 0; i < gSceneSlotCount; i++) {
        slot = gRacerStates[i].slot;
        if (slot == idx) {
            continue;
        }
        self = &gRacerStates[slot];
        diff[0] = self->body.pos[0] - pos[0];
        diff[1] = self->body.pos[1] - pos[1];
        diff[2] = self->body.pos[2] - pos[2];
        mulMat3Vec3(diff, local, (&gRacerStates[idx].body)->rot);
        if ((local[0] * local[0]) + (local[2] * local[2]) > 90000.0f) {
            continue;
        }
        if ((self->kind == 2) && (fabsf(local[0]) < 60.0f) && (fabsf(local[2]) < 200.0f)) {
            clear = 0;
        }
        if (local[2] < 0.0f) {
            continue;
        }
        if (fabsf(local[0]) > 8.0f) {
            continue;
        }
        f = 1.0f;
        if (local[2] < 20.0f) {
            f = 0.9f;
        } else if (local[2] < 100.0f) {
            f = 1.0 - (100.0f - local[2]) * 0.0012500002861023604;
        }
        if (f < scale) {
            scale = f;
        }
    }
    if (gColorZonesActive != 0) {
        updateProximityScale(&gRacerStates[idx], &scale);
    }
    if (fabsf(vel[0]) * 4.0f < fabsf(vel[2])) {
        if (vel[0] < 0.0f) {
            vel[0] += (1.0f - scale) * 8.0f;
        } else {
            vel[0] -= (1.0f - scale) * 8.0f;
        }
    } else if (scale < 0.9f) {
        if (vel[0] < 0.0f) {
            vel[0] = (1.0f - scale) * 4.0f;
        } else {
            vel[0] = -(1.0f - scale) * 4.0f;
        }
    }
    kind = gTrackPaths[rec->path].segs[rec->seg].kind;
    if ((D_800E4CF0[idx][0] == 0.0f) && (D_800E4CF0[idx][2] == 0.0f)) {
        vel[0] = 0.0f;
        rec->speed *= 1.0f - (1.0f - scale) * 0.3f;
    } else if (kind == 5) {
        vel[0] *= 0.4f;
    } else if ((kind == 2) || ((D_800E4CF0[idx][0] == 0.0f) && (D_800E4CF0[idx][2] == 0.0f))) {
        vel[0] = base[0];
        vel[1] = base[1];
        vel[2] = base[2];
        rec->speed *= 1.0f - (1.0f - scale) * 0.3f;
    } else if (kind == 1) {
        if ((D_800E4CF0[idx][0] == 0.0f) && (D_800E4CF0[idx][2] == 0.0f)) {
            vel[0] = base[0];
            vel[1] = base[1];
            vel[2] = base[2];
        } else {
            vel[0] = base[0] * 0.15f + D_800E4CF0[idx][0] * 0.85f;
        }
        rec->speed *= 1.0f - (1.0f - scale) * 0.1f;
    } else if (kind == 3) {
        vel[0] = base[0] - D_800E4D50[idx][0];
        base[0] = D_800E4D50[idx][0];
        base[1] = D_800E4D50[idx][1];
        base[2] = D_800E4D50[idx][2];
    } else if (kind == 4) {
        vel[0] = base[0] - D_800E4D50[idx][0];
    } else {
        vel[0] = vel[0] * 0.5f + D_800E4CF0[idx][0] * 0.5f;
    }
    gRacerStates[idx].clear = clear;
    rec->dir[0] = vel[0];
    rec->dir[1] = vel[1];
    rec->dir[2] = vel[2];
    D_800E4CF0[idx][0] = vel[0];
    D_800E4CF0[idx][1] = vel[1];
    D_800E4CF0[idx][2] = vel[2];
    D_800E4D50[idx][0] = base[0];
    D_800E4D50[idx][1] = base[1];
    D_800E4D50[idx][2] = base[2];
}

