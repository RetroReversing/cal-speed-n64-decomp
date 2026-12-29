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

/* Clips the rectangle (left, top)-(right, bottom) to the viewport, shifting the
 * texture coordinates with it, then appends a texture rectangle command to the
 * display list. gfxModeFlags 2/4/8 flip, mirror X and mirror Y; gfxRenderMode 0
 * is the normal path and anything else uses the doubled-resolution path. */
void drawClippedTextureRect(s32 left, s32 top, s32 right, s32 bottom, s32 texS, s32 texT) {
    s32 step;

    if (left < gfxViewportMinX) {
        if (!(gfxModeFlags & 4)) {
            texS += gfxViewportMinX - left;
        }
        left = gfxViewportMinX;
    }
    if (top < gfxViewportMinY) {
        if (!(gfxModeFlags & 8)) {
            texT += gfxViewportMinY - top;
        }
        top = gfxViewportMinY;
    }
    if (gfxViewportMaxX < right) {
        if (gfxModeFlags & 4) {
            texS -= gfxViewportMaxX - right;
        }
        right = gfxViewportMaxX;
    }
    if (gfxViewportMaxY < bottom) {
        if (gfxModeFlags & 8) {
            texT -= gfxViewportMaxY - bottom;
        }
        bottom = gfxViewportMaxY;
    }
    if (((right < left) | (bottom < top)) == 0) {
        left += *(s16 *) ((s8 *) &D_8001FF68 + 0xF4);
        top += *(s16 *) ((s8 *) &D_8001FF68 + 0xF2);
        right += *(s16 *) ((s8 *) &D_8001FF68 + 0xF4);
        bottom += *(s16 *) ((s8 *) &D_8001FF68 + 0xF2);
        if (gfxRenderMode == 0) {
            if (gfxModeFlags & 2) {
                gSPTextureRectangleFlip(gfxDLPtr++, left << 2, top << 2, right << 2, bottom << 2, 0, texS << 5, texT << 5, 0x1000, 0x400);
            } else if ((gfxModeFlags & 4) && (gfxModeFlags & 8)) {
                texS += right - left;
                texT += bottom - top;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, right << 2, bottom << 2, 0, texS << 5, texT << 5, 0xF000, 0xFC00);
            } else if (gfxModeFlags & 4) {
                texS += right - left;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, right << 2, bottom << 2, 0, texS << 5, texT << 5, 0xF000, 0x400);
            } else if (gfxModeFlags & 8) {
                texT += bottom - top;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, right << 2, bottom << 2, 0, texS << 5, texT << 5, 0x1000, 0xFC00);
            } else {
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, right << 2, bottom << 2, 0, texS << 5, texT << 5, 0x1000, 0x400);
            }
        } else {
            step = 0x200;
            if (gfxModeFlags & 0x8000) {
                left *= 2;
                top *= 2;
                right *= 2;
                bottom *= 2;
            } else {
                step = 0x400;
            }
            if (gfxModeFlags & 2) {
                gSPTextureRectangleFlip(gfxDLPtr++, left << 2, top << 2, (right + 1) << 2, (bottom + 1) << 2, 0, texS << 5, texT << 5, step, step);
            } else if ((gfxModeFlags & 4) && (gfxModeFlags & 8)) {
                texS += right - left;
                texT += bottom - top;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, (right + 1) << 2, (bottom + 1) << 2, 0, texS << 5, texT << 5, -step, -step);
            } else if (gfxModeFlags & 4) {
                texS += right - left;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, (right + 1) << 2, (bottom + 1) << 2, 0, texS << 5, texT << 5, -step, step);
            } else if (gfxModeFlags & 8) {
                texT += bottom - top;
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, (right + 1) << 2, (bottom + 1) << 2, 0, texS << 5, texT << 5, step, -step);
            } else {
                gSPTextureRectangle(gfxDLPtr++, left << 2, top << 2, (right + 1) << 2, (bottom + 1) << 2, 0, texS << 5, texT << 5, step, step);
            }
        }
    }
}

