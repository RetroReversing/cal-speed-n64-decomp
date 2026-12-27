#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x10]; u8 first; u8 last; u8 pad2[2]; void *tlut; } Pal;
typedef struct {
    u8 pad[0x10];
    u16 width;
    u16 height;
    u8 size;
    u8 format;
    s16 palette;
    void *data;
    s32 flags;
} Texture;
typedef struct { u16 x0; u16 y0; u16 x1; u16 y1; } TexRect;

s32 getMagnitudeBucket(s32 value);
void emitPaletteLoad(Gfx **gfxList, Pal *pal);
extern s32 gTlutMode;

#define PACKET(a, b) { Gfx *cmd = gfx++; cmd->w0 = (a); cmd->w1 = (u32) (b); }

#define SET_IMAGE(fs, w, data) PACKET(0xFD000000 | (fs) | (((w) - 1) & 0xFFF), data)
#define SET_TILE(fs, line, tile) \
    PACKET(0xF5000000 | (fs) | (((line) & 0x1FF) << 9), \
        ((tile) << 24) | ((wrapT & 3) << 18) | ((maskT & 0xF) << 14) | ((wrapS & 3) << 8) | ((maskS & 0xF) << 4))
#define TILE_AREA(op, tile, x0, y0, x1, y1) \
    PACKET(((op) << 24) | (((x0) & 0xFFF) << 12) | ((y0) & 0xFFF), \
        ((tile) << 24) | (((x1) & 0xFFF) << 12) | ((y1) & 0xFFF))
#define LOAD_SYNC() PACKET(0xE6000000, 0)
#define PIPE_SYNC() PACKET(0xE7000000, 0)
#define SET_TLUT_MODE(mode) PACKET(0xE3001001, mode)

#define LARGER(a, b) ((a) > (b) ? (a) : (b))
#define SMALLER(a, b) ((a) < (b) ? (a) : (b))

#define LEFT (rect->x0 >> 5)
#define TOP (rect->y0 >> 5)
#define RIGHT (rect->x1 >> 5)
#define BOTTOM (rect->y1 >> 5)

/* Load only the rectangle; `shift` is 2, or 1 for 4-bit texels loaded as bytes. */
#define LOAD_RECT(loadFs, fs, w, shift, line) \
    SET_IMAGE(loadFs, w, tex->data) \
    SET_TILE(loadFs, line, 7) \
    LOAD_SYNC() \
    TILE_AREA(0xF4, 7, LEFT << (shift), TOP << 2, RIGHT << (shift), BOTTOM << 2) \
    PIPE_SYNC() \
    SET_TILE(fs, line, 0) \
    TILE_AREA(0xF2, 0, LEFT << 2, TOP << 2, RIGHT << 2, BOTTOM << 2)

/* Load the whole texture as one block; `words` is its width in 64-bit words. */
#define LOAD_WHOLE(loadFs, fs, count, words, line) \
    SET_IMAGE(loadFs, 1, tex->data) \
    SET_TILE(loadFs, 0, 7) \
    LOAD_SYNC() \
    PACKET(0xF3000000, (7 << 24) | ((SMALLER((count) - 1, 0x7FF) & 0xFFF) << 12) \
        | (((0x800 + LARGER(1, words) - 1) / LARGER(1, words)) & 0xFFF)) \
    PIPE_SYNC() \
    SET_TILE(fs, line, 0) \
    TILE_AREA(0xF2, 0, 0, 0, (tex->width - 1) << 2, (tex->height - 1) << 2)

#define LOAD_16(fs) \
    if (rect != NULL) { \
        LOAD_RECT(fs, fs, tex->width, 2, ((RIGHT - LEFT + 1) * 2 + 7) >> 3) \
    } else { \
        LOAD_WHOLE(fs, fs, tex->width * tex->height, tex->width * 2 / 8, (tex->width * 2 + 7) >> 3) \
    }
#define LOAD_32(fs) \
    if (rect != NULL) { \
        LOAD_RECT(fs, fs, tex->width, 2, ((RIGHT - LEFT + 1) * 2 + 7) >> 3) \
    } else { \
        LOAD_WHOLE(fs, fs, tex->width * tex->height, tex->width * 4 / 8, (tex->width * 2 + 7) >> 3) \
    }
