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
extern Pad func_800954D0;
extern ColorHead *gColorLookupTable;
extern Rgb func_800AD578;
extern s32 D_800AD584;
typedef struct { s32 unk0, unk4, unk8, unkC, unk10; } Options;
extern Options D_800AD608;
extern s32 highlightMenuPage;
extern s32 D_800AD628[];
extern void *D_800AD718;
extern ItemSetup D_800AD71C[];
extern s32 D_800ADAF0;
extern s32 D_800ADAF4;
extern Mat gIdentityBasis;
extern s32 D_800D8960;
extern s32 D_800D8964;
extern s32 D_800D8968;
extern s32 D_800D896C;
extern Item D_800E5330[17];
extern f32 D_800E59D8[9];
extern s32 D_800E59FC;
extern s16 D_800E5A0C;
extern s16 D_800E5A0E;
extern s8 gColorIndex;
extern u16 D_8013435E;
extern u8 gBankCount;
extern s32 gRandomRacerIds;
extern s32 highlightRow;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B2B;
extern Vec3 racerBodies;
extern s8 D_8016D186;
extern s32 gPlayMode;

#define SPREAD() ((randomU15() % 10 > 5) ? (-randomU15() % 10) - 6 : (randomU15() % 10) + 6)
#define SHOW_COLOR(v) \
    v.r = func_800AD578.r; \
    v.g = func_800AD578.g; \
    v.b = func_800AD578.b; \
    v.a = 0x80; \
    copyRecordWord(D_800E5A0C, &color)
#define DARK(c) ((c) == 7 || (c) == 12 || (c) == 13 || (c) == 14 || (c) == 15)

