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

u8 setActiveEntryIndex(u8); /* matched callee */
s16 getRightAlignedTextX(s32, s32); /* matched callee */
void applyValueByMode(s16, s16, s32); /* matched callee */
M2C_UNK sprintfFormat(M2C_UNK *, M2C_UNK *, s16);   /* extern */
M2C_UNK func_8006B180(s32);                         /* extern */
M2C_UNK drawSelectableText(s32, s32, s32, s32);          /* extern */
M2C_UNK applyIndexedValue(s32, s32, s32, s32);          /* extern */
M2C_UNK applyValueForMode(s32, s32, s32, s32);          /* extern */
M2C_UNK drawSettingRow(); /* extern */
extern s16 D_80076C2C;
extern u8 D_80076C2E;
extern u8 D_80076C2F;
extern u8 D_80076C30;
extern u8 listShown;
extern s32 gMenuPage;
extern M2C_UNK D_800B283C;
extern M2C_UNK D_800B2848;
extern M2C_UNK D_800B2860;
extern M2C_UNK D_800B286C;
extern M2C_UNK D_800B2878;
extern M2C_UNK D_800B2884;
extern M2C_UNK D_800B2890;
extern M2C_UNK D_800B28B4;
extern M2C_UNK D_800B28C0;
extern M2C_UNK D_800B28CC;
extern M2C_UNK D_800B28D8;
extern M2C_UNK D_800B28E4;
extern M2C_UNK D_800B28F0;
extern M2C_UNK D_800B28FC;
extern M2C_UNK D_800B2908;
extern M2C_UNK gMenuPageLabels;
extern M2C_UNK D_800B298C;
extern M2C_UNK D_800B2B30;
extern M2C_UNK D_800D4324;
extern M2C_UNK D_800D4328;
extern s32 D_800E3D28;
extern s32 D_800E3D2C;
extern s32 D_800E3D30;
extern s32 D_800E3D34;
extern s32 D_800E3D38;
extern s32 D_800E3D3C;
extern s32 p2Choice;
extern M2C_UNK D_800F8254;
extern s16 D_80134350;
extern s8 D_8014156F;
extern s32 gRandomRacerIds;
extern s8 gMirrorMode;
extern s16 gLapCount;
extern s8 D_8014FE0C;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B22;
extern s8 D_80150B23;
extern s8 D_80150B24;
extern s8 D_80150B25;
extern s8 D_80150B26;
extern s8 D_80150B27;
extern s8 D_80150B28;
extern s8 D_80150B29;
extern s8 D_80150B2B;
extern s8 D_80150B2C;
extern s8 D_80150B2D;
extern s8 D_80150B2E;
extern s8 gRaceDifficulty;
extern s32 gPlayMode;

extern u32 D_800B2710[][3];
extern u32 D_800B2758[][2];
extern u32 D_800B2770[][6];
extern u32 D_800B27B8[][6];
extern u32 D_800B2818[][3];
extern u32 D_800B2944[][6];

