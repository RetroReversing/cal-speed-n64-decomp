#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long align; } Gfx;
extern Gfx *gfxDLPtr;
extern volatile s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 D_800F8024;
extern s64 D_800F94A0;
extern s32 D_80142778;
s32 getMagnitudeBucket(s32);
void rdpSetRenderMode(s32);
void rdpEnableModes(s32);

#define PKT(a, b) { Gfx *_g = (Gfx *)(gfxDLPtr++); _g->words.w0 = (a); _g->words.w1 = (b); }
#define BITS(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define BIGGER(a, b) ((a) > (b) ? (a) : (b))
#define SMALLER(a, b) ((a) < (b) ? (a) : (b))

/* one packet each */
#define SET_IMAGE(fmt, siz, width, img) \
    PKT(BITS(0xFD, 24, 8) | BITS(fmt, 21, 3) | BITS(siz, 19, 2) | BITS((width) - 1, 0, 12), (u32) (img))
#define SET_TILE(fmt, siz, line, tile, pal, maskT, maskS, shiftS) \
    PKT(BITS(0xF5, 24, 8) | BITS(fmt, 21, 3) | BITS(siz, 19, 2) | BITS(line, 9, 9), \
        BITS(tile, 24, 3) | BITS(pal, 20, 4) | BITS(maskT, 14, 4) | BITS(maskS, 4, 4) | BITS(shiftS, 0, 4))
#define TILE_RECT(op, tile, s0, t0, s1, t1) \
    PKT(BITS(op, 24, 8) | BITS(s0, 12, 12) | BITS(t0, 0, 12), \
        BITS(tile, 24, 3) | BITS(s1, 12, 12) | BITS(t1, 0, 12))
#define SYNC(op) PKT(BITS(op, 24, 8), 0)

/* bytes/8 of a row, at least 1; 1/that in 1.11 fixed point */
#define ROW_WORDS(n) BIGGER(1, (n))
#define ROW_STEP(n) ((0x800 + ROW_WORDS(n) - 1) / ROW_WORDS(n))

#define LOAD_TILE(fmt, siz, lineTexels) \
    SET_IMAGE(fmt, siz, width, image); \
    SET_TILE(fmt, siz, ((lineTexels) + 7) >> 3, 7, 0, maskT, maskS, 0); \
    SYNC(0xE6); \
    TILE_RECT(0xF4, 7, left << 2, top << 2, right << 2, bottom << 2); \
    SYNC(0xE7); \
    SET_TILE(fmt, siz, ((lineTexels) + 7) >> 3, 0, palette, maskT, maskS, 0); \
    TILE_RECT(0xF2, 0, left << 2, top << 2, right << 2, bottom << 2)

#define LOAD_TILE_4B(fmt) \
    SET_IMAGE(fmt, 1, width >> 1, image); \
    SET_TILE(fmt, 1, (((right - left + 1) >> 1) + 7) >> 3, 7, 0, maskT, maskS, 0); \
    SYNC(0xE6); \
    TILE_RECT(0xF4, 7, left << 1, top << 2, right << 1, bottom << 2); \
    SYNC(0xE7); \
    SET_TILE(fmt, 0, (((right - left + 1) >> 1) + 7) >> 3, 0, palette, maskT, maskS, 0); \
    TILE_RECT(0xF2, 0, left << 2, top << 2, right << 2, bottom << 2)

#define LOAD_BLOCK(fmt, loadSiz, siz, texels, words, line) \
    SET_IMAGE(fmt, loadSiz, 1, image); \
    SET_TILE(fmt, loadSiz, 0, 7, 0, maskT, maskS, 0); \
    SYNC(0xE6); \
    PKT(BITS(0xF3, 24, 8), BITS(7, 24, 3) | BITS(SMALLER((texels) - 1, 0x7FF), 12, 12) | BITS(ROW_STEP(words), 0, 12)); \
    SYNC(0xE7); \
    SET_TILE(fmt, siz, ((line) + 7) >> 3, 0, palette, maskT, maskS, 0); \
    TILE_RECT(0xF2, 0, left << 2, top << 2, (left + width - 1) << 2, (top + height - 1) << 2)

