#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 x, y, z; } IVec3;
typedef struct { s32 r, g, b; } Rgb;
typedef union { struct { u8 r, g, b, a; } c; struct { u32 r : 8, g : 8, b : 8, a : 8; } bits; } Color;
typedef struct { f32 m[9]; Vec3 t; } Mat;
typedef struct {
    s16 slot;
    Vec3 pos;
    Vec3 stepOut;
    Vec3 stepIn;
    Mat mat;
    s32 count;
    s32 state;
    s32 delay;
} Item;
typedef struct {
    char name[0x10];
    Vec3 pos;
    IVec3 center;
    u8 pad28[0xC];
} ItemSetup;
typedef struct { u8 pad0[0x12]; u8 color; } ColorHead;

void playMenuSound(s32);
void markSaveRange(s32, s32);
s32 randomU15(void);
void releaseHeldActorAndSlot(void);
void resetSceneState(s32);
void loadIndexedColor(void *);
void setColorTableEntry(s32, s32, s32, s32);
void tintArrowPaletteEntries(s32, s32);
void setVertexAnimPlaying(s32);
void copyMatrix3x3(void *, void *);
void rotateMatrixY(f32, void *);
void rotateMatrixZ(f32, void *);
u32 osGetCount(void);
void setRandomSeed(s32);
void setupMenuView(s32);
void acquireSlot(s32, s32);
void releaseLoadSlotsOfType(s32);
void layoutThreeDisplayItems(void);
void updateMenuHighlightPalette(void);
void updateOptionsRowValues(s32);
s32 stepColorIndex(s32);
void resolveTrackAssets(s32);
void updateColorAnimations(s32);
void freeActor(void *);
void *spawnActorBatch(s32, s32, void *, s32);
void rotateVectorPair(f32, void *);
s32 spawnSlot(s32, s32, s32, s32, s32);
void setSlotTreeFlags(s16, s32, s32);
void clearSlotTreeFlags(s16, s32, s32);
s32 findAssetIndexByName(void *, s32, s8, s32);
void dialogInit(void);
s32 allocPoolSlot(void);
void setObjectPosAndGetMatrix(s16, void *, void *);
void releaseRecordKeepLink(s16);
void copyRecordWord(s16, void *);

typedef struct { s8 stickX, stickY; u16 pressed; u16 held; u16 released; s32 unk8; } Pad;
extern Pad gLeadRows;
extern ColorHead *gSaveSlots;
extern Rgb gPaintColor;
extern s32 gColorUnlockFlag;
typedef struct { s32 unk0, unk4, unk8, unkC, unk10; } Options;
extern Options colorOptions;
extern s32 highlightMenuPage;
extern s32 D_800AD628[];
extern void *gColorActorBatch;
extern ItemSetup gColorItemSetups[];
extern s32 colorScreenActive;
extern s32 D_800ADAF4;
extern Mat gIdentityMatrix3x3;
extern s32 D_800D8960;
extern s32 D_800D8964;
extern s32 D_800D8968;
extern s32 D_800D896C;
extern Item colorItems[17];
extern f32 colorSwatchBaseMtx[9];
extern s32 colorExitReady;
extern s16 D_800E5A0C;
extern s16 savedColorIndex;
extern s8 gColorIndex;
extern u16 D_8013435E;
extern u8 gAssetBankCount;
extern s32 gRacerSelectMode;
extern s32 highlightRow;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B2B;
extern Vec3 racerBodies;
extern s8 D_8016D186;
extern s32 gPlayMode;

#define SPREAD() ((randomU15() % 10 > 5) ? (-randomU15() % 10) - 6 : (randomU15() % 10) + 6)
#define SHOW_COLOR(v) \
    v.r = gPaintColor.r; \
    v.g = gPaintColor.g; \
    v.b = gPaintColor.b; \
    v.a = 0x80; \
    copyRecordWord(D_800E5A0C, &color)
#define DARK(c) ((c) == 7 || (c) == 12 || (c) == 13 || (c) == 14 || (c) == 15)

/* Per-frame update for the color select screen: animates the 17 swatch items in and out,
 * handles stick and button input for the palette, and saves the chosen color on exit. */
