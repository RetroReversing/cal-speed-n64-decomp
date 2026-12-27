#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK rdpEnableModes(M2C_UNK);                     /* extern */
M2C_UNK rdpDisableModes(M2C_UNK);    /* extern */
M2C_UNK emitPaletteCmds(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8001FF68;
extern s32 gfxViewportMinY;
extern s32 gfxViewportMaxX;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
extern Gfx *gfxDLPtr;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;

/* Clips a rectangle to the viewport bounds, applies the screen offset and emits an RDP fill rectangle in the given RGBA color; does nothing if the clipped rectangle is empty. */ void fillClippedRect(s32 left, s32 top, s32 right, s32 bottom, void *color) {
    s32 x1;
    s32 y1;
    s32 x0;
    s32 y0;
    void *temp_a2;
    void *temp_a2_2;
    int outside;

    x0 = left;
    y0 = top;
    x1 = right;
    y1 = bottom;
    if (x0 < gfxViewportMinX) {
        x0 = gfxViewportMinX;
    }
    if (y0 < gfxViewportMinY) {
        y0 = gfxViewportMinY;
    }
    if (gfxViewportMaxX < x1) {
        x1 = gfxViewportMaxX;
    }
    if (gfxViewportMaxY < y1) {
        y1 = gfxViewportMaxY;
    }
    outside = (x1 < x0) | (y1 < y0);
    if (outside == 0) {
        x0 += M2C_FIELD(&D_8001FF68, s16 *, 0xF4);
        y0 += M2C_FIELD(&D_8001FF68, s16 *, 0xF2);
        x1 += M2C_FIELD(&D_8001FF68, s16 *, 0xF4);
        y1 += M2C_FIELD(&D_8001FF68, s16 *, 0xF2);
        gDPPipeSync(gfxDLPtr++);
        gDPSetPrimColor(gfxDLPtr++, 0, 0, M2C_FIELD(color, u8 *, 0), M2C_FIELD(color, u8 *, 1), M2C_FIELD(color, u8 *, 2), M2C_FIELD(color, u8 *, 3));
        emitPaletteCmds(color, -1, -1, 0);
        rdpEnableModes(0x4000);
        gDPFillRectangle(gfxDLPtr++, x0, y0, x1 + 1, y1 + 1);
        gDPPipeSync(gfxDLPtr++);
        rdpDisableModes(0x4000);
    }
}

