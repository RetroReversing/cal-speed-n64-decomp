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

void func_800B6158(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 assetIndex;
    u8 *dst3;
    u8 *dst4;
    s32 x;
    s32 i;
    s32 idx;
    s32 row;
    s32 col;
    u8 c;
    u8 v;

    if (arg0 >= 0) {
        if ((arg3 != 0 && *(s32 *)(D_80141150 + arg0 * 0x74) == 0) || (arg3 == 0 && *(s32 *)(D_80141150 + arg0 * 0x74) != 0)) {
            dst3 = *(u8 **)((char *)findAssetByName(&gAssetNamePlate3, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
            dst4 = *(u8 **)((char *)findAssetByName(&gAssetNamePlate4, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
        } else {
            dst3 = *(u8 **)((char *)findAssetByName(D_800DBDB0, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
            dst4 = *(u8 **)((char *)findAssetByName(D_800DBDB8, &assetIndex, D_80141147[arg0].b, D_80141147[arg0].b, 1) + 0x18);
        }
    } else {
        dst3 = *(u8 **)((char *)findAssetByName(&gAssetNamePlate3, &assetIndex, D_801343B3, D_801343B3, 1) + 0x18);
        dst4 = *(u8 **)((char *)findAssetByName(&gAssetNamePlate4, &assetIndex, D_801343B3, D_801343B3, 1) + 0x18);
    }
    *(Blk800 *)dst3 = gPlate3Block;
    *(Blk800 *)dst4 = gPlate4Block;
    x = 0x40 - (arg2 * 13) / 2;
    if (x >= 0) {
        for (i = 0; i < arg2; i++, x += 13) {
            c = arg1[i];
            if (c != ' ') {
                if (c < ':') {
                    idx = (c - '0') * 13 + 0x152;
                } else {
                    if (c >= 'a') {
                        arg1[i] = c - 0x20;
                    }
                    idx = (arg1[i] - 'A') * 13;
                }
                for (row = 0; row < 22; row++) {
                    for (col = 0; col < 13; col++) {
                        v = gLanguageAsset[idx + row * 480 + col];
                        if (v != 0) {
                            if (x + col < 0x40) {
                                dst3[row * 64 + col + x + 0x280] = v;
                            } else {
                                dst4[row * 64 + col + x + 0x240] = v;
                            }
                        }
                    }
                }
            }
        }
    }
}

