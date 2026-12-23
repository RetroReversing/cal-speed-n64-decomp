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
void resetTextBuffer(void *, u32); /* matched callee */
u8 setActiveEntryIndex(u8); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
void setMenuSlotEntry(s32, s32, s32); /* matched callee */
void setActorFrameRect(void *, s32, s32, s32); /* matched callee */
M2C_UNK sprintfFormat(void *, M2C_UNK *, s8);       /* extern */
M2C_UNK fillSaveRoster(void *, s16);                 /* extern */
M2C_UNK updateColorIndexFromLookup();                            /* extern */
M2C_UNK func_8006B180(M2C_UNK);                     /* extern */
M2C_UNK applyValueByMode(s16, s32, M2C_UNK *);         /* extern */
s32 pauseConfirmUpdate(M2C_UNK);                         /* extern */
M2C_UNK initAnimGroups(s32, M2C_UNK *);              /* extern */
M2C_UNK updateAnimGroups();                            /* extern */
M2C_UNK buildLookBasis(f32 *, s32 *);                /* extern */
M2C_UNK updateCarSlots(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawStandingsRows();                            /* extern */
M2C_UNK setBankSlotWord(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK releaseEntryTable();                            /* extern */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuItemHighlight(s32, M2C_UNK);                /* extern */
M2C_UNK setMenuSlotsForState(s32);                         /* extern */
M2C_UNK freeActor(void *);                      /* extern */
void *spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK copyMatrix3x3(M2C_UNK *, s16 *);            /* extern */
M2C_UNK scaleMatrix3x3(s16 *, s16 *, M2C_UNK);       /* extern */
M2C_UNK rotateMatrixY(M2C_UNK, s16 *);              /* extern */
M2C_UNK rotateVectorPair(M2C_UNK, s16 *);              /* extern */
M2C_UNK rotateMatrixZ(M2C_UNK, s16 *);              /* extern */
s16 spawnSlot(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
s32 allocPoolSlot();                                /* extern */
M2C_UNK setObjectPosAndGetMatrix(s16, f32 *, s16 *);           /* extern */
M2C_UNK releaseRecordKeepLink(s16);                         /* extern */
extern s32 D_8008A880;
extern s32 D_8008A884;
extern s32 D_8008A888;
extern void *D_8008A88C;
extern void *D_8008A890;
extern void *D_8008A894;
extern u16 buttonsPressed;
extern void *gColorLookupTable;
extern M2C_UNK gIdentityBasis;
extern M2C_UNK D_800D2630;
extern M2C_UNK D_800D6950;
extern M2C_UNK D_800D695C;
extern M2C_UNK D_800D6964;
extern M2C_UNK D_800D696C;
extern M2C_UNK D_800D6974;
extern M2C_UNK D_800D697C;
extern M2C_UNK D_800D6980;
extern M2C_UNK D_800D6984;
extern M2C_UNK D_800D6988;
extern M2C_UNK D_800D698C;
extern M2C_UNK D_800D6990;
extern M2C_UNK D_800D6998;
extern M2C_UNK D_800D69A0;
extern M2C_UNK D_800D69A8;
extern M2C_UNK D_800D69B8;
extern M2C_UNK D_800D69C8;
extern M2C_UNK D_800D69D8;
extern M2C_UNK D_800D69E8;
extern M2C_UNK D_800D69F8;
extern M2C_UNK D_800D6A04;
extern M2C_UNK D_800D6A14;
extern M2C_UNK D_800D6A24;
extern M2C_UNK D_800D6A34;
extern M2C_UNK D_800D6A44;
extern M2C_UNK D_800D6A54;
extern M2C_UNK D_800D6A64;
extern M2C_UNK D_800D6A74;
extern M2C_UNK D_800D6A84;
extern M2C_UNK D_800D6A94;
extern M2C_UNK D_800D6AA4;
extern M2C_UNK D_800D6AB4;
extern M2C_UNK D_800D6AC4;
extern M2C_UNK D_800D6AD0;
extern M2C_UNK D_800D6ADC;
extern M2C_UNK D_800D6AE0;
extern M2C_UNK D_800D6AE8;
extern M2C_UNK D_800D6AF4;
extern M2C_UNK D_800D6AF8;
extern M2C_UNK D_800D6AFC;
extern M2C_UNK D_800D6B00;
extern M2C_UNK D_800D6B08;
extern M2C_UNK D_800D6B0C;
extern M2C_UNK D_800D6B14;
extern M2C_UNK D_800D6B20;
extern M2C_UNK D_800D6B28;
extern M2C_UNK D_800D6B30;
extern M2C_UNK D_800D6B38;
extern M2C_UNK D_800D6B44;
extern s32 D_800E3E10;
extern s32 D_800E3E14;
extern void *D_800E3E30;
extern M2C_UNK D_800E3E38;
extern s16 D_800E3E3C;
extern f32 D_800E3E60;
extern f32 D_800E3E64;
extern f32 D_800E3E68;
extern s16 D_800E3E6C;
extern f32 D_800E3E98;
extern f32 D_800E3E9C;
extern s16 D_800E3EA0;
extern s16 D_800E3EA4;
extern f32 D_800E3EC8;
extern f32 D_800E3ECC;
extern f32 D_800E3ED0;
extern s16 D_800E3ED4;
extern s32 D_800E3EFC;
extern f32 D_800E3F00;
extern f32 D_800E3F04;
extern s16 D_800E3F08;
extern f32 D_800E3F30;
extern f32 D_800E3F34;
extern f32 D_800E3F38;
extern s32 D_800E3F3C;
extern s32 D_800E3F40;
extern M2C_UNK D_800E3F48;
extern s8 gColorIndex;
extern u8 gBankCount;
extern s16 playerCount;
extern s32 nextMenuState;
extern s8 gSplitTimingOff;
extern s16 gDisplayMode;
extern void *D_80153140;
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern f32 D_80153204;
extern f32 D_80153208;
extern f32 D_8015320C;
extern s8 D_8016D186;

void func_800835D4(s32 arg0) {
    M2C_UNK *hoist_D_800E3E38;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a0_3;
    M2C_UNK *var_a0_4;
    M2C_UNK *var_a0_5;
    M2C_UNK *var_s1_5;
    M2C_UNK *var_s2;
    M2C_UNK *var_s2_3;
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    M2C_UNK var_a2_3;
    M2C_UNK var_a2_5;
    f32 *var_a1;
    s16 *temp_a0_3;
    s16 *temp_s0;
    s16 *temp_s0_10;
    s16 *temp_s0_11;
    s16 *temp_s0_12;
    s16 *temp_s0_13;
    s16 *temp_s0_14;
    s16 *temp_s0_15;
    s16 *temp_s0_16;
    s16 *temp_s0_17;
    s16 *temp_s0_18;
    s16 *temp_s0_19;
    s16 *temp_s0_20;
    s16 *temp_s0_21;
    s16 *temp_s0_22;
    s16 *temp_s0_23;
    s16 *temp_s0_24;
    s16 *temp_s0_25;
    s16 *temp_s0_26;
    s16 *temp_s0_27;
    s16 *temp_s0_28;
    s16 *temp_s0_29;
    s16 *temp_s0_2;
    s16 *temp_s0_30;
    s16 *temp_s0_3;
    s16 *temp_s0_4;
    s16 *temp_s0_5;
    s16 *temp_s0_6;
    s16 *temp_s0_7;
    s16 *temp_s0_8;
    s16 *temp_s0_9;
    s16 *temp_s1;
    s16 *temp_s1_2;
    s16 *temp_s1_3;
    s16 *var_a2_4;
    s16 *var_a2_6;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 var_a0_6;
    s16 var_s2_2;
    s16 var_v0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a2;
    s32 temp_s4;
    s32 temp_s4_10;
    s32 temp_s4_11;
    s32 temp_s4_12;
    s32 temp_s4_13;
    s32 temp_s4_14;
    s32 temp_s4_15;
    s32 temp_s4_16;
    s32 temp_s4_17;
    s32 temp_s4_18;
    s32 temp_s4_19;
    s32 temp_s4_20;
    s32 temp_s4_21;
    s32 temp_s4_22;
    s32 temp_s4_23;
    s32 temp_s4_24;
    s32 temp_s4_25;
    s32 temp_s4_26;
    s32 temp_s4_27;
    s32 temp_s4_28;
    s32 temp_s4_29;
    s32 temp_s4_2;
    s32 temp_s4_30;
    s32 temp_s4_31;
    s32 temp_s4_32;
    s32 temp_s4_33;
    s32 temp_s4_3;
    s32 temp_s4_4;
    s32 temp_s4_5;
    s32 temp_s4_6;
    s32 temp_s4_7;
    s32 temp_s4_8;
    s32 temp_s4_9;
    s32 temp_v0_5;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    s32 var_s7;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 temp_v1_3;
    s8 temp_v1_4;
    s8 temp_v1_5;
    s8 temp_v1_6;
    s8 temp_v1_7;
    s8 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    if (arg0 != 0) {
        goto block_10;
    }
    freeActor(D_8008A88C);
    if (gDisplayMode != 3) {
        goto block_3;
    }
    hoist_D_800E3E38 = &D_800E3E38;
    releaseRecordKeepLink(M2C_FIELD(hoist_D_800E3E38, s16 *, 0));
    goto block_9;
block_3:
    freeActor(D_8008A890);
    freeActor(D_8008A894);
    var_s0 = 0;
    if (gDisplayMode != 4) {
        goto block_7;
    }
loop_5:
    var_s1 = 0;
    temp_a0 = *(&D_800E3E38 + var_s1);
    var_s1 += 0x34;
    var_s0 += 1;
    releaseRecordKeepLink(temp_a0);
    if (var_s0 >= 3) {
        goto block_9;
    }
    goto loop_5;
block_7:
    var_s1_2 = 0;
loop_8:
    temp_a0_2 = *(&D_800E3E38 + var_s1_2);
    var_s1_2 += 0x34;
    var_s0 += 1;
    releaseRecordKeepLink(temp_a0_2);
    if (var_s0 < 5) {
        goto loop_8;
    }
block_9:
    freeActor(D_80153140);
    D_80153140 = NULL;
    freeActor(D_800E3E30);
    goto block_242;
block_10:
    setVertexAnimPlaying(1);
    if (D_8008A884 != 0) {
        goto block_20;
    }
    sp30 = M2C_FIELD(&D_800D6950, s32 *, 0);
    sp34 = M2C_FIELD(&D_800D6950, s32 *, 4);
    sp38 = M2C_FIELD(&D_800D6950, s32 *, 8);
    initAnimGroups(M2C_FIELD(&D_800D6950, s32 *, 8), &D_800D6950);
    D_80153208 = 0.0f;
    D_801531D8 = 0.0f;
    D_80153204 = 0.0f;
    racerBodies = 0.0f;
    D_8015320C = 160.0f;
    D_801531DC = 160.0f;
    buildLookBasis(&racerBodies - 0x24, &sp30);
    buildLookBasis(&racerBodies + 0xC, &sp30);
    updateAnimGroups();
    setMenuSlotsForState(nextMenuState);
    D_8008A884 = 1;
    if (D_80153140 != NULL) {
        goto block_20;
    }
    if ((u32) gDisplayMode >= 5U) {
        goto block_20;
    }
    switch (gDisplayMode);                            /* switch 1; jump table: jtbl_800D6B50 */
    setBankSlotWord(0, 0x301);
    setBankSlotWord(1, 0x241);
    var_a0 = &D_800D695C;
    goto block_19;
    setBankSlotWord(0, 0x6001);
    setBankSlotWord(1, 0x4801);
    var_a0 = &D_800D6964;
    goto block_19;
    setBankSlotWord(0, 0x19);
    setBankSlotWord(1, 0x13);
    var_a0 = &D_800D696C;
    goto block_19;
    setBankSlotWord(0, 0x6319);
    setBankSlotWord(1, 0x4A53);
    var_a0 = &D_800D6974;
    goto block_19;
    setBankSlotWord(0, 0x6241);
    setBankSlotWord(1, 0x4981);
    var_a0 = &D_800D697C;
block_19:
    D_80153140 = spawnActor(var_a0, 0xE6, 0x14);
block_20:
    if (tickMenuAnimations() != 0) {
        goto block_257;
    }
    if (D_8008A880 != 0) {
        goto block_202;
    }
    D_8016D186 = 2;
    updateColorIndexFromLookup();
    if ((u32) gDisplayMode >= 5U) {
        goto block_150;
    }
    switch (gDisplayMode);                            /* switch 2; jump table: jtbl_800D6B68 */
    var_s3 = 0;
    if (playerCount <= 0) {
        goto block_37;
    }
    var_s4 = 0;
    var_s6 = 0;
loop_26:
    var_s0_2 = 0;
    var_fp = var_s6;
    var_s7 = var_s4;
    var_s2 = &D_800E3F48;
    var_s1_3 = var_s4;
loop_27:
    temp_v1 = M2C_FIELD((*(&gColorLookupTable + var_fp) + var_s0_2), s8 *, 0x40A);
    if ((u32) temp_v1 >= 0xAU) {
        goto block_34;
    }
    switch (temp_v1);                               /* switch 3; jump table: jtbl_800D6B80 */
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6980);
    var_s2 += 1;
    goto block_35;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6984);
    var_s2 += 1;
    goto block_35;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6988);
    var_s2 += 1;
    goto block_35;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D698C);
    var_s2 += 1;
    goto block_35;
    sprintfFormat(var_s7 + var_s2, &D_800D6990, M2C_FIELD((gColorLookupTable + var_s0_2), s8 *, 0x40A));
