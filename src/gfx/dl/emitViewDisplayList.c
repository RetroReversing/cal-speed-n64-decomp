#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 m[4][4]; } Mtx;
typedef union { struct { s16 vscale[4]; s16 vtrans[4]; } vp; s64 align; } Vp;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { f32 rot[9]; Vec3 pos; } Body;
typedef struct Pal Pal;
typedef struct { u32 flags; u8 pad4[0x34]; } Node;
typedef struct { s32 node; u8 pad4[0x2C4]; } RacerSlots;
typedef struct { u16 x0; u16 y0; u16 x1; u16 y1; } ScreenRect;
typedef struct {
    Vp vp[2];
    Vtx vtx[2];
    Mtx proj[2];
    Mtx view[2];
    Mtx mirror;
} Dynamic;
typedef struct {
    Vp *vp;
    ScreenRect *rect;
    s32 ortho;
    s32 padC;
    f32 fov;
    u8 pad14[0x10];
    f32 width;
    f32 height;
    f32 x;
    f32 y;
    f32 near;
    f32 far;
    u8 pad3C[0x10];
    u16 fogMin;
    u16 fogMax;
    u8 fogColor[4];
} Camera;

void copyMatrix3x3(f32 *src, f32 *dst);
void rotateMatrixZ(f32 angle, f32 *m);
void setYawMatrixFromDir(f32 (*m)[4]);
void matrixFloatToFixed(f32 (*src)[4], Mtx *dst);
void updateNearestObjectFlags(s32 view, Vec3 *pos, s32 arg2);
s32 emitNodeTreeGfx(Gfx **gfx, Node *node, s32 view, s32 depth, s32 arg4, s32 arg5, Pal *pal, s32 arg7);
void emitSlotDisplayList(s32 view, Body *body, s32 pass);
void func_80003A50(Mtx *m);
void guOrtho(Mtx *m, f32 left, f32 right, f32 bottom, f32 top, f32 near, f32 far, f32 scale);
void guPerspective(Mtx *m, u16 *perspNorm, f32 fovy, f32 aspect, f32 near, f32 far, f32 scale);
void guLookAtF(f32 mf[4][4], f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp);

extern u16 D_8001FB90;
extern u16 gStickTrimY;
extern u16 gStickTrimX;
extern Gfx *gGfxWritePtr;
extern Dynamic *gDynamicGfx;
extern f32 gConeDirMtx[4][4];
extern f32 gConeYawMtx[4][4];
extern f32 gConeViewMtx[4][4];
extern u8 gDialogActiveBox;
extern s16 D_800F93DC;
extern Camera gConeRecords[];
extern s16 gRootLinks[];
extern s32 gTlutMode;
extern f32 D_8013438C;
extern s16 D_8013439C;
extern s16 playerCount;
extern s8 D_8014156E;
extern s8 gMirrorMode;
extern RacerSlots gRacerSlotRecs[];
extern Body gTransformMatrix[];
extern Node gSceneNodePool[];

#define PACKET(a, b) { Gfx *g = gGfxWritePtr++; g->w0 = (a); g->w1 = (u32) (b); }

