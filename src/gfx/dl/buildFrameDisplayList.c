#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
typedef struct {
    char pad0[0x180];
    char m180[0x5900 - 0x180];
    Gfx glist[(0xB080 - 0x5900) / 8];
    char mB080[8];
} Dynamic;
typedef struct {
    char pad0[0x70];
    Dynamic *dyn;
    char pad74[0x94 - 0x74];
    void *fb;
} Task;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(cmd, 24, 8); _g->w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDma0p(pkt, c, s, l) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL((c), 24, 8) | _SHIFTL((l), 0, 24); _g->w1 = (u32) (s); }
#define gSPDisplayList(pkt, dl) gDma0p(pkt, 0xDE, dl, 0)
#define gMoveWd(pkt, index, offset, data) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(0xDB, 24, 8) | _SHIFTL((index), 16, 8) | _SHIFTL((offset), 0, 16); _g->w1 = (u32) (data); }
#define gSPSegment(pkt, segment, base) gMoveWd(pkt, 6, (segment) * 4, base)
#define gDPSetDepthImage(pkt, i) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(0xFE, 24, 8); _g->w1 = (u32) (i); }
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->w1 = (u32) (i); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *) (pkt); _g->w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->w1 = (u32) (data); }
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define gDPSetTextureFilter(pkt, type) gSPSetOtherMode(pkt, 0xE3, 12, 2, type)
#define gDPSetColorDither(pkt, mode) gSPSetOtherMode(pkt, 0xE3, 6, 2, mode)
#define gDPSetFillColor(pkt, d) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(0xF7, 24, 8); _g->w1 = (d); }
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *) (pkt); _g->w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gSPGeometryMode(pkt, c, s) { Gfx *_g = (Gfx *) (pkt); _g->w0 = _SHIFTL(0xD9, 24, 8) | _SHIFTL(~(u32) (c), 0, 24); _g->w1 = (u32) (s); }
#define gSPSetGeometryMode(pkt, word) gSPGeometryMode((pkt), 0, (word))

extern s32 gMtxCursor;
extern s32 gSubGfxCursor;
extern s32 D_8002006C;
extern s32 D_8001FF5C;
extern s16 gStickTrimY;
extern s16 gStickTrimLimitY;
extern s32 D_80020AC0;
extern s16 gScissorInsetX;
extern s16 gStickTrimX;
extern volatile s32 gRaceTimingBlock;
extern s32 D_80020114;
extern volatile s32 gDisplayYScale;
extern s32 D_8001FCC4;
extern volatile s32 gRacerReadyBlock;
extern s32 D_8001F850;
extern s32 D_8001F854;
extern volatile s32 gDisplayModeValue;
extern s32 D_80022CD0;
extern s32 D_800200AC;
extern s32 osTvType;
extern char D_80019E30[];
extern char D_80019EB8[];
extern char D_803DA800[];
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } FieldRegs;
typedef struct { u8 type; char pad[0x28 - 1]; FieldRegs fldRegs[2]; } ViMode;
extern ViMode *gDisplayConfig;
extern Gfx *gGfxWritePtr;
extern Dynamic *gDynamicGfx;
extern s32 gSaveSlotBuffers;
extern u32 gGfxTasksPending;
extern s32 D_800553D8;
void osViSetSpecialFeatures(u32);
void osViBlack(u8);
u32 osVirtualToPhysical(void *);
void gfxStartFrame(void);
void initOverrideState(void);
s32 dialogSetMode(s32);