block_34:
    var_s2 += 1;
block_35:
    var_s0_2 += 1;
    var_s1_3 += 4;
    if (var_s0_2 < 5) {
        goto loop_27;
    }
    var_s4 += 0x14;
    var_s3 += 1;
    var_s6 += 0x30;
    if (var_s3 < playerCount) {
        goto loop_26;
    }
block_37:
    D_8008A890 = spawnActor(&D_800D6998, 0x2D, 0x1E);
    temp_v0 = spawnActor(&D_800D69A0, 0x73, 0x1F);
    D_8008A894 = temp_v0;
    setActorFrameRect(temp_v0, M2C_FIELD(gColorLookupTable, s8 *, 0x3FF) + 1, 0xB, 0x11);
    temp_s4 = allocPoolSlot();
    temp_s0 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D69A8, 0, (s8) (gBankCount - 1), 1), temp_s4, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 22.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0);
    rotateVectorPair(0xBF490FDB, temp_s0);
    rotateMatrixZ(0x3FC90FDB, temp_s0);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0);
    temp_s4_2 = allocPoolSlot();
    temp_s0_2 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D69B8, 0, (s8) (gBankCount - 1), 1), temp_s4_2, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 14.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_2);
    rotateVectorPair(0xBF490FDB, temp_s0_2);
    rotateMatrixZ(0x3FC90FDB, temp_s0_2);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_2);
    temp_s4_2 = allocPoolSlot();
    temp_s0_3 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D69C8, 0, (s8) (gBankCount - 1), 1), temp_s4_2, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_3);
    rotateVectorPair(0xBF490FDB, temp_s0_3);
    rotateMatrixZ(0x3FC90FDB, temp_s0_3);
    scaleMatrix3x3(temp_s0_3, temp_s0_3, 0x3F333333);
    setObjectPosAndGetMatrix(D_800E3EA0, &D_800E3E38 + 0x90, temp_s0_3);
    temp_s4_4 = allocPoolSlot();
    temp_s0_4 = &D_800E3E38 + 0xA0;
    D_800E3ED4 = spawnSlot(findAssetIndexByName(&D_800D69D8, 0, (s8) (gBankCount - 1), 1), temp_s4_4, 1, -1, 0x40);
    M2C_FIELD(hoist_D_800E3E38, s32 *, 0xC4) = 0;
    D_800E3F00 = 3.0f;
    D_800E3F04 = 110.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_4);
    rotateVectorPair(0xBF490FDB, temp_s0_4);
    rotateMatrixZ(0x3FC90FDB, temp_s0_4);
    scaleMatrix3x3(temp_s0_4, temp_s0_4, 0x3F266666);
    setObjectPosAndGetMatrix(D_800E3ED4, &D_800E3E38 + 0xC4, temp_s0_4);
    temp_s4_4 = allocPoolSlot();
    temp_s0_5 = &D_800E3E38 + 0xD4;
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D69E8, 0, (s8) (gBankCount - 1), 1), temp_s4_4, 1, -1, 0x40);
    D_800E3F34 = 3.0f;
    D_800E3F38 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0xF8) = -7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_5);
    rotateVectorPair(0xBF490FDB, temp_s0_5);
    rotateMatrixZ(0x3FC90FDB, temp_s0_5);
    scaleMatrix3x3(temp_s0_5, temp_s0_5, 0x3F400000);
    setObjectPosAndGetMatrix(D_800E3F08, &D_800E3E38 + 0xF8, temp_s0_5);
    var_v0 = M2C_FIELD(gColorLookupTable, s8 *, 0x3FE);
    goto block_149;
    var_s3 = 0;
    if (playerCount <= 0) {
        goto block_51;
    }
    var_s4 = 0;
    var_s6 = 0;