#define LOAD_16B(fmt) \
    if (corner != 0) { LOAD_TILE(fmt, 2, (right - left + 1) * 2); } \
    else { LOAD_BLOCK(fmt, 2, 2, width * height, width * 2 / 8, width * 2); }
#define LOAD_32B(fmt) \
    if (corner != 0) { LOAD_TILE(fmt, 3, (right - left + 1) * 2); } \
    else { LOAD_BLOCK(fmt, 3, 3, width * height, width * 4 / 8, width * 2); }
#define LOAD_8B(fmt) \
    if (corner != 0) { LOAD_TILE(fmt, 1, right - left + 1); } \
    else { LOAD_BLOCK(fmt, 2, 1, (width * height + 1) >> 1, width / 8, width); }
#define LOAD_4B(fmt) \
    if (corner != 0) { LOAD_TILE_4B(fmt); } \
    else { LOAD_BLOCK(fmt, 2, 0, (width * height + 3) >> 2, width / 16, width >> 1); }

#define TEXTURE_LUT(on, bits) \
    if (D_800F8024 != (on)) { D_800F8024 = (on); PKT(0xE3001001, bits); }

void func_8005ACA4(s32 image, u16 format, u16 size, u16 width, u16 height, u16 left, u16 top, u16 right, u16 bottom, u16 palette, s32 corner) {
    s32 mode;
    u16 maskS;
    u16 maskT;

    if (corner == 0) {
        if (size == 3) {
            image += top * width * 4;
        } else if (size == 2) {
            image += top * width * 2;
        } else if (size == 1) {
            image += top * width;
        } else {
            image += top * width / 2;
        }
        height = bottom - top + 1;
    } else {
        corner = bottom | (right << 16);
    }
    if (format == 0 || format == 2) {
        if (gfxModeFlags & 1) {
            mode = 0;
        } else {
            mode = 1;
        }
        if (gfxModeFlags & 0x801C) {
            mode = 1;
        }
    } else if (format == 5) {
        mode = 4;
    } else if (format == 3 || format == 4) {
        mode = (gfxModeFlags & 1) ? 2 : 3;
    }
    if (format == 3 || format == 5) {
        rdpEnableModes(0x20);
    }
    if (gfxRenderMode != mode) {
        rdpSetRenderMode(mode);
    }
    if (D_80142778 != image || D_800F94A0 != corner) {
        if (corner != 0) {
            maskS = getMagnitudeBucket(left - right);
            maskT = getMagnitudeBucket(top - bottom);
        } else {
            maskS = getMagnitudeBucket(width);
            maskT = getMagnitudeBucket(height);
        }
        if (format == 0) {
            TEXTURE_LUT(0, 0);
            if (size == 2) {
                LOAD_16B(0);
            } else {
                LOAD_32B(0);
            }
        } else if (format == 2 || format == 5) {
            TEXTURE_LUT(1, 0x8000);
            if (size == 1) {
                LOAD_8B(2);
                if (format == 5) {
                    SET_TILE(2, 0, (width + 7) >> 3, 1, palette, maskT, maskS + 1, 0xF);
                    TILE_RECT(0xF2, 1, left << 2, top << 2, (left + width - 1) << 2, (top + height - 1) << 2);
                }
            } else {
                LOAD_4B(2);
            }
        } else if (format == 4) {
            TEXTURE_LUT(0, 0);
            if (size == 1) {
                LOAD_8B(4);
            } else {
                LOAD_4B(4);
            }
        } else if (format == 3) {
            TEXTURE_LUT(0, 0);
            if (size == 2) {
                LOAD_16B(3);
            } else if (size == 1) {
                LOAD_8B(3);
            } else {
                LOAD_4B(3);
            }
        }
        D_80142778 = image;
        D_800F94A0 = corner;
    }
}

