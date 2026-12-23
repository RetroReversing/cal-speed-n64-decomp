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

void markSaveRange(s32, s32); /* matched callee */
void resetTextBuffer(void *, u32); /* matched callee */
void releaseHeldActorAndSlot(void); /* matched callee */
M2C_UNK fillSaveRoster(void *, s16);                 /* extern */
M2C_UNK initSaveModeDefaults(void *, s16);                 /* extern */
M2C_UNK setupMenuView(M2C_UNK);                     /* extern */
M2C_UNK updateCarSlots(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK sortStandingsOrder();                            /* extern */
M2C_UNK func_800835D4(s32);                         /* extern */
s32 waitForMenuConfirm();                                /* extern */
s32 waitForPromptConfirm();                                /* extern */
s32 func_80087738(s32);                             /* extern */
s32 func_80087F2C(s32);                             /* extern */
M2C_UNK initSlotFlags(M2C_UNK, s16);                /* extern */
M2C_UNK freeActor(s32);                         /* extern */
s32 spawnActorBatch(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 D_8008A534;
extern u8 D_8008A538[];
extern s32 D_8008A8D4;
extern void *gColorLookupTable;
extern u32 D_800E4558;
extern s32 D_800E455C;
extern s32 D_800E4560;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern s8 gMirrorMode;
extern s16 gDisplayMode;

void func_80088ABC(s32 arg0) {
    s16 var_a1;
    s16 var_a1_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a1_10;
    s32 var_a1_11;
    s32 var_a1_12;
    s32 var_a1_13;
    s32 var_a1_14;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a1_7;
    s32 var_a1_8;
    s32 var_a1_9;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_a2_5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 temp_a1;
    s8 temp_a1_2;
    s8 temp_a1_3;
    s8 temp_a1_4;
    s8 temp_a1_5;
    s8 temp_v1_13;
    s8 temp_v1_15;
    s8 temp_v1_16;
    s8 temp_v1_8;
    s32 temp_v1 ;
    s32 temp_v1_5 ;
    s32 temp_v1_9 ;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_9;
    void *temp_v1_12;
    void *temp_v1_14;
    void *temp_v1_17;
    void *temp_v1_4;
    void *var_a0;

    if (arg0 == 0) {
        if (D_800E4558 == 0) {
            func_800835D4(0);
        }
        freeActor(D_8008A534);
        setupMenuView(1);
        D_8008A8D4 = 0;
        return;
    }
    if (D_8008A8D4 == 0) {
        gMirrorMode = 0;
        initSlotFlags(0, gRandomRacerIds == 1 ? gDisplayMode : -1);
        if (playerCount == 2) {
            var_a1_2 = -1;
            if (gRandomRacerIds == 1) {
                var_a1_2 = gDisplayMode;
            }
            initSlotFlags(1, var_a1_2);
        }
        updateCarSlots(1, 1);
        releaseHeldActorAndSlot();
        D_8008A534 = spawnActorBatch(0, 0, D_8008A538, 2);
        sortStandingsOrder();
        switch (gDisplayMode) {                       /* switch 1 */
        case 0:                                     /* switch 1 */
            if (M2C_FIELD(gColorLookupTable, s8 *, 0x3FE) == 0) {
                temp_a1 = M2C_FIELD(gColorLookupTable, s8 *, 0x3FF);
                if (temp_a1 == 0) {
block_15:
                    fillSaveRoster(gColorLookupTable, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable, gDisplayMode);
                    goto block_152;
                }
                if (temp_a1 == 3) {
                    temp_v1 = M2C_FIELD((gColorLookupTable + (gDisplayMode * 0xC0)), u16 *, 0x4C);
                    if (temp_v1 != 2) {
                        if ((s32) temp_v1 < 3) {
                            var_v0 = -1;
                            if (temp_v1 != 1) {

                            } else {
                                temp_v1_2 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                                if (temp_v1_2 & 0x1000) {
                                    if (temp_v1_2 & 0x200) {
                                        var_v0 = -1;
                                        if (!(temp_v1_2 & 0x2000)) {
                                            var_v0 = 0xD;
                                        }
                                    } else {
                                        var_v0 = 9;
                                    }
                                } else {
                                    var_v0 = 0xC;
                                }
                            }
                        } else {
                            var_v0 = -1;
                            if (temp_v1 != temp_a1) {

                            } else {
                                var_v0 = -1;
                                if (!(M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x1000)) {
                                    var_v0 = 0xC;
                                }
                            }
                        }
                    } else {
                        temp_v1_3 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                        if (temp_v1_3 & 0x1000) {
                            var_v0 = -1;
                            if (!(temp_v1_3 & 0x200)) {
                                var_v0 = 9;
                            }
                        } else {
                            var_v0 = 0xC;
                        }
                    }
block_35:
                    D_800E4560 = var_v0;
block_36:
                    temp_a0 = gColorLookupTable + (gDisplayMode * 0xC0);
                    if ((u16) M2C_FIELD((gColorLookupTable + (gDisplayMode * 0xC0)), u16 *, 0x4C) >= 4U) {
                        if (playerCount >= 2) {
                            var_v0_2 = (u16) M2C_FIELD((gColorLookupTable + (gDisplayMode * 0xC0)), u16 *, 0x64) < 4U;
block_140:
                            if (var_v0_2 != 0) {
                                goto block_141;
                            }
                            goto block_145;
                        }
block_145:
                        goto block_146;
                    }
block_141:
                    D_800E4558 = 3;
                } else {
block_39:
                    temp_v1_4 = gColorLookupTable + (gDisplayMode * 0xC0);
                    if ((u16) M2C_FIELD(temp_v1_4, u16 *, 0x4C) >= 4U) {
                        if ((playerCount >= 2) && ((u16) M2C_FIELD(temp_v1_4, u16 *, 0x64) < 4U)) {
                            goto block_147;
                        }
block_146:
                        D_800E4558 = 1;
                    } else {
block_147:
                        D_800E4558 = 2;
                    }
                }
            } else {
block_152:
                D_800E4558 = 0;
            default:                                /* switch 1 */
            }
            break;
        case 1:                                     /* switch 1 */
            temp_a1_2 = M2C_FIELD(gColorLookupTable, s8 *, 0x411);
            if (temp_a1_2 == 0) {
                temp_a1_3 = M2C_FIELD(gColorLookupTable, s8 *, 0x412);
                if (temp_a1_3 != 0) {
                    if (temp_a1_3 == 3) {
                        temp_v1_5 = M2C_FIELD((gColorLookupTable + (gDisplayMode * 0xC0)), u16 *, 0x4C);
                        if (temp_v1_5 != 2) {
                            if ((s32) temp_v1_5 < 3) {
                                var_v0 = -1;
                                if (temp_v1_5 != 1) {
                                    goto block_35;
                                }
                                temp_v1_6 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                                if (temp_v1_6 & 0x20) {
                                    if (temp_v1_6 & 8) {
                                        var_v0 = -1;
                                        if (!(temp_v1_6 & 0x10)) {
                                            var_v0 = 4;
                                        }
                                        goto block_35;
                                    }
                                    goto block_59;
                                }
                                var_v0 = 5;
                                goto block_35;
                            }
                            var_v0 = -1;
                            if (temp_v1_5 != temp_a1_3) {

                            } else {
                                var_v0 = -1;
                                if (!(M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x20)) {
                                    var_v0 = 5;
                                }
                            }
                            goto block_35;
                        }
                        temp_v1_7 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                        if (temp_v1_7 & 0x20) {
                            var_v0 = -1;
                            if (!(temp_v1_7 & 8)) {
block_59:
                                D_800E4560 = (s32) temp_a1_3;
                            } else {
                                goto block_35;
                            }
                        } else {
                            var_v0 = 5;
                            goto block_35;
                        }
                        goto block_36;
                    }
                    goto block_39;
                }
                goto block_15;
            }
            if (temp_a1_2 == 4) {
                temp_v1_8 = M2C_FIELD(gColorLookupTable, s8 *, 0x412);
                if (temp_v1_8 != 1) {
                    if (temp_v1_8 != 2) {
                        goto block_152;
                    }
                    var_v0_3 = 7;
                    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x80)) {
                        goto block_70;
                    }
                    goto block_152;
                }
                var_v0_3 = 0xC;
                if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x1000)) {
block_70:
                    D_800E455C = var_v0_3;
                    D_800E4558 = (u32) temp_a1_2;
                } else {
                    goto block_152;
                }
            }
            break;
        case 2:                                     /* switch 1 */
            temp_a1_4 = M2C_FIELD(gColorLookupTable, s8 *, 0x424);
            if (temp_a1_4 == 0) {
                temp_a1_5 = M2C_FIELD(gColorLookupTable, s8 *, 0x425);
                if (temp_a1_5 == 0) {
                    fillSaveRoster(gColorLookupTable, gDisplayMode);
                    initSaveModeDefaults(gColorLookupTable, gDisplayMode);
                    var_a1_3 = 3;
                    do {
                        var_a1_3 -= 1;
                    } while (var_a1_3 >= 0);
                    goto block_113;
                }
                if (temp_a1_5 == 3) {
                    temp_v1_9 = M2C_FIELD((gColorLookupTable + (gDisplayMode * 0xC0)), u16 *, 0x4C);
                    if (temp_v1_9 != 2) {
                        if ((s32) temp_v1_9 < 3) {
                            var_v0_4 = -1;
                            if (temp_v1_9 != 1) {

                            } else {
                                temp_v1_10 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                                if (temp_v1_10 & 0x40) {
                                    if (temp_v1_10 & 0x20000) {
                                        var_v0_4 = -1;
                                        if (!(temp_v1_10 & 0x40000)) {
                                            var_v0_4 = 0x12;
                                        }
                                    } else {
                                        var_v0_4 = 0x11;
                                    }
                                } else {
                                    var_v0_4 = 6;
                                }
                            }
                        } else {
                            var_v0_4 = -1;
                            if (temp_v1_9 != temp_a1_5) {

                            } else {
                                var_v0_4 = -1;
                                if (!(M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x40)) {
                                    var_v0_4 = 6;
                                }
                            }
                        }
                    } else {
                        temp_v1_11 = M2C_FIELD(gColorLookupTable, s32 *, 0x18);
                        if (temp_v1_11 & 0x40) {
                            var_v0_4 = -1;
                            if (!(temp_v1_11 & 0x20000)) {
                                var_v0_4 = 0x11;
                            }
                        } else {
                            var_v0_4 = 6;
                        }
                    }
                    D_800E4560 = var_v0_4;
                    temp_a0_2 = gColorLookupTable + (gDisplayMode * 0xC0);
                    if ((u16) M2C_FIELD(temp_a0_2, u16 *, 0x4C) >= 4U) {
                        if (playerCount >= 2) {
                            if ((u16) M2C_FIELD(temp_a0_2, u16 *, 0x64) < 4U) {
                                goto block_98;
                            }
                            goto block_102;
                        }
                        goto block_103;
                    }
block_98:
                    D_800E4558 = 3;
                } else {
                    temp_v1_12 = gColorLookupTable + (gDisplayMode * 0xC0);
                    if ((u16) M2C_FIELD(temp_v1_12, u16 *, 0x4C) >= 4U) {
                        if (playerCount >= 2) {
                            if ((u16) M2C_FIELD(temp_v1_12, u16 *, 0x64) >= 4U) {
block_102:
                                goto block_103;
                            }
                            goto block_104;
                        }
block_103:
                        D_800E4558 = 1;
                    } else {
block_104:
                        D_800E4558 = 2;
                    }
                }
            } else if (temp_a1_4 == 4) {
                temp_v1_13 = M2C_FIELD(gColorLookupTable, s8 *, 0x425);
                if (temp_v1_13 != 1) {
                    if (temp_v1_13 != 2) {
                        goto block_113;
                    }
                    var_v0_5 = 0xF;
                    if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x8000)) {
                        goto block_112;
                    }
                    goto block_113;
                }
                var_v0_5 = 0xD;
                if (!(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x2000)) {
block_112:
                    D_800E455C = var_v0_5;
                    D_800E4558 = (u32) temp_a1_4;
                } else {
block_113:
                    D_800E4558 = 0;
                }
            }
            var_a1_4 = 3;
            do {
                var_a1_4 -= 1;
            } while (var_a1_4 >= 0);
            break;
        case 3:                                     /* switch 1 */
            if (M2C_FIELD(gColorLookupTable, s8 *, 0x43A) == 0) {
                fillSaveRoster(gColorLookupTable, gDisplayMode);
                initSaveModeDefaults(gColorLookupTable, gDisplayMode);
                D_800E4558 = 0;
            }
            if (M2C_FIELD(gColorLookupTable, s8 *, 0x43A) == 0xB) {
                temp_v1_14 = gColorLookupTable + (gDisplayMode * 0xC0);
                if ((u16) M2C_FIELD(temp_v1_14, u16 *, 0x4C) < 2U) {
                    var_v0_6 = -1;
                    if (M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x80000) {

                    } else {
                        goto block_127;
                    }
                    goto block_128;
                }
                if (playerCount >= 2) {
                    if ((u16) M2C_FIELD(temp_v1_14, u16 *, 0x64) < 2U) {
                        var_v0_6 = -1;
                        if (!(M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x80000)) {
block_127:
                            var_v0_6 = 0x13;
                        }
block_128:
                        D_800E4560 = var_v0_6;
                        goto block_141;
                    }
                    goto block_145;
                }
                goto block_146;
            }
            goto block_152;
        case 4:                                     /* switch 1 */
            temp_v1_15 = M2C_FIELD(gColorLookupTable, s8 *, 0x523);
            if (temp_v1_15 == 0) {
                temp_v1_16 = M2C_FIELD(gColorLookupTable, s8 *, 0x524);
                if (temp_v1_16 != 0) {
                    if (temp_v1_16 == 6) {
                        var_v0_7 = -1;
                        if (!(M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x100000)) {
                            var_v0_7 = -1;
                            if (M2C_FIELD(gColorLookupTable, s8 *, 0x531) == 1) {
                                var_v0_7 = 0x14;
                            }
                        }
                        D_800E4560 = var_v0_7;
                        temp_a0_3 = gColorLookupTable + (gDisplayMode * 0xC0);
                        if ((u16) M2C_FIELD(temp_a0_3, u16 *, 0x4C) >= 2U) {
                            if (playerCount >= 2) {
                                var_v0_2 = (u16) M2C_FIELD(temp_a0_3, u16 *, 0x64) < 2U;
                                goto block_140;
                            }
                            goto block_146;
                        }
                        goto block_141;
                    }
                    temp_v1_17 = gColorLookupTable + (gDisplayMode * 0xC0);
                    if ((u16) M2C_FIELD(temp_v1_17, u16 *, 0x4C) >= 4U) {
                        if (playerCount >= 2) {
                            if ((u16) M2C_FIELD(temp_v1_17, u16 *, 0x64) >= 4U) {
                                goto block_145;
                            }
                            goto block_147;
                        }
                        goto block_146;
                    }
                    goto block_147;
                }
                goto block_15;
            }
            if ((temp_v1_15 == 2) && (M2C_FIELD(gColorLookupTable, s8 *, 0x524) == 5) && !(M2C_FIELD(gColorLookupTable, u16 *, 0x1C) & 0x4000)) {
                D_800E4558 = 4;
                D_800E455C = 0xE;
            } else {
                goto block_152;
            }
            break;
        }
        D_8008A8D4 = 1;
    }
    switch (D_800E4558) {                           /* switch 2 */
    case 3:                                         /* switch 2 */
        if (func_80087738(D_800E4560) != 0) {
            M2C_FIELD(gColorLookupTable, s32 *, 0x18) = (s32) (M2C_FIELD(gColorLookupTable, s32 *, 0x18) | (1 << D_800E4560));
            markSaveRange((s32) (gColorLookupTable + 0x18), 4);
            fillSaveRoster(gColorLookupTable, gDisplayMode);
            resetTextBuffer(gColorLookupTable, (u32) gDisplayMode);
            initSaveModeDefaults(gColorLookupTable, gDisplayMode);
            switch (gDisplayMode) {                   /* switch 3 */
            case 0:                                 /* switch 3 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x3FF) = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x3FE) = 0;
                break;
            case 1:                                 /* switch 3 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x412) = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x411) = 0;
                break;
            case 2:                                 /* switch 3 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x425) = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x424) = 0;
                break;
            case 3:                                 /* switch 3 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x43A) = 0;
                break;
            case 4:                                 /* switch 3 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x524) = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x523) = 0;
                break;
            }
block_197:
            D_800E4558 = 0;
        }
    default:                                        /* switch 2 */
        return;
    case 0:                                         /* switch 2 */
        func_800835D4(arg0);
        return;
    case 4:                                         /* switch 2 */
        if (func_80087F2C(D_800E455C) != 0) {
            M2C_FIELD(gColorLookupTable, u16 *, 0x1C) = (u16) (M2C_FIELD(gColorLookupTable, u16 *, 0x1C) | (1 << D_800E455C));
            markSaveRange((s32) (gColorLookupTable + 0x1C), 2);
            goto block_197;
        }
        break;
    case 1:                                         /* switch 2 */
        if (waitForMenuConfirm() != 0) {
            switch (gDisplayMode) {                   /* switch 4 */
            case 0:                                 /* switch 4 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x3FE) = 0;
                var_a1_5 = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x3FF) = (s8) ((u8) M2C_FIELD(gColorLookupTable, s8 *, 0x3FF) - 1);
                for (; var_a1_5 < 8; var_a1_5++) {
                    temp_v0 = ((0) + var_a1_5 * 24) + (gDisplayMode * 0xC0);
                    M2C_FIELD((gColorLookupTable + temp_v0), s8 *, 0x50) = 0;
                }
                var_a1_6 = 0;
                for (; var_a1_6 < 5; var_a1_6++) {
                    temp_v0_2 = gColorLookupTable + var_a1_6;
                    M2C_FIELD(temp_v0_2, s8 *, 0x40A) = 0;
                }
                var_a1_7 = 0x13;
                var_a0 = gColorLookupTable + 0x3FC;
block_194:
                markSaveRange((s32) var_a0, var_a1_7);
                break;
            case 1:                                 /* switch 4 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x411) = 0;
                var_a1_8 = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x412) = (s8) ((u8) M2C_FIELD(gColorLookupTable, s8 *, 0x412) - 1);
                for (; var_a1_8 < 8; var_a1_8++) {
                    temp_v0_3 = ((0) + var_a1_8 * 24) + (gDisplayMode * 0xC0);
                    M2C_FIELD((gColorLookupTable + temp_v0_3), s8 *, 0x50) = 0;
                }
                var_a1_9 = 0;
loop_179:
                temp_v0_4 = gColorLookupTable + var_a1_9;
                var_a1_9 += 1;
                M2C_FIELD(temp_v0_4, s8 *, 0x41D) = 0;
                if (var_a1_9 < 5) {
                    goto loop_179;
                }
                break;
            case 2:                                 /* switch 4 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x424) = 0;
                var_a1_10 = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x425) = (s8) ((u8) M2C_FIELD(gColorLookupTable, s8 *, 0x425) - 1);
                for (; var_a1_10 < 8; var_a1_10++) {
                    temp_v0_5 = ((0) + var_a1_10 * 24) + (gDisplayMode * 0xC0);
                    M2C_FIELD((gColorLookupTable + temp_v0_5), s8 *, 0x50) = 0;
                }
                var_a1_11 = 0;
loop_184:
                temp_v0_6 = gColorLookupTable + var_a1_11;
                var_a1_11 += 1;
                M2C_FIELD(temp_v0_6, s8 *, 0x430) = 0;
                if (var_a1_11 < 5) {
                    goto loop_184;
                }
                break;
            case 3:                                 /* switch 4 */
                var_a1_12 = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x43A) = 0;
                for (; var_a1_12 < 8; var_a1_12++) {
                    M2C_FIELD((gColorLookupTable + (((0) + var_a1_12 * 24) + (gDisplayMode * 0xC0))), s8 *, 0x50) = 0;
                    temp_v0_7 = var_a1_12 * 4;
                    M2C_FIELD((temp_v0_7 + gColorLookupTable), s32 *, 0x500) = 0;
                }
                var_a1_7 = 0xE8;
                var_a0 = gColorLookupTable + 0x438;
                goto block_194;
            case 4:                                 /* switch 4 */
                M2C_FIELD(gColorLookupTable, s8 *, 0x524) = (s8) ((u8) M2C_FIELD(gColorLookupTable, s8 *, 0x524) - 1);
                var_a1_13 = 0;
                M2C_FIELD(gColorLookupTable, s8 *, 0x523) = 0;
                for (; var_a1_13 < 8; var_a1_13++) {
                    temp_v0_8 = ((0) + var_a1_13 * 24) + (gDisplayMode * 0xC0);
                    M2C_FIELD((gColorLookupTable + temp_v0_8), s8 *, 0x50) = 0;
                }
                var_a1_14 = 0;
                for (; var_a1_14 < 3; var_a1_14++) {
                    temp_v0_9 = gColorLookupTable + var_a1_14;
                    M2C_FIELD(temp_v0_9, s8 *, 0x52F) = 0;
                }
                var_a1_7 = 0x14;
                var_a0 = gColorLookupTable + 0x520;
                goto block_194;
            }
block_196:
            initSaveModeDefaults(gColorLookupTable, gDisplayMode);
            goto block_197;
        }
        break;
    case 2:                                         /* switch 2 */
        if (waitForPromptConfirm() != 0) {
            goto block_196;
        }
        break;
    }
}