block_40:
    var_s0_2 = 0;
    var_fp = var_s6;
    var_s7 = var_s4;
    var_s2 = &D_800E3F48;
    var_s1_3 = var_s4;
block_41:
    temp_v1_2 = M2C_FIELD((*(&gColorLookupTable + var_fp) + var_s0_2), s8 *, 0x41D);
    if ((u32) temp_v1_2 >= 0xAU) {
        goto block_48;
    }
    switch (temp_v1_2);                             /* switch 4; jump table: jtbl_800D6BA8 */
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6980);
    var_s2 += 1;
    goto block_49;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6984);
    var_s2 += 1;
    goto block_49;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6988);
    var_s2 += 1;
    goto block_49;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D698C);
    var_s2 += 1;
    goto block_49;
    sprintfFormat(var_s7 + var_s2, &D_800D6990, M2C_FIELD((gColorLookupTable + var_s0_2), s8 *, 0x41D));
block_48:
    var_s2 += 1;
block_49:
    var_s0_2 += 1;
    var_s1_3 += 4;
    if (var_s0_2 < 5) {
        goto block_41;
    }
    var_s4 += 0x14;
    var_s3 += 1;
    var_s6 += 0x30;
    if (var_s3 < playerCount) {
        goto block_40;
    }
block_51:
    D_8008A890 = spawnActor(&D_800D6998, 0x2D, 0x1E);
    temp_v0_2 = spawnActor(&D_800D69A0, 0x73, 0x1F);
    D_8008A894 = temp_v0_2;
    setActorFrameRect(temp_v0_2, M2C_FIELD(gColorLookupTable, s8 *, 0x412) + 1, 0xB, 0x11);
    temp_s4_6 = allocPoolSlot();
    temp_s0_6 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D69F8, 0, (s8) (gBankCount - 1), 1), temp_s4_6, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 22.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_6);
    rotateVectorPair(0xBF490FDB, temp_s0_6);
    rotateMatrixZ(0x3FC90FDB, temp_s0_6);
    scaleMatrix3x3(temp_s0_6, temp_s0_6, 0x3F3D70A4);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_6);
    temp_s4_7 = allocPoolSlot();
    temp_s0_7 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A04, 0, (s8) (gBankCount - 1), 1), temp_s4_7, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 14.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_7);
    rotateVectorPair(0xBF490FDB, temp_s0_7);
    rotateMatrixZ(0x3FC90FDB, temp_s0_7);
    scaleMatrix3x3(temp_s0_7, temp_s0_7, 0x3F28F5C3);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_7);
    temp_s4_8 = allocPoolSlot();
    temp_s0_8 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6A14, 0, (s8) (gBankCount - 1), 1), temp_s4_8, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_8);
    rotateVectorPair(0xBF490FDB, temp_s0_8);
    rotateMatrixZ(0x3FC90FDB, temp_s0_8);
    scaleMatrix3x3(temp_s0_8, temp_s0_8, 0x3F0A3D71);
    setObjectPosAndGetMatrix(D_800E3EA0, &D_800E3E38 + 0x90, temp_s0_8);
    temp_s1 = &D_800E3E38 + 0xA0;
    temp_s4_9 = allocPoolSlot();
    copyMatrix3x3(&gIdentityBasis, temp_s1);
    D_800E3EFC = 0;
    D_800E3F00 = 3.0f;
    D_800E3F04 = 110.0f;
    var_a0_2 = &D_800D6A34;
    if (M2C_FIELD(gColorLookupTable, s8 *, 0x412) != 2) {
        goto block_53;
    }
    var_a0_2 = &D_800D6A24;
