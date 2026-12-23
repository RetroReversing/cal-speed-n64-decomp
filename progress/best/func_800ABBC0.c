/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void playMenuSound(s32); /* matched callee */
void markSaveRange(s32, s32); /* matched callee */
s32 randomU15(void); /* matched callee */
void releaseHeldActorAndSlot(void); /* matched callee */
void resetSceneState(s32); /* matched callee */
void loadIndexedColor(void *); /* matched callee */
void setColorTableEntry(s32, s8, s8, s8); /* matched callee */
void tintArrowPaletteEntries(s32, s32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
void copyMatrix3x3(void *, void *); /* matched callee */
void rotateMatrixY(f32, void *); /* matched callee */
s32 osGetCount();                                /* extern */
M2C_UNK setRandomSeed(s32);                         /* extern */
M2C_UNK setupMenuView(M2C_UNK);                     /* extern */
M2C_UNK acquireSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK releaseLoadSlotsOfType(M2C_UNK);                     /* extern */
M2C_UNK layoutThreeDisplayItems();                            /* extern */
M2C_UNK updateMenuHighlightPalette();                            /* extern */
M2C_UNK updateOptionsRowValues(M2C_UNK);                     /* extern */
s8 stepColorIndex(s32, s32);                         /* extern */
M2C_UNK resolveTrackAssets(M2C_UNK);                     /* extern */
M2C_UNK func_800B989C(M2C_UNK);                     /* extern */
M2C_UNK freeActor(s32);                         /* extern */
s32 spawnActorBatch(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK rotateVectorPair(f32, M2C_UNK *);              /* extern */
M2C_UNK rotateMatrixZ(M2C_UNK, M2C_UNK *);          /* extern */
s16 spawnSlot(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setSlotTreeFlags(s16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK clearSlotTreeFlags(s16, M2C_UNK, M2C_UNK);       /* extern */
s32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK dialogInit();                            /* extern */
s32 allocPoolSlot();                                /* extern */
M2C_UNK setObjectPosAndGetMatrix(s16, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK releaseRecordKeepLink(s16);                         /* extern */
M2C_UNK copyRecordWord(s16, s8 *, s32, s32);         /* extern */
extern u16 buttonsPressed;
extern s32 D_800954D4;
extern void *gColorLookupTable;
extern s32 D_800AD57C;
extern u8 D_800AD57F;
extern s32 D_800AD580;
extern u8 D_800AD583;
extern s32 D_800AD584;
extern s32 D_800AD608;
extern s32 D_800AD60C;
extern s32 D_800AD610;
extern s32 D_800AD614;
extern s32 D_800AD618;
extern s32 highlightMenuPage;
extern M2C_UNK D_800AD628;
extern s32 D_800AD718;
extern M2C_UNK D_800AD71C;
extern f32 D_800AD72C;
extern f32 D_800AD730;
extern f32 D_800AD734;
extern M2C_UNK D_800AD738;
extern M2C_UNK D_800AD73C;
extern M2C_UNK D_800AD740;
extern s32 D_800ADAF0;
extern s32 D_800ADAF4;
extern M2C_UNK gIdentityBasis;
extern s32 D_800D8960;
extern s32 D_800D8964;
extern s32 D_800D8968;
extern s32 D_800D896C;
extern s16 D_800E5330;
extern M2C_UNK D_800E5334;
extern M2C_UNK D_800E5338;
extern M2C_UNK D_800E533C;
extern M2C_UNK D_800E5340;
extern M2C_UNK D_800E5344;
extern M2C_UNK D_800E5348;
extern M2C_UNK D_800E534C;
extern M2C_UNK D_800E5350;
extern M2C_UNK D_800E5354;
extern M2C_UNK D_800E5358;
extern M2C_UNK D_800E5388;
extern s32 D_800E538C;
extern M2C_UNK D_800E5390;
extern s16 D_800E590C;
extern M2C_UNK D_800E59D8;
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
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern s8 D_8016D186;
extern s32 gPlayMode;
extern s32 func_800954D0;
extern M2C_UNK func_800AD578;

void func_800ABBC0(void) {
    s32 unksp3B;
    s32 unksp39;
    s32 unksp3A;
    s32 sp38;                                       /* compiler-managed */
    M2C_UNK *var_a1;
    M2C_UNK *var_fp;
    M2C_UNK *var_s1_2;
    M2C_UNK *var_s4_2;
    M2C_UNK *var_s7;
    f32 *var_s6;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    s16 *var_s2;
    s16 *var_s2_2;
    s16 *var_s5;
    s16 temp_a0;
    s16 var_a0;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_s2_3;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_19;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_3;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u32 temp_v1;
    void *temp_s0;
    void *var_v1;

    if (gRandomRacerIds == 1) {
        gPlayMode = 2;
        return;
    }
    if (D_800ADAF0 == 0) {
        if (((D_800954D4 & 0xE0000) == 0xE0000) && ((u16) D_800954D4 & 1) && ((D_800954D4 & 0x04300000) == 0x04300000)) {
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
        D_800AD718 = spawnActorBatch(0, 0, &D_800AD628, 6);
        setRandomSeed(osGetCount());
        copyMatrix3x3(&gIdentityBasis, &D_800E59D8);
        var_s2 = &D_800E5358 - 0x28;
        var_fp = &D_800E5358;
        var_s1 = 0;
        var_s6 = (u8 *)&D_800AD71C + 0x18;
        var_s4 = 0;
        rotateMatrixY(-1.5707964f, &D_800E59D8);
        var_s7 = &D_800AD71C;
        rotateMatrixZ(0x3F490FDB, &D_800E59D8);
        do {
            temp_s0_2 = allocPoolSlot();
            *var_s2 = spawnSlot(findAssetIndexByName(var_s7, 0, (s8) (gBankCount - 1), 1), temp_s0_2, 1, -1, 0x40);
            if (var_s2 != ((0xF * 0x64) + &D_800E5330)) {
                *((M2C_UNK *)((s8 *)&D_800E5340 + var_s1)) = ((*(&D_800AD72C + var_s4) + D_800AD72C) - *(f32 *)((M2C_UNK *)((s8 *)&D_800AD738 + var_s4))) / 20.0f;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5340 + var_s1)) = 0;
            }
            if (var_s2 != ((0xF * 0x64) + &D_800E5330)) {
                *((M2C_UNK *)((s8 *)&D_800E5344 + var_s1)) = ((*(&D_800AD730 + var_s4) + D_800AD730) - *(f32 *)((M2C_UNK *)((s8 *)&D_800AD73C + var_s4))) / 20.0f;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5344 + var_s1)) = 0;
            }
            if (var_s2 != ((0xF * 0x64) + &D_800E5330)) {
                *((M2C_UNK *)((s8 *)&D_800E5348 + var_s1)) = ((*var_s6 + D_800AD734) - *(f32 *)((M2C_UNK *)((s8 *)&D_800AD740 + var_s4))) / 20.0f;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5348 + var_s1)) = 0;
            }
            if (var_s2 != &D_800E5330) {
                temp_fs0 = racerBodies;
                if ((randomU15() % 10) >= 6) {
                    var_v0 = (-randomU15() % 10) - 6;
                } else {
                    var_v0 = (randomU15() % 10) + 6;
                }
                *((M2C_UNK *)((s8 *)&D_800E5334 + var_s1)) = temp_fs0 + (f32) var_v0;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5334 + var_s1)) = 0;
            }
            if (var_s2 != &D_800E5330) {
                temp_fs0_2 = D_801531D8;
                if ((randomU15() % 10) >= 6) {
                    var_v0_2 = (-randomU15() % 10) - 6;
                } else {
                    var_v0_2 = (randomU15() % 10) + 6;
                }
                *((M2C_UNK *)((s8 *)&D_800E5338 + var_s1)) = temp_fs0_2 + (f32) var_v0_2;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5338 + var_s1)) = 0;
            }
            if (var_s2 != &D_800E5330) {
                var_fv0 = D_801531DC + 10.0f;
            } else {
                var_fv0 = -1080.0f;
            }
            *((f32 *)((s8 *)&D_800E533C + var_s1)) = var_fv0;
            temp_fv1 = *(&D_800AD72C + var_s4) - *((M2C_UNK *)((s8 *)&D_800E5334 + var_s1));
            if ((var_s2 != &D_800E5330) && (var_s2 != ((0xF * 0x64) + &D_800E5330))) {
                var_fv0_2 = temp_fv1 + D_800AD72C;
            } else {
                var_fv0_2 = temp_fv1 + 0.0f;
            }
            *((f32 *)((s8 *)&D_800E534C + var_s1)) = var_fv0_2 / 20.0f;
            temp_fv1_2 = *(&D_800AD730 + var_s4) - *((M2C_UNK *)((s8 *)&D_800E5338 + var_s1));
            if ((var_s2 != &D_800E5330) && (var_s2 != ((0xF * 0x64) + &D_800E5330))) {
                var_fv0_3 = temp_fv1_2 + D_800AD730;
            } else {
                var_fv0_3 = temp_fv1_2 + 0.0f;
            }
            *((f32 *)((s8 *)&D_800E5350 + var_s1)) = var_fv0_3 / 20.0f;
            temp_fv1_3 = *var_s6 - *((f32 *)((s8 *)&D_800E533C + var_s1));
            if ((var_s2 != &D_800E5330) && (var_s2 != ((0xF * 0x64) + &D_800E5330))) {
                var_fv0_4 = temp_fv1_3 + D_800AD734;
            } else {
                var_fv0_4 = temp_fv1_3 + 0.0f;
            }
            *((f32 *)((s8 *)&D_800E5354 + var_s1)) = var_fv0_4 / 20.0f;
            *((M2C_UNK *)((s8 *)&D_800E5388 + var_s1)) = 0x14;
            *(s32 *)((u8 *)&D_800E538C + var_s1) = 0;
            if (var_s2 != &D_800E5330) {
                *((M2C_UNK *)((s8 *)&D_800E5390 + var_s1)) = randomU15() % 20;
            } else {
                *((M2C_UNK *)((s8 *)&D_800E5390 + var_s1)) = 0;
            }
            copyMatrix3x3(&D_800E59D8, var_fp);
            temp_s0 = &D_800E5358 - 0x24;
            setObjectPosAndGetMatrix(*var_s2, var_s1 + temp_s0, &D_800E59D8);
            if (var_s2 == ((0xF * 0x64) + (&D_800E5358 - 0x28))) {
                setSlotTreeFlags(D_800E590C, 1, 3);
            }
            var_s2 += 0x64;
            var_fp += 0x64;
            var_s1 += 0x64;
            var_s6 += 0x34;
            var_s4 += 0x34;
            var_s7 += 0x34;
        } while ((s32) var_s2 < (s32) (temp_s0 + 0x6A0));
        D_800ADAF4 = 0;
        D_800E59FC = 0;
        highlightMenuPage = 0;
        highlightRow = 1;
        gColorIndex = M2C_FIELD(gColorLookupTable, u8 *, 0x12) & 0xF;
        D_800E5A0E = (s16) gColorIndex;
        resolveTrackAssets(0);
        D_800ADAF0 = 1;
    }
    setVertexAnimPlaying(1);
    func_800B989C(0);
    var_s3 = 0;
    var_s2_2 = &D_800E5330 + 0x58;
    var_s1_2 = &D_800E5358;
    var_s5 = &D_800E5330;
    var_s0 = 0;
    var_s4_2 = &D_800E5334;
    do {
        temp_v1 = *(s32 *)((u8 *)&D_800E538C + var_s0);
        if (temp_v1 != 5) {
            switch (temp_v1) {                      /* switch 1 */
            case 0:                                 /* switch 1 */
                if ((var_s3 == 0) || (D_800E538C == 5)) {
                    var_v0_3 = *((M2C_UNK *)((s8 *)&D_800E5390 + var_s0));
                    var_v1 = var_s0 + &D_800E5330;
                    if (var_v0_3 == 0) {
                        *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) + *((f32 *)((s8 *)&D_800E534C + var_s0));
                        *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) + *((f32 *)((s8 *)&D_800E5350 + var_s0));
                        *((f32 *)((s8 *)&D_800E533C + var_s0)) = *((f32 *)((s8 *)&D_800E533C + var_s0)) + *((f32 *)((s8 *)&D_800E5354 + var_s0));
                        rotateVectorPair(-0.31415927f, var_s0 + (u8 *)&D_800E5358);
                        temp_v0_2 = *((M2C_UNK *)((s8 *)&D_800E5388 + var_s0)) - 1;
                        M2C_FIELD((var_s0 + &D_800E5330), s32 *, 0x58) = temp_v0_2;
                        if (temp_v0_2 == 0) {
                            if (var_s3 == (gColorIndex + 1)) {
                                *(s32 *)((u8 *)&D_800E538C + var_s0) = 2;
                            } else {
                                if (var_s3 != 0) {
                                    setSlotTreeFlags(*(&D_800E5330 + var_s0), 1, 3);
                                }
                                *(s32 *)((u8 *)&D_800E538C + var_s0) = 5;
                            }
                        }
                        var_a0 = *(&D_800E5330 + var_s0);
                        var_a1 = var_s4_2;
block_98:
                        setObjectPosAndGetMatrix(var_a0, var_a1, var_s1_2);
                    } else {
block_67:
                        M2C_FIELD(var_v1, s32 *, 0x60) = (s32) (var_v0_3 - 1);
                    }
                }
                break;
            case 1:                                 /* switch 1 */
                var_v0_3 = *((M2C_UNK *)((s8 *)&D_800E5390 + var_s0));
                var_v1 = var_s0 + &D_800E5330;
                if (var_v0_3 != 0) {
                    goto block_67;
                }
                if ((*((M2C_UNK *)((s8 *)&D_800E5388 + var_s0)) == 0) & (var_s3 != 0xF)) {
                    clearSlotTreeFlags(*(&D_800E5330 + var_s0), 1, 3);
                }
                *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) - *((f32 *)((s8 *)&D_800E534C + var_s0));
                *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) - *((f32 *)((s8 *)&D_800E5350 + var_s0));
                *((f32 *)((s8 *)&D_800E533C + var_s0)) = *((f32 *)((s8 *)&D_800E533C + var_s0)) - *((f32 *)((s8 *)&D_800E5354 + var_s0));
                rotateVectorPair(-0.31415927f, var_s0 + (u8 *)&D_800E5358);
                temp_v0_3 = *((M2C_UNK *)((s8 *)&D_800E5388 + var_s0)) + 1;
                M2C_FIELD((var_s0 + &D_800E5330), s32 *, 0x58) = temp_v0_3;
                if (temp_v0_3 >= 0x14) {
                    var_a0_2 = 0;
                    if (D_800ADAF4 == 1) {
                        D_800E59FC = 1;
                        var_v1_2 = 0;
                        do {
                            var_a0_2 += 1;
                            if (*((M2C_UNK *)((s8 *)&D_800E5388 + var_v1_2)) < 0x14) {
                                D_800E59FC = 0;
                            }
                            var_v1_2 += 0x64;
                        } while (var_a0_2 < 0x11);
                    }
                }
                var_a0 = *(&D_800E5330 + var_s0);
                var_a1 = var_s4_2;
                goto block_98;
            case 3:                                 /* switch 1 */
                *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) + *((M2C_UNK *)((s8 *)&D_800E5340 + var_s0));
                *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) + *((M2C_UNK *)((s8 *)&D_800E5344 + var_s0));
                *((f32 *)((s8 *)&D_800E533C + var_s0)) = *((f32 *)((s8 *)&D_800E533C + var_s0)) + *((M2C_UNK *)((s8 *)&D_800E5348 + var_s0));
                rotateVectorPair(-0.31415927f, var_s1_2);
                temp_v0_4 = *var_s2_2 - 1;
                M2C_FIELD(var_s5, s32 *, 0x58) = temp_v0_4;
                if (temp_v0_4 <= 0) {
                    var_v0_4 = 0x640;
                    if (D_800ADAF4 != 0) {
loop_79:
                        *(s32 *)((u8 *)&D_800E538C + var_v0_4) = 1;
                        var_v0_4 -= 0x64;
                        if (var_v0_4 >= 0) {
                            goto loop_79;
                        }
                    } else {
                        *(s32 *)((u8 *)&D_800E538C + var_s0) = 5;
                        if (var_s3 != 0) {
                            if (var_s3 == 0xF) {
                                clearSlotTreeFlags(D_800E5330, 1, 3);
                            }
                            setSlotTreeFlags(*(&D_800E5330 + var_s0), 1, 3);
                        }
                        copyMatrix3x3(&D_800E59D8, var_s1_2);
                    }
                }
                var_a0 = *(&D_800E5330 + var_s0);
                var_a1 = var_s4_2;
                goto block_98;
            case 2:                                 /* switch 1 */
                if (*var_s2_2 == 0) {
                    if (var_s3 == 0xF) {
                        setSlotTreeFlags(D_800E5330, 1, 3);
                    }
                    clearSlotTreeFlags(*(&D_800E5330 + var_s0), 1, 3);
                }
                *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0)) - *((M2C_UNK *)((s8 *)&D_800E5340 + var_s0));
                *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0)) - *((M2C_UNK *)((s8 *)&D_800E5344 + var_s0));
                *((f32 *)((s8 *)&D_800E533C + var_s0)) = *((f32 *)((s8 *)&D_800E533C + var_s0)) - *((M2C_UNK *)((s8 *)&D_800E5348 + var_s0));
                rotateVectorPair(-0.31415927f, var_s1_2);
                temp_v0_5 = *var_s2_2 + 1;
                M2C_FIELD(var_s5, s32 *, 0x58) = temp_v0_5;
                if (temp_v0_5 >= 0x14) {
                    *(s32 *)((u8 *)&D_800E538C + var_s0) = 4;
                }
                var_a0 = *(&D_800E5330 + var_s0);
                var_a1 = var_s0 + (u8 *)&D_800E5334;
                goto block_98;
            case 4:                                 /* switch 1 */
                rotateVectorPair(-0.03141593f, var_s1_2);
