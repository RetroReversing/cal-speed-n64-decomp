#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x200]; } Blk200;

typedef struct {
    u8 pad0[0xC];
    u16 colorA;
    u16 colorB;
    u8 pad10[8];
} Entry;

typedef struct {
    Entry e[8];
} Block;

typedef struct {
    u8 pad[0x3C];
    Block b[1];
} Save;

typedef struct {
    u8 pad0[0x10];
    u16 width;
    u16 height;
    u8 pad14[4];
    s32 data;
} Asset;

typedef struct {
    s32 slot[8];
    u8 pad20[0x1C];
} SlotWords;

typedef struct {
    u8 pad0[0x14];
    Blk200 *palette;
} LoadBlock;

typedef struct { s16 f0; u8 pad[230]; } SlotRecord;

void buildChannelCurveTable(s16 *table, s32 levelA, s32 levelB);
void setSlotRecordWord(s16 slotIndex, s32 value);
void func_8000E0FC(s32, s32, s32);
Asset *findNumberedAsset(s16 slot, s32 number, s8 *nameBuf, s8 *assetType);
extern Save *gColorLookupTable;
extern SlotRecord gSlotRecords[];
extern SlotWords D_800EAE0C[];
extern LoadBlock gLoadBlocks[];
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern Blk200 gSoundBankBlock;
extern s32 gTintPalette[];
extern s16 gDisplayMode;
extern s32 gPlayMode;

/* Builds the palette for one racer from its two tint levels (or from the colour
 * lookup table for the current display mode), stores it in the racer's load
 * block and loads the racer's numbered assets when in play mode 2. */
void func_800BAFE8(s16 racer, u8 tintA, u8 tintB) {
    s8 nameBuf[0x18];
    Blk200 palette;
    s8 assetType[8];
    s32 i;
    Asset *asset;

    palette = gSoundBankBlock;
    if (gRandomRacerIds != 1 || gPlayMode == 2 || (racer == 0 || (racer == gRandomRacerIds && playerCount >= 2))) {
        buildChannelCurveTable((s16 *) &palette, gTintPalette[tintA], gTintPalette[tintB]);
    } else {
        buildChannelCurveTable((s16 *) &palette, gColorLookupTable->b[gDisplayMode].e[racer].colorA,
                               gColorLookupTable->b[gDisplayMode].e[racer].colorB);
    }
    for (i = 0; i < 8; i++) {
        asset = findNumberedAsset(racer, i, nameBuf, assetType);
        if (asset != NULL && gPlayMode == 2) {
            func_8000E0FC(asset->data, D_800EAE0C[racer].slot[i], asset->width * asset->height);
        }
    }
    *gLoadBlocks[racer].palette = palette;
    setSlotRecordWord(gSlotRecords[racer].f0, (s32) &gLoadBlocks[racer]);
}

