#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x800]; } Blk800;

void *findAssetByName(void *, void *, s8, s8, s32);
extern s32 gAssetNamePlate3;
extern s32 gAssetNamePlate4;
extern char D_800DBDB0[];
extern char D_800DBDB8[];
extern Blk800 gPlate4Block;
extern s8 D_801343B3;
typedef struct { s8 b; u8 pad[0x73]; } Rec74;
extern Rec74 D_80141147[];
extern char D_80141150[];
extern u8 *gLanguageAsset;
extern Blk800 gPlate3Block;

/* Restores the background blocks of the two plate textures for a slot, then draws the text into them as 13-pixel-wide glyphs, centred across the plates. */ /* Clears the two plate texture blocks for a slot and draws the text into them as 13-pixel-wide glyphs, centred on the plate. */ void func_800B6158(s32 slot, u8 *text, s32 length, s32 altPlates) {
    s32 assetIndex;
    u8 *plate3Dst;
    u8 *plate4Dst;
    s32 textX;
    s32 charIndex;
    s32 glyphOffset;
    s32 glyphRow;
    s32 glyphCol;
    u8 ch;
    u8 pixel;

    if (slot >= 0) {
        if ((altPlates != 0 && *(s32 *)(D_80141150 + slot * 0x74) == 0) || (altPlates == 0 && *(s32 *)(D_80141150 + slot * 0x74) != 0)) {
            plate3Dst = *(u8 **)((char *)findAssetByName(&gAssetNamePlate3, &assetIndex, D_80141147[slot].b, D_80141147[slot].b, 1) + 0x18);
            plate4Dst = *(u8 **)((char *)findAssetByName(&gAssetNamePlate4, &assetIndex, D_80141147[slot].b, D_80141147[slot].b, 1) + 0x18);
        } else {
            plate3Dst = *(u8 **)((char *)findAssetByName(D_800DBDB0, &assetIndex, D_80141147[slot].b, D_80141147[slot].b, 1) + 0x18);
            plate4Dst = *(u8 **)((char *)findAssetByName(D_800DBDB8, &assetIndex, D_80141147[slot].b, D_80141147[slot].b, 1) + 0x18);
        }
    } else {
        plate3Dst = *(u8 **)((char *)findAssetByName(&gAssetNamePlate3, &assetIndex, D_801343B3, D_801343B3, 1) + 0x18);
        plate4Dst = *(u8 **)((char *)findAssetByName(&gAssetNamePlate4, &assetIndex, D_801343B3, D_801343B3, 1) + 0x18);
    }
    *(Blk800 *)plate3Dst = gPlate3Block;
    *(Blk800 *)plate4Dst = gPlate4Block;
    textX = 0x40 - (length * 13) / 2;
    if (textX >= 0) {
        for (charIndex = 0; charIndex < length; charIndex++, textX += 13) {
            ch = text[charIndex];
            if (ch != ' ') {
                if (ch < ':') {
                    glyphOffset = (ch - '0') * 13 + 0x152;
                } else {
                    if (ch >= 'a') {
                        text[charIndex] = ch - 0x20;
                    }
                    glyphOffset = (text[charIndex] - 'A') * 13;
                }
                for (glyphRow = 0; glyphRow < 22; glyphRow++) {
                    for (glyphCol = 0; glyphCol < 13; glyphCol++) {
                        pixel = gLanguageAsset[glyphOffset + glyphRow * 480 + glyphCol];
                        if (pixel != 0) {
                            if (textX + glyphCol < 0x40) {
                                plate3Dst[glyphRow * 64 + glyphCol + textX + 0x280] = pixel;
                            } else {
                                plate4Dst[glyphRow * 64 + glyphCol + textX + 0x240] = pixel;
                            }
                        }
                    }
                }
            }
        }
    }
}