block_97:
                var_a0 = *(&D_800E5330 + var_s0);
                var_a1 = NULL;
                goto block_98;
            case 6:                                 /* switch 1 */
                temp_v1_2 = *var_s2_2 - 1;
                M2C_FIELD(var_s5, s32 *, 0x58) = temp_v1_2;
                rotateVectorPair(-3.1415927f / (f32) (0x14 - temp_v1_2), var_s1_2);
                if (*var_s2_2 <= 0) {
                    D_800E59FC = 1;
                }
                goto block_97;
            }
        }
        var_s2_2 += 0x64;
        var_s1_2 += 0x64;
        var_s5 += 0x64;
        var_s0 += 0x64;
        var_s3 += 1;
        var_s4_2 += 0x64;
    } while (var_s3 < 0x11);
    if (D_800E59FC != 0) {
        freeActor(D_800AD718);
        setColorTableEntry((s32) gColorIndex, (s8) M2C_FIELD(&func_800AD578, s32 *, 0), (s8) D_800AD57C, (s8) D_800AD580);
        releaseLoadSlotsOfType(6);
        D_800ADAF0 = 0;
        if (D_800E5A0E != gColorIndex) {
            M2C_FIELD(gColorLookupTable, u8 *, 0x12) = (u8) (gColorIndex | (M2C_FIELD(gColorLookupTable, u8 *, 0x12) & 0xF0));
            markSaveRange((s32) (gColorLookupTable + 0x12), 1);
        }
        var_s3_3 = 0;
        var_s0_2 = 0;
        do {
            temp_a0 = *(&D_800E5330 + var_s0_2);
            var_s0_2 += 0x64;
            var_s3_3 += 1;
            releaseRecordKeepLink(temp_a0);
        } while (var_s3_3 < 0x11);
        if (D_800ADAF4 == 1) {
            acquireSlot(5, 0);
            acquireSlot(0xA, 0);
            gPlayMode = 0;
        } else {
            setVertexAnimPlaying(0);
            gPlayMode = 2;
            D_80150B20 = (s8) D_800AD610;
            D_80150B2B = (s8) D_800AD60C;
            D_80150B21 = (s8) D_800AD618;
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
    if (buttonsPressed & 0xD000) {
        if (buttonsPressed & 0x4000) {
            playMenuSound(0x56);
            D_800ADAF4 = 1;
            *(s32 *)((u8 *)&D_800E538C + ((gColorIndex + 1) * 0x64)) = 3;
            return;
        }
        playMenuSound(0x58);
        var_s3_2 = 0;
        var_s2_3 = (u8 *)&D_800E5334 + 0x58;
        var_s1_3 = 0;
        var_s0_3 = 0;
        D_8016D186 = (s8) D_800AD614;
        do {
            if (var_s3_2 != (gColorIndex + 1)) {
                *var_s2_3 = 1;
            } else {
                if (*var_s2_3 != 4) {
                    *((M2C_UNK *)((s8 *)&D_800E5334 + var_s0_3)) = *(f32 *)((M2C_UNK *)((s8 *)&D_800AD738 + var_s1_3));
                    *((M2C_UNK *)((s8 *)&D_800E5338 + var_s0_3)) = *(f32 *)((M2C_UNK *)((s8 *)&D_800AD73C + var_s1_3));
                    *((f32 *)((s8 *)&D_800E533C + var_s0_3)) = *(f32 *)((M2C_UNK *)((s8 *)&D_800AD740 + var_s1_3));
                    setObjectPosAndGetMatrix(*(&D_800E5330 + var_s0_3), var_s0_3 + (u8 *)&D_800E5334, var_s0_3 + ((M2C_UNK *)((s8 *)&D_800E5334 + 0x24)));
                }
                *(s32 *)((u8 *)&D_800E538C + var_s0_3) = 6;
                *((M2C_UNK *)((s8 *)&D_800E5388 + var_s0_3)) = 0x14;
            }
            var_s1_3 += 0x34;
            var_s2_3 += 0x64;
            var_s3_2 += 1;
            var_s0_3 += 0x64;
        } while (var_s3_2 < 0x11);
        D_800ADAF4 = 2;
        return;
    }
    if (buttonsPressed & 0x400) {
        playMenuSound(0x54);
        if (highlightRow == 5) {
            temp_a0_2 = highlightMenuPage;
            temp_v1_3 = temp_a0_2 + 1;
            if (temp_a0_2 == 1) {
                highlightMenuPage = 3;
                tintArrowPaletteEntries(1, 1);
            } else {
                highlightMenuPage = temp_v1_3;
                if (temp_v1_3 >= 6) {
                    highlightMenuPage = highlightRow;
                } else if (temp_v1_3 >= 3) {
                    tintArrowPaletteEntries(temp_a0_2 - 2, 0);
                    tintArrowPaletteEntries(highlightMenuPage - 2, 1);
                }
            }
        } else {
            temp_v0_6 = highlightMenuPage + 1;
            highlightMenuPage = temp_v0_6;
            if (temp_v0_6 >= 3) {
                highlightMenuPage = 2;
            }
        }
    }
    if (buttonsPressed & 0x800) {
        playMenuSound(0x52);
        temp_v0_7 = highlightMenuPage - 1;
        highlightMenuPage = temp_v0_7;
        if (temp_v0_7 < 0) {
            highlightMenuPage = 0;
        }
        if ((highlightMenuPage == 2) && (highlightRow == 5)) {
            tintArrowPaletteEntries(1, 0);
            highlightMenuPage -= 1;
        }
        if (highlightMenuPage >= 3) {
            tintArrowPaletteEntries(highlightMenuPage - 1, 0);
            tintArrowPaletteEntries(highlightMenuPage - 2, 1);
        }
    }
    if (D_8013435E & 0x300) {
        temp_a0_3 = -((D_8013435E & 0x200) != 0) | 1;
        if (highlightMenuPage != 4) {
            if (highlightMenuPage < 5) {
                if (highlightMenuPage != 3) {

                } else {
                    temp_v0_8 = M2C_FIELD(&func_800AD578, s32 *, 0) + (temp_a0_3 * 8);
                    M2C_FIELD(&func_800AD578, s32 *, 0) = temp_v0_8;
                    if (temp_v0_8 >= 0x100) {
                        M2C_FIELD(&func_800AD578, s32 *, 0) = 0xFF;
                    }
                    if (M2C_FIELD(&func_800AD578, s32 *, 0) < 0) {
                        M2C_FIELD(&func_800AD578, s32 *, 0) = 0;
                    }
                    var_a3 = 0xFFFFFF;
                    temp_v0_9 = (sp38 & 0xFFFFFF) | (M2C_FIELD(&func_800AD578, u8 *, 3) << 0x18);
                    sp38 = temp_v0_9;
                    var_a2 = D_800AD57F << 0x10;
                    temp_v0_10 = (temp_v0_9 & 0xFF00FFFF) | var_a2;
                    sp38 = temp_v0_10;
                    sp38 = (((temp_v0_10 & 0xFFFF00FF) | (D_800AD583 << 8)) & ~0xFF) | 0x80;
                    goto block_163;
                }
            } else if (highlightMenuPage != 5) {

            } else {
                temp_v0_11 = D_800AD580 + (temp_a0_3 * 8);
                D_800AD580 = temp_v0_11;
                if (temp_v0_11 >= 0x100) {
                    D_800AD580 = 0xFF;
                }
                if (D_800AD580 < 0) {
                    D_800AD580 = 0;
                }
                var_a2 = D_800AD57C;
                var_a3 = D_800AD580;
                goto block_162;
            }
        } else {
            temp_v0_12 = D_800AD57C + (temp_a0_3 * 8);
            D_800AD57C = temp_v0_12;
            if (temp_v0_12 >= 0x100) {
                D_800AD57C = 0xFF;
            }
            if (D_800AD57C < 0) {
                D_800AD57C = 0;
            }
            var_a2 = D_800AD57C;
            var_a3 = D_800AD580;
block_162:
            unksp3B = 0x80;
            sp38 = (s8) M2C_FIELD(&func_800AD578, s32 *, 0);
            unksp39 = (s8) var_a2;
            unksp3A = (s8) var_a3;
block_163:
            copyRecordWord(D_800E5A0C, (s8 *) &sp38, var_a2, var_a3);
        }
    }
    if (func_800954D0 & 0x300) {
        playMenuSound(0x5A);
        temp_a0_4 = -((buttonsPressed & 0x200) != 0) | 1;
        if (highlightMenuPage != 1) {
            if (highlightMenuPage >= 2) {
                if (highlightMenuPage != 2) {
                    return;
                }
                switch (highlightRow) {               /* switch 3 */
                case 0:                             /* switch 3 */
                    var_a1_2 = &D_800AD608;
                    temp_v0_13 = D_800AD608 + temp_a0_4;
                    D_800AD608 = temp_v0_13;
                    if (temp_v0_13 < 0) {
                        D_800AD608 = 0;
                    }
                    var_v1_3 = D_800D8960;
                    var_v0_5 = D_800AD608 < var_v1_3;
block_233:
                    if (var_v0_5 == 0) {
                        *var_a1_2 = var_v1_3 - 1;
                        return;
                    }
                    break;
                case 1:                             /* switch 3 */
                    if ((D_800AD60C != 0) & (~temp_a0_4 == 0)) {
                        D_800AD60C -= 1;
                    }
                    if ((D_800AD60C == 0) & (temp_a0_4 == 1)) {
                        D_800AD60C += 1;
                        return;
                    }
                    break;
                case 2:                             /* switch 3 */
                    var_a1_3 = &D_800AD610;
                    temp_v0_14 = D_800AD610 + temp_a0_4;
                    D_800AD610 = temp_v0_14;
                    if (temp_v0_14 <= 0) {
                        D_800AD610 = 1;
                    }
                    var_v1_4 = D_800D8968;
                    var_v0_6 = D_800AD610 < var_v1_4;
block_238:
                    if (var_v0_6 == 0) {
                        *var_a1_3 = var_v1_4;
                    }
                    break;
                case 4:                             /* switch 3 */
                    var_a1_2 = &D_800AD614;
                    temp_v0_15 = D_800AD614 + temp_a0_4;
                    D_800AD614 = temp_v0_15;
                    if (temp_v0_15 < 0) {
                        D_800AD614 = 0;
                    }
                    var_v1_3 = D_800D8964;
                    var_v0_5 = D_800AD614 < var_v1_3;
                    goto block_233;
                case 3:                             /* switch 3 */
                    var_a1_3 = &D_800AD618;
                    temp_v0_16 = D_800AD618 + temp_a0_4;
                    D_800AD618 = temp_v0_16;
                    if (temp_v0_16 < 0) {
                        D_800AD618 = 0;
                    }
                    var_v1_4 = D_800D896C;
                    var_v0_6 = D_800AD618 < var_v1_4;
                    goto block_238;
                }
            } else {
                if (highlightMenuPage != 0) {
                    return;
                }
                temp_a1 = (gColorIndex + 1) * 0x64;
                temp_v0_17 = *(s32 *)((u8 *)&D_800E538C + temp_a1);
                if (((temp_v0_17 == 4) | (temp_v0_17 == 2)) != 0) {
                    *(s32 *)((u8 *)&D_800E538C + temp_a1) = 3;
                }
                gColorIndex = stepColorIndex(~temp_a0_4 == 0, temp_a1);
                if ((highlightRow == 2) && ((gColorIndex != 7) & (gColorIndex != 0xC)) && ((u32) ((gColorIndex - 0xD) & 0xFF) >= 2U) && (gColorIndex != 0xF)) {
                    highlightRow = 1;
                }
                temp_a0_5 = (gColorIndex + 1) * 0x64;
                temp_v0_19 = *(s32 *)((u8 *)&D_800E538C + temp_a0_5);
                if (((temp_v0_19 == 5) | (temp_v0_19 == 3)) != 0) {
                    *(s32 *)((u8 *)&D_800E538C + temp_a0_5) = 2;
                }
                loadIndexedColor(&func_800AD578);
                unksp3B = 0x80;
                sp38 = (s8) M2C_FIELD(&func_800AD578, s32 *, 0);
                unksp39 = (s8) D_800AD57C;
                unksp3A = (s8) D_800AD580;
                copyRecordWord(D_800E5A0C, &sp38, D_800AD57C, D_800AD580);
            }
        } else {
            switch (highlightRow) {                   /* switch 2 */
            case 0:                                 /* switch 2 */
                if (temp_a0_4 != 1) {
                    return;
                }
block_200:
                highlightRow += 1;
                return;
            case 1:                                 /* switch 2 */
                if (temp_a0_4 == 1) {
                    if ((((gColorIndex == 7) | (gColorIndex == 0xC)) == 0) && ((u32) ((gColorIndex - 0xD) & 0xFF) >= 2U) && (gColorIndex != 0xF)) {
                        if (gRandomRacerIds != 2) {
                            highlightRow = 3;
                            return;
                        }
block_197:
                        if (D_800AD584 != 0) {
                            highlightRow = 5;
                            return;
                        }
                    } else {
block_208:
                        highlightRow += temp_a0_4;
                        return;
                    }
                }
                break;
            case 2:                                 /* switch 2 */
                if (temp_a0_4 == -1) {
                    highlightRow -= 1;
                }
                if (temp_a0_4 == 1) {
                    if (gRandomRacerIds == 2) {
                        goto block_197;
                    }
                    goto block_200;
                }
                break;
            case 3:                                 /* switch 2 */
                if (temp_a0_4 == 1) {
                    goto block_200;
                }
                if (((gColorIndex == 7) | (gColorIndex == 0xC)) == 0) {
                    if (((u32) ((gColorIndex - 0xD) & 0xFF) >= 2U) && (gColorIndex != 0xF)) {
                        highlightRow = 1;
                        return;
                    }
                    goto block_215;
                }
block_214:
block_215:
                highlightRow = 2;
                return;
            case 4:                                 /* switch 2 */
                if (((temp_a0_4 == 1) && (D_800AD584 != 0)) || (temp_a0_4 == -1)) {
                    goto block_208;
                }
                break;
            case 5:                                 /* switch 2 */
                if (temp_a0_4 == -1) {
                    if (gRandomRacerIds == 2) {
                        if (((gColorIndex == 7) | (gColorIndex == 0xC)) == 0) {
                            if ((u32) ((gColorIndex - 0xD) & 0xFF) >= 2U) {
                                if (gColorIndex == 0xF) {
                                    goto block_214;
                                }
                                highlightRow = 1;
                                return;
                            }
                            goto block_215;
                        }
                        goto block_214;
                    }
                    highlightRow -= 1;
                    return;
                }
                break;
            }
        }
    } else {
    }
}
