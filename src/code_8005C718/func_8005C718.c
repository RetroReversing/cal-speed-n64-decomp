#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 D_8001FF68;
extern s32 gfxViewportMinY;
extern s32 gfxViewportMaxX;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#define gSPTextureRectangleFlip(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE5, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
extern Gfx *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;

void func_8005C718(s32 x0, s32 y0, s32 x1, s32 y1, s32 s, s32 t) {
    s32 step;

    if (x0 < gfxViewportMinX) {
        if (!(gfxModeFlags & 4)) {
            s += gfxViewportMinX - x0;
        }
        x0 = gfxViewportMinX;
    }
    if (y0 < gfxViewportMinY) {
        if (!(gfxModeFlags & 8)) {
            t += gfxViewportMinY - y0;
        }
        y0 = gfxViewportMinY;
    }
    if (gfxViewportMaxX < x1) {
        if (gfxModeFlags & 4) {
            s -= gfxViewportMaxX - x1;
        }
        x1 = gfxViewportMaxX;
    }
    if (gfxViewportMaxY < y1) {
        if (gfxModeFlags & 8) {
            t -= gfxViewportMaxY - y1;
        }
        y1 = gfxViewportMaxY;
    }
    if (((x1 < x0) | (y1 < y0)) == 0) {
        x0 += *(s16 *) ((s8 *) &D_8001FF68 + 0xF4);
        y0 += *(s16 *) ((s8 *) &D_8001FF68 + 0xF2);
        x1 += *(s16 *) ((s8 *) &D_8001FF68 + 0xF4);
        y1 += *(s16 *) ((s8 *) &D_8001FF68 + 0xF2);
        if (gfxRenderMode == 0) {
            if (gfxModeFlags & 2) {
                gSPTextureRectangleFlip(gfxDLPtr++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5, 0x1000, 0x400);
            } else if ((gfxModeFlags & 4) && (gfxModeFlags & 8)) {
                s += x1 - x0;
                t += y1 - y0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5, 0xF000, 0xFC00);
            } else if (gfxModeFlags & 4) {
                s += x1 - x0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5, 0xF000, 0x400);
            } else if (gfxModeFlags & 8) {
                t += y1 - y0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5, 0x1000, 0xFC00);
            } else {
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5, 0x1000, 0x400);
            }
        } else {
            step = 0x200;
            if (gfxModeFlags & 0x8000) {
                x0 *= 2;
                y0 *= 2;
                x1 *= 2;
                y1 *= 2;
            } else {
                step = 0x400;
            }
            if (gfxModeFlags & 2) {
                gSPTextureRectangleFlip(gfxDLPtr++, x0 << 2, y0 << 2, (x1 + 1) << 2, (y1 + 1) << 2, 0, s << 5, t << 5, step, step);
            } else if ((gfxModeFlags & 4) && (gfxModeFlags & 8)) {
                s += x1 - x0;
                t += y1 - y0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, (x1 + 1) << 2, (y1 + 1) << 2, 0, s << 5, t << 5, -step, -step);
            } else if (gfxModeFlags & 4) {
                s += x1 - x0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, (x1 + 1) << 2, (y1 + 1) << 2, 0, s << 5, t << 5, -step, step);
            } else if (gfxModeFlags & 8) {
                t += y1 - y0;
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, (x1 + 1) << 2, (y1 + 1) << 2, 0, s << 5, t << 5, step, -step);
            } else {
                gSPTextureRectangle(gfxDLPtr++, x0 << 2, y0 << 2, (x1 + 1) << 2, (y1 + 1) << 2, 0, s << 5, t << 5, step, step);
            }
        }
    }
}