block_53:
    D_800E3ED4 = spawnSlot(findAssetIndexByName(var_a0_2, 0, (s8) (gBankCount - 1), 1), temp_s4_9, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s1);
    rotateMatrixZ(0x3FC90FDB, temp_s1);
    setObjectPosAndGetMatrix(D_800E3ED4, (f32 *) (&D_800E3ED4 + 0x28), &D_800E3ED4 + 4);
    temp_s0_9 = &D_800E3ED4 + 0x38;
    temp_s4_10 = allocPoolSlot();
    copyMatrix3x3(&gIdentityBasis, temp_s0_9);
    D_800E3F30 = -7.0f;
    D_800E3F34 = 3.0f;
    D_800E3F38 = 110.0f;
    temp_v1_3 = M2C_FIELD(gColorLookupTable, s8 *, 0x412);
    if (temp_v1_3 == 1) {
        goto block_62;
    }
    if (temp_v1_3 < 2) {
        goto block_56;
    }
    goto block_59;
block_56:
    if (temp_v1_3 == 0) {
        goto block_61;
    }
    goto block_69;
block_59:
    if (temp_v1_3 == 2) {
        goto block_65;
    }
    goto block_69;
block_61:
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), temp_s4_10, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s0_9);
    rotateMatrixZ(0x3FC90FDB, temp_s0_9);
    goto block_69;
block_62:
    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x1000)) {
        goto block_64;
    }
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A24, 0, (s8) (gBankCount - 1), 1), temp_s4_10, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s0_9);
    rotateMatrixZ(0x3FC90FDB, temp_s0_9);
    scaleMatrix3x3(temp_s0_9, temp_s0_9, 0x3F28F5C3);
    goto block_69;
block_64:
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A54, 0, (s8) (gBankCount - 1), 1), temp_s4_10, 1, -1, 0x40);
    scaleMatrix3x3(temp_s0_9, temp_s0_9, 0x3EA3D70A);
    goto block_69;
block_65:
    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x80)) {
        goto block_67;
    }
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A64, 0, (s8) (gBankCount - 1), 1), temp_s4_10, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s0_9);
    rotateMatrixZ(0x3FC90FDB, temp_s0_9);
    var_a2 = 0x3F28F5C3;
    goto block_68;
block_67:
    var_a2 = 0x3EA3D70A;
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A54, 0, (s8) (gBankCount - 1), 1), temp_s4_10, 1, -1, 0x40);
block_68:
    scaleMatrix3x3(temp_s0_9, temp_s0_9, var_a2);
    setObjectPosAndGetMatrix(D_800E3F08, (f32 *) (&D_800E3F08 + 0x28), &D_800E3F08 + 4);
block_69:
    setObjectPosAndGetMatrix(D_800E3F08, (f32 *) (&D_800E3F08 + 0x28), &D_800E3F08 + 4);
    var_v0 = M2C_FIELD(gColorLookupTable, s8 *, 0x411);
    goto block_149;
    var_s3 = 0;
    if (playerCount <= 0) {
        goto block_83;
    }
    var_s4 = 0;
    var_s6 = 0;
block_72:
    var_s0_2 = 0;
    var_fp = var_s6;
    var_s7 = var_s4;
    var_s2 = &D_800E3F48;
    var_s1_3 = var_s4;
block_73:
    temp_v1_4 = M2C_FIELD((*(&gColorLookupTable + var_fp) + var_s0_2), s8 *, 0x430);
    if ((u32) temp_v1_4 >= 0xAU) {
        goto block_80;
    }
    switch (temp_v1_4);                             /* switch 5; jump table: jtbl_800D6BD0 */
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6980);
    var_s2 += 1;
    goto block_81;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6984);
    var_s2 += 1;
    goto block_81;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6988);
    var_s2 += 1;
    goto block_81;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D698C);
    var_s2 += 1;
    goto block_81;
    sprintfFormat(var_s7 + var_s2, &D_800D6990, M2C_FIELD((gColorLookupTable + var_s0_2), s8 *, 0x430));
block_80:
    var_s2 += 1;
block_81:
    var_s0_2 += 1;
    var_s1_3 += 4;
    if (var_s0_2 < 5) {
        goto block_73;
    }
    var_s4 += 0x14;
    var_s3 += 1;
    var_s6 += 0x30;
    if (var_s3 < playerCount) {
        goto block_72;
    }
