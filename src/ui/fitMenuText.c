#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s8 getActiveEntryByte4();
s32 measureTextWidth(u8 *);
s32 measureMenuTextItem(u8 *);
void copyTaggedString(u8 *, u8 *);
void appendMenuText(u8 *, u8 *);
extern u8 gEllipsisText;

/* Copies src into dst; if it is wider than maxWidth, trims characters off the end until it fits, then appends the ellipsis text. */ void fitMenuText(u8 *dst, u8 *src, s16 maxWidth) {
    s32 length;
    s32 width;
    s32 availWidth;
    s32 wide;
    u8 *end;
    u8 *ellipsis;

    width = measureTextWidth(src);
    ellipsis = &gEllipsisText;
    if (maxWidth >= width) {
        copyTaggedString(dst, src);
        return;
    }
    copyTaggedString(dst, src);
    length = measureMenuTextItem(dst);
    wide = (*dst == 0xFF);
    availWidth = maxWidth - measureTextWidth(ellipsis);
    end = (void *) ((length) + (s32) dst);
    do {
        if (!((availWidth - getActiveEntryByte4()) < width)) {
            break;
        }
        end--;
        length--;
        if (wide) {
            dst[length * 2 + 1] = 0;
            dst[length * 2 + 2] = 0;
        } else {
            *end = 0;
        }
        if (length == 0) {
            break;
        }
        width = measureTextWidth(dst);
    } while (1);
    appendMenuText(dst, ellipsis);
}
