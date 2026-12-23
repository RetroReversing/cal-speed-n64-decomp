#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setOverrideDefaults(u8 *colors, f32 *level, s16 *offsetX, s16 *offsetY, u8 *activeIndex);
s32 getBlockLength(u8 *text);
void func_8000E0FC(void *dst, void *src, s32 len);
void drawOverrideText(u8 *text);

typedef struct {
    u8 b[8];
} Bytes8;

extern u8 gOverrideCmdInited;
extern u8 gSentOverrideColors[8];
extern s32 D_800E2484;
extern f32 gSentOverrideLevel;
extern s16 gSentOverrideOffsetX;
extern s16 gSentOverrideOffsetY;
extern u8 gSentActiveEntryIndex;
extern u8 gOverrideColors[8];
extern s16 gOverrideOffsetX;
extern s16 gOverrideOffsetY;
extern u8 gActiveEntryIndex;
extern u8 gOverrideCmdBuf[];
extern s32 gOverrideCmdLen;
extern f32 gOverrideAmount;
extern f32 gOverrideLevel;

/* Queues the override state changes since the last send into gOverrideCmdBuf (active entry, offsets,
 * level, colours), then the text itself. Draws the text directly when the amount is non-negative;
 * nothing is queued if the command would overflow the buffer. */
void queueOverrideText(u8 *text) {
    s32 cmdSize;
    s32 textLen;

    if (gOverrideAmount >= 0.0f) {
        drawOverrideText(text);
        return;
    }
    if (gOverrideCmdInited == 0) {
        gOverrideCmdInited = 1;
        gOverrideCmdLen = 0;
        setOverrideDefaults(gSentOverrideColors, &gSentOverrideLevel, &gSentOverrideOffsetX, &gSentOverrideOffsetY, &gSentActiveEntryIndex);
    }
    cmdSize = (gSentActiveEntryIndex != gActiveEntryIndex) * 2;
    if ((gSentOverrideOffsetX != gOverrideOffsetX) || (gSentOverrideOffsetY != gOverrideOffsetY)) {
        cmdSize += 5;
    }
    if (gSentOverrideLevel != gOverrideLevel) {
        cmdSize += 5;
    }
    if ((*(s32 *) gSentOverrideColors != *(s32 *) gOverrideColors) || (D_800E2484 != ((s32 *) gOverrideColors)[1])) {
        cmdSize += 9;
    }
    textLen = getBlockLength(text);
    cmdSize += 2 + textLen;
    if (gOverrideCmdLen + cmdSize < 0x6A4) {
        if (gSentActiveEntryIndex != gActiveEntryIndex) {
            gSentActiveEntryIndex = gActiveEntryIndex;
            gOverrideCmdBuf[gOverrideCmdLen++] = 0;
            gOverrideCmdBuf[gOverrideCmdLen++] = gActiveEntryIndex;
        }
        if ((gSentOverrideOffsetX != gOverrideOffsetX) || (gSentOverrideOffsetY != gOverrideOffsetY)) {
            gSentOverrideOffsetX = gOverrideOffsetX;
            gSentOverrideOffsetY = gOverrideOffsetY;
            gOverrideCmdBuf[gOverrideCmdLen++] = 1;
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideOffsetX)[0];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideOffsetX)[1];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideOffsetY)[0];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideOffsetY)[1];
        }
        if (gSentOverrideLevel != gOverrideLevel) {
            gSentOverrideLevel = gOverrideLevel;
            gOverrideCmdBuf[gOverrideCmdLen++] = 2;
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideLevel)[0];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideLevel)[1];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideLevel)[2];
            gOverrideCmdBuf[gOverrideCmdLen++] = ((u8 *) &gOverrideLevel)[3];
        }
        if ((*(s32 *) gSentOverrideColors != *(s32 *) gOverrideColors) || (D_800E2484 != ((s32 *) gOverrideColors)[1])) {
            *(s32 *) gSentOverrideColors = *(s32 *) gOverrideColors;
            D_800E2484 = ((s32 *) gOverrideColors)[1];
            gOverrideCmdBuf[gOverrideCmdLen++] = 3;
            *(Bytes8 *) &gOverrideCmdBuf[gOverrideCmdLen] = *(Bytes8 *) gOverrideColors;
            gOverrideCmdLen += 8;
        }
        gOverrideCmdBuf[gOverrideCmdLen++] = 4;
        gOverrideCmdBuf[gOverrideCmdLen++] = textLen;
        func_8000E0FC(&gOverrideCmdBuf[gOverrideCmdLen], text, textLen);
        gOverrideCmdLen += textLen;
    }
}

