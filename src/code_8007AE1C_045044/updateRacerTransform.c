#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 m[3][3];
    f32 pos[3];
} Xform;

typedef struct {
    f32 pos[3];
    Vec3 vel;
    f32 pad18[3];
    f32 m[3][3];
    u8 pad48[0x2B8 - 0x48];
    s8 stateIdx;
    s8 slot;
    s8 mode;
    s8 prevMode;
    f32 time;
    u8 pad2C0[8];
} Racer;

typedef struct {
    u8 pad0[0x620];
    f32 grip[4];
    u8 pad630[0x842 - 0x630];
    u8 track;
    u8 pad843[0x8B4 - 0x843];
} RacerState;

f32 sqrtf(f32);
f32 vec3Length(Vec3 *v);
void copyMatrix3x3(f32 *src, f32 *dst);
void multiplyVec3ByMat3(f32 *vec, f32 *out, f32 *mat);
void aimTransformAt(f32 *transform, f32 *target);
void submitObjectDraw(void *obj);

extern volatile f32 gFrameDeltaSec;
extern u8 D_8007CB8C[];
extern f32 D_8007CB90[];
extern Vec3 D_800E3D70[];
extern Vec3 D_800E3D88[];
extern s16 gAnimGroupCount;
extern volatile f32 gGameTime;
extern RacerState gRacerStates[];
extern s16 playerCount;
extern Xform gTransformMatrix[];