void func_800713F0(void) {
    char sp18[0x18];
    s32 sp30;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK var_a2;
    s16 temp_a1;
    s16 var_s2;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    u8 temp_s4;
    u8 temp_s5;

    if (listShown != 0) {
        D_80076C2E = D_80076C2E == 0;
        if (D_80076C30 != 0) {
            temp_s4 = setActiveEntryIndex(2U);
            sp30 = 0x32;
            drawSettingRow(0xA0, &sp30, 0, *(&D_800B2B30 + gMenuPage), D_800B2710[gMenuPage][D_80076C2C]);
            sp30 += 0xA;
            if (D_80076C2C == 0) {
                if (gPlayMode != 0) {
                    if (gRandomRacerIds == 1) {
                        sprintfFormat(sp18, &D_800D4324, gLapCount);
                        drawSettingRow(0xA0, &sp30, 1, *(&D_800B283C + gMenuPage), sp18);
                        sprintfFormat(sp18, &D_800D4324, D_80134350);
                        drawSettingRow(0xA0, &sp30, 2, *(&D_800B2848 + gMenuPage), sp18);
                        drawSettingRow(0xA0, &sp30, 3, *(&D_800B2860 + gMenuPage), D_800B2818[gMenuPage][gMirrorMode]);
                        drawSettingRow(0xA0, &sp30, 4, *(&D_800B286C + gMenuPage), D_800B2770[gMenuPage][D_8014FE0C]);
                        drawSettingRow(0xA0, &sp30, 5, *(&D_800B2878 + gMenuPage), D_800B2770[gMenuPage][D_8014156F]);
                        drawSettingRow(0xA0, &sp30, 6, *(&D_800B2884 + gMenuPage), D_800B27B8[gMenuPage][gRaceDifficulty]);
                        var_a3 = *(&D_800B2890 + gMenuPage);
                    } else {
                        sprintfFormat(sp18, &D_800D4324, (s16) D_80150B20);
                        drawSettingRow(0xA0, &sp30, 1, *(&D_800B283C + gMenuPage), sp18);
                        sprintfFormat(sp18, &D_800D4324, (s16) D_80150B21);
                        drawSettingRow(0xA0, &sp30, 2, *(&D_800B2848 + gMenuPage), sp18);
                        drawSettingRow(0xA0, &sp30, 3, *(&D_800B2860 + gMenuPage), D_800B2818[gMenuPage][D_80150B2B]);
                        drawSettingRow(0xA0, &sp30, 4, *(&D_800B286C + gMenuPage), D_800B2770[gMenuPage][D_80150B2C]);
                        drawSettingRow(0xA0, &sp30, 5, *(&D_800B2878 + gMenuPage), D_800B2770[gMenuPage][D_80150B2D]);
                        drawSettingRow(0xA0, &sp30, 6, *(&D_800B2884 + gMenuPage), D_800B27B8[gMenuPage][D_80150B29]);
                        var_a3 = *(&D_800B2890 + gMenuPage);
                    }
                } else {
                    sprintfFormat(sp18, &D_800D4324, (s16) D_80150B20);
                    drawSettingRow(0xA0, &sp30, 1, *(&D_800B283C + gMenuPage), sp18);
                    sprintfFormat(sp18, &D_800D4324, (s16) D_80150B21);
                    drawSettingRow(0xA0, &sp30, 2, *(&D_800B2848 + gMenuPage), sp18);
                    drawSettingRow(0xA0, &sp30, 3, *(&D_800B2860 + gMenuPage), D_800B2818[gMenuPage][D_80150B2B]);
                    drawSettingRow(0xA0, &sp30, 4, *(&D_800B286C + gMenuPage), D_800B2770[gMenuPage][D_80150B2C]);
                    drawSettingRow(0xA0, &sp30, 5, *(&D_800B2878 + gMenuPage), D_800B2770[gMenuPage][D_80150B2D]);
                    drawSettingRow(0xA0, &sp30, 6, *(&D_800B2884 + gMenuPage), D_800B27B8[gMenuPage][D_80150B29]);
                    var_a3 = *(&D_800B2890 + gMenuPage);
                }
                drawSettingRow(0xA0, &sp30, 7, var_a3);
                var_a3_2 = &D_800D4328;
                drawSettingRow(0xA0, &sp30, 8, var_a3_2);
                goto block_11_end;
            }
            if (D_80076C2C == 1) {
                drawSettingRow(0xA0, &sp30, 1, *(&D_800B28B4 + gMenuPage), D_800B2758[gMenuPage][D_80150B22]);
                drawSettingRow(0xA0, &sp30, 2, *(&D_800B28C0 + gMenuPage), D_800B2758[gMenuPage][D_80150B23]);
                drawSettingRow(0xA0, &sp30, 3, *(&D_800B28CC + gMenuPage), D_800B2758[gMenuPage][D_80150B24]);
                drawSettingRow(0xA0, &sp30, 4, *(&D_800B28D8 + gMenuPage), D_800B2758[gMenuPage][D_80150B25]);
                drawSettingRow(0xA0, &sp30, 5, *(&D_800B28E4 + gMenuPage), D_800B2758[gMenuPage][D_80150B26]);
                drawSettingRow(0xA0, &sp30, 6, *(&D_800B28F0 + gMenuPage), D_800B2758[gMenuPage][D_80150B27]);
                drawSettingRow(0xA0, &sp30, 7, *(&D_800B28FC + gMenuPage), D_800B2758[gMenuPage][D_80150B28]);
                drawSettingRow(0xA0, &sp30, 8, *(&D_800B2908 + gMenuPage), D_800B2758[gMenuPage][D_80150B2E]);
                var_a3_2 = *(&gMenuPageLabels + gMenuPage);
                var_a2 = 9;
block_11:
                drawSettingRow(0xA0, &sp30, var_a2, var_a3_2);
            }
block_11_end:;
            setActiveEntryIndex(temp_s4);
            return;
        }
        if (D_80076C2F != 0) {
            temp_s5 = setActiveEntryIndex(2U);
            var_s1 = 0;
            var_s2 = 0x73;
            do {
                func_8006B180((-(*(s32 *)((p2Choice * 2) + &D_800F8254) == var_s1) & 0x13) | 1);
                temp_s0 = var_s1 * 4;
                temp_a0 = D_800B2944[gMenuPage][var_s1];
                var_s1 += 1;
                temp_a1 = var_s2;
                var_s2 += 0xF;
                applyValueByMode(getRightAlignedTextX(temp_a0, 0xB4), temp_a1, D_800B2944[gMenuPage][var_s1]);
            } while (var_s1 < 6);
            func_8006B180(7);
            applyValueByMode(0x73, var_s2, *(&D_800B298C + gMenuPage));
            setActiveEntryIndex(temp_s5);
            return;
        }
        var_s1_2 = 0;
        if (D_800E3D34 > 0) {
            var_s0 = 0;
            do {
                if (D_800E3D3C != 0) {
                    applyIndexedValue(D_800E3D28 - 4, D_800E3D2C + (var_s1_2 * D_800E3D30), var_s1_2, *(s32 *)(var_s0 + D_800E3D38));
                    applyValueForMode(D_800E3D28 + 4, D_800E3D2C + (var_s1_2 * D_800E3D30), var_s1_2, *(s32 *)(var_s0 + D_800E3D3C));
                } else {
                    drawSelectableText(D_800E3D28, D_800E3D2C + (var_s1_2 * D_800E3D30), var_s1_2, *(s32 *)(var_s0 + D_800E3D38));
                }
                var_s1_2 += 1;
                var_s0 += 4;
            } while (var_s1_2 < D_800E3D34);
        }
    }
}
