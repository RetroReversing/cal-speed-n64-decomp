#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 r; s32 g; s32 b; } Rgb;
typedef struct { u8 pad[0x14]; u16 *pal; } PalEntry;
PalEntry *findAssetInBanks(void *name, char *buf, s32 arg2, s8 arg3, s32 arg4);
extern s32 gColorUnlockFlag;
extern s32 colorOptions;
extern s32 D_800AD60C;
extern s32 D_800AD610;
extern s32 D_800AD614;
extern s32 D_800AD618;
extern s32 highlightMenuPage;
extern s32 highlightPulseStep;
extern Rgb highlightBaseRgb;
extern s32 gMenuHighlightPulse;
extern s32 D_800D8960;
extern s32 D_800D8964;
extern s32 D_800D8968;
extern s32 D_800D896C;
extern char D_800D8998[];
extern char D_800D89A4[];
extern s8 gColorIndex;
extern u8 gAssetBankCount;
extern s32 gRacerSelectMode;
extern s32 highlightRow;

/* Recolors the menu highlight palette entries (0x81-0x92) for the current page and row: colors pulse while a row is selectable, and unselectable rows stay at the base color. */
void updateMenuHighlightPalette(void) {
    char buf[8];
    u16 *pal;
    s32 i;
    s32 n;
    s32 on;
    s32 r, g, b;

    gMenuHighlightPulse += highlightPulseStep;
    if (gMenuHighlightPulse < 2) {
        highlightPulseStep = 1;
    }
    if (gMenuHighlightPulse >= 10) {
        highlightPulseStep = -1;
    }
    pal = findAssetInBanks(D_800D89A4, buf, 0, gAssetBankCount - 1, 1)->pal;
    if (highlightMenuPage == 1) {
        if (highlightRow >= 2) {
            for (i = 0x81; i < 0x8A; i++) {
                r = highlightBaseRgb.r + gMenuHighlightPulse; g = highlightBaseRgb.g + gMenuHighlightPulse; b = highlightBaseRgb.b + gMenuHighlightPulse; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
            }
        }
        if (gColorUnlockFlag != 0) { n = 5; } else if (gRacerSelectMode != 2) { n = 4; } else if (gColorIndex == 7 || gColorIndex == 12 || gColorIndex == 13 || gColorIndex == 14 || gColorIndex == 15) { n = 2; } else { n = 1; }
        if (highlightRow < n) {
            for (i = 0x8A; i < 0x93; i++) {
                r = highlightBaseRgb.r + gMenuHighlightPulse; g = highlightBaseRgb.g + gMenuHighlightPulse; b = highlightBaseRgb.b + gMenuHighlightPulse; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
            }
        }
    } else {
        for (i = 0x81; i < 0x93; i++) {
            r = highlightBaseRgb.r; g = highlightBaseRgb.g; b = highlightBaseRgb.b; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
        }
        pal = findAssetInBanks(D_800D8998, buf, 0, gAssetBankCount - 1, 1)->pal;
        if (highlightMenuPage == 2) {
            switch (highlightRow) {
                case 0: on = colorOptions; break;
                case 1: on = D_800AD60C; break;
                case 2: on = D_800AD610 > 0; break;
                case 4: on = D_800AD614; break;
                case 3: on = D_800AD618 > 0; break;
                case 5: on = 0; break;
            }
            if (on) {
                for (i = 0x81; i < 0x8A; i++) {
                    r = highlightBaseRgb.r + gMenuHighlightPulse; g = highlightBaseRgb.g + gMenuHighlightPulse; b = highlightBaseRgb.b + gMenuHighlightPulse; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
                }
            }
            switch (highlightRow) {
                case 0: on = colorOptions < D_800D8960 - 1; break;
                case 1: on = D_800AD60C == 0; break;
                case 2: on = D_800AD610 < D_800D8968; break;
                case 4: on = D_800AD614 < D_800D8964 - 1; break;
                case 3: on = D_800AD618 < D_800D896C; break;
                case 5: on = 0; break;
            }
            if (on) {
                for (i = 0x8A; i < 0x93; i++) {
                    r = highlightBaseRgb.r + gMenuHighlightPulse; g = highlightBaseRgb.g + gMenuHighlightPulse; b = highlightBaseRgb.b + gMenuHighlightPulse; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
                }
            }
        } else {
            for (i = 0x81; i < 0x93; i++) {
                r = highlightBaseRgb.r; g = highlightBaseRgb.g; b = highlightBaseRgb.b; pal[i] = (r << 11) | (g << 6) | (b << 1) | 1;
            }
        }
    }
}
