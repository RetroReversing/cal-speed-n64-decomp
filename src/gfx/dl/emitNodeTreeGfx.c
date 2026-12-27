#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define MAX(a, b) ((a) > (b) ? (a) : (b))
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { f32 rot[9]; Vec3 pos; } Body;
typedef struct Pal Pal;
typedef struct {
    u32 flags;
    Body *body;
    f32 scale;
    u16 id;
    s16 child;
    s16 next[2];
    void *tex[4];
    s32 m24;
    s32 m28;
    Pal *pal;
    u8 prim[4];
    u8 env[4];
} Node;
typedef struct { f32 x; f32 y; f32 z; u8 pad[0x24]; } IndexedRow;
typedef struct { char pad[0x20]; Vtx vtx[2]; } Dynamic;

f32 vec2Length(f32 x, f32 z);
s32 packRacerTransform(s32 racerIdx, Body *xform, Mtx *mtx, s32 absolute);
s32 packRacerMatrix(s32 racerIdx, f32 (*rot)[4], Vec3 *pos, Mtx *mtx, s32 absolute);
s32 emitObjectLodDisplayList(Gfx **arg0, Node *arg1, s32 arg2, s32 arg3, s32 arg4, Pal *arg5);

extern Dynamic *gDynamicGfx;
extern Mtx *gMtxCursor;
extern Gfx *gSubGfxCursor;
extern Vtx D_800D22E8[];
extern Vtx D_800D2368[];
extern f32 D_800EC400[4][4];
extern f32 gConeDirMtx[4][4];
extern f32 gConeYawMtx[4][4];
extern s16 D_800F93DC;
extern Vtx D_80130350[];
extern s16 D_8013439C;
extern f32 D_80142764;
extern void *gLastTlut;
extern s32 gLastTexInfo;
extern IndexedRow racerBodies[];
extern Node gSceneNodePool[];

/* Emits the display list for one racer's node tree, walking the sibling and child links of
 * gSceneNodePool. Each visible node pushes its transform and LOD object, and nodes with sub-lists
 * get their own display list. Returns the number of commands emitted. */
