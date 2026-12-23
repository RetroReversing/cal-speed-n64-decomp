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

s32 acquireSlot(s32, s32); /* matched callee */
void clearSlotTreeFlags(s32, s32, s32); /* matched callee */
void initPlayerColorTables(void); /* matched callee */
void initPlayerSlotRings(void); /* matched callee */
void initSceneSlots(void); /* matched callee */
void initSlotFlags(s32, s32); /* matched callee */
void loadSoundBankBlock(void); /* matched callee */
void markSaveRange(s32, s32); /* matched callee */
void refreshActorDisplay(void *); /* matched callee */
void releaseHeldActorAndSlot(void); /* matched callee */
void resetSceneState(s32); /* matched callee */
void setDisplayEntryBit4(s32, s32); /* matched callee */
void setPlayerViewRects(void); /* matched callee */
void setupMenuView(s32); /* matched callee */
void updateAnimGroups(void); /* matched callee */
void updatePlayerHudTints(void); /* matched callee */
void updatePlayerPresets(s32); /* matched callee */
M2C_UNK func_800A64EC(M2C_UNK);                     /* extern */
M2C_UNK func_800A6F80();                            /* extern */
M2C_UNK func_800A7ED8();                            /* extern */
M2C_UNK func_800A9488();                            /* extern */
s32 func_800A9B54(s16);                             /* extern */
M2C_UNK func_800BB9F0(s16, s32, u8, u8, f32 *, void *, s32); /* extern */
extern s32 D_800AAC68;
extern s32 D_800AAC6C;
extern s32 D_800AAC88;
extern s32 D_800AAC8C;
extern M2C_UNK D_800AADF8;
extern s32 D_800AAE4C;
extern s32 D_800AAE50;
extern s32 D_800AAE54;
extern s32 D_800AAF24;
extern s32 D_800D8750;
extern s32 D_800D8754;
extern s32 D_800D87BC;
extern M2C_UNK D_800E4F30;
extern M2C_UNK D_800E4FB8;
extern M2C_UNK D_800E4FBC;
extern M2C_UNK D_800E4FC0;
extern M2C_UNK D_800E4FC4;
extern M2C_UNK D_800E4FC8;
extern M2C_UNK D_800E4FF8;
extern s32 D_800E51DC;
extern s32 D_801426FC;
extern M2C_UNK D_8014FD79;
extern M2C_UNK D_8014FD7A;
extern M2C_UNK D_8014FD7B;
extern M2C_UNK D_8014FD7D;
extern f32 D_8015320C;
extern void *gColorLookupTable;
extern s16 gDisplayMode;
extern void *gHudTintObj;
extern s32 gPlayMode;
extern s32 gPlayer1Character;
extern M2C_UNK gPlayer1TintTable;
extern M2C_UNK gPlayerSlotIdsA;
extern M2C_UNK gPlayerSlotIdsB;
extern s32 gRandomRacerIds;
extern M2C_UNK gSlotRing;
extern s32 nextMenuState;
extern s16 playerCount;
extern M2C_UNK racerBodies;

