#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 left;
    s16 unk2;
    s16 right;
    s16 valid;
} Glyph;

typedef struct {
    u16 first;
    u16 last;
    u8 unk4[0xC];
    Glyph *glyphs;
} GlyphRange;

typedef struct {
    u8 unk0[5];
    s8 spaceWidth;
    s8 spacing;
    u8 unk7[2];
    u8 rangeCount;
    u8 unkA[2];
    GlyphRange *ranges;
} Font;

extern Font D_80069D74[];
extern u8 gActiveEntryIndex;

/* Returns the pixel width of a string drawn with the active font. A leading 0xFF byte marks
 * 16-bit characters. Stops at a newline or the end of the string; unknown characters are
 * drawn as glyph 0x16. */
s32 measureTextWidth(u8 *text) {
    u8 *chars;
    Font *font;
    u8 isWide;
    s32 charStep;
    s32 pos;
    s32 width;
    s32 charCode;
    s32 rangeIndex;
    s32 advance;
    GlyphRange *range;
    Glyph *glyph;

    font = &D_80069D74[gActiveEntryIndex];
    if (*text == 0xFF) {
        chars = text + 1;
        isWide = 1;
        charStep = 2;
    } else {
        chars = text;
        isWide = 0;
        charStep = 1;
    }
    pos = 0;
    width = 0;
    while (chars[pos] != 0 || (isWide && chars[pos + 1] != 0)) {
        if (isWide) {
            charCode = (chars[pos] << 8) | chars[pos + 1];
        } else {
            charCode = chars[pos];
        }
        if (charCode == ' ') {
            width += font->spaceWidth;
        } else {
            if (charCode == '\n') {
                break;
            }
            for (rangeIndex = 0; rangeIndex < font->rangeCount; rangeIndex++) {
                range = &font->ranges[rangeIndex];
                if (charCode < range->first) {
                    goto unknown;
                }
                if (charCode <= range->last) {
                    break;
                }
            }
            if (rangeIndex >= font->rangeCount) {
            unknown:
                rangeIndex = 0;
                charCode = 0x16;
            }
            glyph = &font->ranges[rangeIndex].glyphs[charCode - font->ranges[rangeIndex].first];
            if (glyph->valid == 0) {
                goto unknown;
            }
            rangeIndex = glyph->right;
            if (rangeIndex >= 0) {
                width += rangeIndex - glyph->left + (advance = font->spacing + 1);
            }
        }
        pos += charStep;
    }
    return width - font->spacing;
}