#define LOAD_8(fmt) \
    if (rect != NULL) { \
        LOAD_RECT((fmt) | 0x80000, (fmt) | 0x80000, tex->width, 2, ((RIGHT - LEFT + 1) + 7) >> 3) \
    } else { \
        LOAD_WHOLE((fmt) | 0x100000, (fmt) | 0x80000, (tex->width * tex->height + 1) >> 1, tex->width / 8, (tex->width + 7) >> 3) \
    }
#define LOAD_4(fmt) \
    if (rect != NULL) { \
        LOAD_RECT((fmt) | 0x80000, fmt, tex->width >> 1, 1, (((RIGHT - LEFT + 1) >> 1) + 7) >> 3) \
    } else { \
        LOAD_WHOLE((fmt) | 0x100000, fmt, (tex->width * tex->height + 3) >> 2, tex->width / 16, ((tex->width >> 1) + 7) >> 3) \
    }

/* Emits RDP commands that load a texture (the whole image or one rectangle of it) into TMEM, switching the TLUT mode when the format needs it, then loads its palette. */ void loadTextureTiles(Gfx **gfxList, Texture *tex, Pal *palettes, TexRect *rect, TexRect *window) {
    Gfx *gfx;
    s32 maskS;
    s32 maskT;
    s32 wrapS;
    s32 wrapT;

    gfx = *gfxList;
    if (tex == NULL) {
        return;
    }
    if (!(tex->flags & 0x08000000)) {
        PACKET(0xDE000000, tex->data)
    } else {
        if (rect != NULL) {
            maskS = getMagnitudeBucket(rect->x0 - rect->x1) - 5;
            maskT = getMagnitudeBucket(rect->y0 - rect->y1) - 5;
        } else {
            maskS = getMagnitudeBucket(tex->width);
            maskT = getMagnitudeBucket(tex->height);
        }
        if (tex->flags & 0x10000) {
            wrapS = 2;
            maskS = 0;
        } else {
            wrapS = 0;
        }
        if (tex->flags & 0x40000) {
            wrapS |= 1;
        }
        if (tex->flags & 0x20000) {
            wrapT = 2;
            maskT = 0;
        } else {
            wrapT = 0;
        }
        if (tex->flags & 0x80000) {
            wrapT |= 1;
        }
        if (tex->format == 0) {
            if (gTlutMode != 0) {
                gTlutMode = 0;
                SET_TLUT_MODE(0)
            }
            if (tex->size == 2) {
                LOAD_16(0x100000)
            } else {
                LOAD_32(0x180000)
            }
        } else if (tex->format == 2) {
            if (gTlutMode != 1) {
                gTlutMode = 1;
                SET_TLUT_MODE(0x8000)
            }
            if (tex->size == 1) {
                LOAD_8(0x400000)
            } else {
                LOAD_4(0x400000)
            }
        } else if (tex->format == 4) {
            if (gTlutMode != 0) {
                gTlutMode = 0;
                SET_TLUT_MODE(0)
            }
            if (tex->size == 1) {
                LOAD_8(0x800000)
            } else {
                LOAD_4(0x800000)
            }
        } else if (tex->format == 3) {
            if (gTlutMode != 0) {
                gTlutMode = 0;
                SET_TLUT_MODE(0)
            }
            if (tex->size == 2) {
                LOAD_16(0x700000)
            } else if (tex->size == 1) {
                LOAD_8(0x600000)
            } else {
                LOAD_4(0x600000)
            }
        }
    }
    if (window != NULL) {
        gfx--;
        TILE_AREA(0xF2, 0, window->x0 >> 3, window->y0 >> 3, window->x1 >> 3, window->y1 >> 3)
    } else if (rect != NULL) {
        gfx--;
        TILE_AREA(0xF2, 0, rect->x0 >> 3, rect->y0 >> 3, rect->x1 >> 3, rect->y1 >> 3)
    }
    if (tex->palette >= 0 && palettes != NULL) {
        emitPaletteLoad(&gfx, &palettes[tex->palette]);
    }
    *gfxList = gfx;
}