block_83:
    D_8008A890 = spawnActor(&D_800D6998, 0x2D, 0x1E);
    temp_v0_3 = spawnActor(&D_800D69A0, 0x73, 0x1F);
    D_8008A894 = temp_v0_3;
    setActorFrameRect(temp_v0_3, M2C_FIELD(gColorLookupTable, s8 *, 0x425) + 1, 0xB, 0x11);
    temp_s4_11 = allocPoolSlot();
    temp_s0_10 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), temp_s4_11, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 22.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_10);
    rotateVectorPair(0xBF490FDB, temp_s0_10);
    rotateMatrixZ(0x3FC90FDB, temp_s0_10);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_10);
    temp_s4_12 = allocPoolSlot();
    temp_s0_11 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A74, 0, (s8) (gBankCount - 1), 1), temp_s4_12, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 14.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_11);
    rotateVectorPair(0xBF490FDB, temp_s0_11);
    rotateMatrixZ(0x3FC90FDB, temp_s0_11);
    scaleMatrix3x3(temp_s0_11, temp_s0_11, 0x3F2E147B);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_11);
    temp_s4_13 = allocPoolSlot();
    temp_s0_12 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D69D8, 0, (s8) (gBankCount - 1), 1), temp_s4_13, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_12);
    rotateVectorPair(0xBF490FDB, temp_s0_12);
    rotateMatrixZ(0x3FC90FDB, temp_s0_12);
    scaleMatrix3x3(temp_s0_12, temp_s0_12, 0x3F28F5C3);
    setObjectPosAndGetMatrix(D_800E3EA0, &D_800E3E38 + 0x90, temp_s0_12);
    temp_s4_14 = allocPoolSlot();
    temp_s0_13 = &D_800E3E38 + 0xA0;
    D_800E3ED4 = spawnSlot(findAssetIndexByName(&D_800D6A04, 0, (s8) (gBankCount - 1), 1), temp_s4_14, 1, -1, 0x40);
    M2C_FIELD(hoist_D_800E3E38, s32 *, 0xC4) = 0;
    D_800E3F00 = 3.0f;
    D_800E3F04 = 110.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_13);
    rotateVectorPair(0xBF490FDB, temp_s0_13);
    rotateMatrixZ(0x3FC90FDB, temp_s0_13);
    scaleMatrix3x3(temp_s0_13, temp_s0_13, 0x3F3851EC);
    setObjectPosAndGetMatrix(D_800E3ED4, &D_800E3E38 + 0xC4, temp_s0_13);
    temp_s1_2 = &D_800E3E38 + 0xD4;
    temp_s4_15 = allocPoolSlot();
    copyMatrix3x3(&gIdentityBasis, temp_s1_2);
    D_800E3F34 = 3.0f;
    D_800E3F38 = 110.0f;
    D_800E3F30 = -7.0f;
    temp_v1_5 = M2C_FIELD(gColorLookupTable, s8 *, 0x425);
    if (temp_v1_5 == 1) {
        goto block_92;
    }
    if (temp_v1_5 < 2) {
        goto block_86;
    }
    goto block_89;
block_86:
    if (temp_v1_5 == 0) {
        goto block_91;
    }
    goto block_99;
block_89:
    if (temp_v1_5 == 2) {
        goto block_95;
    }
    goto block_99;
block_91:
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A34, 0, (s8) (gBankCount - 1), 1), temp_s4_15, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s1_2);
    rotateMatrixZ(0x3FC90FDB, temp_s1_2);
    goto block_99;
block_92:
    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x2000)) {
        goto block_94;
    }
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A84, 0, (s8) (gBankCount - 1), 1), temp_s4_15, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s1_2);
    rotateMatrixZ(0x3FC90FDB, temp_s1_2);
    scaleMatrix3x3(temp_s1_2, temp_s1_2, 0x3F28F5C3);
    goto block_99;
block_94:
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A54, 0, (s8) (gBankCount - 1), 1), temp_s4_15, 1, -1, 0x40);
    scaleMatrix3x3(temp_s1_2, temp_s1_2, 0x3EA3D70A);
    goto block_99;
block_95:
    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x8000)) {
        goto block_97;
    }
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A94, 0, (s8) (gBankCount - 1), 1), temp_s4_15, 1, -1, 0x40);
    rotateVectorPair(0xBF490FDB, temp_s1_2);
    rotateMatrixZ(0x3FC90FDB, temp_s1_2);
    var_a2_2 = 0x3F28F5C3;
    goto block_98;
block_97:
    var_a2_2 = 0x3EA3D70A;
    D_800E3F08 = spawnSlot(findAssetIndexByName(&D_800D6A54, 0, (s8) (gBankCount - 1), 1), temp_s4_15, 1, -1, 0x40);
block_98:
    scaleMatrix3x3(temp_s1_2, temp_s1_2, var_a2_2);
    setObjectPosAndGetMatrix(D_800E3F08, (f32 *) (&D_800E3F08 + 0x28), &D_800E3F08 + 4);
block_99:
    setObjectPosAndGetMatrix(D_800E3F08, (f32 *) (&D_800E3F08 + 0x28), &D_800E3F08 + 4);
    var_v0 = M2C_FIELD(gColorLookupTable, s8 *, 0x424);
    goto block_149;
    var_s4 = allocPoolSlot();
    copyMatrix3x3(&gIdentityBasis, &D_800E3E3C);
    rotateVectorPair(0xBF490FDB, &D_800E3E3C);
    rotateMatrixZ(0x3FC90FDB, &D_800E3E3C);
    if ((u32) gColorIndex >= 0x10U) {
        goto block_121;
    }
    switch (gColorIndex);                            /* switch 6; jump table: jtbl_800D6BF8 */
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x400CCCCD;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D69A8, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x400CCCCD;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D6A14, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3F91EB85;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D6A34, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x401C28F6;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D69C8, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3FAB851F;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D69B8, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x40133333;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D69E8, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3FC7AE14;
    goto block_115;
    var_a0_3 = &D_800D6A64;
    goto block_114;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D69F8, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3FA66666;
    goto block_115;
    var_v0_2 = spawnSlot(findAssetIndexByName(&D_800D6A04, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3FB33333;
    goto block_115;
    var_a0_3 = &D_800D6A74;
    goto block_114;
    var_a0_3 = &D_800D69D8;
block_114:
    var_v0_2 = spawnSlot(findAssetIndexByName(var_a0_3, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
    var_a2_3 = 0x3FB851EC;
block_115:
    temp_a0_3 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = var_v0_2;
    scaleMatrix3x3(temp_a0_3, temp_a0_3, var_a2_3);
    goto block_121;
    var_a0_4 = &D_800D6A24;
    goto block_120;
    var_a0_4 = &D_800D6A84;
    goto block_120;
    var_a0_4 = &D_800D6AA4;
    goto block_120;
    var_a0_4 = &D_800D6A94;
block_120:
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(var_a0_4, 0, (s8) (gBankCount - 1), 1), var_s4, 1, -1, 0x40);
block_121:
    D_800E3E60 = 11.0f;
    D_800E3E64 = 2.0f;
    D_800E3E68 = 110.0f;
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E60, (s16 *) (&D_800E3E60 - 0x24));
    goto block_150;
    var_s3 = 0;
    if (playerCount <= 0) {
        goto block_135;
    }
    var_s4 = 0;
    var_s6 = 0;
block_124:
    var_s0_2 = 0;
    if (*(&D_800D2630 + (M2C_FIELD(gColorLookupTable, s8 *, 0x524) * 0x21)) <= 0) {
        goto block_134;
    }
    var_fp = var_s6;
    var_s7 = var_s4;
    var_s2 = &D_800E3F48;
    var_s1_3 = var_s4;
block_126:
    temp_v1_6 = M2C_FIELD((*(&gColorLookupTable + var_fp) + var_s0_2), s8 *, 0x52F);
    if ((u32) temp_v1_6 >= 0xAU) {
        goto block_133;
    }
    switch (temp_v1_6);                             /* switch 7; jump table: jtbl_800D6C38 */
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6980);
    goto block_133;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6984);
    goto block_133;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D6988);
    goto block_133;
    *(s32 *)(var_s1_3 + &D_800E3F48) = M2C_UNALIGNED32(D_800D698C);
    goto block_133;
    sprintfFormat(var_s7 + var_s2, &D_800D6990, M2C_FIELD((gColorLookupTable + var_s0_2), s8 *, 0x52F));
