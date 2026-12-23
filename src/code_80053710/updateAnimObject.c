#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
float cosineF(float);
float sinf(float);
void setTransformMatrix(f32 *, s32);
void buildLookAtMatrix(f32 *, f32 *, f32 *, f32 *);
void eulerToMatrix3x3(float *, float *);
void setEntryVectors(s32, f32 *, f32 *, s32);
f32 advanceBoundedValue(void *, s32, f32);

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    f32 rot[3];
    f32 pos[3];
    f32 scale[3];
} Xform;

typedef struct {
    u8 pad0[2];
    u8 rate;
    u8 pad3;
    s16 limit;
} AnimInfo;

typedef struct {
    s32 kind;
    AnimInfo *info;
    s32 f8;
    s16 padC;
    s16 fE;
    s32 f10;
    s16 flags;
    s16 f16;
} AnimObj;

typedef struct {
    s32 index;
    s32 f4;
} PoolEntry;

typedef struct {
    f32 *mtx;
    s32 pad[13];
} ObjEntry;

typedef struct {
    s32 pad[3];
    s32 flags;
} AnimCtx;

void func_800596FC(AnimObj *, f32, s32, Xform *);
extern Vec3 D_800D2488;
extern PoolEntry gEntryPool[];
extern ObjEntry gObjectEntries[];

/* Handles an animation object's message: an update advances its progress and writes its transform to the target matrix; a reset clears its timer and flags. */ void updateAnimObject(s32 msg, AnimObj *anim, AnimCtx *animCtx) {
    AnimInfo *info = anim->info;

    switch (msg) {
    case 0:
        if (!(anim->flags & 0x8000)) {
            f32 t = advanceBoundedValue(anim, info->rate, info->limit);

            if (anim->kind != 0) {
                Xform xf;
                f32 mtx[4][3];
                s32 kind;

                func_800596FC(anim, t, anim->f8, &xf);
                kind = anim->kind;
                if (kind == -3) {
                    if (animCtx->flags & 0x20000000) {
                        s32 i;

                        if (anim->f16 >= 0) {
                            f32 at[3];
                            f32 eye[3];
                            Vec3 up;

                            up = D_800D2488;
                            at[0] = gObjectEntries[gEntryPool[anim->f16].index].mtx[9];
                            at[1] = gObjectEntries[gEntryPool[anim->f16].index].mtx[10];
                            at[2] = gObjectEntries[gEntryPool[anim->f16].index].mtx[11];
                            eye[0] = xf.pos[0];
                            eye[1] = xf.pos[1];
                            eye[2] = xf.pos[2];
                            at[1] = -at[1];
                            eye[1] = -eye[1];
                            up.x = -sinf(-xf.rot[2]);
                            up.y = cosineF(-xf.rot[2]);
                            buildLookAtMatrix((f32 *) mtx, eye, at, (f32 *) &up);
                        } else {
                            eulerToMatrix3x3((f32 *) mtx, xf.rot);
                        }
                        for (i = 0; i < 3; i++) {
                            mtx[0][i] = -mtx[0][i];
                            mtx[2][i] = -mtx[2][i];
                        }
                        setTransformMatrix(xf.pos, (s32) mtx);
                    }
                } else if (kind == -4) {
                    f32 m[9];

                    eulerToMatrix3x3(m, xf.rot);
                    setEntryVectors(anim->fE, &m[6], NULL, 1);
                } else if (kind != -1) {
                    f32 *e = gObjectEntries[kind].mtx;

                    xf.rot[1] = -xf.rot[1];
                    eulerToMatrix3x3(e, xf.rot);
                    if (xf.scale[0] != 1.0) {
                        e[0] *= xf.scale[0];
                        e[1] *= xf.scale[0];
                        e[2] *= xf.scale[0];
                    }
                    if (xf.scale[1] != 1.0) {
                        e[3] *= xf.scale[1];
                        e[4] *= xf.scale[1];
                        e[5] *= xf.scale[1];
                    }
                    if (xf.scale[2] != 1.0) {
                        e[6] *= xf.scale[2];
                        e[7] *= xf.scale[2];
                        e[8] *= xf.scale[2];
                    }
                    e[9] = xf.pos[0];
                    e[10] = xf.pos[1];
                    e[11] = xf.pos[2];
                }
            }
        }
        break;
    case 3:
        anim->f10 = 0;
        anim->flags &= 0x6FFF;
        break;
    }
}