void updateColorSelectScreen(void) {
    s32 unused[8];
    Color color;
    s32 itemIndex;
    s32 checkIndex;
    s32 itemOffset;
    s32 stickDir;
    s32 actorSlot;

    if (gRacerSelectMode == 1) {
        gPlayMode = 2;
        return;
    }
    if (colorScreenActive == 0) {
        if ((gLeadRows.held & 8) && (gLeadRows.held & 4) && (gLeadRows.held & 2) && (gLeadRows.held & 1) && (gLeadRows.held & 0x20) && (gLeadRows.held & 0x10) && (gLeadRows.held & 0x400)) {
            gColorUnlockFlag = 1;
        } else {
            gColorUnlockFlag = 0;
        }
        releaseHeldActorAndSlot();
        setVertexAnimPlaying(0);
        dialogInit();
        resetSceneState(1);
        acquireSlot(4, 0);
        setupMenuView(1);
        acquireSlot(6, 0);
        gColorActorBatch = spawnActorBatch(0, 0, D_800AD628, 6);
        setRandomSeed(osGetCount());
        copyMatrix3x3(&gIdentityMatrix3x3, colorSwatchBaseMtx);
        rotateMatrixY(-1.5707964f, colorSwatchBaseMtx);
        rotateMatrixZ(0.7853982f, colorSwatchBaseMtx);
        for (itemIndex = 0; itemIndex < 17; itemIndex++) {
            actorSlot = allocPoolSlot();
            colorItems[itemIndex].slot = spawnSlot(findAssetIndexByName(gColorItemSetups[itemIndex].name, 0, gAssetBankCount - 1, 1), actorSlot, 1, -1, 0x40);
            colorItems[itemIndex].stepOut.x = (itemIndex != 15) ? (gColorItemSetups[itemIndex].pos.x + gColorItemSetups[0].pos.x - gColorItemSetups[itemIndex].center.x) / 20.0f : 0.0f;
            colorItems[itemIndex].stepOut.y = (itemIndex != 15) ? (gColorItemSetups[itemIndex].pos.y + gColorItemSetups[0].pos.y - gColorItemSetups[itemIndex].center.y) / 20.0f : 0.0f;
            colorItems[itemIndex].stepOut.z = (itemIndex != 15) ? (gColorItemSetups[itemIndex].pos.z + gColorItemSetups[0].pos.z - gColorItemSetups[itemIndex].center.z) / 20.0f : 0.0f;
            colorItems[itemIndex].pos.x = (itemIndex != 0) ? racerBodies.x + SPREAD() : 0.0f;
            colorItems[itemIndex].pos.y = (itemIndex != 0) ? racerBodies.y + SPREAD() : 0.0f;
            colorItems[itemIndex].pos.z = (itemIndex != 0) ? racerBodies.z + 10.0f : -1080.0f;
            colorItems[itemIndex].stepIn.x = (gColorItemSetups[itemIndex].pos.x - colorItems[itemIndex].pos.x + ((itemIndex != 0) ? ((itemIndex != 15) ? gColorItemSetups[0].pos.x : 0.0f) : 0.0f)) / 20.0f;
            colorItems[itemIndex].stepIn.y = (gColorItemSetups[itemIndex].pos.y - colorItems[itemIndex].pos.y + ((itemIndex != 0) ? ((itemIndex != 15) ? gColorItemSetups[0].pos.y : 0.0f) : 0.0f)) / 20.0f;
            colorItems[itemIndex].stepIn.z = (gColorItemSetups[itemIndex].pos.z - colorItems[itemIndex].pos.z + ((itemIndex != 0) ? ((itemIndex != 15) ? gColorItemSetups[0].pos.z : 0.0f) : 0.0f)) / 20.0f;
            colorItems[itemIndex].count = 20;
            colorItems[itemIndex].state = 0;
            colorItems[itemIndex].delay = (itemIndex != 0) ? randomU15() % 20 : 0;
            copyMatrix3x3(colorSwatchBaseMtx, &colorItems[itemIndex].mat);
            setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, colorSwatchBaseMtx);
            if (itemIndex == 15) {
                setSlotTreeFlags(colorItems[15].slot, 1, 3);
            }
        }
        D_800ADAF4 = 0;
        colorExitReady = 0;
        highlightMenuPage = 0;
        highlightRow = 1;
        gColorIndex = gSaveSlots->color & 0xF;
        savedColorIndex = gColorIndex;
        resolveTrackAssets(0);
        colorScreenActive = 1;
    }
    setVertexAnimPlaying(1);
    updateColorAnimations(0);
    for (itemIndex = 0; itemIndex < 17; itemIndex++) {
        if (colorItems[itemIndex].state != 5) {
            switch (colorItems[itemIndex].state) {
            case 0:
                if (itemIndex == 0 || colorItems[0].state == 5) {
                    if (colorItems[itemIndex].delay != 0) {
                        colorItems[itemIndex].delay--;
                    } else {
                        colorItems[itemIndex].pos.x += colorItems[itemIndex].stepIn.x;
                        colorItems[itemIndex].pos.y += colorItems[itemIndex].stepIn.y;
                        colorItems[itemIndex].pos.z += colorItems[itemIndex].stepIn.z;
                        rotateVectorPair(-0.31415927f, &colorItems[itemIndex].mat);
                        if (--colorItems[itemIndex].count == 0) {
                            if (itemIndex == gColorIndex + 1) {
                                colorItems[itemIndex].state = 2;
                            } else {
                                if (itemIndex != 0) {
                                    setSlotTreeFlags(colorItems[itemIndex].slot, 1, 3);
                                }
                                colorItems[itemIndex].state = 5;
                            }
                        }
                        setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, &colorItems[itemIndex].mat);
                    }
                }
                break;
            case 1:
                if (colorItems[itemIndex].delay != 0) {
                    colorItems[itemIndex].delay--;
                } else {
                    if (colorItems[itemIndex].count == 0 && itemIndex != 15) {
                        clearSlotTreeFlags(colorItems[itemIndex].slot, 1, 3);
                    }
                    colorItems[itemIndex].pos.x -= colorItems[itemIndex].stepIn.x;
                    colorItems[itemIndex].pos.y -= colorItems[itemIndex].stepIn.y;
                    colorItems[itemIndex].pos.z -= colorItems[itemIndex].stepIn.z;
                    rotateVectorPair(-0.31415927f, &colorItems[itemIndex].mat);
                    if (++colorItems[itemIndex].count >= 20) {
                        if (D_800ADAF4 == 1) {
                            colorExitReady = 1;
                            for (checkIndex = 0; checkIndex < 17; checkIndex++) {
                                if (colorItems[checkIndex].count < 20) {
                                    colorExitReady = 0;
                                }
                            }
                        }
                    }
                    setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, &colorItems[itemIndex].mat);
                }
                break;
            case 3:
                colorItems[itemIndex].pos.x += colorItems[itemIndex].stepOut.x;
                colorItems[itemIndex].pos.y += colorItems[itemIndex].stepOut.y;
                colorItems[itemIndex].pos.z += colorItems[itemIndex].stepOut.z;
                rotateVectorPair(-0.31415927f, &colorItems[itemIndex].mat);
                if (--colorItems[itemIndex].count <= 0) {
                    if (D_800ADAF4 != 0) {
                        for (itemOffset = 1600; itemOffset >= 0; itemOffset -= 100) { *(s32 *) ((u8 *) &colorItems[0].state + itemOffset) = 1; }
                    } else {
                        colorItems[itemIndex].state = 5;
                        if (itemIndex != 0) {
                            if (itemIndex == 15) {
                                clearSlotTreeFlags(colorItems[0].slot, 1, 3);
                            }
                            setSlotTreeFlags(colorItems[itemIndex].slot, 1, 3);
                        }
                        copyMatrix3x3(colorSwatchBaseMtx, &colorItems[itemIndex].mat);
                    }
                }
                setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, &colorItems[itemIndex].mat);
                break;
            case 2:
                if (colorItems[itemIndex].count == 0) {
                    if (itemIndex == 15) {
                        setSlotTreeFlags(colorItems[0].slot, 1, 3);
                    }
                    clearSlotTreeFlags(colorItems[itemIndex].slot, 1, 3);
                }
                colorItems[itemIndex].pos.x -= colorItems[itemIndex].stepOut.x;
                colorItems[itemIndex].pos.y -= colorItems[itemIndex].stepOut.y;
                colorItems[itemIndex].pos.z -= colorItems[itemIndex].stepOut.z;
                rotateVectorPair(-0.31415927f, &colorItems[itemIndex].mat);
                if (++colorItems[itemIndex].count >= 20) {
                    colorItems[itemIndex].state = 4;
                }
                setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, &colorItems[itemIndex].mat);
                break;
            case 4:
                rotateVectorPair(-0.03141593f, &colorItems[itemIndex].mat);
                setObjectPosAndGetMatrix(colorItems[itemIndex].slot, NULL, &colorItems[itemIndex].mat);
                break;
            case 6:
                rotateVectorPair(-3.1415927f / (20 - --colorItems[itemIndex].count), &colorItems[itemIndex].mat);
                if (colorItems[itemIndex].count <= 0) {
                    colorExitReady = 1;
                }
                setObjectPosAndGetMatrix(colorItems[itemIndex].slot, NULL, &colorItems[itemIndex].mat);
                break;
            }
        }
    }
    if (colorExitReady != 0) {
        freeActor(gColorActorBatch);
        setColorTableEntry(gColorIndex, gPaintColor.r, gPaintColor.g, gPaintColor.b);
        releaseLoadSlotsOfType(6);
        colorScreenActive = 0;
        if (savedColorIndex != gColorIndex) {
            gSaveSlots->color = (gSaveSlots->color & 0xF0) | gColorIndex;
            markSaveRange((s32) &gSaveSlots->color, 1);
        }
        for (itemIndex = 0; itemIndex < 17; itemIndex++) {
            releaseRecordKeepLink(colorItems[itemIndex].slot);
        }
        if (D_800ADAF4 == 1) {
            acquireSlot(5, 0);
            acquireSlot(10, 0);
            gPlayMode = 0;
        } else {
            setVertexAnimPlaying(0);
            gPlayMode = 2;
            D_80150B20 = colorOptions.unk8;
            D_80150B2B = colorOptions.unk4;
            D_80150B21 = colorOptions.unk10;
        }
        releaseLoadSlotsOfType(7);
        return;
    }
    layoutThreeDisplayItems();
    if (D_800ADAF4 != 0) {
        updateOptionsRowValues(0);
        return;
    }
    updateOptionsRowValues(1);
    updateMenuHighlightPalette();
    if (gLeadRows.pressed & 0xD000) {
        if (gLeadRows.pressed & 0x4000) {
            playMenuSound(0x56);
            D_800ADAF4 = 1;
            colorItems[gColorIndex + 1].state = 3;
            return;
        }
        playMenuSound(0x58);
        D_8016D186 = colorOptions.unkC;
        for (itemIndex = 0; itemIndex < 17; itemIndex++) {
            if (itemIndex != gColorIndex + 1) {
                colorItems[itemIndex].state = 1;
            } else {
                if (colorItems[itemIndex].state != 4) {
                    colorItems[itemIndex].pos.x = gColorItemSetups[itemIndex].center.x;
                    colorItems[itemIndex].pos.y = gColorItemSetups[itemIndex].center.y;
                    colorItems[itemIndex].pos.z = gColorItemSetups[itemIndex].center.z;
                    setObjectPosAndGetMatrix(colorItems[itemIndex].slot, &colorItems[itemIndex].pos, &colorItems[itemIndex].mat);
                }
                colorItems[itemIndex].state = 6;
                colorItems[itemIndex].count = 20;
            }
        }
        D_800ADAF4 = 2;
        return;
    }
    if (gLeadRows.pressed & 0x400) {
        playMenuSound(0x54);
        if (highlightRow == 5) {
            if (highlightMenuPage == 1) {
                highlightMenuPage = 3;
                tintArrowPaletteEntries(1, 1);
            } else {
                highlightMenuPage++;
                if (highlightMenuPage >= 6) {
                    highlightMenuPage = 5;
                } else if (highlightMenuPage >= 3) {
                    tintArrowPaletteEntries(highlightMenuPage - 3, 0);
                    tintArrowPaletteEntries(highlightMenuPage - 2, 1);
                }
            }
        } else {
            highlightMenuPage++;
            if (highlightMenuPage >= 3) {
                highlightMenuPage = 2;
            }
        }
    }
    if (gLeadRows.pressed & 0x800) {
        playMenuSound(0x52);
        highlightMenuPage--;
        if (highlightMenuPage < 0) {
            highlightMenuPage = 0;
        }
        if (highlightMenuPage == 2 && highlightRow == 5) {
            tintArrowPaletteEntries(1, 0);
            highlightMenuPage--;
        }
        if (highlightMenuPage >= 3) {
            tintArrowPaletteEntries(highlightMenuPage - 1, 0);
            tintArrowPaletteEntries(highlightMenuPage - 2, 1);
        }
    }
    if ((D_8013435E & 0x200) || (D_8013435E & 0x100)) {
        stickDir = (D_8013435E & 0x200) ? -1 : 1;
        switch (highlightMenuPage) {
        case 3:
            gPaintColor.r += stickDir * 8;
            if (gPaintColor.r > 255) {
                gPaintColor.r = 255;
            }
            if (gPaintColor.r < 0) {
                gPaintColor.r = 0;
            }
            SHOW_COLOR(color.bits);
            break;
        case 4:
            gPaintColor.g += stickDir * 8;
            if (gPaintColor.g > 255) {
                gPaintColor.g = 255;
            }
            if (gPaintColor.g < 0) {
                gPaintColor.g = 0;
            }
            SHOW_COLOR(color.c);
            break;
        case 5:
            gPaintColor.b += stickDir * 8;
            if (gPaintColor.b > 255) {
                gPaintColor.b = 255;
            }
            if (gPaintColor.b < 0) {
                gPaintColor.b = 0;
            }
            SHOW_COLOR(color.c);
            break;
        }
    }
    if ((gLeadRows.pressed & 0x200) || (gLeadRows.pressed & 0x100)) {
        playMenuSound(0x5A);
        stickDir = (gLeadRows.pressed & 0x200) ? -1 : 1;
        switch (highlightMenuPage) {
        case 0:
            if (colorItems[gColorIndex + 1].state == 4 || colorItems[gColorIndex + 1].state == 2) {
                colorItems[gColorIndex + 1].state = 3;
            }
            gColorIndex = stepColorIndex(stickDir == -1);
            if (highlightRow == 2 && !DARK(gColorIndex)) {
                highlightRow = 1;
            }
            if (colorItems[gColorIndex + 1].state == 5 || colorItems[gColorIndex + 1].state == 3) {
                colorItems[gColorIndex + 1].state = 2;
            }
            loadIndexedColor(&gPaintColor);
            SHOW_COLOR(color.c);
            break;
        case 1:
            switch (highlightRow) {
            case 0:
                if (stickDir == 1) {
                    highlightRow++;
                }
                break;
            case 1:
                if (stickDir == 1) {
                    if (DARK(gColorIndex)) {
                        highlightRow += stickDir;
                    } else if (gRacerSelectMode != 2) {
                        highlightRow = 3;
                    } else if (gColorUnlockFlag != 0) {
                        highlightRow = 5;
                    }
                }
                break;
            case 2:
                if (stickDir == -1) {
                    highlightRow--;
                }
                if (stickDir == 1) {
                    if (gRacerSelectMode != 2) {
                        highlightRow++;
                    } else if (gColorUnlockFlag != 0) {
                        highlightRow = 5;
                    }
                }
                break;
            case 3:
                if (stickDir == 1) {
                    highlightRow++;
                } else if (DARK(gColorIndex)) {
                    highlightRow = 2;
                } else {
                    highlightRow = 1;
                }
                break;
            case 4:
                if ((stickDir == 1 && gColorUnlockFlag != 0) || stickDir == -1) {
                    highlightRow += stickDir;
                }
                break;
            case 5:
                if (stickDir == -1) {
                    if (gRacerSelectMode == 2) {
                        if (DARK(gColorIndex)) {
                            highlightRow = 2;
                        } else {
                            highlightRow = 1;
                        }
                    } else {
                        highlightRow--;
                    }
                }
                break;
            }
            break;
        case 2:
            switch (highlightRow) {
            case 0:
                colorOptions.unk0 += stickDir;
                if (colorOptions.unk0 < 0) {
                    colorOptions.unk0 = 0;
                }
                if (colorOptions.unk0 >= D_800D8960) {
                    colorOptions.unk0 = D_800D8960 - 1;
                }
                break;
            case 1:
                if (colorOptions.unk4 != 0 && stickDir == -1) {
                    colorOptions.unk4--;
                }
                if (colorOptions.unk4 == 0 && stickDir == 1) {
                    colorOptions.unk4++;
                }
                break;
            case 2:
                colorOptions.unk8 += stickDir;
                if (colorOptions.unk8 <= 0) {
                    colorOptions.unk8 = 1;
                }
                if (colorOptions.unk8 >= D_800D8968) {
                    colorOptions.unk8 = D_800D8968;
                }
                break;
            case 4:
                colorOptions.unkC += stickDir;
                if (colorOptions.unkC < 0) {
                    colorOptions.unkC = 0;
                }
                if (colorOptions.unkC >= D_800D8964) {
                    colorOptions.unkC = D_800D8964 - 1;
                }
                break;
            case 3:
                colorOptions.unk10 += stickDir;
                if (colorOptions.unk10 < 0) {
                    colorOptions.unk10 = 0;
                }
                if (colorOptions.unk10 >= D_800D896C) {
                    colorOptions.unk10 = D_800D896C;
                }
                break;
            case 5:
                break;
            }
            break;
        }
    }
}