block_133:
    var_s2 += 1;
    var_s0_2 += 1;
    var_s1_3 += 4;
    if (var_s0_2 < *(&D_800D2630 + (M2C_FIELD(gColorLookupTable, s8 *, 0x524) * 0x21))) {
        goto block_126;
    }
block_134:
    var_s4 += 0x14;
    var_s3 += 1;
    var_s6 += 0x30;
    if (var_s3 < playerCount) {
        goto block_124;
    }
block_135:
    D_8008A890 = spawnActor(&D_800D6998, 0x2D, 0x1E);
    temp_v0_4 = spawnActor(&D_800D69A0, 0x73, 0x1F);
    D_8008A894 = temp_v0_4;
    setActorFrameRect(temp_v0_4, M2C_FIELD(gColorLookupTable, s8 *, 0x524) + 1, 0xB, 0x11);
    temp_v1_7 = M2C_FIELD(gColorLookupTable, s8 *, 0x524);
    if ((u32) temp_v1_7 >= 6U) {
        goto block_148;
    }
    switch (temp_v1_7);                             /* switch 8; jump table: jtbl_800D6C60 */
    temp_s4_16 = allocPoolSlot();
    temp_s0_14 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D69A8, 0, (s8) (gBankCount - 1), 1), temp_s4_16, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_14);
    rotateVectorPair(0xBF490FDB, temp_s0_14);
    rotateMatrixZ(0x3FC90FDB, temp_s0_14);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_14);
    temp_s4_17 = allocPoolSlot();
    temp_s0_15 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), temp_s4_17, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_15);
    rotateVectorPair(0xBF490FDB, temp_s0_15);
    rotateMatrixZ(0x3FC90FDB, temp_s0_15);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_15);
    temp_s4_18 = allocPoolSlot();
    temp_s0_16 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6A34, 0, (s8) (gBankCount - 1), 1), temp_s4_18, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_16);
    rotateVectorPair(0xBF490FDB, temp_s0_16);
    rotateMatrixZ(0x3FC90FDB, temp_s0_16);
    scaleMatrix3x3(temp_s0_16, temp_s0_16, 0x3F2E147B);
    goto block_146;
    temp_s4_19 = allocPoolSlot();
    temp_s0_17 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D6A14, 0, (s8) (gBankCount - 1), 1), temp_s4_19, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_17);
    rotateVectorPair(0xBF490FDB, temp_s0_17);
    rotateMatrixZ(0x3FC90FDB, temp_s0_17);
    scaleMatrix3x3(temp_s0_17, temp_s0_17, 0x3F0A3D71);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_17);
    temp_s4_20 = allocPoolSlot();
    temp_s0_18 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D69D8, 0, (s8) (gBankCount - 1), 1), temp_s4_20, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_18);
    rotateVectorPair(0xBF490FDB, temp_s0_18);
    rotateMatrixZ(0x3FC90FDB, temp_s0_18);
    scaleMatrix3x3(temp_s0_18, temp_s0_18, 0x3F266666);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_18);
    temp_s4_21 = allocPoolSlot();
    temp_s0_19 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D69C8, 0, (s8) (gBankCount - 1), 1), temp_s4_21, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_19);
    rotateVectorPair(0xBF490FDB, temp_s0_19);
    rotateMatrixZ(0x3FC90FDB, temp_s0_19);
    scaleMatrix3x3(temp_s0_19, temp_s0_19, 0x3F333333);
    var_a1 = &D_800E3E38 + 0x90;
    var_a2_4 = temp_s0_19;
    goto block_147;
    temp_s4_22 = allocPoolSlot();
    temp_s0_20 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D69B8, 0, (s8) (gBankCount - 1), 1), temp_s4_22, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_20);
    rotateVectorPair(0xBF490FDB, temp_s0_20);
    rotateMatrixZ(0x3FC90FDB, temp_s0_20);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_20);
    temp_s4_23 = allocPoolSlot();
    temp_s0_21 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), temp_s4_23, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_21);
    rotateVectorPair(0xBF490FDB, temp_s0_21);
    rotateMatrixZ(0x3FC90FDB, temp_s0_21);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_21);
    temp_s4_24 = allocPoolSlot();
    temp_s0_22 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D69A8, 0, (s8) (gBankCount - 1), 1), temp_s4_24, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_22);
    rotateVectorPair(0xBF490FDB, temp_s0_22);
    rotateMatrixZ(0x3FC90FDB, temp_s0_22);
    scaleMatrix3x3(temp_s0_22, temp_s0_22, 0x3F2E147B);
    var_a1 = &D_800E3E38 + 0x90;
    var_a2_4 = temp_s0_22;
    goto block_147;
    temp_s4_25 = allocPoolSlot();
    temp_s0_23 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D69F8, 0, (s8) (gBankCount - 1), 1), temp_s4_25, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_23);
    rotateVectorPair(0xBF490FDB, temp_s0_23);
    rotateMatrixZ(0x3FC90FDB, temp_s0_23);
    scaleMatrix3x3(temp_s0_23, temp_s0_23, 0x3F3D70A4);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_23);
    temp_s4_26 = allocPoolSlot();
    temp_s0_24 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D69E8, 0, (s8) (gBankCount - 1), 1), temp_s4_26, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_24);
    rotateVectorPair(0xBF490FDB, temp_s0_24);
    rotateMatrixZ(0x3FC90FDB, temp_s0_24);
    scaleMatrix3x3(temp_s0_24, temp_s0_24, 0x3F400000);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_24);
    temp_s4_27 = allocPoolSlot();
    temp_s0_25 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6A14, 0, (s8) (gBankCount - 1), 1), temp_s4_27, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_25);
    rotateVectorPair(0xBF490FDB, temp_s0_25);
    rotateMatrixZ(0x3FC90FDB, temp_s0_25);
    scaleMatrix3x3(temp_s0_25, temp_s0_25, 0x3F0A3D71);
    var_a1 = &D_800E3E38 + 0x90;
    var_a2_4 = temp_s0_25;
    goto block_147;
    temp_s4_28 = allocPoolSlot();
    temp_s0_26 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D6A04, 0, (s8) (gBankCount - 1), 1), temp_s4_28, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_26);
    rotateVectorPair(0xBF490FDB, temp_s0_26);
    rotateMatrixZ(0x3FC90FDB, temp_s0_26);
    scaleMatrix3x3(temp_s0_26, temp_s0_26, 0x3F28F5C3);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_26);
    temp_s4_29 = allocPoolSlot();
    temp_s0_27 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A74, 0, (s8) (gBankCount - 1), 1), temp_s4_29, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_27);
    rotateVectorPair(0xBF490FDB, temp_s0_27);
    rotateMatrixZ(0x3FC90FDB, temp_s0_27);
    scaleMatrix3x3(temp_s0_27, temp_s0_27, 0x3F2E147B);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_27);
    temp_s4_30 = allocPoolSlot();
    temp_s0_28 = &D_800E3E38 + 0x6C;
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6A34, 0, (s8) (gBankCount - 1), 1), temp_s4_30, 1, -1, 0x40);
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x90) = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_28);
    rotateVectorPair(0xBF490FDB, temp_s0_28);
    rotateMatrixZ(0x3FC90FDB, temp_s0_28);
    var_a1 = &D_800E3E38 + 0x90;
    var_a2_4 = temp_s0_28;
    goto block_147;
    temp_s4_31 = allocPoolSlot();
    temp_s0_29 = &D_800E3E38 + 4;
    M2C_FIELD(hoist_D_800E3E38, s16 *, 0) = spawnSlot(findAssetIndexByName(&D_800D6A44, 0, (s8) (gBankCount - 1), 1), temp_s4_31, 1, -1, 0x40);
    D_800E3E64 = 3.0f;
    D_800E3E68 = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x28) = 18.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_29);
    rotateVectorPair(0xBF490FDB, temp_s0_29);
    rotateMatrixZ(0x3FC90FDB, temp_s0_29);
    scaleMatrix3x3(temp_s0_29, temp_s0_29, 0x3F2E147B);
    setObjectPosAndGetMatrix(M2C_FIELD(hoist_D_800E3E38, s16 *, 0), &D_800E3E38 + 0x28, temp_s0_29);
    temp_s4_32 = allocPoolSlot();
    temp_s0_30 = &D_800E3E38 + 0x38;
    D_800E3E6C = spawnSlot(findAssetIndexByName(&D_800D6A14, 0, (s8) (gBankCount - 1), 1), temp_s4_32, 1, -1, 0x40);
    D_800E3E98 = 3.0f;
    D_800E3E9C = 110.0f;
    M2C_FIELD(hoist_D_800E3E38, f32 *, 0x5C) = 7.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s0_30);
    rotateVectorPair(0xBF490FDB, temp_s0_30);
    rotateMatrixZ(0x3FC90FDB, temp_s0_30);
    scaleMatrix3x3(temp_s0_30, temp_s0_30, 0x3F2E147B);
    setObjectPosAndGetMatrix(D_800E3E6C, &D_800E3E38 + 0x5C, temp_s0_30);
    temp_s1_3 = &D_800E3E38 + 0x6C;
    temp_s4_33 = allocPoolSlot();
    D_800E3ECC = 3.0f;
    D_800E3ED0 = 110.0f;
    D_800E3EC8 = -4.0f;
    copyMatrix3x3(&gIdentityBasis, temp_s1_3);
    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x4000)) {
        goto block_144;
    }
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6AB4, 0, (s8) (gBankCount - 1), 1), temp_s4_33, 1, -1, 0x40);
    rotateVectorPair(0x3F490FDB, temp_s1_3);
    rotateMatrixZ(0x3F490FDB, temp_s1_3);
    scaleMatrix3x3(temp_s1_3, temp_s1_3, 0x3D8F5C29);
    rotateMatrixY(0xBFC90FDB, temp_s1_3);
    goto block_145;
