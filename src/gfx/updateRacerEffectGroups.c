#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    f32 a, b;
} Pair;

typedef struct {
    Vec3f pos;
    u8 pad[0x24];
} Body;

typedef struct {
    f32 x;
    u8 pad[0x10];
    u16 h;
    u8 pad2[0x3E];
} Track;

typedef struct {
    Vec3f v;
    s16 sx;
    s16 sy;
    u8 pad[3];
    u8 alpha;
} Elem;

typedef struct {
    s16 count;
    u16 flags;
    s32 pad;
    Elem e[4];
} Group;

typedef struct {
    Group *m[24];
} GroupSet;

typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
} Obj;

extern f32 effectScrollU[];
extern f32 effectScrollV[];
extern Obj *racerAttachObjs[];
extern Body racerBodies[];
extern Track D_800F9428[];
extern GroupSet effectGroupSets[];
extern s8 gColorIndex;
extern s8 D_8014156F;
extern f32 gFrameDeltaSec;
extern f32 D_80094C2C[];
extern f32 D_80094C6C[];
extern f32 prevRacerX[];
extern f32 prevRacerZ[];
extern s8 D_8014FE0C;
extern s8 gEffectGroupAlphaIndices[][4];
extern Vec3f D_800949BC[];
extern Pair D_80094AE8[];
extern u8 gEffectAlphaLevels[];

/* Per-racer effect update: a racer with an attached object just copies its body position; otherwise the effect scroll offsets are advanced by the racer's motion and wrapped to 0-4, and each of the 24 effect groups gets its vertices, fade alpha and screen position. */
void updateRacerEffectGroups(s32 arg0) {
    f32 scrollU = effectScrollU[arg0];
    f32 scrollV = effectScrollV[arg0];
    Obj *attached = racerAttachObjs[arg0];
    Group *g;
    s16 fadeLevel;
    f32 scrollGain;
    s32 slot;
    s32 elem;

    if (attached != NULL) {
        attached->x = racerBodies[arg0].pos.x;
        racerAttachObjs[arg0]->z = racerBodies[arg0].pos.z;
        racerAttachObjs[arg0]->y = racerBodies[arg0].pos.y;
        return;
    }
    g = effectGroupSets[arg0].m[0];
    fadeLevel = (s32) ((2000.0f - D_800F9428[arg0].x) * 0.512f) + (0x3E4 - D_800F9428[arg0].h) * 2;
    if (g == NULL) {
        return;
    }
    scrollGain = D_80094C6C[gColorIndex];
    scrollU -= D_80094C2C[gColorIndex] * D_8014156F * gFrameDeltaSec * 0.03125f;
    if (scrollGain != 0.0f) {
        scrollU -= (scrollGain * (prevRacerX[arg0] - racerBodies[arg0].pos.x)) / 650.0f;
        scrollV -= (scrollGain * (prevRacerZ[arg0] - racerBodies[arg0].pos.z)) / 650.0f;
    }
    prevRacerX[arg0] = racerBodies[arg0].pos.x;
    prevRacerZ[arg0] = racerBodies[arg0].pos.z;
    if (scrollU < 0.0f) {
        scrollU += 4.0f;
    }
    if (scrollU > 4.0f) {
        scrollU -= 4.0f;
    }
    if (scrollV < 0.0f) {
        scrollV += 4.0f;
    }
    if (scrollV > 4.0f) {
        scrollV -= 4.0f;
    }
    effectScrollU[arg0] = scrollU;
    effectScrollV[arg0] = scrollV;
    for (slot = 0; slot < 24; slot++) {
        if (D_8014FE0C >= 2) {
            g->flags &= 0xFEFF;
        } else {
            g->flags |= 0x100;
        }
        for (elem = 0; elem < g->count; elem++) {
            s32 c = gEffectGroupAlphaIndices[slot][elem];
            g->e[elem].v.x = D_800949BC[c].x + racerBodies[arg0].pos.x * 16.0f;
            g->e[elem].v.y = D_800949BC[c].y + racerBodies[arg0].pos.y * 16.0f;
            g->e[elem].v.z = D_800949BC[c].z + racerBodies[arg0].pos.z * 16.0f;
            if (g->flags & 0x100) {
                if (fadeLevel < gEffectAlphaLevels[gEffectGroupAlphaIndices[slot][elem]]) {
                    g->e[elem].alpha = gEffectAlphaLevels[gEffectGroupAlphaIndices[slot][elem]] - fadeLevel;
                } else {
                    g->e[elem].alpha = 0;
                }
            }
            g->e[elem].sx = (D_80094AE8[c].a + scrollU + 4.0f) * 16.0f * 32.0f - 16.0f;
            g->e[elem].sy = (D_80094AE8[c].b + scrollV + 4.0f) * 16.0f * 32.0f - 16.0f;
        }
        g++;
    }
}