/* Updates the on-screen transform (gTransformMatrix) of one racer's model for its current mode, easing between modes, then submits it for drawing. */ void updateRacerTransform(Racer *racer) {
    f32 v[3];
    f32 t[3];
    f32 d[3];
    RacerState *raceState;
    Xform *x;
    s32 slot;
    f32 lift;
    f32 dist;
    f32 height;
    f32 drop;
    f32 back;
    f32 dt;
    f32 dot;
    f32 a;
    f32 off;

    slot = racer->slot;
    raceState = &gRacerStates[racer->stateIdx];
    if ((slot >= 0) && (slot < gAnimGroupCount)) {
        x = &gTransformMatrix[slot];
        if ((raceState->grip[0] < -0.5f) && (raceState->grip[1] < -0.5f) && (raceState->grip[2] < -0.5f) && (raceState->grip[3] < -0.5f)) {
            if (D_8007CB8C[slot] != 2) {
                D_8007CB8C[slot] = 1;
            }
        } else if (D_8007CB8C[slot] < 3) {
            D_8007CB8C[slot] = 3;
        }
        switch (racer->mode) {
        case 4:
            x->pos[0] = racer->pos[0] - racer->m[2][0] * 10.0f;
            x->pos[1] = racer->pos[1];
            x->pos[2] = racer->pos[2] - racer->m[2][2] * 10.0f;
            aimTransformAt((f32 *) x, (f32 *) racer);
            racer->prevMode = racer->mode;
            if (playerCount == 1) {
                racer->mode = 1;
            } else {
                racer->mode = 2;
            }
            racer->time = -1.0f;
            break;
        case 0:
            v[0] = 0.0f;
            v[1] = 4.0f;
            v[2] = 2.0f;
            if (racer->prevMode != racer->mode) {
                if (racer->time < 0.0f) {
                    racer->time = gGameTime;
                    D_800E3D70[slot].x = D_800E3D88[slot].x;
                    D_800E3D70[slot].y = D_800E3D88[slot].y;
                    D_800E3D70[slot].z = D_800E3D88[slot].z;
                }
                multiplyVec3ByMat3(v, x->pos, (f32 *) racer->m);
                dt = gGameTime - racer->time;
                x->m[1][2] = 0.0f;
                x->m[1][0] = 0.0f;
                x->m[1][1] = 1.0f;
                if (dt > 1.0f) {
                    racer->prevMode = racer->mode;
                } else {
                    d[0] = x->pos[0] - D_800E3D70[slot].x;
                    d[1] = x->pos[1] - D_800E3D70[slot].y;
                    d[2] = x->pos[2] - D_800E3D70[slot].z;
                    x->pos[0] = dt * d[0] + D_800E3D70[slot].x;
                    x->pos[1] = dt * d[1] + D_800E3D70[slot].y;
                    x->pos[2] = dt * d[2] + D_800E3D70[slot].z;
                    v[2] += 2.0f;
                    multiplyVec3ByMat3(v, t, (f32 *) racer->m);
                    aimTransformAt((f32 *) x, t);
                }
            } else {
                copyMatrix3x3((f32 *) racer->m, (f32 *) x->m);
                x->m[0][0] = -x->m[0][0];
                x->m[0][1] = -x->m[0][1];
                x->m[0][2] = -x->m[0][2];
                multiplyVec3ByMat3(v, x->pos, (f32 *) racer->m);
            }
            x->pos[0] += racer->pos[0];
            x->pos[1] += racer->pos[1];
            x->pos[2] += racer->pos[2];
            break;
        case 1:
        case 2:
        default:
            if (racer->mode == 1) {
                lift = 2.1f;
                dist = 14.0f;
                back = 5.0f;
                height = 6.5f;
                drop = 6.0f;
                if (playerCount >= 2) {
                    if (raceState->track == 0x13) {
                        height = 6.75f;
                        dist = 13.5f;
                    }
                    if (raceState->track == 0x12) {
                        height += 0.75f;
                        dist -= 0.5f;
                    } else {
                        height -= 3.0f;
                        lift -= 1.5f;
                        dist -= 2.0f;
                    }
                    drop -= 1.4f;
                }
            } else {
                lift = 2.1f;
                dist = 14.7f;
                back = 7.0f;
                height = 11.25f;
                drop = 5.0f;
                if (playerCount >= 2) {
                    if (raceState->track == 0x13) {
                        height = 8.5f;
                        lift = 2.6f;
                    } else if (raceState->track == 0x12) {
                        height = 8.5f;
                        lift = 3.6f;
                    } else {
                        height = 5.5f;
                        lift -= 1.5f;
                        dist = 13.2f;
                    }
                    drop -= 0.4f;
                }
            }
            if (D_8007CB8C[slot] == 1) {
                D_8007CB90[slot] -= gFrameDeltaSec * 1.7f;
                if (D_8007CB90[slot] < -(height * 0.6f)) {
                    D_8007CB8C[slot] = 2;
                }
            } else if (D_8007CB8C[slot] == 3) {
                D_8007CB90[slot] += gFrameDeltaSec * 1.7f;
                if (D_8007CB90[slot] > 0.0f) {
                    D_8007CB8C[slot] = 4;
                    D_8007CB90[slot] = 0.0f;
                }
            }
            a = (x->m[2][0] * x->m[2][0] + x->m[2][2] * x->m[2][2]) * (racer->m[2][0] * racer->m[2][0] + racer->m[2][2] * racer->m[2][2]);
            off = D_8007CB90[slot];
            t[1] = back * racer->m[2][1];
            dot = x->m[2][0] * racer->m[2][0] + x->m[2][2] * racer->m[2][2];
            height += off * 0.5f;
            drop *= dot * (dot / a) * t[1] * racer->m[2][1];
            dist -= off;
            dist -= drop * ((playerCount >= 2) ? 0.1f : 0.4f);
            if (t[1] > 0.0f) {
                if (drop > 10.0f) {
                    drop = -8.4f;
                } else {
                    drop = -drop * 0.84f;
                }
            }
            dt = vec3Length(&racer->vel) * 0.002f + 0.88f;
            if (playerCount >= 2) {
                if (dt > 0.99f) {
                    dt = 0.99f;
                }
            } else if (dt > 1.1f) {
                dt = 1.1f;
            }
            dist *= dt;
            if (racer->prevMode != racer->mode) {
                if (racer->time < 0.0f) {
                    racer->time = gGameTime;
                    D_800E3D70[slot].x = D_800E3D88[slot].x;
                    D_800E3D70[slot].y = D_800E3D88[slot].y;
                    D_800E3D70[slot].z = D_800E3D88[slot].z;
                }
                dt = gGameTime - racer->time;
                a = sqrtf(racer->m[2][0] * racer->m[2][0] + racer->m[2][2] * racer->m[2][2]);
                if (a > 0.00005f) {
                    dist /= a;
                }
                if (dt > 1.0f) {
                    racer->prevMode = racer->mode;
                    x->pos[0] = -dist * racer->m[2][0] + racer->pos[0];
                    x->pos[1] = drop + height + racer->pos[1];
                    x->pos[2] = -dist * racer->m[2][2] + racer->pos[2];
                } else {
                    d[0] = -dist * racer->m[2][0] - D_800E3D70[slot].x;
                    d[1] = (drop + height) - D_800E3D70[slot].y;
                    d[2] = -dist * racer->m[2][2] - D_800E3D70[slot].z;
                    x->pos[0] = dt * d[0] + racer->pos[0] + D_800E3D70[slot].x;
                    x->pos[1] = dt * d[1] + racer->pos[1] + D_800E3D70[slot].y;
                    x->pos[2] = dt * d[2] + racer->pos[2] + D_800E3D70[slot].z;
                }
            } else {
                v[0] = x->pos[0];
                v[2] = x->pos[2];
                t[0] = racer->pos[0] - v[0];
                t[2] = racer->pos[2] - v[2];
                a = sqrtf(t[0] * t[0] + t[2] * t[2]);
                if (a > 0.00005f) {
                    a = (a - dist) / a;
                }
                v[0] += t[0] * a;
                v[2] += t[2] * a;
                x->pos[0] = v[0];
                x->pos[1] = racer->pos[1] + drop + height;
                x->pos[2] = v[2];
            }
            t[0] = racer->pos[0] + back * racer->m[2][0];
            t[1] = t[1] + racer->pos[1] + lift + vec3Length(&racer->vel) * 0.002f;
            t[2] = racer->pos[2] + back * racer->m[2][2];
            aimTransformAt((f32 *) x, t);
            break;
        }
        D_800E3D88[slot].x = x->pos[0] - racer->pos[0];
        D_800E3D88[slot].y = x->pos[1] - racer->pos[1];
        D_800E3D88[slot].z = x->pos[2] - racer->pos[2];
        submitObjectDraw(racer);
    }
}

