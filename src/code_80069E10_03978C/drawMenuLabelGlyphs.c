#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x800]; } Blk800;
typedef struct { s8 b; u8 pad[0x67]; } Rec68;

void *findAssetByName(void *, void *, s8, s8, s32);
extern s32 gMenuPage;
extern s32 sPlateAssetsLoaded;
extern u8 gAssetBankCount;
extern s32 sMenuLabelGlyphs[][18][15];
extern char kPlate3Asset[];
extern char kPlate4Asset[];
extern char kLanguageAsset[];
extern char kPlate5Asset[];
extern char kPlate6Asset[];
extern Blk800 sPlateTemplateA;
extern Blk800 sPlateTemplateB;
extern Rec68 D_80141147[];

/* Draws one menu label into the two plate textures: it lazily loads the plate templates, then blits each glyph of the item's string from the font, splitting at x = 64 between the two textures. */ void drawMenuLabelGlyphs(s32 plateSlot, s32 menuItem, s32 plateSet) {
    s32 assetIndex;
    Blk800 *srcBlk;
    u8 *font;
    u8 *texLow;
    u8 *texHigh;
    s32 glyphCount;
    s32 penX;
    s32 glyphIdx;
    s32 glyphId;
    s32 glyphOffset;
    s32 row;
    s32 col;
    u8 pixel;

    if (sPlateAssetsLoaded == 0) {
        srcBlk = *(Blk800 **)((char *)findAssetByName(kPlate3Asset, &assetIndex, 0, gAssetBankCount - 1, 1) + 0x18);
        sPlateTemplateA = *srcBlk;
        srcBlk = *(Blk800 **)((char *)findAssetByName(kPlate4Asset, &assetIndex, 0, gAssetBankCount - 1, 1) + 0x18);
        sPlateTemplateB = *srcBlk;
        sPlateAssetsLoaded = 1;
    }
    row = 0;
    glyphCount = 0;
    do {
        row++;
        if (sMenuLabelGlyphs[gMenuPage][menuItem][row] == -2) {
            glyphCount = row;
        }
    } while (glyphCount == 0);
    font = *(u8 **)((char *)findAssetByName(kLanguageAsset, &assetIndex, 0, gAssetBankCount - 1, 1) + 0x18);
    if (plateSet == 0) {
        texLow = *(u8 **)((char *)findAssetByName(kPlate3Asset, &assetIndex, D_80141147[plateSlot].b, D_80141147[plateSlot].b, 1) + 0x18);
        texHigh = *(u8 **)((char *)findAssetByName(kPlate4Asset, &assetIndex, D_80141147[plateSlot].b, D_80141147[plateSlot].b, 1) + 0x18);
    } else {
        texLow = *(u8 **)((char *)findAssetByName(kPlate5Asset, &assetIndex, D_80141147[plateSlot].b, D_80141147[plateSlot].b, 1) + 0x18);
        texHigh = *(u8 **)((char *)findAssetByName(kPlate6Asset, &assetIndex, D_80141147[plateSlot].b, D_80141147[plateSlot].b, 1) + 0x18);
    }
    *(Blk800 *)texLow = sPlateTemplateA;
    *(Blk800 *)texHigh = sPlateTemplateB;
    penX = 0x40 - (glyphCount * 13) / 2;
    for (glyphIdx = 0; sMenuLabelGlyphs[gMenuPage][menuItem][glyphIdx] != -2; glyphIdx++) {
        glyphId = sMenuLabelGlyphs[gMenuPage][menuItem][glyphIdx];
        if (glyphId == -1) {
            penX += 8;
        } else {
            glyphOffset = glyphId * 13;
            for (row = 0; row < 22; row++) {
                for (col = 0; col < 13; col++) {
                    pixel = font[row * 480 + col + glyphOffset];
                    if (pixel != 0) {
                        if (penX + col < 0x40) {
                            texLow[row * 64 + col + penX + 0x280] = pixel;
                        } else {
                            texHigh[row * 64 + col + penX + 0x240] = pixel;
                        }
                    }
                }
            }
            if (sMenuLabelGlyphs[gMenuPage][menuItem][glyphIdx] == 8) {
                penX += 8;
            } else {
                penX += 13;
            }
        }
    }
}

