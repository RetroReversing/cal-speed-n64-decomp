#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x800]; } Blk800;
typedef struct { s8 b; u8 pad[0x67]; } Rec68;

void *findAssetByName(void *, void *, s8, s8, s32);
extern s32 gMenuPage;
extern s32 D_800E2C74;
extern u8 gBankCount;
extern s32 D_80076C38[][18][15];
extern char D_800D4334[];
extern char D_800D433C[];
extern char D_800D4344[];
extern char D_800D4350[];
extern char D_800D4358[];
extern Blk800 D_800E2C80;
extern Blk800 D_800E3480;
extern Rec68 D_80141147[];

void func_80071E8C(s32 arg0, s32 arg1, s32 arg2) {
    s32 assetIndex;
    Blk800 *src;
    u8 *font;
    u8 *dst3;
    u8 *dst4;
    s32 count;
    s32 x;
    s32 j;
    s32 glyph;
    s32 off;
    s32 row;
    s32 col;
    u8 v;

    if (D_800E2C74 == 0) {
        src = *(Blk800 **)((char *)findAssetByName(D_800D4334, &assetIndex, 0, gBankCount - 1, 1) + 0x18);
        D_800E2C80 = *src;
        src = *(Blk800 **)((char *)findAssetByName(D_800D433C, &assetIndex, 0, gBankCount - 1, 1) + 0x18);
        D_800E3480 = *src;
        D_800E2C74 = 1;
    }
    row = 0;
    count = 0;
    do {
        row++;
        if (D_80076C38[gMenuPage][arg1][row] == -2) {
            count = row;
        }
    } while (count == 0);
    font = *(u8 **)((char *)findAssetByName(D_800D4344, &assetIndex, 0, gBankCount - 1, 1) + 0x18);
    if (arg2 == 0) {
        dst3 = *(u8 **)((char *)findAssetByName(D_800D4334, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
        dst4 = *(u8 **)((char *)findAssetByName(D_800D433C, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
    } else {
        dst3 = *(u8 **)((char *)findAssetByName(D_800D4350, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
        dst4 = *(u8 **)((char *)findAssetByName(D_800D4358, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
    }
    *(Blk800 *)dst3 = D_800E2C80;
    *(Blk800 *)dst4 = D_800E3480;
    x = 0x40 - (count * 13) / 2;
    for (j = 0; D_80076C38[gMenuPage][arg1][j] != -2; j++) {
        glyph = D_80076C38[gMenuPage][arg1][j];
        if (glyph == -1) {
            x += 8;
        } else {
            off = glyph * 13;
            for (row = 0; row < 22; row++) {
                for (col = 0; col < 13; col++) {
                    v = font[row * 480 + col + off];
                    if (v != 0) {
                        if (x + col < 0x40) {
                            dst3[row * 64 + col + x + 0x280] = v;
                        } else {
                            dst4[row * 64 + col + x + 0x240] = v;
                        }
                    }
                }
            }
            if (D_80076C38[gMenuPage][arg1][j] == 8) {
                x += 8;
            } else {
                x += 13;
            }
        }
    }
}