block_144:
    D_800E3EA0 = spawnSlot(findAssetIndexByName(&D_800D6A54, 0, (s8) (gBankCount - 1), 1), temp_s4_33, 1, -1, 0x40);
    scaleMatrix3x3(temp_s1_3, temp_s1_3, 0x3EA3D70A);
block_145:
block_146:
    var_a1 = &D_800E3EC8;
    var_a2_4 = &D_800E3EA4;
block_147:
    setObjectPosAndGetMatrix(D_800E3EA0, var_a1, var_a2_4);
block_148:
    var_v0 = M2C_FIELD(gColorLookupTable, s8 *, 0x523);
block_149:
    D_800E3F3C = (s32) var_v0;
block_150:
    D_8008A888 = 0;
    D_800E3E10 = 3;
    D_800E3E30 = spawnActor(&D_800D6AC4, 0x64, 0x95);
    if ((u32) gColorIndex >= 0x10U) {
        goto block_201;
    }
    switch (gColorIndex);                            /* switch 9; jump table: jtbl_800D6C78 */
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_154;
    }
    var_a2_5 = 0x28;
block_154:
    var_a0_5 = &D_800D6AD0;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_157;
    }
    var_a2_5 = 0x28;
block_157:
    var_a0_5 = &D_800D6ADC;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_160;
    }
    var_a2_5 = 0x28;
block_160:
    var_a0_5 = &D_800D6AE0;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_163;
    }
    var_a2_5 = 0x28;
block_163:
    var_a0_5 = &D_800D6AE8;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_166;
    }
    var_a2_5 = 0x28;
block_166:
    var_a0_5 = &D_800D6AF4;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_169;
    }
    var_a2_5 = 0x28;
block_169:
    var_a0_5 = &D_800D6AF8;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_172;
    }
    var_a2_5 = 0x28;
block_172:
    var_a0_5 = &D_800D6AFC;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_175;
    }
    var_a2_5 = 0x28;
block_175:
    var_a0_5 = &D_800D6B00;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_178;
    }
    var_a2_5 = 0x28;
block_178:
    var_a0_5 = &D_800D6B08;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_181;
    }
    var_a2_5 = 0x28;
block_181:
    var_a0_5 = &D_800D6B0C;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_184;
    }
    var_a2_5 = 0x28;
block_184:
    var_a0_5 = &D_800D6B14;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_187;
    }
    var_a2_5 = 0x28;
block_187:
    var_a0_5 = &D_800D6B20;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_190;
    }
    var_a2_5 = 0x28;
block_190:
    var_a0_5 = &D_800D6B28;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_193;
    }
    var_a2_5 = 0x28;
block_193:
    var_a0_5 = &D_800D6B30;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_196;
    }
    var_a2_5 = 0x28;
block_196:
    var_a0_5 = &D_800D6B38;
    goto block_200;
    var_a2_5 = 0x35;
    if (gDisplayMode != 3) {
        goto block_199;
    }
    var_a2_5 = 0x28;
