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
extern unsigned short gMenuItemIndex;
extern unsigned short listCursor;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playMenuSound();
s32 compareBytes();
s32 playMenuButtonSound();
s32 updateVolumeBar();
s32 setVertexAnimPlaying();
s32 freeActor();
s32 spawnActorBatch();
extern char gMenuListIndex[];
extern char gScheduler[];
extern char D_8001FF68[];
extern s8 D_80076C2F;
extern s8 listShown;
extern s32 D_8007870C;
extern s32 D_8007871C;
extern s32 D_80078728;
extern char gPresetDirtyFlags[];
extern char D_800D43E8[];
extern s32 p2Choice;
extern char D_800F8254[];
extern char gDefaultPresets[];
extern char D_80141574[];
extern u8 D_8014157A;
extern s16 playerCount;
extern s32 nextMenuState;
extern char gTextWindowPresets[];
extern s32 gPlayMode;

typedef struct {
    char pad0[0x1];
    u8 m1;
    u16 m2;
    u16 m4;
    char pad6[0x2A];
} IndexedRow;
extern IndexedRow leadPlayerSlot[];

s32 func_80074900(s32 arg0) {
    s32 saved_reg_s1;
    s32 sp10;
    s32 *var_a2;
    s32 *var_a3;
    s16 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_v1_10;
    char *var_a2_2;
    s8 temp_v1_11;
    s8 temp_v1_9;
    u16 *temp_v1_3;
    u16 *temp_v1_4;
    u16 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1_6;
    u8 *temp_v1_7;
    u8 *temp_v1_8;
    char *var_a0;
    char *var_v1;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v1;
    void *temp_s1;
    void *temp_v1_12;

    var_a3 = &sp10;
    var_a2 = D_800D43E8;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (D_800D43E8 + 0x230));
    if (arg0 == 0) {
        D_8007870C = 0;
        return 0;
    }
    if (gPlayMode == 0) {
        setVertexAnimPlaying(1, temp_a1, var_a2, var_a3);
    }
    var_v0 = 1;
    if (updateVolumeBar(D_8007871C == 0) == 0) {
        if (D_8007870C == 0) {
            D_80078728 = spawnActorBatch(0, 0, &sp10, 0xE);
            D_80076C2F = 1;
            listShown = 1;
            D_8007870C = 1;
        }
        var_s0 = 0;
        if (D_8007871C != 0) {
            temp_a1_2 = saved_reg_s1 & 0xFF;
            var_v1 = &D_8014157A;
            var_a0 = &D_8014157A - 6;
loop_11:
            if (temp_a1_2 != 0) {
                *(u8 *)var_v1 = 0;
                *(u8 *)var_a0 = 0;
                goto block_17;
            }
            if (*(u8 *)var_a0 == 0) {
                if (playerCount >= 2) {
                    var_v1 += 1;
                    if (*(u8 *)var_v1 == 0) {
                    goto block_18;
                }
                    else {
                        goto block_16;
                    }}
block_17:
                var_v1 += 1;
block_18:
                var_s0 += 1;
                var_a0 += 1;
                if (var_s0 >= 5) {

                } else {
                    goto loop_11;
                }
            } else {
block_16:
                playMenuSound(0x4C, temp_a1_2);
            }
            if (var_s0 == 5) {
                if (!(saved_reg_s1 & 0xFF)) {
                    playMenuButtonSound(leadPlayerSlot[p2Choice].m2);
                    temp_v1 = leadPlayerSlot[p2Choice].m1;
                    if ((temp_v1 != var_s0) && (compareBytes((temp_v1 * 6) + gDefaultPresets, (temp_v1 * 0x5DC) + gTextWindowPresets, 6) != 0)) {
                        *(gPresetDirtyFlags + leadPlayerSlot[p2Choice].m1) = 1;
                    }
                }
                if (gPlayMode == 0) {
                    temp_v0 = gMenuItemIndex - 1;
                    gMenuItemIndex = temp_v0;
                    listCursor = (u16) *(gMenuListIndex + 6 + ((s32) (temp_v0 << 0x10) >> 0xF));
                }
            }
            nextMenuState = 5;
            D_8007870C = 0;
            D_8007871C = 0;
            return 0;
        }
        temp_s1 = (leadPlayerSlot[p2Choice].m1 * 6) + gDefaultPresets;
        if (leadPlayerSlot[p2Choice].m2 & 0x800) {
            playMenuSound(0x52);
            temp_v1_3 = (p2Choice * 2) + D_800F8254;
            temp_v0_2 = *temp_v1_3 - 1;
            *temp_v1_3 = temp_v0_2;
            if ((s16) temp_v0_2 < 0) {
                *temp_v1_3 = 5;
            }
        }
        if (leadPlayerSlot[p2Choice].m2 & 0x400) {
            playMenuSound(0x54);
            temp_v1_4 = (p2Choice * 2) + D_800F8254;
            temp_v0_3 = *temp_v1_4 + 1;
            *temp_v1_4 = temp_v0_3;
            if ((s16) temp_v0_3 >= 6) {
                *temp_v1_4 = 0;
            }
        }
        temp_a0 = leadPlayerSlot[p2Choice].m2;
        if (!(temp_a0 & 0x20) || !(leadPlayerSlot[p2Choice].m4 & 0x10)) {
            if (leadPlayerSlot[p2Choice].m4 & 0x20) {
                var_a2_2 = NULL;
                if (temp_a0 & 0x10) {
                    goto block_39;
                }
            } else {
                goto block_40;
            }
        } else {
block_39:
            playMenuSound(0xC);
            M2C_FIELD(temp_s1, s8 *, 1) = 1;
            M2C_FIELD(temp_s1, u8 *, 2) = 0xAU;
            M2C_FIELD(temp_s1, s8 *, 3) = 7;
            M2C_FIELD(temp_s1, s8 *, 4) = 8;
            M2C_FIELD(temp_s1, s8 *, 0) = 0;
            M2C_FIELD(temp_s1, s8 *, 5) = 2;
block_40:
            var_a2_2 = NULL;
        }
loop_41:
        temp_v1_6 = leadPlayerSlot[p2Choice].m2;
        if (temp_v1_6 & 0x200) {
            if (var_a2_2 == NULL) {
                playMenuSound(0x5A);
                var_a2_2 = (s8 *)1;
            }
            temp_v1_7 = temp_s1 + *(D_800F8254 + (p2Choice * 2));
            temp_v0_4 = *temp_v1_7 - 1;
            *temp_v1_7 = temp_v0_4;
            if (temp_v0_4 & 0x80) {
                *(u8 *)(temp_s1 + *(s32 *)((p2Choice * 2) + D_800F8254)) = 0xB;
            }
        } else if (temp_v1_6 & 0x100) {
            if (var_a2_2 == NULL) {
                playMenuSound(0x5A);
                var_a2_2 = (s8 *)1;
            }
            temp_v1_8 = temp_s1 + *(D_800F8254 + (p2Choice * 2));
            temp_v0_5 = *temp_v1_8 + 1;
            *temp_v1_8 = temp_v0_5;
            if ((s8) temp_v0_5 >= 0xC) {
                *(u8 *)(temp_s1 + *(s32 *)((p2Choice * 2) + D_800F8254)) = 0;
            }
        }
        temp_a0_2 = *(D_800F8254 + (p2Choice * 2));
        temp_v1_9 = *(s8 *)(temp_s1 + temp_a0_2);
        if (temp_v1_9 == 9) {
            goto loop_41;
        }
        var_v0_2 = temp_a0_2 < 3;
        if (temp_a0_2 == 2) {
            var_v0_2 = temp_a0_2 < 3;
            if ((u32) (M2C_FIELD(temp_s1, u8 *, 2) - 0xA) >= 2U) {
                goto loop_41;
            }
        }
        if ((var_v0_2 == 0) && ((u32) ((temp_v1_9 - 0xA) & 0xFF) < 2U)) {
            goto loop_41;
        }
        var_t1 = 0;
        var_s0_2 = 0;
        do {
            temp_v1_10 = (p2Choice * 6) + D_80141574 + var_s0_2;
            var_s0_2 += 1;
            *temp_v1_10 = 0;
        } while (var_s0_2 < 6);
        var_s0_3 = 0;
        do {
            var_a1 = var_s0_3 + 1;
            if (var_a1 < 6) {
                var_a2_2 = var_a1 + temp_s1;
                do {
                    temp_v1_11 = *(s8 *)(temp_s1 + var_s0_3);
                    if ((temp_v1_11 == *(s8 *)var_a2_2) && ((u32) ((temp_v1_11 - 0xA) & 0xFF) >= 2U)) {
                        var_t1 = 1;
                        temp_v1_12 = (p2Choice * 6) + D_80141574;
                        *(u8 *)(temp_v1_12 + var_a1) = 1;
                        *(u8 *)(temp_v1_12 + var_s0_3) = 1;
                    }
                    var_a1 += 1;
                    var_a2_2 += 1;
                } while (var_a1 < 6);
            }
            var_s0_3 += 1;
        } while (var_s0_3 < 5);
        var_v0 = 1;
        if (leadPlayerSlot[p2Choice].m2 & 0x5000 & (var_t1 == 0)) {
            freeActor(D_80078728, var_a1, var_a2_2);
            D_80076C2F = 0;
            listShown = 0;
            var_v0 = 0;
            if (gPlayMode == 0) {
                D_8007871C = 1;
                var_v0 = 0;
            }
        }
        /* Duplicate return node #69. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
