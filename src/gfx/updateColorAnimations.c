#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    s16 first;
    s16 last;
    s8 step;
    s8 kind;
    s8 delay;
    s16 timer;
    u16 *data;
} PaletteAnim;

extern int gFrameTicks;
extern u16 gPaletteFrameA[];
extern u16 gPaletteFrameB[];
void patchTileSizes(void *dl, s32 ulS, s32 ulT, s32 lrS, s32 lrT);
extern PaletteAnim *gColorAssetTables[];
extern PaletteAnim *gDefaultAssetTable;
extern s8 gColorIndex;

/* Advances every palette animation in the active list by one frame. Each entry counts down
 * its timer and, when it expires, rotates, swaps, flashes or scrolls its palette slice. */
void updateColorAnimations(u8 useColorTable) {
    PaletteAnim *entry;
    u16 *palette;
    u16 tmp;
    s32 i;
    s32 offset;

    if (useColorTable) {
        entry = gColorAssetTables[gColorIndex];
    } else {
        entry = gDefaultAssetTable;
    }
    if (entry != NULL) {
        for (; entry->id != 0; entry++) {
            entry->timer -= gFrameTicks;
            if (entry->timer <= 0) {
                entry->timer = entry->delay;
                palette = entry->data;
                switch (entry->kind) {
                case 0:
                    i = entry->last;
                    tmp = palette[i];
                    for (i--; i >= entry->first; i--) {
                        palette[i + 1] = palette[i];
                    }
                    palette[entry->first] = tmp;
                    break;
                case 2:
                    i = entry->first;
                    tmp = palette[i];
                    for (i++; i <= entry->last; i++) {
                        palette[i - 1] = palette[i];
                    }
                    palette[entry->last] = tmp;
                    break;
                case 5:
                    i = entry->first;
                    offset = entry->last - i + 1 + entry->step;
                    for (; i <= entry->last; i++) {
                        tmp = palette[i];
                        palette[i] = palette[i + offset];
                        palette[i + offset] = tmp;
                    }
                    break;
                case 6:
                    i = entry->first;
                    offset = entry->last - i + 1 + entry->step;
                    for (; i <= entry->last; i++) {
                        tmp = palette[i];
                        palette[i] = palette[i + offset];
                        palette[i + offset] = palette[i + offset + offset];
                        palette[i + offset + offset] = tmp;
                    }
                    break;
                case 3:
                    palette[entry->first + 14] = gPaletteFrameA[14];
                    palette[entry->first + 13] = gPaletteFrameA[13];
                    palette[entry->first + 12] = gPaletteFrameA[12];
                    palette[entry->first + 11] = gPaletteFrameA[11];
                    palette[entry->first + 10] = gPaletteFrameA[10];
                    palette[entry->first + 9] = gPaletteFrameA[9];
                    palette[entry->first + 8] = gPaletteFrameA[8];
                    palette[entry->first + 7] = gPaletteFrameA[7];
                    palette[entry->first + 6] = gPaletteFrameA[6];
                    palette[entry->first + 5] = gPaletteFrameA[5];
                    palette[entry->first + 4] = gPaletteFrameA[4];
                    palette[entry->first + 3] = gPaletteFrameA[3];
                    palette[entry->first + 2] = gPaletteFrameA[2];
                    palette[entry->first + 1] = gPaletteFrameA[1];
                    palette[entry->first] = gPaletteFrameA[0];
                    entry->kind = 4;
                    break;
                case 4:
                    palette[entry->first + 14] = gPaletteFrameB[14];
                    palette[entry->first + 13] = gPaletteFrameB[13];
                    palette[entry->first + 12] = gPaletteFrameB[12];
                    palette[entry->first + 11] = gPaletteFrameB[11];
                    palette[entry->first + 10] = gPaletteFrameB[10];
                    palette[entry->first + 9] = gPaletteFrameB[9];
                    palette[entry->first + 8] = gPaletteFrameB[8];
                    palette[entry->first + 7] = gPaletteFrameB[7];
                    palette[entry->first + 6] = gPaletteFrameB[6];
                    palette[entry->first + 5] = gPaletteFrameB[5];
                    palette[entry->first + 4] = gPaletteFrameB[4];
                    palette[entry->first + 3] = gPaletteFrameB[3];
                    palette[entry->first + 2] = gPaletteFrameB[2];
                    palette[entry->first + 1] = gPaletteFrameB[1];
                    palette[entry->first] = gPaletteFrameB[0];
                    entry->kind = 3;
                    break;
                case 9:
                    palette[entry->first + 2] = 0x7C1;
                    palette[entry->first + 1] = 0x2941;
                    palette[entry->first] = 0x2801;
                    entry->kind = 8;
                    entry->timer = 500;
                    break;
                case 8:
                    palette[entry->first + 2] = 0x141;
                    palette[entry->first + 1] = 0xFFC1;
                    palette[entry->first] = 0x2801;
                    entry->kind = 7;
                    entry->timer = 80;
                    break;
                case 7:
                    palette[entry->first + 2] = 0x141;
                    palette[entry->first + 1] = 0x2941;
                    palette[entry->first] = 0xF801;
                    entry->kind = 9;
                    entry->timer = 580;
                    break;
                case 10:
                    entry->first -= entry->step;
                    if (entry->first < 0) {
                        entry->first += entry->last;
                    } else if (entry->first >= entry->last) {
                        entry->first -= entry->last;
                    }
                    patchTileSizes(palette, entry->first, -1, -1, -1);
                    break;
                case 11:
                    entry->first += entry->step;
                    if (entry->first < 0) {
                        entry->first += entry->last;
                    } else if (entry->first >= entry->last) {
                        entry->first -= entry->last;
                    }
                    patchTileSizes(palette, -1, entry->first, -1, -1);
                    break;
                case 13:
                    entry->first += entry->step;
                    if (entry->first < 0) {
                        entry->first += entry->last;
                    } else if (entry->first >= entry->last) {
                        entry->first -= entry->last;
                    }
                    patchTileSizes(palette, entry->first, -1, -1, -1);
                    break;
                case 12:
                    entry->first -= entry->step;
                    if (entry->first < 0) {
                        entry->first += entry->last;
                    } else if (entry->first >= entry->last) {
                        entry->first -= entry->last;
                    }
                    patchTileSizes(palette, -1, entry->first, -1, -1);
                    break;
                }
            }
        }
    }
}

