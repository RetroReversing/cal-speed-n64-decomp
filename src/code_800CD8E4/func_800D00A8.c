#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 x; f32 y; f32 z; s32 tc; u8 col[4]; } SrcVtx;
typedef struct { s16 x; s16 y; s16 z; u16 flag; s32 tc; u8 col[4]; } OutVtx;
typedef struct {
    s32 modeFlags;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    u16 primDepth;
    s32 v18;
    s32 v1C;
    s64 v20;
    s32 bufferIndex;
    s32 renderMode;
    s32 colorDirty;
    Gfx *dlPtr;
    u8 b38;
} GfxState;
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; } Ambient;
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; s8 dir[3]; s8 pad3; s32 pad4; } Light;
typedef struct { Ambient a; Light l[2]; } Lights2;
typedef struct { f32 dir[3]; f32 col[3]; f32 pad; } SceneLight;
typedef struct { u8 pad[0x3C]; f32 level; f32 r; f32 g; f32 b; } ConeRecord;
typedef struct { f32 x; f32 y; f32 z; u8 pad[0x24]; } IndexedRow;
typedef struct {
    void *image;
    void *tex;
    u16 slot;
    s16 x;
    s16 y;
    u16 depth;
    s16 w;
    s16 h;
    u8 level;
    u8 flags;
    s8 hidden;
    s16 s0;
    s16 t0;
    s16 s1;
    s16 t1;
} Sprite;
typedef struct { u16 x0; u16 y0; u16 x1; u16 y1; } ScissorRect;

void swapGfxState(GfxState *saved);
void drawSpriteTiles(Sprite *sp);
void emitViewDisplayList(s32 view, IndexedRow *row);

extern Gfx *gGfxWritePtr;
extern s16 gStickTrimY;
extern s16 gStickTrimX;
extern OutVtx *gSlotVtxBuf;
extern OutVtx D_80134870[][1600];
extern s32 gfxInitDone;
extern s32 gNextEntryIndex;
extern s32 D_80020AC0[];
extern s32 gLastTlut;
extern s32 gLastTexInfo;
extern s8 gfxGeometryModeSet;
extern Lights2 D_80134410;
extern SceneLight D_8014B6A0[];
extern ConeRecord gConeRecords[];
extern s32 gActorSlotCount;
extern Sprite gDisplayEntries[];
extern GfxState D_800DD5B0;
extern volatile s8 gGfxTaskIndex;
extern u8 gDialogMode;
extern IndexedRow gTransformMatrix[];
extern ScissorRect D_800F9778;

#define PKT(a, b) { Gfx *g = gGfxWritePtr++; g->w0 = (a); g->w1 = (b); }

