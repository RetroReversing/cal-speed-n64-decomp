#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 setActiveEntryIndex(s32 index);
s16 getRightAlignedTextX(s32 text, s32 rightX);
void applyValueByMode(s16 value, s16 param, s32 index);
void sprintfFormat(char *dest, char *fmt, ...);
void func_8006B180(s32 style);
void drawSelectableText(s32, s32, s32, s32);
void applyIndexedValue(s32, s32, s32, s32);
void applyValueForMode(s32, s32, s32, s32);
void drawSettingRow(s32 x, s32 *pos, s32 index, s32 label, s32 value);

extern s16 D_80076C2C;
extern u8 D_80076C2E;
extern u8 D_80076C2F;
extern u8 D_80076C30;
extern u8 listShown;
extern s32 gMenuPage;
extern s32 D_800B23EC[];
extern s32 D_800B2710[][3];
extern s32 D_800B2734[][3];
extern s32 D_800B2758[][2];
extern s32 D_800B2770[][6];
extern s32 D_800B27B8[][6];
extern s32 D_800B2800[][2];
extern s32 D_800B2818[][3];
extern s32 D_800B283C[];
extern s32 D_800B2848[];
extern s32 D_800B2860[];
extern s32 D_800B286C[];
extern s32 D_800B2878[];
extern s32 D_800B2884[];
extern s32 D_800B2890[];
extern s32 D_800B28B4[];
extern s32 D_800B28C0[];
extern s32 D_800B28CC[];
extern s32 D_800B28D8[];
extern s32 D_800B28E4[];
extern s32 D_800B28F0[];
extern s32 D_800B28FC[];
extern s32 D_800B2908[];
extern s32 gMenuPageLabels[];
extern s32 D_800B2944[][6];
extern s32 D_800B298C[];
extern s32 D_800B2B30[];
extern char D_800D4324[];
extern char D_800D4328[];
extern s32 D_800E3D28;
extern s32 D_800E3D2C;
extern s32 D_800E3D30;
extern s32 D_800E3D34;
extern s32 *D_800E3D38;
extern s32 *D_800E3D3C;
extern s32 p2Choice;
extern s16 D_800F8254[];
extern s16 D_80134350;
extern s8 D_8012FD80;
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
extern s8 D_80150B2A;
extern s8 D_80150B2B;
extern s8 D_80150B2C;
extern s8 D_80150B2D;
extern s8 D_80150B2E;
extern s8 D_80150B2F;
extern s8 gRaceDifficulty;
extern s32 gPlayMode;