s32 emitNodeTreeGfx(Gfx **gfxOut, Node *node, s32 racerIdx, s32 depth, s32 parentPush, s32 inheritFlags, Pal *inheritPal, s32 onlyTagged) {
    Gfx *gfx;
    Gfx *subStart;
    Gfx *subBuf;
    Vtx *v;
    s32 count;
    s32 savedCount;
    s32 pushMtx;
    s32 i;
    s32 j;
    s32 n;
    f32 radius;

    subStart = NULL;
    subBuf = NULL;
    count = 0;
    savedCount = 0;
    gfx = *gfxOut;
    for (;;) {
        if (!(node->flags & (0x400 << racerIdx))) {
            pushMtx = (node->next[racerIdx] >= 0) | (parentPush != 0);
            if (D_800F93DC == 0 && (node->flags & 0x40000)) {
                if (D_8013439C < 0) {
                    D_8013439C = node - gSceneNodePool;
                }
                goto next;
            }
            if (node->child >= 0 || !(node->flags & (0x100 << racerIdx))) {
                if (node->flags & 0x1000) {
                    Gfx *g = gfx++;
                    g->w0 = 0x01001012;
                    g->w1 = (u32) &gDynamicGfx->vtx[racerIdx];
                }
                if (!(node->flags & 0x80) && ((node->flags & 0x18040) || depth == 0
                           || node->body->pos.x != 0.0f || node->body->pos.y != 0.0f || node->body->pos.z != 0.0f
                           || node->body->rot[0] != 1.0f || node->body->rot[4] != 1.0f || node->body->rot[8] != 1.0f)) {
                    if (node->flags & 0x10000) {
                        if (node->scale != 1.0f) {
                            for (i = 0; i < 3; i++) {
                                for (j = 0; j < 3; j++) {
                                    D_800EC400[i][j] = gConeDirMtx[i][j] * node->scale;
                                }
                            }
                            for (j = 0; j < 3; j++) {
                                D_800EC400[3][j] = gConeDirMtx[3][j];
                                D_800EC400[j][3] = gConeDirMtx[j][3];
                            }
                            if (!packRacerMatrix(racerIdx, D_800EC400, &node->body->pos, gMtxCursor, depth)) goto next;
                        } else {
                            if (!packRacerMatrix(racerIdx, gConeDirMtx, &node->body->pos, gMtxCursor, depth)) goto next;
                        }
                    } else if (node->flags & 0x8000) {
                        if (!packRacerMatrix(racerIdx, gConeYawMtx, &node->body->pos, gMtxCursor, depth)) goto next;
                    } else {
                        if (!packRacerTransform(racerIdx, node->body, gMtxCursor, depth)) goto next;
                    }
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDA380000 | (pushMtx ^ 1);
                        g->w1 = (u32) gMtxCursor;
                    }
                    gMtxCursor++;
                } else {
                    pushMtx = 0;
                }
                if (node->flags & 0x30) {
                    savedCount = count;
                    count = 0;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDE000000;
                        g->w1 = (u32) gSubGfxCursor;
                    }
                    subStart = gfx;
                    subBuf = gSubGfxCursor;
                    gfx = subBuf;
                    if (node->flags & 0x10) {
                        Gfx *g = gfx++;
                        g->w0 = 0x01008010;
                        g->w1 = (u32) D_800D22E8;
                    } else {
                        Gfx *g = gfx++;
                        g->w0 = 0x01008010;
                        g->w1 = (u32) D_800D2368;
                    }
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0x03000000;
                        g->w1 = 0xE;
                    }
                } else if (node->flags & 0x380000) {
                    v = &D_80130350[node->flags >> 22];
                    n = (node->flags & 0x380000) >> 19;
                    radius = vec2Length(MAX(v[7].ob[0], v[0].ob[0]), MAX(v[7].ob[2], v[0].ob[2])) * 0.0625f;
                    if (D_80142764 < vec2Length(node->body->pos.x - racerBodies[racerIdx].x, node->body->pos.z - racerBodies[racerIdx].z) - radius) {
                        goto child;
                    }
                    savedCount = count;
                    count = 0;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDE000000;
                        g->w1 = (u32) gSubGfxCursor;
                    }
                    subStart = gfx;
                    subBuf = gSubGfxCursor;
                    gfx = subBuf;
                    gLastTlut = NULL;
                    gLastTexInfo = 0;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0x01000000 | ((n + 1) << 12) | ((n + 1) * 2);
                        g->w1 = (u32) v;
                    }
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0x03000000;
                        g->w1 = n * 2;
                    }
                }
                count += emitObjectLodDisplayList(&gfx, node, racerIdx, depth, inheritFlags, node->pal != NULL ? node->pal : inheritPal);
            } else {
                pushMtx = 0;
            }
        child:
            if (node->child >= 0) {
                count += emitNodeTreeGfx(&gfx, &gSceneNodePool[node->child], racerIdx, depth + pushMtx, node->next[0] >= 0,
                                       (node->flags & 8) | inheritFlags, node->pal != NULL ? node->pal : inheritPal, 0);
            }
            if (subStart != NULL) {
                if (count == 0) {
                    subStart--;
                    gfx = subStart;
                    gSubGfxCursor = subBuf;
                } else {
                    Gfx *g = gfx++;
                    g->w0 = 0xDF000000;
                    g->w1 = 0;
                    gSubGfxCursor = gfx;
                    gfx = subStart;
                }
                subStart = NULL;
                subBuf = NULL;
                count += savedCount;
                savedCount = 0;
            }
            if (pushMtx == 1) {
                if (count == 0) {
                    gfx--;
                } else {
                    Gfx *g = gfx++;
                    g->w0 = 0xD8380002;
                    g->w1 = 0x40;
                }
            }
        }
    next:
        if (node->next[racerIdx] < 0) {
            break;
        }
        node = &gSceneNodePool[node->next[racerIdx]];
        if (onlyTagged != 0 && D_800F93DC != 0 && !(node->flags & 0x40000)) {
            goto next;
        }
    }
    *gfxOut = gfx;
    return count;
}

