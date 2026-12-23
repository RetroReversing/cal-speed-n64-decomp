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
extern Mtx *D_8001F800;
extern Gfx *D_800200DC;
extern Vtx D_800D22E8[];
extern Vtx D_800D2368[];
extern f32 D_800EC400[4][4];
extern f32 D_800EC440[4][4];
extern f32 D_800EC480[4][4];
extern s16 D_800F93DC;
extern Vtx D_80130350[];
extern s16 D_8013439C;
extern f32 D_80142764;
extern void *gLastTlut;
extern s32 D_80150B38;
extern IndexedRow racerBodies[];
extern Node gSlotTable[];

s32 func_800CDE40(Gfx **arg0, Node *node, s32 view, s32 depth, s32 arg4, s32 arg5, Pal *arg6, s32 arg7) {
    Gfx *gfx;
    Gfx *ret;
    Gfx *sub;
    Vtx *v;
    s32 count;
    s32 saved;
    s32 push;
    s32 i;
    s32 j;
    s32 n;
    f32 radius;

    ret = NULL;
    sub = NULL;
    count = 0;
    saved = 0;
    gfx = *arg0;
    for (;;) {
        if (!(node->flags & (0x400 << view))) {
            push = (node->next[view] >= 0) | (arg4 != 0);
            if (D_800F93DC == 0 && (node->flags & 0x40000)) {
                if (D_8013439C < 0) {
                    D_8013439C = node - gSlotTable;
                }
                goto next;
            }
            if (node->child >= 0 || !(node->flags & (0x100 << view))) {
                if (node->flags & 0x1000) {
                    Gfx *g = gfx++;
                    g->w0 = 0x01001012;
                    g->w1 = (u32) &gDynamicGfx->vtx[view];
                }
                if (!(node->flags & 0x80) && ((node->flags & 0x18040) || depth == 0
                           || node->body->pos.x != 0.0f || node->body->pos.y != 0.0f || node->body->pos.z != 0.0f
                           || node->body->rot[0] != 1.0f || node->body->rot[4] != 1.0f || node->body->rot[8] != 1.0f)) {
                    if (node->flags & 0x10000) {
                        if (node->scale != 1.0f) {
                            for (i = 0; i < 3; i++) {
                                for (j = 0; j < 3; j++) {
                                    D_800EC400[i][j] = D_800EC440[i][j] * node->scale;
                                }
                            }
                            for (j = 0; j < 3; j++) {
                                D_800EC400[3][j] = D_800EC440[3][j];
                                D_800EC400[j][3] = D_800EC440[j][3];
                            }
                            if (!packRacerMatrix(view, D_800EC400, &node->body->pos, D_8001F800, depth)) goto next;
                        } else {
                            if (!packRacerMatrix(view, D_800EC440, &node->body->pos, D_8001F800, depth)) goto next;
                        }
                    } else if (node->flags & 0x8000) {
                        if (!packRacerMatrix(view, D_800EC480, &node->body->pos, D_8001F800, depth)) goto next;
                    } else {
                        if (!packRacerTransform(view, node->body, D_8001F800, depth)) goto next;
                    }
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDA380000 | (push ^ 1);
                        g->w1 = (u32) D_8001F800;
                    }
                    D_8001F800++;
                } else {
                    push = 0;
                }
                if (node->flags & 0x30) {
                    saved = count;
                    count = 0;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDE000000;
                        g->w1 = (u32) D_800200DC;
                    }
                    ret = gfx;
                    sub = D_800200DC;
                    gfx = sub;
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
                    if (D_80142764 < vec2Length(node->body->pos.x - racerBodies[view].x, node->body->pos.z - racerBodies[view].z) - radius) {
                        goto child;
                    }
                    saved = count;
                    count = 0;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xDE000000;
                        g->w1 = (u32) D_800200DC;
                    }
                    ret = gfx;
                    sub = D_800200DC;
                    gfx = sub;
                    gLastTlut = NULL;
                    D_80150B38 = 0;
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
                count += emitObjectLodDisplayList(&gfx, node, view, depth, arg5, node->pal != NULL ? node->pal : arg6);
            } else {
                push = 0;
            }
        child:
            if (node->child >= 0) {
                count += func_800CDE40(&gfx, &gSlotTable[node->child], view, depth + push, node->next[0] >= 0,
                                       (node->flags & 8) | arg5, node->pal != NULL ? node->pal : arg6, 0);
            }
            if (ret != NULL) {
                if (count == 0) {
                    ret--;
                    gfx = ret;
                    D_800200DC = sub;
                } else {
                    Gfx *g = gfx++;
                    g->w0 = 0xDF000000;
                    g->w1 = 0;
                    D_800200DC = gfx;
                    gfx = ret;
                }
                ret = NULL;
                sub = NULL;
                count += saved;
                saved = 0;
            }
            if (push == 1) {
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
        if (node->next[view] < 0) {
            break;
        }
        node = &gSlotTable[node->next[view]];
        if (arg7 != 0 && D_800F93DC != 0 && !(node->flags & 0x40000)) {
            goto next;
        }
    }
    *arg0 = gfx;
    return count;
}