void func_800AA124(void) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    M2C_UNK *var_s5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_s1_2;
    s32 *temp_a0_3;
    s32 *var_s0_2;
    s32 *var_s1_3;
    s32 *var_t0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_hi;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s5;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s6;
    s32 var_t1;
    s32 var_t2;
    void **var_s0_4;
    void **var_s2_2;
    void *temp_a2;
    void *temp_a2_2;

    if (D_800AAF24 == 0) {
        var_a1 = -1;
        if (gRandomRacerIds == 1) {
            var_a1 = gDisplayMode;
        }
        initSlotFlags(0, (s32) var_a1);
        if (playerCount == 2) {
            var_a1_2 = -1;
            if (gRandomRacerIds == 1) {
                var_a1_2 = gDisplayMode;
            }
            initSlotFlags(1, (s32) var_a1_2);
        }
        initSceneSlots();
        loadSoundBankBlock();
        initPlayerColorTables();
        setPlayerViewRects();
        func_800A64EC(1);
        initPlayerSlotRings();
        D_801426FC = 1;
        D_800AAF24 = 1;
        M2C_FIELD(gHudTintObj, s16 *, 0xD0) = 0xB8;
        M2C_FIELD(gHudTintObj, s16 *, 0x110) = 0xC6;
        M2C_FIELD(gHudTintObj, s16 *, 0x150) = 0xD5;
    }
    if ((D_800AAE54 != 0) || (func_800A9488(), (D_800AAE54 != 0))) {
        if (((playerCount == 1) && (D_800AAE4C != -1)) || ((playerCount == 2) && (D_800AAE4C != -1) && (D_800AAE50 != -1))) {
            temp_v0 = func_800A9B54(playerCount);
            if (temp_v0 != 0) {
                if (temp_v0 <= 0) {
                    if (temp_v0 != -1) {
                        return;
                    }
                    var_s3 = 0;
                    if (playerCount > 0) {
                        var_s4 = 0;
                        var_s6 = 0;
                        temp_s5 = D_800D87BC * 8;
                        do {
                            var_s1 = 0;
                            var_s0 = var_s4;
loop_24:
                            var_s1 += 1;
                            clearSlotTreeFlags(*(&D_800E4FB8 + var_s0), 0, 3);
                            temp_a0 = *(&D_800E4FBC + var_s0);
                            var_s0 += 0x44;
                            clearSlotTreeFlags(temp_a0, 0, 3);
                            if (var_s1 < 4) {
                                goto loop_24;
                            }
                            var_s1_2 = 0;
                            var_s0_2 = &D_800E51DC;
                            var_s2 = 0;
                            clearSlotTreeFlags(*(&D_800E4F30 + var_s6), 0, 3);
loop_26:
                            if (*(&gSlotRing + var_s2) == 0) {
                                var_t2 = 0;
                                if (var_s1_2 < 0x15) {
                                    var_t2 = 1;
                                }
                                temp_t1 = *var_s0_2 * 0x44;
                                temp_t0 = var_t2 * 0x110;
                                temp_a0_2 = temp_t1 + temp_t0;
                                sp20 = *(&D_800E4FC0 + temp_a0_2);
                                temp_a1 = var_s1_2 % 21;
                                temp_v0_2 = var_t2 * 0x15;
                                sp24 = *(&D_800E4FC4 + temp_a0_2) - *(s32 *)((temp_a1 * 4) + &D_800AADF8);
                                sp28 = *(&D_800E4FC8 + temp_a0_2);
                                func_800BB9F0(var_s1_2, var_t2, *(s32 *)(temp_v0_2 + &gPlayerSlotIdsA + temp_a1), *(s32 *)(temp_v0_2 + &gPlayerSlotIdsB + temp_a1), &sp20, temp_t0 + (temp_t1 + &D_800E4FB8) + 0x14, 0);
                            }
                            var_s0_2 += 8;
                            var_s1_2 += 1;
                            var_s2 += 8;
                            if (var_s1_2 < 0x2A) {
                                goto loop_26;
                            }
                            (&D_800AAE4C)[var_s3] = -1;
                            temp_a0_3 = &(&gPlayer1Character)[var_s3];
                            temp_v0_3 = (*temp_a0_3 * 0x44) + var_s4;
                            *(&D_800E4FF8 + temp_v0_3) = *(&D_800E4FF8 + temp_v0_3) + temp_s5;
                            temp_v1 = (*temp_a0_3 * 0x44) + var_s4;
                            var_s6 += 0x44;
                            var_s3 += 1;
                            *(&D_800E4FF8 + temp_v1) = (s32) *(&D_800E4FF8 + temp_v1) % temp_s5;
                            var_s4 += 0x110;
                        } while (var_s3 < playerCount);
                    }
                    var_s0_3 = 0;
                    do {
                        if (playerCount < 2) {
                            if ((var_s0_3 < 0x40) || ((var_s0_3 >= 0xC0) && ((var_s0_3 >= 0x240) || (var_s0_3 < 0x180)))) {
                                goto block_42;
                            }
                        } else if (var_s0_3 != 0x80) {
block_42:
                            M2C_FIELD((var_s0_3 + gHudTintObj), s8 *, 0x1A) = 0;
                        }
                        refreshActorDisplay(gHudTintObj + var_s0_3);
                        var_s0_3 += 0x40;
                    } while (var_s0_3 < 0x240);
                    if (playerCount >= 2) {
                        setDisplayEntryBit4((s32) M2C_FIELD(gHudTintObj, u16 *, 0x74), 1);
                    }
                    D_800AAE54 = 0;
                    return;
                }
                if (temp_v0 != 1) {
                    return;
                }
                var_s3_2 = 0;
                if (playerCount > 0) {
                    var_s2_2 = &gColorLookupTable;
                    var_s1_3 = &D_800AAE4C;
                    var_s0_4 = &gColorLookupTable - 0x1C;
                    var_s5 = &gPlayerSlotIdsA;
                    var_s4_2 = 0;
                    do {
                        *(&D_8014FD7D + ((s32)*var_s0_4 * (s32)7)) = 0xA0;
                        *(&D_8014FD79 + ((s32)*var_s0_4 * (s32)7)) = (s8) *var_s1_3;
                        *(&D_8014FD7A + ((s32)*var_s0_4 * (s32)7)) = *(var_s5 + *var_s1_3);
                        *(&D_8014FD7B + ((s32)*var_s0_4 * (s32)7)) = *(s32 *)(var_s4_2 + &gPlayerSlotIdsB + *var_s1_3);
                        temp_a2 = *var_s2_2;
                        var_s3_2 += 1;
                        var_s5 += 0x15;
                        M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_a2, s32 *, 0x14) & ~0x1F) | *var_s1_3);
                        var_s4_2 += 0x15;
                        var_s0_4 += 0x30;
                        markSaveRange((s32) (*var_s2_2 + 0x14), 4);
                        var_s1_3 += 4;
                        var_s2_2 += 0x30;
                    } while (var_s3_2 < playerCount);
                }
                gPlayMode = 7;
                func_800A64EC(0);
                updatePlayerPresets(0);
                D_800AAE4C = -1;
                D_800AAE50 = -1;
                D_800AAC68 = 0;
                D_800AAC6C = 0;
                goto block_57;
            }
        } else {
            var_s3_3 = 0;
            if (playerCount > 0) {
                var_t1 = 0;
                var_t0 = &gPlayer1Character;
                var_a3 = 0;
                do {
                    temp_a1_2 = *(&gPlayer1TintTable + ((*var_t0 * 0x44) + var_t1));
                    temp_hi = MULT_HI(temp_a1_2, 0x30C30C31);
                    temp_a2_2 = *(&gColorLookupTable + var_a3);
                    var_t0 += 4;
                    var_a3 += 0x30;
                    var_s3_3 += 1;
                    var_t1 += 0x110;
                    M2C_FIELD(temp_a2_2, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_a2_2, s32 *, 0x14) & ~0x1F) | (temp_a1_2 - (((temp_hi >> 2) - (temp_a1_2 >> 0x1F)) * 0x15)));
                } while (var_s3_3 < playerCount);
            }
            markSaveRange(*(&gColorLookupTable + (var_s3_3 * 0x30)) + 0x14, 4);
            resetSceneState(1);
            acquireSlot(4, 0);
            setupMenuView(1);
            D_800AAE4C = -1;
            D_800AAE50 = -1;
            D_800AAC68 = 0;
            D_800AAC6C = 0;
            if (gRandomRacerIds == 1) {
                releaseHeldActorAndSlot();
                gPlayMode = 0;
                nextMenuState = 0xD;
            } else {
                gPlayMode = 1;
            }