void func_800ABBC0(void) {
    s32 unused[8];
    Color color;
    s32 i;
    s32 j;
    s32 k;
    s32 dir;
    s32 slot;

    if (gRandomRacerIds == 1) {
        gPlayMode = 2;
        return;
    }
    if (D_800ADAF0 == 0) {
        if ((func_800954D0.held & 8) && (func_800954D0.held & 4) && (func_800954D0.held & 2) && (func_800954D0.held & 1) && (func_800954D0.held & 0x20) && (func_800954D0.held & 0x10) && (func_800954D0.held & 0x400)) {
            D_800AD584 = 1;
        } else {
            D_800AD584 = 0;
        }
        releaseHeldActorAndSlot();
        setVertexAnimPlaying(0);
        dialogInit();
        resetSceneState(1);
        acquireSlot(4, 0);
        setupMenuView(1);
        acquireSlot(6, 0);
        D_800AD718 = spawnActorBatch(0, 0, D_800AD628, 6);
        setRandomSeed(osGetCount());
        copyMatrix3x3(&gIdentityBasis, D_800E59D8);
        rotateMatrixY(-1.5707964f, D_800E59D8);
        rotateMatrixZ(0.7853982f, D_800E59D8);
        for (i = 0; i < 17; i++) {
            slot = allocPoolSlot();
            D_800E5330[i].slot = spawnSlot(findAssetIndexByName(D_800AD71C[i].name, 0, gBankCount - 1, 1), slot, 1, -1, 0x40);
            D_800E5330[i].stepOut.x = (i != 15) ? (D_800AD71C[i].pos.x + D_800AD71C[0].pos.x - D_800AD71C[i].center.x) / 20.0f : 0.0f;
            D_800E5330[i].stepOut.y = (i != 15) ? (D_800AD71C[i].pos.y + D_800AD71C[0].pos.y - D_800AD71C[i].center.y) / 20.0f : 0.0f;
            D_800E5330[i].stepOut.z = (i != 15) ? (D_800AD71C[i].pos.z + D_800AD71C[0].pos.z - D_800AD71C[i].center.z) / 20.0f : 0.0f;
            D_800E5330[i].pos.x = (i != 0) ? racerBodies.x + SPREAD() : 0.0f;
            D_800E5330[i].pos.y = (i != 0) ? racerBodies.y + SPREAD() : 0.0f;
            D_800E5330[i].pos.z = (i != 0) ? racerBodies.z + 10.0f : -1080.0f;
            D_800E5330[i].stepIn.x = (D_800AD71C[i].pos.x - D_800E5330[i].pos.x + ((i != 0) ? ((i != 15) ? D_800AD71C[0].pos.x : 0.0f) : 0.0f)) / 20.0f;
            D_800E5330[i].stepIn.y = (D_800AD71C[i].pos.y - D_800E5330[i].pos.y + ((i != 0) ? ((i != 15) ? D_800AD71C[0].pos.y : 0.0f) : 0.0f)) / 20.0f;
            D_800E5330[i].stepIn.z = (D_800AD71C[i].pos.z - D_800E5330[i].pos.z + ((i != 0) ? ((i != 15) ? D_800AD71C[0].pos.z : 0.0f) : 0.0f)) / 20.0f;
            D_800E5330[i].count = 20;
            D_800E5330[i].state = 0;
            D_800E5330[i].delay = (i != 0) ? randomU15() % 20 : 0;
            copyMatrix3x3(D_800E59D8, &D_800E5330[i].mat);
            setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, D_800E59D8);
            if (i == 15) {
                setSlotTreeFlags(D_800E5330[15].slot, 1, 3);
            }
        }
        D_800ADAF4 = 0;
        D_800E59FC = 0;
        highlightMenuPage = 0;
        highlightRow = 1;
        gColorIndex = gColorLookupTable->color & 0xF;
        D_800E5A0E = gColorIndex;
        resolveTrackAssets(0);
        D_800ADAF0 = 1;
    }
    setVertexAnimPlaying(1);
    updateColorAnimations(0);
    for (i = 0; i < 17; i++) {
        if (D_800E5330[i].state != 5) {
            switch (D_800E5330[i].state) {
            case 0:
                if (i == 0 || D_800E5330[0].state == 5) {
                    if (D_800E5330[i].delay != 0) {
                        D_800E5330[i].delay--;
                    } else {
                        D_800E5330[i].pos.x += D_800E5330[i].stepIn.x;
                        D_800E5330[i].pos.y += D_800E5330[i].stepIn.y;
                        D_800E5330[i].pos.z += D_800E5330[i].stepIn.z;
                        rotateVectorPair(-0.31415927f, &D_800E5330[i].mat);
                        if (--D_800E5330[i].count == 0) {
                            if (i == gColorIndex + 1) {
                                D_800E5330[i].state = 2;
                            } else {
                                if (i != 0) {
                                    setSlotTreeFlags(D_800E5330[i].slot, 1, 3);
                                }
                                D_800E5330[i].state = 5;
                            }
                        }
                        setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, &D_800E5330[i].mat);
                    }
                }
                break;
            case 1:
                if (D_800E5330[i].delay != 0) {
                    D_800E5330[i].delay--;
                } else {
                    if (D_800E5330[i].count == 0 && i != 15) {
                        clearSlotTreeFlags(D_800E5330[i].slot, 1, 3);
                    }
                    D_800E5330[i].pos.x -= D_800E5330[i].stepIn.x;
                    D_800E5330[i].pos.y -= D_800E5330[i].stepIn.y;
                    D_800E5330[i].pos.z -= D_800E5330[i].stepIn.z;
                    rotateVectorPair(-0.31415927f, &D_800E5330[i].mat);
                    if (++D_800E5330[i].count >= 20) {
                        if (D_800ADAF4 == 1) {
                            D_800E59FC = 1;
                            for (j = 0; j < 17; j++) {
                                if (D_800E5330[j].count < 20) {
                                    D_800E59FC = 0;
                                }
                            }
                        }
                    }
                    setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, &D_800E5330[i].mat);
                }
                break;
            case 3:
                D_800E5330[i].pos.x += D_800E5330[i].stepOut.x;
                D_800E5330[i].pos.y += D_800E5330[i].stepOut.y;
                D_800E5330[i].pos.z += D_800E5330[i].stepOut.z;
                rotateVectorPair(-0.31415927f, &D_800E5330[i].mat);
                if (--D_800E5330[i].count <= 0) {
                    if (D_800ADAF4 != 0) {
                        for (k = 1600; k >= 0; k -= 100) { *(s32 *) ((u8 *) &D_800E5330[0].state + k) = 1; }
                    } else {
                        D_800E5330[i].state = 5;
                        if (i != 0) {
                            if (i == 15) {
                                clearSlotTreeFlags(D_800E5330[0].slot, 1, 3);
                            }
                            setSlotTreeFlags(D_800E5330[i].slot, 1, 3);
                        }
                        copyMatrix3x3(D_800E59D8, &D_800E5330[i].mat);
                    }
                }
                setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, &D_800E5330[i].mat);
                break;
            case 2:
                if (D_800E5330[i].count == 0) {
                    if (i == 15) {
                        setSlotTreeFlags(D_800E5330[0].slot, 1, 3);
                    }
                    clearSlotTreeFlags(D_800E5330[i].slot, 1, 3);
                }
                D_800E5330[i].pos.x -= D_800E5330[i].stepOut.x;
                D_800E5330[i].pos.y -= D_800E5330[i].stepOut.y;
                D_800E5330[i].pos.z -= D_800E5330[i].stepOut.z;
                rotateVectorPair(-0.31415927f, &D_800E5330[i].mat);
                if (++D_800E5330[i].count >= 20) {
                    D_800E5330[i].state = 4;
                }
                setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, &D_800E5330[i].mat);
                break;
            case 4:
                rotateVectorPair(-0.03141593f, &D_800E5330[i].mat);
                setObjectPosAndGetMatrix(D_800E5330[i].slot, NULL, &D_800E5330[i].mat);
                break;
            case 6:
                rotateVectorPair(-3.1415927f / (20 - --D_800E5330[i].count), &D_800E5330[i].mat);
                if (D_800E5330[i].count <= 0) {
                    D_800E59FC = 1;
                }
                setObjectPosAndGetMatrix(D_800E5330[i].slot, NULL, &D_800E5330[i].mat);
                break;
            }
        }
    }
    if (D_800E59FC != 0) {
        freeActor(D_800AD718);
        setColorTableEntry(gColorIndex, func_800AD578.r, func_800AD578.g, func_800AD578.b);
        releaseLoadSlotsOfType(6);
        D_800ADAF0 = 0;
        if (D_800E5A0E != gColorIndex) {
            gColorLookupTable->color = (gColorLookupTable->color & 0xF0) | gColorIndex;
            markSaveRange((s32) &gColorLookupTable->color, 1);
        }
        for (i = 0; i < 17; i++) {
            releaseRecordKeepLink(D_800E5330[i].slot);
        }
        if (D_800ADAF4 == 1) {
            acquireSlot(5, 0);
            acquireSlot(10, 0);
            gPlayMode = 0;
        } else {
            setVertexAnimPlaying(0);
            gPlayMode = 2;
            D_80150B20 = D_800AD608.unk8;
            D_80150B2B = D_800AD608.unk4;
            D_80150B21 = D_800AD608.unk10;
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
    if (func_800954D0.pressed & 0xD000) {
        if (func_800954D0.pressed & 0x4000) {
            playMenuSound(0x56);
            D_800ADAF4 = 1;
            D_800E5330[gColorIndex + 1].state = 3;
            return;
        }
        playMenuSound(0x58);
        D_8016D186 = D_800AD608.unkC;
        for (i = 0; i < 17; i++) {
            if (i != gColorIndex + 1) {
                D_800E5330[i].state = 1;
            } else {
                if (D_800E5330[i].state != 4) {
                    D_800E5330[i].pos.x = D_800AD71C[i].center.x;
                    D_800E5330[i].pos.y = D_800AD71C[i].center.y;
                    D_800E5330[i].pos.z = D_800AD71C[i].center.z;
                    setObjectPosAndGetMatrix(D_800E5330[i].slot, &D_800E5330[i].pos, &D_800E5330[i].mat);
                }
                D_800E5330[i].state = 6;
                D_800E5330[i].count = 20;
            }
        }
        D_800ADAF4 = 2;
        return;
    }
    if (func_800954D0.pressed & 0x400) {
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
    if (func_800954D0.pressed & 0x800) {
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
        dir = (D_8013435E & 0x200) ? -1 : 1;
        switch (highlightMenuPage) {
        case 3:
            func_800AD578.r += dir * 8;
            if (func_800AD578.r > 255) {
                func_800AD578.r = 255;
            }
            if (func_800AD578.r < 0) {
                func_800AD578.r = 0;
            }
            SHOW_COLOR(color.bits);
            break;
        case 4:
            func_800AD578.g += dir * 8;
            if (func_800AD578.g > 255) {
                func_800AD578.g = 255;
            }
            if (func_800AD578.g < 0) {
                func_800AD578.g = 0;
            }
            SHOW_COLOR(color.c);
            break;
        case 5:
            func_800AD578.b += dir * 8;
            if (func_800AD578.b > 255) {
                func_800AD578.b = 255;
            }
            if (func_800AD578.b < 0) {
                func_800AD578.b = 0;
            }
            SHOW_COLOR(color.c);
            break;
        }
    }
    if ((func_800954D0.pressed & 0x200) || (func_800954D0.pressed & 0x100)) {
        playMenuSound(0x5A);
        dir = (func_800954D0.pressed & 0x200) ? -1 : 1;
        switch (highlightMenuPage) {
        case 0:
            if (D_800E5330[gColorIndex + 1].state == 4 || D_800E5330[gColorIndex + 1].state == 2) {
                D_800E5330[gColorIndex + 1].state = 3;
            }
            gColorIndex = stepColorIndex(dir == -1);
            if (highlightRow == 2 && !DARK(gColorIndex)) {
                highlightRow = 1;
            }
            if (D_800E5330[gColorIndex + 1].state == 5 || D_800E5330[gColorIndex + 1].state == 3) {
                D_800E5330[gColorIndex + 1].state = 2;
            }
            loadIndexedColor(&func_800AD578);
            SHOW_COLOR(color.c);
            break;
        case 1:
            switch (highlightRow) {
            case 0:
                if (dir == 1) {
                    highlightRow++;
                }
                break;
            case 1:
                if (dir == 1) {
                    if (DARK(gColorIndex)) {
                        highlightRow += dir;
                    } else if (gRandomRacerIds != 2) {
                        highlightRow = 3;
                    } else if (D_800AD584 != 0) {
                        highlightRow = 5;
                    }
                }
                break;
            case 2:
                if (dir == -1) {
                    highlightRow--;
                }
                if (dir == 1) {
                    if (gRandomRacerIds != 2) {
                        highlightRow++;
                    } else if (D_800AD584 != 0) {
                        highlightRow = 5;
                    }
                }
                break;
            case 3:
                if (dir == 1) {
                    highlightRow++;
                } else if (DARK(gColorIndex)) {
                    highlightRow = 2;
                } else {
                    highlightRow = 1;
                }
                break;
            case 4:
                if ((dir == 1 && D_800AD584 != 0) || dir == -1) {
                    highlightRow += dir;
                }
                break;
            case 5:
                if (dir == -1) {
                    if (gRandomRacerIds == 2) {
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
                D_800AD608.unk0 += dir;
                if (D_800AD608.unk0 < 0) {
                    D_800AD608.unk0 = 0;
                }
                if (D_800AD608.unk0 >= D_800D8960) {
                    D_800AD608.unk0 = D_800D8960 - 1;
                }
                break;
            case 1:
                if (D_800AD608.unk4 != 0 && dir == -1) {
                    D_800AD608.unk4--;
                }
                if (D_800AD608.unk4 == 0 && dir == 1) {
                    D_800AD608.unk4++;
                }
                break;
            case 2:
                D_800AD608.unk8 += dir;
                if (D_800AD608.unk8 <= 0) {
                    D_800AD608.unk8 = 1;
                }
                if (D_800AD608.unk8 >= D_800D8968) {
                    D_800AD608.unk8 = D_800D8968;
                }
                break;
            case 4:
                D_800AD608.unkC += dir;
                if (D_800AD608.unkC < 0) {
                    D_800AD608.unkC = 0;
                }
                if (D_800AD608.unkC >= D_800D8964) {
                    D_800AD608.unkC = D_800D8964 - 1;
                }
                break;
            case 3:
                D_800AD608.unk10 += dir;
                if (D_800AD608.unk10 < 0) {
                    D_800AD608.unk10 = 0;
                }
                if (D_800AD608.unk10 >= D_800D896C) {
                    D_800AD608.unk10 = D_800D896C;
                }
                break;
            case 5:
                break;
            }
            break;
        }
    }
}
