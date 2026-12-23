#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gStickTrimLimitX;
extern s16 gStickTrimLimitY;
void rdpEnableModes();
void rdpDisableModes();
void setGfxViewport();
void emitPaletteCmds();
void loadSpriteTexture();
void drawClippedTextureRect();
extern char gOverrideColors[];
extern s32 gOverrideFlags;
extern s16 gOverrideOffsetX;
extern s16 gOverrideOffsetY;
extern u8 gActiveEntryIndex;

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} GlyphSpan;

typedef struct {
    u16 first;
    u16 last;
    u16 pad4;
    u16 w;
    u16 h;
    u16 padA;
    void *tex;
    GlyphSpan *spans;
} GlyphRange;

typedef struct {
    u8 pad0[2];
    s8 m2;
    s8 m3;
    s8 m4;
    s8 space;
    s8 gap;
    s8 m7;
    s8 m8;
    u8 count;
    u8 padA[2];
    GlyphRange *ranges;
} Font;

extern Font D_80069D74[];

/* Draws a text string with the active font, using the override colour and offset; handles 16-bit wide strings and newlines. */ void drawOverrideText(u8 *text) {
    Font *font;
    GlyphRange *range;
    GlyphRange *rangeBase;
    GlyphSpan *glyph;
    u8 *chars;
    u8 wideChars;
    s32 charStep;
    s32 charIdx;
    s32 x;
    s32 y;
    s32 code;
    s32 rangeIdx;
    s32 prevRangeIdx;
    s16 w;

    setGfxViewport(gStickTrimLimitX, gStickTrimLimitY, 0x13F - gStickTrimLimitX, 0xEF - gStickTrimLimitY);
    prevRangeIdx = 0;
    rdpEnableModes(gOverrideFlags);
    rdpDisableModes(~gOverrideFlags);
    emitPaletteCmds(gOverrideColors, 4, 0, 0);
    font = &D_80069D74[gActiveEntryIndex];
    loadSpriteTexture(font->ranges->tex, 4, 0, font->ranges->w, font->ranges->h, 0, 0, (font->ranges->w - 1) & 0xFFFF, (font->ranges->h - 1) & 0xFFFF, 0, 0);
    if (*text == 0xFF) {
        chars = text + 1;
        wideChars = 1;
        charStep = 2;
    } else {
        chars = text;
        wideChars = 0;
        charStep = 1;
    }
    y = gOverrideOffsetY;
    x = gOverrideOffsetX;
    for (charIdx = 0; chars[charIdx] != 0 || (wideChars && chars[charIdx + 1] != 0); charIdx += charStep) {
        if (wideChars) {
            code = (chars[charIdx] << 8) | chars[charIdx + 1];
        } else {
            code = chars[charIdx];
        }
        if (code == ' ') {
            x += font->space;
            continue;
        }
        if (code == '\n') {
            x = gOverrideOffsetX;
            y += font->m2 + font->m3 + font->m4;
            continue;
        }
        for (rangeIdx = 0; rangeIdx < font->count; rangeIdx++) {
            if (code < font->ranges[rangeIdx].first) {
                goto notfound;
            }
            if (code <= font->ranges[rangeIdx].last) {
                break;
            }
        }
        if (rangeIdx >= font->count) {
        notfound:
            rangeIdx = 0;
        retry:
            code = 0x16;
        }
        rangeBase = font->ranges;
        range = (GlyphRange *)(rangeIdx * sizeof(GlyphRange) + (u32)rangeBase);
        glyph = &range->spans[code - range->first];
        if (glyph->h == 0) {
            rangeIdx = 0;
            goto retry;
        }
        if (rangeIdx != prevRangeIdx) {
            prevRangeIdx = rangeIdx;
            loadSpriteTexture(range->tex, 4, 0, range->w, range->h, 0, 0, (font->ranges[rangeIdx].w - 1) & 0xFFFF, (font->ranges[rangeIdx].h - 1) & 0xFFFF, 0, 0);
        }
        w = glyph->w;
        if (w < 0) {
            w = -w;
            x += font->m7;
            y += font->m8;
        }
        drawClippedTextureRect(x, y, x + w - glyph->x, y + glyph->h - glyph->y, glyph->x, glyph->y);
        if (glyph->w < 0) {
            x -= font->m7;
            y -= font->m8;
        } else {
            x += glyph->w - glyph->x + 1 + font->gap;
        }
    }
}

