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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

u8 setActiveEntryIndex();
s16 getCenteredTextX();
void applyValueByMode();
s32 sprintfFormat();
s32 func_8006B180();
extern char gPlayerColorIds[];
extern u8 gPlayerColorFlags;
extern char gPlayer1PaletteBank[];
extern s32 D_800AAC68;
extern s32 gPlayer1Character;
extern char D_800AAC90[];
extern char D_800D88F8[];
extern char D_800D88FC[];
extern char D_800D8904[];
extern char D_800D890C[];
extern char D_800D8914[];
extern char D_800D891C[];
extern char gPlayer1TintTable[];
extern void *gHudTintObj;
extern s16 playerCount;

void func_800A9488(void) {
    s32 sp10;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s16 var_s0;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s16 var_v0_5;
    s16 var_v0_6;
    s32 *temp_a0;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    u16 temp_v1;

    setActiveEntryIndex(1U);
    temp_v1 = (u16) playerCount;
    var_s1 = 0;
    if (playerCount > 0) {
        var_s5 = 0;
        var_s2 = 0;
        do {
            if (var_s1 == 0) {
                if ((s16) temp_v1 != 1) {
                    goto block_7;
                }
                goto block_6;
            }
            if (playerCount >= 2) {
block_6:
                var_s0 = M2C_FIELD(gHudTintObj, s16 *, 0xE);
            } else {
block_7:
                var_s0 = M2C_FIELD(gHudTintObj, s16 *, 0x4E);
            }
            var_a0 = 1;
            if (*(s32 *)(D_800AAC68 + var_s1) == 0) {
                var_a0 = 7;
            }
            func_8006B180(var_a0);
            temp_a3 = *(gPlayer1TintTable + ((*(s32 *)(gPlayer1Character + var_s1) * 0x44) + var_s5)) % 21;
            sprintfFormat(&sp10, D_800D88F8, (temp_a3 * 0x11) + D_800AAC90, temp_a3);
            var_v0 = var_s0 + 0x32;
            if (var_s1 == 0) {
                var_v0 = var_s0 + 0x32;
                if (playerCount >= 2) {
                    var_v0 = var_s0 + 0x3C;
                }
            }
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 2), (s32) &sp10);
            if (*(s32 *)(D_800AAC68 + var_s1) == 1) {
                if (*((u8 *)((u8 *)gPlayerColorFlags + var_s1 * 48)) == 0) {
                    var_a0_2 = 0x12;
                } else {
                    var_a0_2 = 7;
                }
            } else if (*((u8 *)((u8 *)gPlayerColorFlags + var_s1 * 48)) == 0) {
                var_a0_2 = 0x12;
            } else {
                var_a0_2 = 1;
            }
            func_8006B180(var_a0_2);
            sprintfFormat(&sp10, D_800D88FC);
            var_v0_2 = var_s0 + 0x16;
            if (var_s1 == 0) {
                var_v0_2 = var_s0 + 0x16;
                if (playerCount >= 2) {
                    var_v0_2 = var_s0 + 0x34;
                }
            }
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0_2), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 0xF), (s32) &sp10);
            if (*(s32 *)(D_800AAC68 + var_s1) == 1) {
                if (*((u8 *)((u8 *)gPlayerColorFlags + var_s1 * 48)) != 0) {
                    var_a0_3 = 0x12;
                } else {
                    var_a0_3 = 7;
                }
            } else if (*((u8 *)((u8 *)gPlayerColorFlags + var_s1 * 48)) != 0) {
                var_a0_3 = 0x12;
            } else {
                var_a0_3 = 1;
            }
            func_8006B180(var_a0_3);
            sprintfFormat(&sp10, D_800D8904);
            var_v0_3 = var_s0 + 0x42;
            if (var_s1 == 0) {
                var_v0_3 = var_s0 + 0x42;
                if (playerCount >= 2) {
                    var_v0_3 = var_s0 + 0x5A;
                }
            }
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0_3), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 0xF), (s32) &sp10);
            var_a0_4 = 1;
            if (*(s32 *)(D_800AAC68 + var_s1) == 2) {
                var_a0_4 = 7;
            }
            func_8006B180(var_a0_4);
            sprintfFormat(&sp10, D_800D890C, *(s32 *)(((var_s2 + var_s1) * 4) + var_s1 + gPlayerColorIds + (*(gPlayer1TintTable + ((*(s32 *)(gPlayer1Character + var_s1) * 0x44) + var_s5)) % 21)) + 1);
            var_v0_4 = var_s0 + 0x42;
            if (var_s1 == 0) {
                var_v0_4 = var_s0 + 0x42;
                if (playerCount >= 2) {
                    var_v0_4 = var_s0 + 0x34;
                }
            }
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0_4), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 0x1C), (s32) &sp10);
            if (*(s32 *)(D_800AAC68 + var_s1) == 3) {
                if (*(s32 *)(var_s2 + gPlayer1PaletteBank) != 0) {
                    var_a0_5 = 0x12;
                } else {
                    var_a0_5 = 7;
                }
            } else {
                var_a0_5 = 0x12;
                if (*(s32 *)(var_s2 + gPlayer1PaletteBank) == 0) {
                    temp_a0 = gPlayer1TintTable + ((*(s32 *)(var_s2 + &gPlayer1Character) * 0x44) + var_s5);
                    if (((*temp_a0 / 21) * 0x15) == (*temp_a0 - 6)) {
                        var_a0_5 = 0x12;
                    } else {
                        var_a0_5 = 1;
                    }
                }
            }
            func_8006B180(var_a0_5);
            sprintfFormat(&sp10, D_800D8914);
            var_v0_5 = var_s0 + 0x16;
            if (var_s1 == 0) {
                var_v0_5 = var_s0 + 0x16;
                if (playerCount >= 2) {
                    var_v0_5 = var_s0 + 0x34;
                }
            }
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0_5), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 0x29), (s32) &sp10);
            if (*(s32 *)(D_800AAC68 + var_s1) == 3) {
                if (*(s32 *)(var_s2 + gPlayer1PaletteBank) == 1) {
                    var_a0_6 = 7;
                } else {
                    goto block_65;
                }
            } else {
                var_a0_6 = 0x12;
                if (*(s32 *)(var_s2 + gPlayer1PaletteBank) == 1) {
                    temp_a0_2 = *(gPlayer1TintTable + ((*(s32 *)(var_s2 + &gPlayer1Character) * 0x44) + var_s5)) % 21;
                    if (((u32) (temp_a0_2 - 2) >= 2U) && ((temp_a0_2 != 4) & (temp_a0_2 != 6)) && ((temp_a0_2 != 7) & (temp_a0_2 != 0xC)) && ((temp_a0_2 != 0xD) & (temp_a0_2 != 0x11)) && ((u32) (temp_a0_2 - 0x13) >= 2U)) {
                        var_a0_6 = 1;
                    } else {
block_65:
                        var_a0_6 = 0x12;
                    }
                }
            }
            func_8006B180(var_a0_6);
            sprintfFormat(&sp10, D_800D891C);
            var_v0_6 = var_s0 + 0x42;
            if (var_s1 == 0) {
                var_v0_6 = var_s0 + 0x42;
                if (playerCount >= 2) {
                    var_v0_6 = var_s0 + 0x5A;
                }
            }
            var_s5 += 0x110;
            var_s2 += 4;
            applyValueByMode(getCenteredTextX((s32) &sp10, (s32) var_v0_6), (s16) (M2C_FIELD(gHudTintObj, u16 *, 0x10) + 0x29), (s32) &sp10);
            var_s1 += 1;
        } while (var_s1 < playerCount);
    }
}