/* Builds the frame's display list into the task's buffer: resets the cursors, draws the letterbox and fills, then applies the VI and filter settings for the frame. */ void buildFrameDisplayList(Task *task) {
    Dynamic *dyn = task->dyn;

    gMtxCursor = (s32) dyn->m180;
    gGfxWritePtr = dyn->glist;
    gSubGfxCursor = (s32) dyn->mB080;
    gDynamicGfx = dyn;
    gSPSegment(gGfxWritePtr++, 0, 0);
    if (D_8002006C < 2) {
        gSPDisplayList(gGfxWritePtr++, D_80019EB8);
        gSPDisplayList(gGfxWritePtr++, D_80019E30);
        gDPSetDepthImage(gGfxWritePtr++, osVirtualToPhysical(D_803DA800));
        gDPPipeSync(gGfxWritePtr++);
        gDPSetCycleType(gGfxWritePtr++, 0x300000);
        gDPSetColorImage(gGfxWritePtr++, 0, 2, 320, osVirtualToPhysical(D_803DA800));
        gDPSetFillColor(gGfxWritePtr++, 0xFFFCFFFC);
        gDPFillRectangle(gGfxWritePtr++, 0, 0, 319, 239);
        gSPSetGeometryMode(gGfxWritePtr++, 1);
        gDPPipeSync(gGfxWritePtr++);
        gDPSetColorImage(gGfxWritePtr++, 0, 2, 320, osVirtualToPhysical(task->fb));
        gDPSetFillColor(gGfxWritePtr++, D_8001FF5C);
        gDPFillRectangle(gGfxWritePtr++, 0, gStickTrimLimitY + gStickTrimY, 319, gStickTrimY + 120);
        gDPPipeSync(gGfxWritePtr++);
        gDPSetFillColor(gGfxWritePtr++, D_80020AC0);
        gDPFillRectangle(gGfxWritePtr++, 0, gStickTrimY + 120, 319, 240 - gStickTrimLimitY + gStickTrimY - 1);
        gDPPipeSync(gGfxWritePtr++);
        gDPSetFillColor(gGfxWritePtr++, 0x10001);
        if (gStickTrimLimitY + gStickTrimY > 0) {
            gDPFillRectangle(gGfxWritePtr++, 0, 0, 319, gStickTrimLimitY + gStickTrimY - 1);
        }
        gDPPipeSync(gGfxWritePtr++);
        gDPFillRectangle(gGfxWritePtr++, 0, 240 - gStickTrimLimitY + gStickTrimY, 319, 239);
        if (gScissorInsetX + gStickTrimX > 0) {
            gDPPipeSync(gGfxWritePtr++);
            gDPFillRectangle(gGfxWritePtr++, 0, 0, gScissorInsetX + gStickTrimX - 1, 239);
        }
        gDPPipeSync(gGfxWritePtr++);
        gDPFillRectangle(gGfxWritePtr++, 320 - gScissorInsetX + gStickTrimX, 0, 319, 239);
        if (dialogSetMode(0)) {
            gDPPipeSync(gGfxWritePtr++);
            gDPFillRectangle(gGfxWritePtr++, 0, gStickTrimY + 119, 319, gStickTrimY + 120);
        }
        gDPPipeSync(gGfxWritePtr++);
    }
    if (gGfxTasksPending == 0 || D_800553D8 != 0) {
        gDisplayConfig->fldRegs[0].vStart = gRaceTimingBlock;
        gDisplayConfig->fldRegs[0].yScale = gDisplayYScale;
        gDisplayConfig->fldRegs[1].vStart = gRaceTimingBlock;
        gDisplayConfig->fldRegs[1].yScale = gDisplayYScale;
        osViBlack(1);
    } else if (osTvType == 0) {
        gDisplayConfig->fldRegs[0].vStart = gRacerReadyBlock;
        gDisplayConfig->fldRegs[0].yScale = gDisplayModeValue;
        gDisplayConfig->fldRegs[1].vStart = gRacerReadyBlock;
        gDisplayConfig->fldRegs[1].yScale = gDisplayModeValue;
    }
    switch (gSaveSlotBuffers) {
    case 0:
        gDPSetTextureFilter(gGfxWritePtr++, 0x2000);
        break;
    case 1:
        gDPSetTextureFilter(gGfxWritePtr++, 0x3000);
        break;
    case 2:
        gDPSetTextureFilter(gGfxWritePtr++, 0);
        break;
    }
    switch (D_8001F850) {
    case 0:
        gDPSetColorDither(gGfxWritePtr++, 0x80);
        break;
    case 1:
        gDPSetColorDither(gGfxWritePtr++, 0x40);
        break;
    case 2:
        gDPSetColorDither(gGfxWritePtr++, 0);
        break;
    case 3:
        gDPSetColorDither(gGfxWritePtr++, 0xC0);
        break;
    }
    switch (D_80020114) {
    case 0:
        osViSetSpecialFeatures(0x80);
        break;
    case 1:
        osViSetSpecialFeatures(0x40);
        break;
    }
    switch (D_8001FCC4) {
    case 1:
        gSPSetGeometryMode(gGfxWritePtr++, 0x400);
        break;
    case 2:
        gSPSetGeometryMode(gGfxWritePtr++, 0x200);
        break;
    case 3:
        gSPSetGeometryMode(gGfxWritePtr++, 0x600);
        break;
    }
    osViSetSpecialFeatures(D_80022CD0 ? 1 : 2);
    osViSetSpecialFeatures(D_800200AC ? 4 : 8);
    osViSetSpecialFeatures(D_8001F854 ? 0x10 : 0x20);
    gfxStartFrame();
    initOverrideState();
}