/* Emits the display-list setup for one camera view: viewport, fog, projection, look-at matrices and the view's vertex offset. */
void emitViewDisplayList(s32 view, Body *body, s32 pass) {
    u16 perspNorm;
    Camera *cam;
    Vp *vp;
    u16 scrX0;
    u16 scrY0;
    u16 scrX1;
    u16 scrY1;
    s32 i;
    s32 j;

    cam = &gConeRecords[view];
    vp = &gDynamicGfx->vp[view];
    updateNearestObjectFlags(view, &body->pos, 0);
    *vp = *cam->vp;
    vp->vp.vscale[0] = (s16) cam->width * 2;
    vp->vp.vscale[1] = (s16) cam->height * 2;
    vp->vp.vtrans[0] = ((s16) cam->x + gStickTrimX) << 2;
    vp->vp.vtrans[1] = ((s16) cam->y + gStickTrimY) << 2;
    scrX0 = cam->rect->x0 + gStickTrimX;
    scrY0 = cam->rect->y0 + gStickTrimY;
    scrX1 = cam->rect->x1 + gStickTrimX;
    scrY1 = cam->rect->y1 + gStickTrimY;
    if (gDialogActiveBox != 0) {
        if (view == 0) {
            vp->vp.vtrans[1] = (D_8001FB90 + ((s16) cam->y + gStickTrimY)) << 2;
        }
    }
    PACKET(0xDC080008, &gDynamicGfx->vp[view]);
    PACKET(0xE7000000, 0);
    PACKET(0xED000000 | (((s32) ((f32) scrX0 * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) scrY0 * 4.0f) & 0xFFF),
           (((s32) ((f32) scrX1 * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) scrY1 * 4.0f) & 0xFFF));
    PACKET(0xF8000000, (cam->fogColor[0] << 24) | (cam->fogColor[1] << 16) | (cam->fogColor[2] << 8) | cam->fogColor[3]);
    PACKET(0xDB080000, ((128000 / (cam->fogMax - cam->fogMin)) << 16)
                           | ((((500 - cam->fogMin) * 256) / (cam->fogMax - cam->fogMin)) & 0xFFFF));
    PACKET(0xE3000A01, 0x100000);
    PACKET(0xD9FFFFFF, 0x10000);
    PACKET(0xE2001D00, 0);
    if (gTlutMode != 1) {
        PACKET(0xE3001001, 0x8000);
        gTlutMode = 1;
    }
    if (cam->ortho != 0) {
        guOrtho(&gDynamicGfx->proj[view], -cam->width / 2.0f, cam->width / 2.0f, -cam->height / 2.0f, cam->height / 2.0f,
                cam->near * 16.0f, cam->far * 16.0f, 1.0f);
    } else {
        guPerspective(&gDynamicGfx->proj[view], &perspNorm, cam->fov * 57.295776f, cam->width / cam->height,
                      cam->near * 16.0f, cam->far * 16.0f, 1.0f);
        PACKET(0xDB0E0000, perspNorm);
    }
    PACKET(0xDA380007, &gDynamicGfx->proj[view]);
    if (D_8014156E != 0) {
        f32 m[9];

        copyMatrix3x3(gTransformMatrix[view].rot, m);
        rotateMatrixZ(3.1415927f, m);
        if (gMirrorMode != 0) {
            m[6] = -m[6];
            m[3] = -m[3];
        }
        guLookAtF(gConeViewMtx, 0.0f, 0.0f, 0.0f, -m[6], m[7], m[8], -m[3], m[4], m[5]);
    } else if (gMirrorMode != 0) {
        guLookAtF(gConeViewMtx, 0.0f, 0.0f, 0.0f,
                  gTransformMatrix[view].rot[6], gTransformMatrix[view].rot[7], gTransformMatrix[view].rot[8],
                  gTransformMatrix[view].rot[3], gTransformMatrix[view].rot[4], gTransformMatrix[view].rot[5]);
    } else {
        guLookAtF(gConeViewMtx, 0.0f, 0.0f, 0.0f,
                  -gTransformMatrix[view].rot[6], gTransformMatrix[view].rot[7], gTransformMatrix[view].rot[8],
                  -gTransformMatrix[view].rot[3], gTransformMatrix[view].rot[4], gTransformMatrix[view].rot[5]);
    }
    guLookAtF(gConeDirMtx,
              gTransformMatrix[view].rot[6], gTransformMatrix[view].rot[7], gTransformMatrix[view].rot[8],
              0.0f, 0.0f, 0.0f,
              gTransformMatrix[view].rot[3], gTransformMatrix[view].rot[4], gTransformMatrix[view].rot[5]);
    if (D_8013438C != 1.0f) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                gConeDirMtx[i][j] *= D_8013438C;
            }
        }
    }
    setYawMatrixFromDir(gConeYawMtx);
    if (playerCount < 2) {
        gDynamicGfx->vtx[view].ob[0] = gConeDirMtx[0][2] * 480.0f;
        gDynamicGfx->vtx[view].ob[1] = gConeDirMtx[1][2] * 480.0f;
        gDynamicGfx->vtx[view].ob[2] = gConeDirMtx[2][2] * 480.0f;
    } else {
        gDynamicGfx->vtx[view].ob[0] = 0;
        gDynamicGfx->vtx[view].ob[1] = 0;
        gDynamicGfx->vtx[view].ob[2] = 0;
    }
    matrixFloatToFixed(gConeViewMtx, &gDynamicGfx->view[view]);
    PACKET(0xDA380005, &gDynamicGfx->view[view]);
    func_80003A50(&gDynamicGfx->mirror);
    if (gMirrorMode == 0) {
        gDynamicGfx->mirror.m[0][0] = 0xFFFF0000;
    }
    PACKET(0xDA380003, &gDynamicGfx->mirror);
    D_800F93DC = 0;
    D_8013439C = -1;
    if (gRootLinks[view] >= 0) {
        gSceneNodePool[gRacerSlotRecs[view].node].flags |= 0x40000;
        emitNodeTreeGfx(&gGfxWritePtr, &gSceneNodePool[gRootLinks[view]], view, 0, 1, 0, NULL, 0);
    }
    emitSlotDisplayList(view, body, 0);
    if (D_8013439C >= 0) {
        D_800F93DC = 1;
        emitNodeTreeGfx(&gGfxWritePtr, &gSceneNodePool[D_8013439C], view, 0, 1, 0, NULL, 1);
        gTlutMode = -1;
        gSceneNodePool[gRacerSlotRecs[view].node].flags ^= 0x40000;
    }
    emitSlotDisplayList(view, body, 1);
}