void func_800713F0(void) {
    char buf[0x18];
    s32 pos;
    s32 x;
    s32 prev;
    s32 prev2;
    s32 i;
    s32 y;

    if (listShown != 0) {
        D_80076C2E = !D_80076C2E;
        if (D_80076C30 != 0) {
            prev = setActiveEntryIndex(2);
            x = 0xA0;
            pos = 0x32;
            drawSettingRow(x, &pos, 0, D_800B2B30[gMenuPage], D_800B2710[gMenuPage][D_80076C2C]);
            pos += 0xA;
            if (D_80076C2C == 0) {
                if (gPlayMode != 0 && gRandomRacerIds == 1) {
                    sprintfFormat(buf, D_800D4324, gLapCount);
                    drawSettingRow(x, &pos, 1, D_800B283C[gMenuPage], (s32) buf);
                    sprintfFormat(buf, D_800D4324, D_80134350);
                    drawSettingRow(x, &pos, 2, D_800B2848[gMenuPage], (s32) buf);
                    drawSettingRow(x, &pos, 3, D_800B2860[gMenuPage], D_800B2818[gMenuPage][gMirrorMode]);
                    drawSettingRow(x, &pos, 4, D_800B286C[gMenuPage], D_800B2770[gMenuPage][D_8014FE0C]);
                    drawSettingRow(x, &pos, 5, D_800B2878[gMenuPage], D_800B2770[gMenuPage][D_8014156F]);
                    drawSettingRow(x, &pos, 6, D_800B2884[gMenuPage], D_800B27B8[gMenuPage][gRaceDifficulty]);
                    drawSettingRow(x, &pos, 7, D_800B2890[gMenuPage], D_800B2734[gMenuPage][D_8012FD80]);
                } else {
                    sprintfFormat(buf, D_800D4324, D_80150B20);
                    drawSettingRow(x, &pos, 1, D_800B283C[gMenuPage], (s32) buf);
                    sprintfFormat(buf, D_800D4324, D_80150B21);
                    drawSettingRow(x, &pos, 2, D_800B2848[gMenuPage], (s32) buf);
                    drawSettingRow(x, &pos, 3, D_800B2860[gMenuPage], D_800B2818[gMenuPage][D_80150B2B]);
                    drawSettingRow(x, &pos, 4, D_800B286C[gMenuPage], D_800B2770[gMenuPage][D_80150B2C]);
                    drawSettingRow(x, &pos, 5, D_800B2878[gMenuPage], D_800B2770[gMenuPage][D_80150B2D]);
                    drawSettingRow(x, &pos, 6, D_800B2884[gMenuPage], D_800B27B8[gMenuPage][D_80150B29]);
                    drawSettingRow(x, &pos, 7, D_800B2890[gMenuPage], D_800B2734[gMenuPage][D_80150B2A]);
                }
                drawSettingRow(x, &pos, 8, (s32) D_800D4328, D_800B2800[gMenuPage][D_80150B2F]);
            } else if (D_80076C2C == 1) {
                drawSettingRow(x, &pos, 1, D_800B28B4[gMenuPage], D_800B2758[gMenuPage][D_80150B22]);
                drawSettingRow(x, &pos, 2, D_800B28C0[gMenuPage], D_800B2758[gMenuPage][D_80150B23]);
                drawSettingRow(x, &pos, 3, D_800B28CC[gMenuPage], D_800B2758[gMenuPage][D_80150B24]);
                drawSettingRow(x, &pos, 4, D_800B28D8[gMenuPage], D_800B2758[gMenuPage][D_80150B25]);
                drawSettingRow(x, &pos, 5, D_800B28E4[gMenuPage], D_800B2758[gMenuPage][D_80150B26]);
                drawSettingRow(x, &pos, 6, D_800B28F0[gMenuPage], D_800B2758[gMenuPage][D_80150B27]);
                drawSettingRow(x, &pos, 7, D_800B28FC[gMenuPage], D_800B2758[gMenuPage][D_80150B28]);
                drawSettingRow(x, &pos, 8, D_800B2908[gMenuPage], D_800B2758[gMenuPage][D_80150B2E]);
                drawSettingRow(x, &pos, 9, gMenuPageLabels[gMenuPage], D_800B23EC[gMenuPage]);
            }
            setActiveEntryIndex(prev);
        } else if (D_80076C2F != 0) {
            prev2 = setActiveEntryIndex(2);
            for (i = 0, y = 0x73; i < 6; i++) {
                func_8006B180((-(D_800F8254[p2Choice] == i) & 0x13) | 1);
                applyValueByMode(getRightAlignedTextX(D_800B2944[gMenuPage][i], 0xB4), y, D_800B2944[gMenuPage][i]);
                y += 0xF;
            }
            func_8006B180(7);
            applyValueByMode(0x73, y, D_800B298C[gMenuPage]);
            setActiveEntryIndex(prev2);
        } else {
            for (i = 0; i < D_800E3D34; i++) {
                if (D_800E3D3C != NULL) {
                    applyIndexedValue(D_800E3D28 - 4, D_800E3D2C + i * D_800E3D30, i, D_800E3D38[i]);
                    applyValueForMode(D_800E3D28 + 4, D_800E3D2C + i * D_800E3D30, i, D_800E3D3C[i]);
                } else {
                    drawSelectableText(D_800E3D28, D_800E3D2C + i * D_800E3D30, i, D_800E3D38[i]);
                }
            }
        }
    }
}