void func_800D00A8(void) {
    ConeRecord *cone;
    SceneLight *src;
    s32 n;
    s32 i;

    gfxInitDone = -1;
    gLastTlut = 0;
    gLastTexInfo = 0;
    cone = gConeRecords;
    src = D_8014B6A0;
    n = gNextEntryIndex + 1;
    if (n > D_80020AC0[1]) {
        n = D_80020AC0[1];
    }
    switch (n) {
    case 0:
        gfxGeometryModeSet = 0;
        PKT(0xD9FDFFFF, 0);
        break;
    case 1:
        D_80134410.a.col[0] = D_80134410.a.colc[0] = cone->level * 255.0f * cone->r;
        D_80134410.a.col[1] = D_80134410.a.colc[1] = cone->level * 255.0f * cone->g;
        D_80134410.a.col[2] = D_80134410.a.colc[2] = cone->level * 255.0f * cone->b;
        D_80134410.l[0].col[0] = D_80134410.l[0].colc[0] = 0;
        D_80134410.l[0].col[1] = D_80134410.l[0].colc[1] = 0;
        D_80134410.l[0].col[2] = D_80134410.l[0].colc[2] = 0;
        gfxGeometryModeSet = 1;
        PKT(0xD9FFFFFF, 0x20000);
        PKT(0xDB020000, 0x18);
        PKT(0xDC08060A, (u32) &D_80134410.l[0]);
        PKT(0xDC08090A, (u32) &D_80134410.a);
        break;
    case 2:
        D_80134410.a.col[0] = D_80134410.a.colc[0] = cone->level * 255.0f * cone->r;
        D_80134410.a.col[1] = D_80134410.a.colc[1] = cone->level * 255.0f * cone->g;
        D_80134410.a.col[2] = D_80134410.a.colc[2] = cone->level * 255.0f * cone->b;
        D_80134410.l[0].dir[0] = src->dir[0] * 100.0f;
        D_80134410.l[0].dir[1] = src->dir[1] * 100.0f;
        D_80134410.l[0].dir[2] = src->dir[2] * 100.0f;
        D_80134410.l[0].col[0] = D_80134410.l[0].colc[0] = src->col[0] * 255.0f;
        D_80134410.l[0].col[1] = D_80134410.l[0].colc[1] = src->col[1] * 255.0f;
        D_80134410.l[0].col[2] = D_80134410.l[0].colc[2] = src->col[2] * 255.0f;
        gfxGeometryModeSet = 1;
        PKT(0xD9FFFFFF, 0x20000);
        PKT(0xDB020000, 0x18);
        PKT(0xDC08060A, (u32) &D_80134410.l[0]);
        PKT(0xDC08090A, (u32) &D_80134410.a);
        break;
    case 3:
        D_80134410.a.col[0] = D_80134410.a.colc[0] = cone->level * 255.0f * cone->r;
        D_80134410.a.col[1] = D_80134410.a.colc[1] = cone->level * 255.0f * cone->g;
        D_80134410.a.col[2] = D_80134410.a.colc[2] = cone->level * 255.0f * cone->b;
        D_80134410.l[0].dir[0] = src->dir[0] * 100.0f;
        D_80134410.l[0].dir[1] = src->dir[1] * 100.0f;
        D_80134410.l[0].dir[2] = src->dir[2] * 100.0f;
        D_80134410.l[0].col[0] = D_80134410.l[0].colc[0] = src->col[0] * 255.0f;
        D_80134410.l[0].col[1] = D_80134410.l[0].colc[1] = src->col[1] * 255.0f;
        D_80134410.l[0].col[2] = D_80134410.l[0].colc[2] = src->col[2] * 255.0f;
        src = &D_8014B6A0[1];
        D_80134410.l[1].dir[0] = src->dir[0] * 100.0f;
        D_80134410.l[1].dir[1] = src->dir[1] * 100.0f;
        D_80134410.l[1].dir[2] = src->dir[2] * 100.0f;
        D_80134410.l[1].col[0] = D_80134410.l[1].colc[0] = src->col[0] * 255.0f;
        D_80134410.l[1].col[1] = D_80134410.l[1].colc[1] = src->col[1] * 255.0f;
        D_80134410.l[1].col[2] = D_80134410.l[1].colc[2] = src->col[2] * 255.0f;
        gfxGeometryModeSet = 1;
        PKT(0xD9FFFFFF, 0x20000);
        PKT(0xDB020000, 0x30);
        PKT(0xDC08060A, (u32) &D_80134410.l[0]);
        PKT(0xDC08090A, (u32) &D_80134410.l[1]);
        PKT(0xDC080C0A, (u32) &D_80134410.a);
        break;
    }
    i = 0;
    if (gActorSlotCount > 0) {
        while (i < gActorSlotCount && gDisplayEntries[i].hidden != 0) {
            i++;
        }
        if (i < gActorSlotCount && gDisplayEntries[i].depth > 0xFF00) {
            GfxState state = D_800DD5B0;

            PKT(0xE3000C00, 0);
            state.dlPtr = gGfxWritePtr;
            swapGfxState(&state);
            for (; i < gActorSlotCount; i++) {
                Sprite *sp = &gDisplayEntries[i];

                if (sp->depth <= 0xFF00) {
                    break;
                }
                drawSpriteTiles(sp);
            }
            swapGfxState(&state);
            gGfxWritePtr = state.dlPtr;
            PKT(0xE7000000, 0);
            PKT(0xE3000C00, 0x80000);
        }
    }
    PKT(0xE7000000, 0);
    gSlotVtxBuf = D_80134870[gGfxTaskIndex];
    for (n = 0; n < gDialogMode; n++) {
        emitViewDisplayList(n, &gTransformMatrix[n]);
    }
    PKT(0xD9FEFFFF, 0);
    PKT(0xE7000000, 0);
    PKT(0xED000000 | (((s32) ((f32) (D_800F9778.x0 + gStickTrimX) * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) (D_800F9778.y0 + gStickTrimY) * 4.0f) & 0xFFF),
        (((s32) ((f32) (D_800F9778.x1 + gStickTrimX) * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) (D_800F9778.y1 + gStickTrimY) * 4.0f) & 0xFFF));
    PKT(0xE2001D00, 0);
    PKT(0xE3000A01, 0);
    for (; i < gActorSlotCount; i++) {
        drawSpriteTiles(&gDisplayEntries[i]);
    }
}