block_57:
            D_800AAE54 = 0;
            D_800AAF24 = 0;
        }
    } else {
        updatePlayerHudTints();
        func_800A7ED8();
        if (D_801426FC != 0) {
            if (D_800AAC88 != 0) {
                temp_s0 = D_800D8750;
                temp_ft0 = (f32) temp_s0;
                M2C_FIELD(&racerBodies, f32 *, 8) = (f32) (M2C_FIELD(&racerBodies, f32 *, 8) - temp_ft0);
                D_8015320C -= temp_ft0;
                updateAnimGroups();
                temp_s0_2 = temp_s0 * 3;
                M2C_FIELD(gHudTintObj, u16 *, 0xE) = (u16) (M2C_FIELD(gHudTintObj, u16 *, 0xE) + temp_s0_2);
                refreshActorDisplay(gHudTintObj);
                if (playerCount >= 2) {
                    M2C_FIELD(gHudTintObj, u16 *, 0x4E) = (u16) (M2C_FIELD(gHudTintObj, u16 *, 0x4E) - temp_s0_2);
                    refreshActorDisplay(gHudTintObj + 0x40);
                    setDisplayEntryBit4((s32) M2C_FIELD(gHudTintObj, u16 *, 0x74), 1);
                }
                temp_v0_4 = D_800AAC8C + 1;
                D_800AAC8C = temp_v0_4;
                if (temp_v0_4 == D_800D8754) {
                    D_800AAC8C = 0;
                    D_801426FC = 0;
                    D_800AAC88 = 0;
                    D_800AAE54 = 1;
                    goto block_68;
                }
            } else {
                temp_s0_3 = D_800D8750;
                temp_ft0_2 = (f32) temp_s0_3;
                M2C_FIELD(&racerBodies, f32 *, 8) = (f32) (M2C_FIELD(&racerBodies, f32 *, 8) + temp_ft0_2);
                D_8015320C += temp_ft0_2;
                updateAnimGroups();
                temp_s0_4 = temp_s0_3 * 3;
                M2C_FIELD(gHudTintObj, u16 *, 0xE) = (u16) (M2C_FIELD(gHudTintObj, u16 *, 0xE) - temp_s0_4);
                refreshActorDisplay(gHudTintObj);
                if (playerCount >= 2) {
                    M2C_FIELD(gHudTintObj, u16 *, 0x4E) = (u16) (M2C_FIELD(gHudTintObj, u16 *, 0x4E) + temp_s0_4);
                    refreshActorDisplay(gHudTintObj + 0x40);
                    setDisplayEntryBit4((s32) M2C_FIELD(gHudTintObj, u16 *, 0x74), 1);
                }
                temp_v0_5 = D_800AAC8C + 1;
                D_800AAC8C = temp_v0_5;
                if (temp_v0_5 == D_800D8754) {
                    D_800AAC8C = 0;
                    D_801426FC = 0;
                }
            }
        } else {
block_68:
            func_800A6F80();
        }
    }
}