block_199:
    var_a0_5 = &D_800D6B44;
block_200:
    D_8008A88C = spawnActor(var_a0_5, 0x14, var_a2_5);
block_201:
    D_800E3F40 = 0;
    D_8008A880 = 1;
    D_800E3E14 = 0;
block_202:
    if (D_800E3F40 == 0) {
        goto block_211;
    }
    temp_v0_5 = pauseConfirmUpdate(0);
    if (temp_v0_5 == 0) {
        goto block_257;
    }
    if (temp_v0_5 > 0) {
        goto block_207;
    }
    if (temp_v0_5 == -1) {
        goto block_209;
    }
    goto block_211;
block_207:
    if (temp_v0_5 == 1) {
        goto block_210;
    }
    goto block_211;
block_209:
    D_800E3F40 = 0;
    return;
block_210:
    setMenuItemHighlight(D_800E3E10, 0);
    fillSaveRoster(gColorLookupTable, gDisplayMode);
    resetTextBuffer(gColorLookupTable, (u32) gDisplayMode);
    nextMenuState = 0xC;
    D_800E3F40 = 0;
    goto block_242;
block_211:
    if (gDisplayMode != 3) {
        goto block_213;
    }
    rotateVectorPair(0x3D0EFA35, &D_800E3E3C);
    var_a0_6 = M2C_FIELD(hoist_D_800E3E38, s16 *, 0);
    var_a2_6 = &D_800E3E3C;
    goto block_214;
block_213:
    rotateVectorPair(0x3D0EFA35, (D_800E3F3C * 0x34) + &D_800E3E3C);
    temp_a2 = D_800E3F3C * 0x34;
    var_a0_6 = *(&D_800E3E38 + temp_a2);
    var_a2_6 = temp_a2 + &D_800E3E3C;
block_214:
    setObjectPosAndGetMatrix(var_a0_6, NULL, var_a2_6);
    if (tickMenuAnimations() != 0) {
        goto block_257;
    }
    if (D_800E3E14 == 0) {
        goto block_218;
    }
    if (D_800E3E10 == 4) {
        goto block_242;
    }
    releaseEntryTable();
    setVertexAnimPlaying(0);
    nextMenuState = 1;
    gSplitTimingOff = 2;
    goto block_242;
block_218:
    if (gDisplayMode == 3) {
        goto block_227;
    }
    if (gDisplayMode == 4) {
        goto block_221;
    }
    var_s2_2 = 0x1B;
    goto block_225;
block_221:
    setActiveEntryIndex(2U);
    func_8006B180(1);
    var_s0_3 = 0;
    var_s2_3 = &D_800E3F48;
    var_s1_4 = 0x340000;
loop_223:
    applyValueByMode((s16) (var_s1_4 >> 0x10), 0x820000 >> 0x10, var_s2_3);
    var_s1_4 += 0x3D0000;
    var_s0_3 += 1;
    var_s2_3 += 1;
    if (var_s0_3 < 3) {
        goto loop_223;
    }
    goto block_227;
block_225:
    setActiveEntryIndex(2U);
    func_8006B180(1);
    var_s0_4 = 0;
    var_s1_5 = &D_800E3F48;
loop_226:
    applyValueByMode(var_s2_2, 0x820000 >> 0x10, var_s1_5);
    var_s2_2 += 0x29;
    var_s0_4 += 1;
    var_s1_5 += 1;
    if (var_s0_4 < 5) {
        goto loop_226;
    }
block_227:
    drawStandingsRows();
    if (D_8008A888 != 0) {
        goto block_229;
    }
    setMenuItemHighlight(D_800E3E10, 1);
    D_8008A888 = 1;
block_229:
    if (!(buttonsPressed & 0x4000)) {
        goto block_243;
    }
    playMenuSound(0x56);
    setMenuItemHighlight(D_800E3E10, 0);
    if ((u32) gDisplayMode >= 5U) {
        goto block_240;
    }
    switch (gDisplayMode);                            /* switch 10; jump table: jtbl_800D6CB8 */
    if (M2C_FIELD(gColorLookupTable, s8 *, 0x3FF) != 0) {
        goto block_241;
    }
    M2C_FIELD(gColorLookupTable, s8 *, 0x3FD) = 2;
    goto block_240;
    if (M2C_FIELD(gColorLookupTable, s8 *, 0x412) != 0) {
        goto block_241;
    }
    M2C_FIELD(gColorLookupTable, s8 *, 0x410) = 2;
    goto block_240;
    if (M2C_FIELD(gColorLookupTable, s8 *, 0x425) != 0) {
        goto block_241;
    }
    M2C_FIELD(gColorLookupTable, s8 *, 0x423) = 2;
    goto block_240;
    if (M2C_FIELD(gColorLookupTable, s8 *, 0x524) != 0) {
        goto block_241;
    }
    M2C_FIELD(gColorLookupTable, s8 *, 0x521) = 2;
block_240:
block_241:
    nextMenuState = 0xC;
block_242:
    D_8008A884 = 0;
    D_8008A880 = 0;
    return;
block_243:
    if (!(buttonsPressed & 0x8000)) {
        goto block_249;
    }
    playMenuSound(0x58);
    if (D_800E3E10 == 3) {
        goto block_247;
    }
    if (D_800E3E10 == 4) {
        goto block_248;
    }
    return;
block_247:
    updateCarSlots(0, 2);
    setMenuSlotEntry(3, 4, 0);
    setMenuSlotEntry(4, 4, 6);
    setMenuItemHighlight(D_800E3E10, 0);
    D_800E3E14 = 1;
    return;
block_248:
    D_800E3F40 = 1;
    return;
block_249:
    if (!(buttonsPressed & 0x400)) {
        goto block_253;
    }
    playMenuSound(0x54);
    temp_a0_4 = D_800E3E10;
    D_800E3E10 = temp_a0_4 + 1;
    setMenuItemHighlight(temp_a0_4, 0);
    if (D_800E3E10 < 5) {
        goto block_252;
    }
    D_800E3E10 = 3;
block_252:
    setMenuItemHighlight(D_800E3E10, 1);
block_253:
    if (!(buttonsPressed & 0x800)) {
        goto block_257;
    }
    playMenuSound(0x52);
    temp_a0_5 = D_800E3E10;
    D_800E3E10 = temp_a0_5 - 1;
    setMenuItemHighlight(temp_a0_5, 0);
    if (D_800E3E10 >= 3) {
        goto block_256;
    }
    D_800E3E10 = 4;
block_256:
    setMenuItemHighlight(D_800E3E10, 1);
block_257:
    return;
}
